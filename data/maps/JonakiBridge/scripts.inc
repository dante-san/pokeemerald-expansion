@ Written by world/build.py. Edit world/, not this file.
JonakiBridge_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, JonakiBridge_OnTransition
	.byte 0

JonakiBridge_OnTransition:
	call JonakiBridge_EventScript_Early
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_JWATCH, JonakiBridge_EventScript_Show_TEMP_12
	end

JonakiBridge_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

JonakiBridge_EventScript_Sign1::
	msgbox JonakiBridge_Text_1, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign2::
	msgbox JonakiBridge_Text_2, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign3::
	msgbox JonakiBridge_Text_3, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign4::
	msgbox JonakiBridge_Text_4, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign5::
	msgbox JonakiBridge_Text_5, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign6::
	msgbox JonakiBridge_Text_6, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign7::
	msgbox JonakiBridge_Text_7, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign8::
	msgbox JonakiBridge_Text_8, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Sign9::
	msgbox JonakiBridge_Text_9, MSGBOX_SIGN
	end

JonakiBridge_EventScript_Ismat::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, JonakiBridge_EventScript_Ismat_after
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_11, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_JONAKI_BRIDGE_ISMAT, JonakiBridge_Movement_12
	waitmovement 0
	delay 40
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_14, MSGBOX_DEFAULT
	delay 40
	applymovement LOCALID_JONAKI_BRIDGE_ISMAT, JonakiBridge_Movement_15
	waitmovement 0
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_19, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_JONAKI_BRIDGE_ISMAT
	trainerbattle_no_intro TRAINER_CH_ISMAT9, JonakiBridge_Text_20
	delay 30
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message JonakiBridge_Text_22
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL9
	setvar VAR_ACT1_STATE, ACT1_SEAL9
	delay 20
JonakiBridge_EventScript_Ismat_tm::
	setspeaker NULL
	giveitem ITEM_TM_SHADOW_BALL
	goto_if_eq VAR_RESULT, FALSE, JonakiBridge_EventScript_Ismat_bagfull
	setflag FLAG_CH_TM_ISMAT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_JONAKI_BRIDGE_ISMAT, JonakiBridge_Movement_27
	waitmovement 0
	delay 40
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_28, MSGBOX_DEFAULT
	release
	end
JonakiBridge_EventScript_Ismat_bagfull::
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_29, MSGBOX_DEFAULT
	release
	end
JonakiBridge_EventScript_Ismat_after::
	goto_if_unset FLAG_CH_TM_ISMAT, JonakiBridge_EventScript_Ismat_tm
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_30, MSGBOX_DEFAULT
	release
	end

JonakiBridge_EventScript_Early::
	clearflag FLAG_CH_JWATCH
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, JonakiBridge_EventScript_Early_here
	goto_if_unset FLAG_CH_JCALLED, JonakiBridge_EventScript_Early_no
	callnative ChakraLife_Hour
	goto_if_ne VAR_RESULT, 1, JonakiBridge_EventScript_Early_no
JonakiBridge_EventScript_Early_here::
	setflag FLAG_CH_JWATCH
JonakiBridge_EventScript_Early_no::
	return

JonakiBridge_Text_1:
	.string "The wheel. It moves a little to the left.\n"
	.string "It moves a little to the right.\p"
	.string "Nobody’s holding it. It’s being held very\n"
	.string "well.$"

JonakiBridge_Text_2:
	.string "The wheel. It moves a little to the left.\n"
	.string "It moves a little to the right.\p"
	.string "Nobody’s holding it. It’s being held very\n"
	.string "well.$"

JonakiBridge_Text_3:
	.string "SLOW AHEAD. The handle’s worn quite\n"
	.string "smooth on that side. On the side that\l"
	.string "says STOP, the paint’s like new.$"

JonakiBridge_Text_4:
	.string "Pencils, all sharpened to the same\n"
	.string "length. A ring where a cup goes.$"

JonakiBridge_Text_5:
	.string "Pencils, all sharpened to the same\n"
	.string "length. A ring where a cup goes.$"

JonakiBridge_Text_6:
	.string "Pencils, all sharpened to the same\n"
	.string "length. A ring where a cup goes.$"

JonakiBridge_Text_7:
	.string "Pencils, all sharpened to the same\n"
	.string "length. A ring where a cup goes.$"

JonakiBridge_Text_8:
	.string "The book. Names, all the way back, in one\n"
	.string "hand. Beside most of them there’s a\l"
	.string "second date, and one word: “Landed.”\p"
	.string "Twenty-one haven’t got a second date.$"

JonakiBridge_Text_9:
	.string "The book. Names, all the way back, in one\n"
	.string "hand. Beside most of them there’s a\l"
	.string "second date, and one word: “Landed.”\p"
	.string "Twenty-one haven’t got a second date.$"

JonakiBridge_Text_10:
	.string "You’re on time. Nobody’s ever on time.\n"
	.string "They come up at midnight, with a torch,\l"
	.string "being brave.$"

JonakiBridge_Text_11:
	.string "It’s one o’clock because that’s when\n"
	.string "the watch changes. The one who’s going\l"
	.string "off wants to go to bed. The one who’s\l"
	.string "coming on hasn’t woken up. That’s when\l"
	.string "ships get lost. So that’s when I get up.$"

JonakiBridge_Movement_12:
	walk_in_place_faster_up
	step_end

JonakiBridge_Text_13:
	.string "They said she’d go down. November 1970.\n"
	.string "They took everybody off. I had them in\l"
	.string "one boat, and I counted them down the\l"
	.string "ladder. Twenty-one. And there were\l"
	.string "twenty-two.$"

JonakiBridge_Text_14:
	.string "They were shouting at me to jump. I\n"
	.string "said, “In a minute.”$"

JonakiBridge_Movement_15:
	walk_in_place_faster_down
	step_end

JonakiBridge_Text_16:
	.string "I never did find him. But you go round,\n"
	.string "looking for one, and you’d be surprised\l"
	.string "who else is in the water.$"

JonakiBridge_Text_17:
	.string "The League came aboard, once. A nice\n"
	.string "young man. He asked what I teach. I\l"
	.string "said, I don’t teach. I’m looking for\l"
	.string "somebody. He wrote something down, and\l"
	.string "he was sick, and he sent me a\l"
	.string "certificate.$"

JonakiBridge_Text_18:
	.string "You’ve met my crew. You’ve had the\n"
	.string "biscuit. Now, then. They’ll all be off,\l"
	.string "soon. Everybody. It’s late, and it’s\l"
	.string "cold, and there’s nobody who’d blame\l"
	.string "you.$"

JonakiBridge_Text_19:
	.string "Are you still here?$"

JonakiBridge_Text_20:
	.string "…Still here. Well, well. Still here.$"

JonakiBridge_Text_21:
	.string "That’s all of it. There isn’t a trick. You\n"
	.string "stay till they’re all off. And you COUNT.$"

JonakiBridge_Text_22:
	.string "{PLAYER} received the Watch Seal from\n"
	.string "Captain Ismat!$"

JonakiBridge_Text_23:
	.string "Shadow Ball. It’s only the dark. It’s\n"
	.string "quite soft, if you know where to hold it.$"

JonakiBridge_Text_24:
	.string "That girl with the blue scarf. She’s a\n"
	.string "good hand. She told me what they want\l"
	.string "my whale for.$"

JonakiBridge_Text_25:
	.string "I’ve followed that song for a long while.\n"
	.string "I used to think it was somebody calling\l"
	.string "for help. It isn’t. It’s somebody saying,\l"
	.string "“This way.”$"

JonakiBridge_Text_26:
	.string "When it goes down, and it will, you’ll\n"
	.string "want a ship. A proper one. One that isn’t\l"
	.string "bothered about getting wet. You call me\l"
	.string "on sixteen.$"

JonakiBridge_Movement_27:
	walk_in_place_faster_up
	step_end

JonakiBridge_Text_28:
	.string "Twenty-two. I’ve still got his cup.$"

JonakiBridge_Text_29:
	.string "Your bag’s full. Come back. I’ll be here.\n"
	.string "I’m known for it.$"

JonakiBridge_Text_30:
	.string "The last one off’s me. That’s the rule.\n"
	.string "So I’m in no hurry, you see. Every one I\l"
	.string "land, it’s one nearer bed.$"

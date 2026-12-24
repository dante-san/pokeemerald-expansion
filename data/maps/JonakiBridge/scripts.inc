@ Written by world/build.py. Edit world/, not this file.
JonakiBridge_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, JonakiBridge_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, JonakiBridge_OnFrame
	.byte 0

JonakiBridge_OnTransition:
	call JonakiBridge_EventScript_Early
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_JWATCH, JonakiBridge_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL23, JonakiBridge_EventScript_Show_TEMP_13
	end

JonakiBridge_OnFrame:
	map_script_2 VAR_0x8009, 161, JonakiBridge_EventScript_Road
	.2byte 0

JonakiBridge_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

JonakiBridge_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_DEEP, JonakiBridge_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

JonakiBridge_EventScript_Show_TEMP_13No::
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

JonakiBridge_EventScript_Sing0::
	message JonakiBridge_EventScript_Sing0_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, JonakiBridge_EventScript_Sing0_o0, JonakiBridge_EventScript_Sing0_o1, JonakiBridge_EventScript_Sing0_o2
	goto_if_eq VAR_RESULT, 0, JonakiBridge_EventScript_Sing0_t0
	goto_if_eq VAR_RESULT, 1, JonakiBridge_EventScript_Sing0_t1
	goto_if_eq VAR_RESULT, 2, JonakiBridge_EventScript_Sing0_t2
	goto JonakiBridge_EventScript_Sing0_tx
JonakiBridge_EventScript_Sing0_t0::
	setvar VAR_0x8004, 1
	return
JonakiBridge_EventScript_Sing0_t1::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing0_t2::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing0_tx::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing0_q::
	.string "What do you play back to it?$"
JonakiBridge_EventScript_Sing0_o0::
	.string "The pinwheels$"
JonakiBridge_EventScript_Sing0_o1::
	.string "The anchor$"
JonakiBridge_EventScript_Sing0_o2::
	.string "The looms$"

JonakiBridge_EventScript_Sing1::
	message JonakiBridge_EventScript_Sing1_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, JonakiBridge_EventScript_Sing1_o0, JonakiBridge_EventScript_Sing1_o1, JonakiBridge_EventScript_Sing1_o2
	goto_if_eq VAR_RESULT, 0, JonakiBridge_EventScript_Sing1_t0
	goto_if_eq VAR_RESULT, 1, JonakiBridge_EventScript_Sing1_t1
	goto_if_eq VAR_RESULT, 2, JonakiBridge_EventScript_Sing1_t2
	goto JonakiBridge_EventScript_Sing1_tx
JonakiBridge_EventScript_Sing1_t0::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing1_t1::
	setvar VAR_0x8004, 1
	return
JonakiBridge_EventScript_Sing1_t2::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing1_tx::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing1_q::
	.string "What do you play back to it?$"
JonakiBridge_EventScript_Sing1_o0::
	.string "The old tree$"
JonakiBridge_EventScript_Sing1_o1::
	.string "The wall$"
JonakiBridge_EventScript_Sing1_o2::
	.string "The hooter$"

JonakiBridge_EventScript_Sing2::
	message JonakiBridge_EventScript_Sing2_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, JonakiBridge_EventScript_Sing2_o0, JonakiBridge_EventScript_Sing2_o1, JonakiBridge_EventScript_Sing2_o2
	goto_if_eq VAR_RESULT, 0, JonakiBridge_EventScript_Sing2_t0
	goto_if_eq VAR_RESULT, 1, JonakiBridge_EventScript_Sing2_t1
	goto_if_eq VAR_RESULT, 2, JonakiBridge_EventScript_Sing2_t2
	goto JonakiBridge_EventScript_Sing2_tx
JonakiBridge_EventScript_Sing2_t0::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing2_t1::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing2_t2::
	setvar VAR_0x8004, 1
	return
JonakiBridge_EventScript_Sing2_tx::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing2_q::
	.string "What do you play back to it?$"
JonakiBridge_EventScript_Sing2_o0::
	.string "The anchor$"
JonakiBridge_EventScript_Sing2_o1::
	.string "The pinwheels$"
JonakiBridge_EventScript_Sing2_o2::
	.string "The elephants$"

JonakiBridge_EventScript_Sing3::
	message JonakiBridge_EventScript_Sing3_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, JonakiBridge_EventScript_Sing3_o0, JonakiBridge_EventScript_Sing3_o1, JonakiBridge_EventScript_Sing3_o2
	goto_if_eq VAR_RESULT, 0, JonakiBridge_EventScript_Sing3_t0
	goto_if_eq VAR_RESULT, 1, JonakiBridge_EventScript_Sing3_t1
	goto_if_eq VAR_RESULT, 2, JonakiBridge_EventScript_Sing3_t2
	goto JonakiBridge_EventScript_Sing3_tx
JonakiBridge_EventScript_Sing3_t0::
	setvar VAR_0x8004, 1
	return
JonakiBridge_EventScript_Sing3_t1::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing3_t2::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing3_tx::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing3_q::
	.string "What do you play back to it?$"
JonakiBridge_EventScript_Sing3_o0::
	.string "The hooter$"
JonakiBridge_EventScript_Sing3_o1::
	.string "The white floor$"
JonakiBridge_EventScript_Sing3_o2::
	.string "The wall$"

JonakiBridge_EventScript_Sing4::
	message JonakiBridge_EventScript_Sing4_q
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, JonakiBridge_EventScript_Sing4_o0, JonakiBridge_EventScript_Sing4_o1, JonakiBridge_EventScript_Sing4_o2
	goto_if_eq VAR_RESULT, 0, JonakiBridge_EventScript_Sing4_t0
	goto_if_eq VAR_RESULT, 1, JonakiBridge_EventScript_Sing4_t1
	goto_if_eq VAR_RESULT, 2, JonakiBridge_EventScript_Sing4_t2
	goto JonakiBridge_EventScript_Sing4_tx
JonakiBridge_EventScript_Sing4_t0::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing4_t1::
	setvar VAR_0x8004, 1
	return
JonakiBridge_EventScript_Sing4_t2::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing4_tx::
	setvar VAR_0x8004, 0
	return
JonakiBridge_EventScript_Sing4_q::
	.string "What do you play back to it?$"
JonakiBridge_EventScript_Sing4_o0::
	.string "The elephants$"
JonakiBridge_EventScript_Sing4_o1::
	.string "The looms$"
JonakiBridge_EventScript_Sing4_o2::
	.string "The anchor$"

JonakiBridge_EventScript_Road::
	lockall
	setvar VAR_0x8009, 0
	delay 40
	applymovement LOCALID_JONAKI_BRIDGE_ISMAT, JonakiBridge_Movement_31
	waitmovement 0
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox JonakiBridge_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox JonakiBridge_Text_34, MSGBOX_DEFAULT
	applymovement LOCALID_JONAKI_BRIDGE_HIREN3, JonakiBridge_Movement_35
	waitmovement 0
	setspeaker Name_Hiren
	msgbox JonakiBridge_Text_36, MSGBOX_DEFAULT
	applymovement LOCALID_JONAKI_BRIDGE_RAMJI3, JonakiBridge_Movement_37
	waitmovement 0
	setspeaker Name_Ramji
	msgbox JonakiBridge_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox JonakiBridge_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox JonakiBridge_Text_40, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_JONAKI_BRIDGE_HIREN3, JonakiBridge_Movement_41
	waitmovement 0
	applymovement LOCALID_JONAKI_BRIDGE_RAMJI3, JonakiBridge_Movement_42
	waitmovement 0
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_43, MSGBOX_DEFAULT
	applymovement LOCALID_JONAKI_BRIDGE_ISMAT, JonakiBridge_Movement_44
	waitmovement 0
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_46, MSGBOX_DEFAULT
JonakiBridge_EventScript_Road_s0::
	closemessage
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox JonakiBridge_Text_47, MSGBOX_DEFAULT
	call JonakiBridge_EventScript_Sing0
	closemessage
	goto_if_ne VAR_0x8004, 1, JonakiBridge_EventScript_Road_w0
	playse SE_M_BELLY_DRUM
	delay 40
	setspeaker NULL
	msgbox JonakiBridge_Text_48, MSGBOX_DEFAULT
JonakiBridge_EventScript_Road_s1::
	closemessage
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox JonakiBridge_Text_49, MSGBOX_DEFAULT
	call JonakiBridge_EventScript_Sing1
	closemessage
	goto_if_ne VAR_0x8004, 1, JonakiBridge_EventScript_Road_w1
	playse SE_M_BELLY_DRUM
	delay 40
	setspeaker NULL
	msgbox JonakiBridge_Text_50, MSGBOX_DEFAULT
JonakiBridge_EventScript_Road_s2::
	closemessage
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox JonakiBridge_Text_51, MSGBOX_DEFAULT
	call JonakiBridge_EventScript_Sing2
	closemessage
	goto_if_ne VAR_0x8004, 1, JonakiBridge_EventScript_Road_w2
	playse SE_M_BELLY_DRUM
	delay 40
	setspeaker NULL
	msgbox JonakiBridge_Text_52, MSGBOX_DEFAULT
JonakiBridge_EventScript_Road_s3::
	closemessage
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox JonakiBridge_Text_53, MSGBOX_DEFAULT
	call JonakiBridge_EventScript_Sing3
	closemessage
	goto_if_ne VAR_0x8004, 1, JonakiBridge_EventScript_Road_w3
	playse SE_M_BELLY_DRUM
	delay 40
	setspeaker NULL
	msgbox JonakiBridge_Text_54, MSGBOX_DEFAULT
JonakiBridge_EventScript_Road_s4::
	closemessage
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox JonakiBridge_Text_55, MSGBOX_DEFAULT
	call JonakiBridge_EventScript_Sing4
	closemessage
	goto_if_ne VAR_0x8004, 1, JonakiBridge_EventScript_Road_w4
	playse SE_M_BELLY_DRUM
	delay 40
	setspeaker NULL
	msgbox JonakiBridge_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Ismat
	msgbox JonakiBridge_Text_59, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_ACT1_STATE, ACT1_DEEP
	playse SE_M_SURF
	delay 60
	warp MAP_THE_DEEP, 28, 30
	waitstate
	releaseall
	end
JonakiBridge_EventScript_Road_w0::
	setspeaker NULL
	msgbox JonakiBridge_Text_60, MSGBOX_DEFAULT
	goto JonakiBridge_EventScript_Road_s0
JonakiBridge_EventScript_Road_w1::
	setspeaker NULL
	msgbox JonakiBridge_Text_61, MSGBOX_DEFAULT
	goto JonakiBridge_EventScript_Road_s1
JonakiBridge_EventScript_Road_w2::
	setspeaker NULL
	msgbox JonakiBridge_Text_62, MSGBOX_DEFAULT
	goto JonakiBridge_EventScript_Road_s2
JonakiBridge_EventScript_Road_w3::
	setspeaker NULL
	msgbox JonakiBridge_Text_63, MSGBOX_DEFAULT
	goto JonakiBridge_EventScript_Road_s3
JonakiBridge_EventScript_Road_w4::
	setspeaker NULL
	msgbox JonakiBridge_Text_64, MSGBOX_DEFAULT
	goto JonakiBridge_EventScript_Road_s4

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
	.string "Captain Tarangini!$"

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

JonakiBridge_Movement_31:
	walk_in_place_faster_left
	step_end

JonakiBridge_Text_32:
	.string "On time. Good. Leave the door, it shuts\n"
	.string "itself.$"

JonakiBridge_Text_33:
	.string "I wrote to him. Eleven letters. They all\n"
	.string "came back. “NOT KNOWN AT THIS SEA.”\l"
	.string "Somebody at that post office has got a\l"
	.string "sense of humour.$"

JonakiBridge_Text_34:
	.string "I’ve brought socks.$"

JonakiBridge_Movement_35:
	walk_in_place_faster_left
	step_end

JonakiBridge_Text_36:
	.string "I’ve never seen it before. It’s the\n"
	.string "river. It’s only that it’s won.$"

JonakiBridge_Movement_37:
	walk_in_place_faster_left
	step_end

JonakiBridge_Text_38:
	.string "There are six life jackets. I’ve counted\n"
	.string "them, and I’ve counted us. We’ve had a\l"
	.string "meeting. It was unanimous. We’d each\l"
	.string "like to undo our own knot.$"

JonakiBridge_Text_39:
	.string "It’s only manners. You don’t tie a thing\n"
	.string "up, and go home.$"

JonakiBridge_Text_40:
	.string "I’ve brought him a fish curry. It isn’t\n"
	.string "good. …It’s Saji’s.$"

JonakiBridge_Movement_41:
	walk_in_place_faster_up
	step_end

JonakiBridge_Movement_42:
	walk_in_place_faster_up
	step_end

JonakiBridge_Text_43:
	.string "The engine’s off. It’s been off since\n"
	.string "six. It doesn’t like it. It’s swimming in\l"
	.string "front, look. You can see the white.$"

JonakiBridge_Movement_44:
	walk_in_place_faster_up
	step_end

JonakiBridge_Text_45:
	.string "It sings a bit, and then it stops, and it\n"
	.string "waits. I’ve followed it for fifty-six\l"
	.string "years, and I always thought it was\l"
	.string "getting its breath. It’s waiting for\l"
	.string "somebody to say, “We’re here.”$"

JonakiBridge_Text_46:
	.string "So say it.$"

JonakiBridge_Text_47:
	.string "It sings. It’s a lot of small things,\n"
	.string "turning, all together. There isn’t any\l"
	.string "wind.$"

JonakiBridge_Text_48:
	.string "She goes to starboard. Nobody’s\n"
	.string "touched the wheel.$"

JonakiBridge_Text_49:
	.string "It sings. It’s solid. It’s solid. It’s\n"
	.string "solid. …It isn’t.$"

JonakiBridge_Text_50:
	.string "The cups all slide across the table, and\n"
	.string "stop at the edge, and slide back.$"

JonakiBridge_Text_51:
	.string "It sings something slow, and heavy. You\n"
	.string "feel it in your feet. They’ve all\l"
	.string "stopped, with one foot off the ground.$"

JonakiBridge_Text_52:
	.string "She goes to port. A long way down,\n"
	.string "something very big gets out of her way.$"

JonakiBridge_Text_53:
	.string "It sings one note, very soft. It’s for\n"
	.string "somebody who’s working alone.$"

JonakiBridge_Text_54:
	.string "She slows down. She’s never slowed down.\n"
	.string "Pravir’s put his cup down.$"

JonakiBridge_Text_55:
	.string "It sings, and it stops, in the middle of\n"
	.string "a row. Nobody’s sitting there. It goes\l"
	.string "on anyway.$"

JonakiBridge_Text_56:
	.string "There’s no wind. There’s no moon. The\n"
	.string "sea’s so flat that there are stars in it.$"

JonakiBridge_Text_57:
	.string "That’s it. That’s where it stops. It\n"
	.string "won’t go any nearer.$"

JonakiBridge_Text_58:
	.string "On the chart there’s no bottom, here.\n"
	.string "It’s got a name. “The Swatch of No\l"
	.string "Ground.” I’ve been round it four\l"
	.string "hundred times, and I never once\l"
	.string "thought to look IN it.$"

JonakiBridge_Text_59:
	.string "Take my launch. I’d come. But I’m not…\n"
	.string "I’m better at a distance.$"

JonakiBridge_Text_60:
	.string "It waits. It doesn’t seem to mind. It\n"
	.string "sings it again.$"

JonakiBridge_Text_61:
	.string "It waits. It doesn’t seem to mind. It\n"
	.string "sings it again.$"

JonakiBridge_Text_62:
	.string "It waits. It doesn’t seem to mind. It\n"
	.string "sings it again.$"

JonakiBridge_Text_63:
	.string "It waits. It doesn’t seem to mind. It\n"
	.string "sings it again.$"

JonakiBridge_Text_64:
	.string "It waits. It doesn’t seem to mind. It\n"
	.string "sings it again.$"

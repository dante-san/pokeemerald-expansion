@ Written by world/build.py. Edit world/, not this file.
RoundCab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RoundCab_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, RoundCab_OnLoad
	.byte 0

RoundCab_OnTransition:
	setflag FLAG_CH_NOTRAIN
	end

RoundCab_OnLoad:
	call_if_ge VAR_CH_ROUND, 5, RoundCab_EventScript_Alt_dawn
	end

RoundCab_EventScript_Behind::
	lockall
	playse SE_DOOR
	fadescreen FADE_TO_BLACK
	warp MAP_ROUND_BEDS, 19, 6
	waitstate
	releaseall
	end

RoundCab_EventScript_Sign4::
	msgbox RoundCab_Text_1, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign5::
	msgbox RoundCab_Text_2, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign6::
	msgbox RoundCab_Text_3, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign7::
	msgbox RoundCab_Text_4, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign8::
	msgbox RoundCab_Text_5, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign9::
	msgbox RoundCab_Text_6, MSGBOX_SIGN
	end

RoundCab_EventScript_Sign10::
	msgbox RoundCab_Text_7, MSGBOX_SIGN
	end

RoundCab_EventScript_Rebati::
	lock
	goto_if_ge VAR_CH_ROUND, 5, RoundCab_EventScript_Rebati_after
	goto_if_set FLAG_CH_ROUND, RoundCab_EventScript_Rebati_again
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundCab_Text_9, MSGBOX_DEFAULT
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_10
	waitmovement 0
	delay 40
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundCab_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_13, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundCab_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_18, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundCab_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_22, MSGBOX_DEFAULT
RoundCab_EventScript_Rebati_go::
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROUND_CAB_REBATI8
	trainerbattle_no_intro TRAINER_CH_REBATI8, RoundCab_Text_23
	setvar VAR_CH_ROUND, 5
	goto_if_set FLAG_CH_ROUND, RoundCab_EventScript_Rebati_quick
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_24
	waitmovement 0
	delay 40
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_25, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 110
	setspeaker NULL
	msgbox RoundCab_Text_26, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	clearflag FLAG_CH_NOTRAIN
	addobject LOCALID_ROUND_CAB_ABHIRAM9
	applymovement LOCALID_ROUND_CAB_ABHIRAM9, RoundCab_Movement_27
	waitmovement 0
	applymovement LOCALID_PLAYER, RoundCab_Movement_28
	waitmovement 0
	setspeaker Name_Abhiram9
	msgbox RoundCab_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker NULL
	msgbox RoundCab_Text_30, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_ROUND_CAB_LAKSHMAN9
	addobject LOCALID_ROUND_CAB_SARADA9
	delay 20
	applymovement LOCALID_ROUND_CAB_ABHIRAM9, RoundCab_Movement_31
	waitmovement 0
	addobject LOCALID_ROUND_CAB_NIRUPAMA9
	delay 90
	setspeaker NULL
	msgbox RoundCab_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Nirupama9
	msgbox RoundCab_Text_33, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_34, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Sarada9
	msgbox RoundCab_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_36, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Lakshman9
	msgbox RoundCab_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_ROUND_CAB_ABHIRAM9, RoundCab_Movement_38
	waitmovement 0
	setspeaker Name_Abhiram9
	msgbox RoundCab_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RoundCab_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_41, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Abhiram9
	msgbox RoundCab_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox RoundCab_Text_43, MSGBOX_DEFAULT
	closemessage
	call RoundCab_EventScript_Alt_dawn
	special DrawWholeMapView
	delay 80
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_44
	waitmovement 0
	applymovement LOCALID_PLAYER, RoundCab_Movement_45
	waitmovement 0
	setspeaker NULL
	msgbox RoundCab_Text_46, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Abhiram9
	msgbox RoundCab_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message RoundCab_Text_50
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_ROUND
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_51
	waitmovement 0
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_52, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_LEFTOVERS
	delay 10
RoundCab_EventScript_Rebati_quick::
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_53
	waitmovement 0
	setspeaker Name_Rebati8
	msgbox RoundCab_Text_54, MSGBOX_DEFAULT
	goto RoundCab_EventScript_Rebati_off
RoundCab_EventScript_Rebati_again::
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_55
	waitmovement 0
	setspeaker NULL
	msgbox RoundCab_Text_56, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundCab_EventScript_Rebati_go
	release
	end
RoundCab_EventScript_Rebati_after::
	applymovement LOCALID_ROUND_CAB_REBATI8, RoundCab_Movement_57
	waitmovement 0
	setspeaker NULL
	msgbox RoundCab_Text_58, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, RoundCab_EventScript_Rebati_off
	release
	end
RoundCab_EventScript_Rebati_off::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 60
	setvar VAR_0x8004, 5
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 161
	warp MAP_BALUGAON_WHOLE, 38, 17
	waitstate
	releaseall
	end

RoundCab_EventScript_Alt_dawn::
	setmetatile 1, 3, 346, 1
	setmetatile 2, 3, 347, 1
	setmetatile 3, 3, 348, 1
	setmetatile 4, 3, 346, 1
	setmetatile 10, 3, 346, 1
	setmetatile 11, 3, 347, 1
	setmetatile 12, 3, 348, 1
	setmetatile 13, 3, 346, 1
	setmetatile 1, 4, 349, 1
	setmetatile 2, 4, 350, 1
	setmetatile 3, 4, 351, 1
	setmetatile 4, 4, 352, 1
	setmetatile 10, 4, 349, 1
	setmetatile 11, 4, 350, 1
	setmetatile 12, 4, 351, 1
	setmetatile 13, 4, 352, 1
	setmetatile 1, 5, 353, 1
	setmetatile 2, 5, 354, 1
	setmetatile 3, 5, 355, 1
	setmetatile 4, 5, 356, 1
	setmetatile 10, 5, 353, 1
	setmetatile 11, 5, 354, 1
	setmetatile 12, 5, 355, 1
	setmetatile 13, 5, 357, 1
	return

RoundCab_Text_1:
	.string "It’s hot, and it’s loud, and it’s very well\n"
	.string "looked after.$"

RoundCab_Text_2:
	.string "It’s hot, and it’s loud, and it’s very well\n"
	.string "looked after.$"

RoundCab_Text_3:
	.string "It’s hot, and it’s loud, and it’s very well\n"
	.string "looked after.$"

RoundCab_Text_4:
	.string "There’s a slip of paper, pinned up out of\n"
	.string "the wet. A luggage label. And a clay cup,\l"
	.string "with a chip in it.$"

RoundCab_Text_5:
	.string "The driver’s chair. There’s a blanket\n"
	.string "over the back of it. There’s a number\l"
	.string "sewn in the corner. 72.$"

RoundCab_Text_6:
	.string "The driver’s chair. There’s a blanket\n"
	.string "over the back of it. There’s a number\l"
	.string "sewn in the corner. 72.$"

RoundCab_Text_7:
	.string "STOP. GO. And one with a yellow top, that\n"
	.string "says HORN, and it’s worn right down to\l"
	.string "the brass.$"

RoundCab_Text_8:
	.string "You’re standing in my light.$"

RoundCab_Text_9:
	.string "You hold up the tin. You didn’t tip it.\n"
	.string "Not once.$"

RoundCab_Movement_10:
	walk_in_place_faster_down
	step_end

RoundCab_Text_11:
	.string "…Is there a fish in it?$"

RoundCab_Text_12:
	.string "She gets the lid off, and she puts her\n"
	.string "whole face in the steam.$"

RoundCab_Text_13:
	.string "She always puts a fish in. I get one\n"
	.string "minute, and I can never think of what to\l"
	.string "say. So I just do the horn.$"

RoundCab_Text_14:
	.string "My father drove this. He used to say to\n"
	.string "me, “See you at the end of the line.”\l"
	.string "And one night he didn’t come home. So I\l"
	.string "thought, well, I know where THAT is.$"

RoundCab_Text_15:
	.string "I was six. I got in under a seat.\n"
	.string "Nobody’d told me that it goes round.$"

RoundCab_Text_16:
	.string "They put me off in the rain. Somebody\n"
	.string "tied a label on me. Somebody ran. And\l"
	.string "then something came out of the window,\l"
	.string "and it hit me in the face, and it was\l"
	.string "WARM.$"

RoundCab_Text_17:
	.string "She’s looking at the back of the chair.\n"
	.string "There’s a number in the corner of the\l"
	.string "blanket. 72.$"

RoundCab_Text_18:
	.string "And there was a woman, with a lamp. She\n"
	.string "read the label. “To whoever lives here.\l"
	.string "Fragile.” She read it twice. And she\l"
	.string "looked at that great Machoke, and she\l"
	.string "said, “Well. It SAYS.”$"

RoundCab_Text_19:
	.string "They’re all still on, you know. All four. I\n"
	.string "know them by their feet. Eleven\l"
	.string "thousand nights, I’ve sat here with my\l"
	.string "back to that door.$"

RoundCab_Text_20:
	.string "What would I SAY?$"

RoundCab_Text_21:
	.string "You look at the door.$"

RoundCab_Text_22:
	.string "Don’t you dare. …After. There’s the big\n"
	.string "hill to do first, and I drive better when\l"
	.string "I’m fighting somebody.$"

RoundCab_Text_23:
	.string "All right. All RIGHT! Let her run!$"

RoundCab_Movement_24:
	walk_in_place_faster_down
	step_end

RoundCab_Text_25:
	.string "That’s you, then. Champion of Odisha.\n"
	.string "There ought to be a band. …Pull that.\l"
	.string "The yellow one.$"

RoundCab_Text_26:
	.string "You pull it. It goes right across the\n"
	.string "state. Every dog in Khordha gets up.$"

RoundCab_Movement_27:
	walk_up
	step_end

RoundCab_Movement_28:
	walk_in_place_faster_down
	step_end

RoundCab_Text_29:
	.string "Beg pardon, driver. It’s the rules. When\n"
	.string "there’s a new one, we’ve all got to come\l"
	.string "up and$"

RoundCab_Text_30:
	.string "He’s stopped. He’s looking at the slip of\n"
	.string "paper. It’s his own writing.$"

RoundCab_Movement_31:
	walk_up
	step_end

RoundCab_Text_32:
	.string "Nobody says anything. It goes on for\n"
	.string "about a mile.$"

RoundCab_Text_33:
	.string "…Was it warm enough?$"

RoundCab_Text_34:
	.string "I’ve never been cold. Not since.$"

RoundCab_Text_35:
	.string "It was GINGER. I’m ever so…$"

RoundCab_Text_36:
	.string "I can’t drink it without.$"

RoundCab_Text_37:
	.string "She was delivered. …She was DELIVERED.$"

RoundCab_Movement_38:
	walk_in_place_faster_up
	step_end

RoundCab_Text_39:
	.string "I’ve got this. I’ve had it on me. It’s\n"
	.string "paid for.$"

RoundCab_Text_40:
	.string "It’s gone soft at the corners. It says,\n"
	.string "“ANYWHERE”. His hand isn’t very steady.$"

RoundCab_Text_41:
	.string "I’m the driver, Abhiram Babu. I don’t\n"
	.string "need a ticket.$"

RoundCab_Text_42:
	.string "No. …Would you take it, though?$"

RoundCab_Text_43:
	.string "She takes it. She wipes her hand first.\n"
	.string "She pins it up, with the others.$"

RoundCab_Movement_44:
	walk_in_place_faster_up
	step_end

RoundCab_Movement_45:
	walk_in_place_faster_up
	step_end

RoundCab_Text_46:
	.string "It’s got light. There’s only one lake\n"
	.string "that goes that colour.$"

RoundCab_Text_47:
	.string "I’m going to stop for two minutes,\n"
	.string "tonight. At the halt.$"

RoundCab_Text_48:
	.string "That’ll make us late.$"

RoundCab_Text_49:
	.string "Yes.$"

RoundCab_Text_50:
	.string "{PLAYER} is the Champion of Odisha!$"

RoundCab_Movement_51:
	walk_in_place_faster_down
	step_end

RoundCab_Text_52:
	.string "You’ll have had nothing since the tea.\n"
	.string "Sit there. There’s half a fish.$"

RoundCab_Movement_53:
	walk_in_place_faster_down
	step_end

RoundCab_Text_54:
	.string "There’s no platform at Balugaon. There\n"
	.string "isn’t even a halt. I’ll slow down a bit.\l"
	.string "…Mind the step. There ISN’T one.$"

RoundCab_Movement_55:
	walk_in_place_faster_down
	step_end

RoundCab_Text_56:
	.string "“Is that you? I’m late already. I’m late\n"
	.string "EVERY night, now. Go on, then! One hill!”$"

RoundCab_Movement_57:
	walk_in_place_faster_down
	step_end

RoundCab_Text_58:
	.string "“That’s your lake. Shall I slow down?”$"

@ Written by world/build.py. Edit world/, not this file.
SunkBridge_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SunkBridge_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, SunkBridge_OnLoad
	.byte 0

SunkBridge_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_FALSELIGHT, SunkBridge_EventScript_Show_TEMP_12
	setvar VAR_CH_ON_BRIDGE, 1
	end

SunkBridge_OnLoad:
	call_if_set FLAG_CH_KELU, SunkBridge_EventScript_Alt_all
	end

SunkBridge_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SunkBridge_EventScript_Lamp0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SunkBridge_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SunkBridge_EventScript_Lamp1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SunkBridge_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SunkBridge_EventScript_Lamp2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SunkBridge_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SunkBridge_EventScript_Lamp3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SunkBridge_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SunkBridge_EventScript_Harihar::
	lock
	faceplayer
	goto_if_set FLAG_CH_KELU, SunkBridge_EventScript_Harihar_after
	goto_if_set FLAG_CH_FALSELIGHT, SunkBridge_EventScript_Harihar_back
	goto_if_set FLAG_CH_KELU_ASK, SunkBridge_EventScript_Harihar_again
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SunkBridge_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_10, MSGBOX_DEFAULT
SunkBridge_EventScript_Harihar_again::
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_12, MSGBOX_DEFAULT
	setflag FLAG_CH_KELU_ASK
	release
	end
SunkBridge_EventScript_Harihar_back::
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SunkBridge_Text_14, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SUNK_BRIDGE_HARIHAR, SunkBridge_Movement_15
	waitmovement 0
	delay 70
	setspeaker NULL
	msgbox SunkBridge_Text_16, MSGBOX_DEFAULT
	playmoncry SPECIES_LANTURN, CRY_MODE_WEAK
	waitmoncry
	delay 40
	fadescreenswapbuffers FADE_TO_BLACK
	call SunkBridge_EventScript_Alt_all
	special DrawWholeMapView
	setflag FLAG_CH_KELU
	playse SE_M_MORNING_SUN
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 80
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_18, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SunkBridge_Text_20, MSGBOX_DEFAULT
SunkBridge_EventScript_Harihar_give::
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	goto_if_eq VAR_RESULT, FALSE, SunkBridge_EventScript_Harihar_bagfull
	setflag FLAG_CH_KELU_GIFT
	release
	end
SunkBridge_EventScript_Harihar_bagfull::
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_22, MSGBOX_DEFAULT
	release
	end
SunkBridge_EventScript_Harihar_after::
	goto_if_unset FLAG_CH_KELU_GIFT, SunkBridge_EventScript_Harihar_give
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Harihar
	msgbox SunkBridge_Text_24, MSGBOX_DEFAULT
	release
	end

SunkBridge_EventScript_Near::
	lockall
	setvar VAR_TEMP_2, 1
	goto_if_set FLAG_CH_FALSELIGHT, SunkBridge_EventScript_Near_no
	setspeaker NULL
	msgbox SunkBridge_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SunkBridge_Text_26, MSGBOX_DEFAULT
SunkBridge_EventScript_Near_no::
	releaseall
	end

SunkBridge_EventScript_False::
	lockall
	setspeaker NULL
	msgbox SunkBridge_Text_27, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SunkBridge_EventScript_False_no
	closemessage
	playse SE_M_BUBBLE
	delay 40
	applymovement LOCALID_SUNK_BRIDGE_FALSE, SunkBridge_Movement_28
	waitmovement 0
	delay 20
	playse SE_M_CRABHAMMER
	setspeaker NULL
	msgbox SunkBridge_Text_29, MSGBOX_DEFAULT
	closemessage
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SunkBridge_EventScript_False_late
	setwildbattle SPECIES_HUNTAIL, 23, ITEM_DEEP_SEA_TOOTH
	goto SunkBridge_EventScript_False_fight
SunkBridge_EventScript_False_late::
	setwildbattle SPECIES_HUNTAIL, 33, ITEM_DEEP_SEA_TOOTH
SunkBridge_EventScript_False_fight::
	dowildbattle
	special GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SunkBridge_EventScript_False_no
	setflag FLAG_CH_FALSELIGHT
	removeobject LOCALID_SUNK_BRIDGE_FALSE
	setspeaker NULL
	msgbox SunkBridge_Text_30, MSGBOX_DEFAULT
SunkBridge_EventScript_False_no::
	releaseall
	end

SunkBridge_EventScript_Far::
	goto_if_unset FLAG_CH_FALSELIGHT, SunkBridge_EventScript_False
	lockall
	setspeaker NULL
	msgbox SunkBridge_Text_31, MSGBOX_DEFAULT
	releaseall
	end

SunkBridge_EventScript_Sign5::
	msgbox SunkBridge_Text_32, MSGBOX_SIGN
	end

SunkBridge_EventScript_Sign6::
	msgbox SunkBridge_Text_33, MSGBOX_SIGN
	end

SunkBridge_EventScript_Rail::
	setspeaker NULL
	msgbox SunkBridge_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SunkBridge_Text_35, MSGBOX_DEFAULT
	return

SunkBridge_EventScript_Alt_all::
	setmetatile 66, 6, 44, 1
	setmetatile 67, 6, 45, 1
	setmetatile 68, 6, 46, 1
	setmetatile 69, 6, 47, 1
	setmetatile 65, 7, 54, 1
	setmetatile 66, 7, 55, 1
	setmetatile 67, 7, 56, 1
	setmetatile 68, 7, 57, 1
	setmetatile 69, 7, 58, 1
	setmetatile 70, 7, 59, 1
	setmetatile 64, 8, 65, 1
	setmetatile 65, 8, 66, 1
	setmetatile 66, 8, 67, 1
	setmetatile 67, 8, 68, 1
	setmetatile 68, 8, 69, 1
	setmetatile 69, 8, 70, 1
	setmetatile 70, 8, 71, 1
	setmetatile 71, 8, 72, 1
	setmetatile 64, 9, 78, 1
	setmetatile 65, 9, 79, 1
	setmetatile 66, 9, 80, 1
	setmetatile 67, 9, 81, 1
	setmetatile 68, 9, 82, 1
	setmetatile 69, 9, 83, 1
	setmetatile 70, 9, 84, 1
	setmetatile 71, 9, 85, 1
	setmetatile 65, 10, 100, 0
	setmetatile 66, 10, 101, 0
	setmetatile 67, 10, 102, 0
	setmetatile 68, 10, 103, 0
	setmetatile 69, 10, 104, 0
	setmetatile 70, 10, 105, 0
	setmetatile 66, 11, 125, 0
	setmetatile 67, 11, 126, 0
	setmetatile 68, 11, 127, 0
	setmetatile 69, 11, 128, 0
	setmetatile 65, 13, 163, 0
	setmetatile 66, 13, 164, 0
	setmetatile 67, 13, 165, 0
	setmetatile 68, 13, 166, 0
	setmetatile 69, 13, 167, 0
	setmetatile 64, 14, 183, 1
	setmetatile 65, 14, 184, 1
	setmetatile 66, 14, 185, 1
	setmetatile 67, 14, 186, 1
	setmetatile 68, 14, 187, 1
	setmetatile 69, 14, 188, 1
	setmetatile 70, 14, 189, 1
	setmetatile 71, 14, 190, 1
	setmetatile 64, 15, 206, 1
	setmetatile 65, 15, 207, 1
	setmetatile 66, 15, 208, 1
	setmetatile 67, 15, 209, 1
	setmetatile 68, 15, 210, 1
	setmetatile 69, 15, 211, 1
	setmetatile 70, 15, 212, 1
	setmetatile 71, 15, 213, 1
	setmetatile 65, 16, 225, 1
	setmetatile 66, 16, 226, 1
	setmetatile 67, 16, 227, 1
	setmetatile 68, 16, 228, 1
	setmetatile 69, 16, 229, 1
	setmetatile 70, 16, 230, 1
	setmetatile 71, 16, 231, 1
	setmetatile 65, 17, 245, 1
	setmetatile 66, 17, 246, 1
	setmetatile 67, 17, 247, 1
	setmetatile 68, 17, 248, 1
	setmetatile 69, 17, 249, 1
	setmetatile 70, 17, 250, 1
	setmetatile 66, 18, 265, 1
	setmetatile 67, 18, 266, 1
	setmetatile 68, 18, 267, 1
	setmetatile 69, 18, 268, 1
	return

SunkBridge_Text_1:
	.string "Chinchou bobs along under the rail, with\n"
	.string "its two lights up. It looks as if it’s\l"
	.string "checking them.$"

SunkBridge_Text_2:
	.string "Lanturn hangs just under the iron,\n"
	.string "quite still. It isn’t tired. It’s working.$"

SunkBridge_Text_3:
	.string "Chinchou’s having a go at it. Its light\n"
	.string "goes on, and off, and on. An old one’s\l"
	.string "watching. It doesn’t interfere.$"

SunkBridge_Text_4:
	.string "Lanturn looks up through the water at\n"
	.string "your shoes. It goes back to work.$"

SunkBridge_Text_5:
	.string "You came out over your shoes. Good.\n"
	.string "Most people stop at the shoes.$"

SunkBridge_Text_6:
	.string "It was a bridge. Then the river moved,\n"
	.string "the way it does, and this one got left\l"
	.string "behind. 1982. They’d only just painted\l"
	.string "it.$"

SunkBridge_Text_7:
	.string "My father did the lamps. Kelu. Eleven a\n"
	.string "side, every evening, with a ladder and a\l"
	.string "can. There was a Chinchou used to swim\l"
	.string "along underneath him. It thought he was\l"
	.string "wonderful.$"

SunkBridge_Text_8:
	.string "He got told off about this one. Number\n"
	.string "eight. It was ten minutes late, every\l"
	.string "night, for twenty-six years. There’s a\l"
	.string "letter.$"

SunkBridge_Text_9:
	.string "He’s got a flask. He pours some out. He\n"
	.string "looks at the dark side, where there\l"
	.string "isn’t anything.$"

SunkBridge_Text_10:
	.string "That was our kitchen. You could see it\n"
	.string "from here. She used to put the kettle in\l"
	.string "the window, when it boiled. So he’d stop.$"

SunkBridge_Text_11:
	.string "They still do it. They start from that\n"
	.string "end, one after another. And they get to\l"
	.string "here, and they wait. And then they go on\l"
	.string "to number nine. They’ve never lit it. I\l"
	.string "don’t know how you’d tell a FISH.$"

SunkBridge_Text_12:
	.string "Did you count them, coming along? I’ve\n"
	.string "counted three nights now. There should\l"
	.string "be twenty. There’s twenty-ONE.$"

SunkBridge_Text_13:
	.string "It’s gone out! That one that wasn’t one\n"
	.string "of ours. …Twenty. That’s right. That’s\l"
	.string "all of them.$"

SunkBridge_Text_14:
	.string "He finishes his tea. He knocks the glass\n"
	.string "against the rail, twice, to get the last\l"
	.string "drop out. Clink, clink.$"

SunkBridge_Movement_15:
	walk_in_place_faster_down
	step_end

SunkBridge_Text_16:
	.string "…Under the iron, something very old\n"
	.string "turns round.$"

SunkBridge_Text_17:
	.string "…Oh.$"

SunkBridge_Text_18:
	.string "He did that. He did that with the glass,\n"
	.string "when he’d done. To say he was coming.$"

SunkBridge_Text_19:
	.string "It’s been WAITING for him to finish his\n"
	.string "TEA.$"

SunkBridge_Text_20:
	.string "Neither of you says anything for a bit.\n"
	.string "It’s quite a warm light, once you’re\l"
	.string "sitting in it.$"

SunkBridge_Text_21:
	.string "This was on his ladder. So that people\n"
	.string "below would know he was up there. You\l"
	.string "have it. I’ve nobody left to walk into.$"

SunkBridge_Text_22:
	.string "You’ve no room for it. I’ll be here. I’m\n"
	.string "here most nights.$"

SunkBridge_Text_23:
	.string "Two flasks. One’s for me. I knock when\n"
	.string "I’m done.$"

SunkBridge_Text_24:
	.string "It’s still ten minutes late. I wouldn’t\n"
	.string "change it.$"

SunkBridge_Text_25:
	.string "The bridge stops. There’s one more\n"
	.string "light, a bit further on, out where there\l"
	.string "isn’t any bridge.$"

SunkBridge_Text_26:
	.string "It’s a very good one. It’s warmer than\n"
	.string "the others. It’s the sort of light\l"
	.string "that’s got a kitchen round it.$"

SunkBridge_Text_27:
	.string "Lean out, and have a closer look?$"

SunkBridge_Movement_28:
	jump_in_place_down
	step_end

SunkBridge_Text_29:
	.string "It’s got TEETH round it!$"

SunkBridge_Text_30:
	.string "It’s dark there now, the ordinary sort.\n"
	.string "Behind you there are twenty lamps in a\l"
	.string "row, and not one of them wants\l"
	.string "anything.$"

SunkBridge_Text_31:
	.string "The rails go on a little way by\n"
	.string "themselves, and then they don’t.$"

SunkBridge_Text_32:
	.string "A plate, under the water. “KATHAJODI\n"
	.string "NEW BRIDGE. 1901.”$"

SunkBridge_Text_33:
	.string "It’s cold. The glass is clean, though.\n"
	.string "Somebody keeps cleaning it.$"

SunkBridge_Text_34:
	.string "The iron takes it, and carries it off\n"
	.string "down the river, a long way after you’ve\l"
	.string "stopped hearing it.$"

SunkBridge_Text_35:
	.string "One at a time, all along both sides, they\n"
	.string "blink.$"

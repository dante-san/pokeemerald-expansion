@ Written by world/build.py. Edit world/, not this file.
DipajalaClass_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DipajalaClass_OnTransition
	.byte 0

DipajalaClass_OnTransition:
	setflag FLAG_TEMP_12
	call DipajalaClass_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call DipajalaClass_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call DipajalaClass_EventScript_Show_TEMP_14
	call_if_set FLAG_CH_LOW_THEN, DipajalaClass_EventScript_Quiet
	end

DipajalaClass_EventScript_Show_TEMP_12::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, DipajalaClass_EventScript_Show_TEMP_12No
	goto_if_unset FLAG_CH_LOW_FEEBAS, DipajalaClass_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
DipajalaClass_EventScript_Show_TEMP_12No:
	return

DipajalaClass_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, DipajalaClass_EventScript_Show_TEMP_13No
	goto_if_unset FLAG_CH_LOW_FEEBAS, DipajalaClass_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
DipajalaClass_EventScript_Show_TEMP_13No:
	return

DipajalaClass_EventScript_Show_TEMP_14::
	goto_if_unset FLAG_CH_LOW_ASKED, DipajalaClass_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_LOW_FEEBAS, DipajalaClass_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
DipajalaClass_EventScript_Show_TEMP_14No:
	return

DipajalaClass_EventScript_Quiet::
	return

DipajalaClass_EventScript_Goldie::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOLDEEN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Goldie2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOLDEEN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Sir::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEAKING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Fry1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FINNEON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Fry2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FINNEON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Fry3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FINNEON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaClass_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaClass_EventScript_Sign1::
	msgbox DipajalaClass_Text_7, MSGBOX_SIGN
	end

DipajalaClass_EventScript_Sign2::
	msgbox DipajalaClass_Text_8, MSGBOX_SIGN
	end

DipajalaClass_EventScript_Sign3::
	msgbox DipajalaClass_Text_9, MSGBOX_SIGN
	end

DipajalaClass_EventScript_Sign4::
	msgbox DipajalaClass_Text_10, MSGBOX_SIGN
	end

DipajalaClass_EventScript_Feeb2::
	lockall
	waitse
	playmoncry SPECIES_FEEBAS, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox DipajalaClass_Text_11, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end

DipajalaClass_EventScript_Milo::
	lockall
	waitse
	playmoncry SPECIES_MILOTIC, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox DipajalaClass_Text_12, MSGBOX_DEFAULT
	waitmoncry
	goto_if_set FLAG_CH_LOW_SCALE, DipajalaClass_EventScript_Milo_no
	setspeaker NULL
	msgbox DipajalaClass_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_PRISM_SCALE
	goto_if_eq VAR_RESULT, FALSE, DipajalaClass_EventScript_Milo_bagfull
	setflag FLAG_CH_LOW_SCALE
DipajalaClass_EventScript_Milo_no::
	releaseall
	end
DipajalaClass_EventScript_Milo_bagfull::
	setspeaker NULL
	msgbox DipajalaClass_Text_14, MSGBOX_DEFAULT
	releaseall
	end

DipajalaClass_EventScript_Nest::
	lockall
	goto_if_set FLAG_CH_LOW_FEEBAS, DipajalaClass_EventScript_Nest_done
	goto_if_set FLAG_CH_LOW_ASKED, DipajalaClass_EventScript_Nest_bring
	setspeaker NULL
	msgbox DipajalaClass_Text_15, MSGBOX_DEFAULT
	releaseall
	end
DipajalaClass_EventScript_Nest_bring::
	setspeaker NULL
	msgbox DipajalaClass_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaClass_Text_17, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HEAL_BELL
	setflag FLAG_CH_LOW_FEEBAS
	delay 40
	addobject LOCALID_DIPAJALA_CLASS_FEEB2
	applymovement LOCALID_DIPAJALA_CLASS_FEEB2, DipajalaClass_Movement_18
	waitmovement 0
	waitse
	playmoncry SPECIES_FEEBAS, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox DipajalaClass_Text_19, MSGBOX_DEFAULT
	waitmoncry
	releaseall
	end
DipajalaClass_EventScript_Nest_done::
	setspeaker NULL
	msgbox DipajalaClass_Text_20, MSGBOX_DEFAULT
	releaseall
	end

DipajalaClass_EventScript_FeebW::
	lockall
	setspeaker NULL
	msgbox DipajalaClass_Text_21, MSGBOX_DEFAULT
	releaseall
	end

DipajalaClass_Text_1:
	.string "Goldeen’s nest is in the second desk\n"
	.string "from the front. It’s used a whole\l"
	.string "exercise book. You can still read some\l"
	.string "of it: “My Village, by”, and then it’s\l"
	.string "egg.$"

DipajalaClass_Text_2:
	.string "Goldeen gives you a hard look, and goes\n"
	.string "back to blowing on the eggs.$"

DipajalaClass_Text_3:
	.string "Seaking goes up and down in front of\n"
	.string "the blackboard. When one of the small\l"
	.string "ones gets out of its row, Seaking looks\l"
	.string "at it. That’s all. It just looks.$"

DipajalaClass_Text_4:
	.string "Finneon’s in its place. It’s facing the\n"
	.string "front.$"

DipajalaClass_Text_5:
	.string "Finneon’s in its place. It’s facing the\n"
	.string "front.$"

DipajalaClass_Text_6:
	.string "Finneon’s in its place. It’s facing the\n"
	.string "front.$"

DipajalaClass_Text_7:
	.string "“1 2 3 4,” says the blackboard, twice, in\n"
	.string "very old chalk. Something with fins has\l"
	.string "rubbed out the bit where it said\l"
	.string "“Silence.”$"

DipajalaClass_Text_8:
	.string "A name, cut into the desk with a\n"
	.string "compass: DEBU. And under that, “was not\l"
	.string "here”.$"

DipajalaClass_Text_9:
	.string "Two names, in a heart. One’s been\n"
	.string "crossed out, and then, by the look of it,\l"
	.string "put back.$"

DipajalaClass_Text_10:
	.string "Books, gone soft as bread. The third\n"
	.string "one along is a prize. “For Attendance.”$"

DipajalaClass_Text_11:
	.string "Feebas is sitting in the nest. It’s got\n"
	.string "weed round the edge now, and\l"
	.string "somebody’s brought it a marble.$"

DipajalaClass_Text_12:
	.string "Milotic is much too big for the desk.\n"
	.string "It’s put its chin on it. It looks at you,\l"
	.string "and moves up a bit, and waits. It’s\l"
	.string "exactly how somebody once moved up for\l"
	.string "it.$"

DipajalaClass_Text_13:
	.string "It’s got something for you. It’s been\n"
	.string "sitting on it, so it wouldn’t get lost.$"

DipajalaClass_Text_14:
	.string "There’s no room in your bag. Milotic sits\n"
	.string "down on it again.$"

DipajalaClass_Text_15:
	.string "A nest with nobody in it. It’s been\n"
	.string "empty for a good while, but it’s been\l"
	.string "kept tidy. There’s a ruler laid across\l"
	.string "the top, as if to say “taken”.$"

DipajalaClass_Text_16:
	.string "Feebas looks at the nest. It looks at\n"
	.string "you. It looks at all the others, who’ve\l"
	.string "stopped what they’re doing.$"

DipajalaClass_Text_17:
	.string "And Seaking comes over, and takes the\n"
	.string "ruler away.$"

DipajalaClass_Movement_18:
	emote_heart
	step_end

DipajalaClass_Text_19:
	.string "It fits. It keeps getting out, and going\n"
	.string "round, and getting in again, to see if it\l"
	.string "still fits.$"

DipajalaClass_Text_20:
	.string "There’s a ruler on the floor. Nobody’s\n"
	.string "using it.$"

DipajalaClass_Text_21:
	.string "Feebas is keeping very close to the\n"
	.string "wall. It’s looking at the empty nest, the\l"
	.string "far one. It isn’t looking as though it’s\l"
	.string "hoping. It’s only looking.$"

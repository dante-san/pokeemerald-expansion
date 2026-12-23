@ Written by world/build.py. Edit world/, not this file.
DipajalaInfants_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DipajalaInfants_OnTransition
	.byte 0

DipajalaInfants_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_LOW_ASKED, DipajalaInfants_EventScript_Show_TEMP_12
	call_if_set FLAG_CH_LOW_THEN, DipajalaInfants_EventScript_Quiet
	end

DipajalaInfants_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

DipajalaInfants_EventScript_Quiet::
	return

DipajalaInfants_EventScript_Rem1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REMORAID, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaInfants_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaInfants_EventScript_Luv1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUVDISC, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaInfants_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaInfants_EventScript_Luv2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUVDISC, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaInfants_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaInfants_EventScript_Sign1::
	msgbox DipajalaInfants_Text_4, MSGBOX_SIGN
	end

DipajalaInfants_EventScript_Feeb::
	lockall
	waitse
	playmoncry SPECIES_FEEBAS, CRY_MODE_WEAK
	setspeaker NULL
	msgbox DipajalaInfants_Text_5, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox DipajalaInfants_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaInfants_EventScript_Feeb_no
	closemessage
	applymovement LOCALID_DIPAJALA_INFANTS_FEEB, DipajalaInfants_Movement_7
	waitmovement 0
	setspeaker NULL
	msgbox DipajalaInfants_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 40
	setflag FLAG_CH_LOW_ASKED
	applymovement LOCALID_DIPAJALA_INFANTS_FEEB, DipajalaInfants_Movement_9
	delay 40
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_DIPAJALA_INFANTS_FEEB
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox DipajalaInfants_Text_10, MSGBOX_DEFAULT
DipajalaInfants_EventScript_Feeb_no::
	releaseall
	end

DipajalaInfants_Text_1:
	.string "Remoraid spits a very small, very\n"
	.string "accurate jet of water at your left ear.\l"
	.string "It’s a warning. It’s the Infants, after\l"
	.string "all.$"

DipajalaInfants_Text_2:
	.string "Luvdisc and Luvdisc go round the map of\n"
	.string "Odisha, one each way, and are delighted\l"
	.string "every time they meet.$"

DipajalaInfants_Text_3:
	.string "Luvdisc is looking for Luvdisc. It’s\n"
	.string "only been about four seconds.$"

DipajalaInfants_Text_4:
	.string "Odisha, on a stand. Somebody very young\n"
	.string "has drawn in an extra dot, by the sea,\l"
	.string "and pressed so hard that it’s gone\l"
	.string "through. “US.”$"

DipajalaInfants_Text_5:
	.string "Feebas, in the corner, with its face to\n"
	.string "the wall. It isn’t being punished. It’s\l"
	.string "only that this is the one place where\l"
	.string "nobody has to swim round it.$"

DipajalaInfants_Text_6:
	.string "Ask it to come next door?$"

DipajalaInfants_Movement_7:
	emote_question_mark
	step_end

DipajalaInfants_Text_8:
	.string "It looks behind itself, to see who\n"
	.string "you’re talking to.$"

DipajalaInfants_Movement_9:
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

DipajalaInfants_Text_10:
	.string "It’s gone ahead. It’s waiting just\n"
	.string "inside the door, in case you change your\l"
	.string "mind.$"

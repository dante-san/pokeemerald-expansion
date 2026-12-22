@ Written by world/build.py. Edit world/, not this file.
CuttackWatch_MapScripts::
	.byte 0

CuttackWatch_EventScript_Night::
	lock
	faceplayer
	goto_if_set FLAG_CH_TOLD, CuttackWatch_EventScript_Night_c0
	setspeaker NULL
	msgbox CuttackWatch_Text_1, MSGBOX_DEFAULT
	release
	end
CuttackWatch_EventScript_Night_c0::
	setspeaker NULL
	msgbox CuttackWatch_Text_2, MSGBOX_DEFAULT
	release
	end

CuttackWatch_EventScript_Sign1::
	msgbox CuttackWatch_Text_3, MSGBOX_SIGN
	end

CuttackWatch_EventScript_Lotad::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackWatch_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackWatch_Text_1:
	.string "When the river’s up, four of us sleep\n"
	.string "here. Well, three sleep. The river never\l"
	.string "wakes you the first time. You’ve got to\l"
	.string "be up already.$"

CuttackWatch_Text_2:
	.string "He told them? He really told them? He\n"
	.string "used to stop at that page. He’d turn it\l"
	.string "over, and go and check the wall again.$"

CuttackWatch_Text_3:
	.string "The logbook of the south wall. One line\n"
	.string "a night, for years and years.\p"
	.string "It falls open at an old page. “2.10 a.m.\n"
	.string "Breach below the fish steps, six feet.\l"
	.string "Stone won’t hold.”\p"
	.string "“2.40. Breach closed. Filled with: ONE\n"
	.string "BOAT. Owner not told.”\p"
	.string "The next line, in the same hand: “Owner\n"
	.string "not told.” And the next. And the next.$"

CuttackWatch_Text_4:
	.string "Lotad sleeps on the sill. If its leaf\n"
	.string "gets wet, everybody gets up.$"

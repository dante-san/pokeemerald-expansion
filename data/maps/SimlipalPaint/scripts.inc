@ Written by world/build.py. Edit world/, not this file.
SimlipalPaint_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalPaint_OnTransition
	.byte 0

SimlipalPaint_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, SimlipalPaint_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalPaint_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalPaint_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalPaint_EventScript_Show_TEMP_13
	end

SimlipalPaint_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalPaint_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

SimlipalPaint_EventScript_Potter::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalPaint_Text_1, MSGBOX_DEFAULT
	release
	end

SimlipalPaint_EventScript_Jhano2::
	lock
	faceplayer
	setspeaker Name_Jhano
	msgbox SimlipalPaint_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalPaint_EventScript_Tail::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SMEARGLE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalPaint_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalPaint_EventScript_Sign1::
	msgbox SimlipalPaint_Text_4, MSGBOX_SIGN
	end

SimlipalPaint_Text_1:
	.string "My daughter Jhano. She started on the\n"
	.string "wall when she was four. I said, “Stop\l"
	.string "that.” Then I looked at it, and I said,\l"
	.string "“Well, finish it.”\p"
	.string "There isn’t a wall left. She’s started on\n"
	.string "the pans.$"

SimlipalPaint_Text_2:
	.string "You see white. I see somebody who\n"
	.string "hasn’t made their mind up.\p"
	.string "Sit there. No, there. You’d look good\n"
	.string "next to a yellow.$"

SimlipalPaint_Text_3:
	.string "Smeargle’s put its paw print on the wall,\n"
	.string "at the bottom, like a signature. Under\l"
	.string "it there’s a very small hand print. They\l"
	.string "must’ve been four, both of them.$"

SimlipalPaint_Text_4:
	.string "Pots of colour. Red earth, white rice,\n"
	.string "soot, leaves, and one that says “NOT\l"
	.string "BLUE”.$"

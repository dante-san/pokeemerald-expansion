@ Written by world/build.py. Edit world/, not this file.
RourkelaHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaHall_OnTransition
	.byte 0

RourkelaHall_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaHall_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaHall_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaHall_EventScript_Show_TEMP_12
	end

RourkelaHall_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaHall_EventScript_Master2::
	lock
	faceplayer
	goto_if_set FLAG_CH_NIGHTMAIL, RourkelaHall_EventScript_Master2_c0
	setspeaker Name_Master2
	msgbox RourkelaHall_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaHall_EventScript_Master2_c0::
	setspeaker Name_Master2
	msgbox RourkelaHall_Text_2, MSGBOX_DEFAULT
	release
	end

RourkelaHall_EventScript_Sign1::
	msgbox RourkelaHall_Text_3, MSGBOX_SIGN
	end

RourkelaHall_EventScript_Sign2::
	msgbox RourkelaHall_Text_4, MSGBOX_SIGN
	end

RourkelaHall_EventScript_Wait::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaHall_Text_5, MSGBOX_DEFAULT
	release
	end

RourkelaHall_EventScript_Case::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaHall_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaHall_EventScript_Sign3::
	msgbox RourkelaHall_Text_7, MSGBOX_SIGN
	end

RourkelaHall_Text_1:
	.string "One train a day, two on Sundays. It’s on\n"
	.string "the board. If it isn’t on the board, it\l"
	.string "isn’t a train.\p"
	.string "What do you do at night, you ask? I\n"
	.string "stand on the platform, and I look at\l"
	.string "there not being one.$"

RourkelaHall_Text_2:
	.string "I don’t know what you’re talking about.\n"
	.string "I was here all night. So were you.\p"
	.string "…Did they get off all right? At the hill?$"

RourkelaHall_Text_3:
	.string "SAMBALPUR 06:10. BHUBANESWAR 14:25.\n"
	.string "LAST TRAIN 22:40.\p"
	.string "There’s a fourth line. It’s been rubbed\n"
	.string "out so many times that the board’s got\l"
	.string "a dent.$"

RourkelaHall_Text_4:
	.string "SAMBALPUR 06:10. BHUBANESWAR 14:25.\n"
	.string "LAST TRAIN 22:40.$"

RourkelaHall_Text_5:
	.string "My train’s at 06:10. I like to be early.\p"
	.string "…It IS tomorrow’s.$"

RourkelaHall_Text_6:
	.string "It’s got a leaf, folded very small, with a\n"
	.string "hole punched in it. When it sees you\l"
	.string "looking, it sits on it.$"

RourkelaHall_Text_7:
	.string "LOST PROPERTY. Eleven umbrellas. A\n"
	.string "trombone. One acorn, labelled “DO NOT\l"
	.string "PLANT. SOMEBODY’S.”$"

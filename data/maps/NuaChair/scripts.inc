@ Written by world/build.py. Edit world/, not this file.
NuaChair_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaChair_OnTransition
	.byte 0

NuaChair_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, NuaChair_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, NuaChair_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, NuaChair_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, NuaChair_EventScript_Show_TEMP_13
	end

NuaChair_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NuaChair_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

NuaChair_EventScript_Sarala::
	lock
	faceplayer
	setspeaker Name_Sarala
	msgbox NuaChair_Text_1, MSGBOX_DEFAULT
	release
	end

NuaChair_EventScript_Sarala2::
	lock
	faceplayer
	setspeaker Name_Sarala
	msgbox NuaChair_Text_2, MSGBOX_DEFAULT
	release
	end

NuaChair_EventScript_Sitter::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaChair_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaChair_EventScript_Sign1::
	msgbox NuaChair_Text_4, MSGBOX_SIGN
	end

NuaChair_Text_1:
	.string "My husband rang the school bell. Forty\n"
	.string "years. He’d do the four, and he’d be in\l"
	.string "at that door by five past.\p"
	.string "It’s round at the school now, doing his\n"
	.string "four. It’ll be in at five past.$"

NuaChair_Text_2:
	.string "It comes in at night, and it sits on his\n"
	.string "chair. It’s keeping it warm for him.\p"
	.string "It’s FREEZING. I’ve put a hot brick\n"
	.string "under it. I don’t like to say.$"

NuaChair_Text_3:
	.string "Duskull’s sitting up very straight, in\n"
	.string "the middle of somebody else’s chair. It\l"
	.string "moves over a bit, to show you there’s\l"
	.string "still room.$"

NuaChair_Text_4:
	.string "A man with a bell rope, and his mouth\n"
	.string "wide open. Down in the corner of the\l"
	.string "picture there’s a cold sort of smudge,\l"
	.string "holding on to the other end.$"

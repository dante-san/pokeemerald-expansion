@ Written by world/build.py. Edit world/, not this file.
NuaKheer_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaKheer_OnTransition
	.byte 0

NuaKheer_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, NuaKheer_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, NuaKheer_EventScript_Show_TEMP_12
	end

NuaKheer_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NuaKheer_EventScript_Renuka::
	lock
	faceplayer
	setspeaker Name_Renuka
	msgbox NuaKheer_Text_1, MSGBOX_DEFAULT
	release
	end

NuaKheer_EventScript_Sahadeb::
	lock
	faceplayer
	setspeaker Name_Sahadeb
	msgbox NuaKheer_Text_2, MSGBOX_DEFAULT
	release
	end

NuaKheer_EventScript_Guest::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaKheer_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaKheer_EventScript_Sign1::
	msgbox NuaKheer_Text_4, MSGBOX_SIGN
	end

NuaKheer_Text_1:
	.string "We never knew when its birthday was. So\n"
	.string "I said, let’s say it’s today. And then I\l"
	.string "thought, well. That’s ONE.$"

NuaKheer_Text_2:
	.string "It can’t eat, you see. It only likes the\n"
	.string "blowing out. So somebody’s got to do\l"
	.string "the kheer.\p"
	.string "I’m on my ninth. I’m doing it for the\n"
	.string "CHILD.$"

NuaKheer_Text_3:
	.string "Shuppet breathes in as far as it can,\n"
	.string "and blows. All twelve go out.\p"
	.string "Somebody lights them again. Shuppet\n"
	.string "can’t believe its luck.$"

NuaKheer_Text_4:
	.string "Twelve bowls of kheer, and a candle in\n"
	.string "each. There’s a card. “SORRY WE’RE\l"
	.string "LATE.”$"

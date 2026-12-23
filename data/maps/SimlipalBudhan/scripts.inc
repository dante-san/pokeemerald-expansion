@ Written by world/build.py. Edit world/, not this file.
SimlipalBudhan_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalBudhan_OnTransition
	.byte 0

SimlipalBudhan_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalBudhan_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SIMLIPAL, SimlipalBudhan_EventScript_Show_TEMP_13
	end

SimlipalBudhan_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalBudhan_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalBudhan_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

SimlipalBudhan_EventScript_Show_TEMP_13No::
	return

SimlipalBudhan_EventScript_Sign1::
	msgbox SimlipalBudhan_Text_1, MSGBOX_SIGN
	end

SimlipalBudhan_EventScript_Sign2::
	msgbox SimlipalBudhan_Text_2, MSGBOX_SIGN
	end

SimlipalBudhan_EventScript_Root::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TREVENANT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalBudhan_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalBudhan_EventScript_Sweep::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalBudhan_Text_4, MSGBOX_DEFAULT
	release
	end

SimlipalBudhan_Text_1:
	.string "A ranger’s daybook. Most days have got\n"
	.string "one word in them. “Rain.” “Owls.”\l"
	.string "“Quiet.” “Quiet.” “Goat.”\p"
	.string "On the tenth of June, there’s a whole\n"
	.string "page. It’s the names of everybody in\l"
	.string "Balugaon, copied out from the paper, in\l"
	.string "very neat writing.$"

SimlipalBudhan_Text_2:
	.string "One cup of tea. It’s still warm. There’s a\n"
	.string "leaf on top, to stop it getting cold, or\l"
	.string "to stop somebody else getting to it.$"

SimlipalBudhan_Text_3:
	.string "A tree’s standing in the middle of the\n"
	.string "floor. It’s got one red eye, and it’s\l"
	.string "holding a duster.$"

SimlipalBudhan_Text_4:
	.string "He’s at the post. He’s always at the\n"
	.string "post. I’m only here to feed the plants.\l"
	.string "He’s left me a note: “Water.” I think he\l"
	.string "means the plants.$"

@ Written by world/build.py. Edit world/, not this file.
SimlipalSal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalSal_OnTransition
	.byte 0

SimlipalSal_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalSal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalSal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalSal_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_V_HOME, SimlipalSal_EventScript_Show_TEMP_13
	end

SimlipalSal_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

SimlipalSal_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

SimlipalSal_EventScript_Sign1::
	msgbox SimlipalSal_Text_1, MSGBOX_SIGN
	end

SimlipalSal_EventScript_Sign2::
	msgbox SimlipalSal_Text_2, MSGBOX_SIGN
	end

SimlipalSal_EventScript_Sign3::
	msgbox SimlipalSal_Text_3, MSGBOX_SIGN
	end

SimlipalSal_EventScript_Raimat::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalSal_EventScript_Raimat_c0
	setspeaker Name_Raimat
	msgbox SimlipalSal_Text_4, MSGBOX_DEFAULT
	release
	end
SimlipalSal_EventScript_Raimat_c0::
	setspeaker Name_Raimat
	msgbox SimlipalSal_Text_5, MSGBOX_DEFAULT
	release
	end

SimlipalSal_EventScript_Vote::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalSal_Text_6, MSGBOX_DEFAULT
	release
	end

SimlipalSal_EventScript_Knot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalSal_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalSal_Text_1:
	.string "There are small brass pins in the floor,\n"
	.string "one for every ring somebody wanted to\l"
	.string "remember. “THE RAILWAY.” “THE YEAR OF\l"
	.string "TWO MANGO CROPS.” “RAIMAT BORN.”\l"
	.string "“RAIMAT BORN, AGAIN (WE’D COUNTED\l"
	.string "WRONG).”\p"
	.string "The last pin’s past the edge, in the\n"
	.string "bark. “THIS JUNE.” There’s no ring there\l"
	.string "yet. A tree takes its time to write\l"
	.string "things down.$"

SimlipalSal_Text_2:
	.string "Water, so cold it’s sweet.$"

SimlipalSal_Text_3:
	.string "Mahua jam. There’s a spoon in it, and a\n"
	.string "list of people who aren’t allowed the\l"
	.string "spoon.$"

SimlipalSal_Text_4:
	.string "Budhan? My little brother. Doesn’t say\n"
	.string "much? HA! You should hear him at home!\l"
	.string "He never stops! What the owl said, what\l"
	.string "the mushroom said. We send him out to\l"
	.string "the forest for a bit of quiet.$"

SimlipalSal_Text_5:
	.string "He came home and told us all about you.\n"
	.string "He told us for an HOUR. He did the\l"
	.string "voices.$"

SimlipalSal_Text_6:
	.string "When we’ve got something to decide, we\n"
	.string "all come in here, and we wait until\l"
	.string "everybody’s stopped being angry. Then\l"
	.string "we wait a bit more.\p"
	.string "The longest was four days. It was about\n"
	.string "a goat.$"

SimlipalSal_Text_7:
	.string "A Phantump looks down at the rings, and\n"
	.string "up at you. It’s counting. It gets to\l"
	.string "nine, and then it goes on to ten.$"

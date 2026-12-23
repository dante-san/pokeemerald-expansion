@ Written by world/build.py. Edit world/, not this file.
SimlipalSal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalSal_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalSal_OnFrame
	.byte 0

SimlipalSal_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, SimlipalSal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, SimlipalSal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, SimlipalSal_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_V_HOME, SimlipalSal_EventScript_Show_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalSal_EventScript_Glow
	end

SimlipalSal_OnFrame:
	map_script_2 VAR_TEMP_1, 1, SimlipalSal_EventScript_Lit
	.2byte 0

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
	goto_if_set FLAG_CH_BAHAUP, SimlipalSal_EventScript_Raimat_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalSal_EventScript_Raimat_c1
	setspeaker Name_Raimat
	msgbox SimlipalSal_Text_4, MSGBOX_DEFAULT
	release
	end
SimlipalSal_EventScript_Raimat_c0::
	setspeaker Name_Raimat
	msgbox SimlipalSal_Text_5, MSGBOX_DEFAULT
	release
	end
SimlipalSal_EventScript_Raimat_c1::
	setspeaker Name_Raimat
	msgbox SimlipalSal_Text_6, MSGBOX_DEFAULT
	release
	end

SimlipalSal_EventScript_Vote::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalSal_Text_7, MSGBOX_DEFAULT
	release
	end

SimlipalSal_EventScript_Knot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalSal_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalSal_EventScript_Glow::
	goto_if_set FLAG_CH_ROOTS, SimlipalSal_EventScript_Glow_no
	setvar VAR_TEMP_1, 1
SimlipalSal_EventScript_Glow_no::
	return

SimlipalSal_EventScript_Lit::
	lockall
	setvar VAR_TEMP_1, 0
	setflag FLAG_CH_ROOTS
	delay 40
	setspeaker NULL
	msgbox SimlipalSal_Text_9, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalSal_Movement_10
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox SimlipalSal_Text_11, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalSal_Movement_12
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalSal_EventScript_Root::
	lockall
	goto_if_unset FLAG_CH_ROOTS, SimlipalSal_EventScript_Root_cold
	setspeaker NULL
	msgbox SimlipalSal_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalSal_Text_14, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalSal_EventScript_Root_no
	closemessage
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	delay 60
	playbgm MUS_DUMMY, FALSE
	warp MAP_SIMLIPAL_GROVE, 18, 30
	waitstate
SimlipalSal_EventScript_Root_no::
	releaseall
	end
SimlipalSal_EventScript_Root_cold::
	setspeaker NULL
	msgbox SimlipalSal_Text_15, MSGBOX_DEFAULT
	releaseall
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
	.string "Baha’s given him DINNER. Four courses.\n"
	.string "He had to say something about every\l"
	.string "single one. He came home and lay on the\l"
	.string "floor.\p"
	.string "All three of us, at one table. I had to\n"
	.string "go out and look at the washing for a\l"
	.string "bit.$"

SimlipalSal_Text_6:
	.string "He came home and told us all about you.\n"
	.string "He told us for an HOUR. He did the\l"
	.string "voices.$"

SimlipalSal_Text_7:
	.string "When we’ve got something to decide, we\n"
	.string "all come in here, and we wait until\l"
	.string "everybody’s stopped being angry. Then\l"
	.string "we wait a bit more.\p"
	.string "The longest was four days. It was about\n"
	.string "a goat.$"

SimlipalSal_Text_8:
	.string "A Phantump looks down at the rings, and\n"
	.string "up at you. It’s counting. It gets to\l"
	.string "nine, and then it goes on to ten.$"

SimlipalSal_Text_9:
	.string "The lamps are out. It isn’t dark, though.$"

SimlipalSal_Movement_10:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalSal_Text_11:
	.string "There’s a light coming up through the\n"
	.string "floor, at the back, between the roots.\l"
	.string "It’s green. It goes up, and it goes down.\l"
	.string "It takes you a moment to see that it’s\l"
	.string "BREATHING.$"

SimlipalSal_Movement_12:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

SimlipalSal_Text_13:
	.string "There’s a gap between two roots, just\n"
	.string "wide enough for one person who isn’t in\l"
	.string "a hurry.$"

SimlipalSal_Text_14:
	.string "Go down?$"

SimlipalSal_Text_15:
	.string "The roots go down a long way. If you put\n"
	.string "your hand flat on one, there’s\l"
	.string "something like a heartbeat. It might be\l"
	.string "yours.$"

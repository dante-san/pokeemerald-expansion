@ Written by world/build.py. Edit world/, not this file.
PunjabLate_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PunjabLate_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, PunjabLate_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PunjabLate_OnFrame
	.byte 0

PunjabLate_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call PunjabLate_EventScript_Hour
	end

PunjabLate_OnLoad:
	call PunjabLate_EventScript_Alt_open
	end

PunjabLate_OnFrame:
	map_script_2 VAR_TEMP_5, 0, PunjabLate_EventScript_Scene
	.2byte 0

PunjabLate_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 4
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

PunjabLate_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	applymovement LOCALID_PLAYER, PunjabLate_Movement_1
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox PunjabLate_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Manvir
	msgbox PunjabLate_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Gurnam
	msgbox PunjabLate_Text_4, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_PLAYER, PunjabLate_Movement_5
	waitmovement 0
	setspeaker NULL
	msgbox PunjabLate_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_PUNJAB_LATE_LADDI, PunjabLate_Movement_7
	waitmovement 0
	delay 20
	applymovement LOCALID_PUNJAB_LATE_LADDI, PunjabLate_Movement_8
	waitmovement 0
	setspeaker Name_Laddi
	msgbox PunjabLate_Text_9, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 3
	applymovement LOCALID_PLAYER, PunjabLate_Movement_10
	waitmovement 0
	applymovement LOCALID_PUNJAB_LATE_SIMRAN, PunjabLate_Movement_11
	applymovement LOCALID_PUNJAB_LATE_GURNAM, PunjabLate_Movement_12
	applymovement LOCALID_PUNJAB_LATE_VEERAN, PunjabLate_Movement_13
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox PunjabLate_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox PunjabLate_Text_15, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, PunjabLate_Movement_16
	waitmovement 0
	addobject LOCALID_PUNJAB_LATE_JEET
	delay 20
	applymovement LOCALID_PUNJAB_LATE_JEET, PunjabLate_Movement_17
	waitmovement 0
	setspeaker NULL
	msgbox PunjabLate_Text_18, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, PunjabLate_Movement_19
	applymovement LOCALID_PUNJAB_LATE_JEET, PunjabLate_Movement_20
	waitmovement 0
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox PunjabLate_Text_21, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, PunjabLate_Movement_22
	applymovement LOCALID_PUNJAB_LATE_JEET, PunjabLate_Movement_23
	waitmovement 0
	waitmovement 0
	special RemoveCameraObject
	delay 90
	setspeaker NULL
	msgbox PunjabLate_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Jeet
	msgbox PunjabLate_Text_25, MSGBOX_DEFAULT
	closemessage
	delay 140
	setspeaker Name_Harpreet
	msgbox PunjabLate_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Jeet
	msgbox PunjabLate_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox PunjabLate_Text_28, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	delay 90
	setspeaker Name_Harpreet
	msgbox PunjabLate_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_APPLAUSE
	applymovement LOCALID_PUNJAB_LATE_LADDI, PunjabLate_Movement_30
	applymovement LOCALID_PUNJAB_LATE_SIMRAN, PunjabLate_Movement_31
	applymovement LOCALID_PUNJAB_LATE_MANVIR, PunjabLate_Movement_32
	waitmovement 0
	delay 60
	closemessage
	delay 60
	setflag FLAG_CH_MET_JEET
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_PUNJAB_GYM, 15, 6
	waitstate
	releaseall
	end

PunjabLate_EventScript_Alt_open::
	setmetatile 14, 10, 161, 0
	setmetatile 15, 10, 160, 0
	setmetatile 14, 11, 160, 0
	setmetatile 15, 11, 161, 0
	setmetatile 14, 12, 161, 0
	setmetatile 15, 12, 160, 0
	return

PunjabLate_Movement_1:
	walk_in_place_faster_left
	step_end

PunjabLate_Text_2:
	.string "It’s four in the morning, and it’s full.$"

PunjabLate_Text_3:
	.string "Papa, they’ve got a MACHINE for this, in\n"
	.string "Toronto.$"

PunjabLate_Text_4:
	.string "So have we. He got in on Friday.$"

PunjabLate_Movement_5:
	walk_in_place_faster_right
	step_end

PunjabLate_Text_6:
	.string "Veeran’s showing an old man how she\n"
	.string "rolls them. He says he doesn’t remember.\l"
	.string "He’s holding it with two hands.$"

PunjabLate_Movement_7:
	walk_in_place_faster_down
	emote_exclamation_mark
	step_end

PunjabLate_Movement_8:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PunjabLate_Text_9:
	.string "There’s somebody DOING it! Outside!\n"
	.string "He’s been doing it for AGES!$"

PunjabLate_Movement_10:
	walk_in_place_faster_down
	step_end

PunjabLate_Movement_11:
	walk_in_place_faster_down
	step_end

PunjabLate_Movement_12:
	walk_in_place_faster_down
	step_end

PunjabLate_Movement_13:
	walk_in_place_faster_down
	step_end

PunjabLate_Text_14:
	.string "Everybody’s stopped eating. It’s very\n"
	.string "quiet, and it’s very fast, and it’s\l"
	.string "getting nearer.$"

PunjabLate_Text_15:
	.string "“Kabaddi, kabaddi, kabaddi, kabaddi…”$"

PunjabLate_Movement_16:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

PunjabLate_Movement_17:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

PunjabLate_Text_18:
	.string "He’s thin. He’s got a carrier bag, and\n"
	.string "the wrong shoes. His lips don’t stop.$"

PunjabLate_Movement_19:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

PunjabLate_Movement_20:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

PunjabLate_Text_21:
	.string "He looks down at the line, and he steps\n"
	.string "over it.$"

PunjabLate_Movement_22:
	walk_slow_up
	walk_slow_up
	step_end

PunjabLate_Movement_23:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

PunjabLate_Text_24:
	.string "And he breathes.$"

PunjabLate_Text_25:
	.string "…I’m across.$"

PunjabLate_Text_26:
	.string "You didn’t RING.$"

PunjabLate_Text_27:
	.string "I did. You said, take your time.$"

PunjabLate_Text_28:
	.string "She’s got the last plate. It’s been\n"
	.string "upside down since 2009. She turns it\l"
	.string "over.$"

PunjabLate_Text_29:
	.string "Have you eaten?$"

PunjabLate_Movement_30:
	jump_in_place_up
	jump_in_place_up
	step_end

PunjabLate_Movement_31:
	jump_in_place_up
	step_end

PunjabLate_Movement_32:
	jump_in_place_up
	step_end

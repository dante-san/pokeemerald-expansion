@ Written by world/build.py. Edit world/, not this file.
SimlipalLamps_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalLamps_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, SimlipalLamps_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalLamps_OnFrame
	.byte 0

SimlipalLamps_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call SimlipalLamps_EventScript_Hour
	end

SimlipalLamps_OnLoad:
	call SimlipalLamps_EventScript_Alt_p5
	call SimlipalLamps_EventScript_Alt_p6
	call SimlipalLamps_EventScript_Alt_p7
	call SimlipalLamps_EventScript_Alt_p8
	call_if_set FLAG_CH_JHOME, SimlipalLamps_EventScript_Mine
	end

SimlipalLamps_OnFrame:
	map_script_2 VAR_TEMP_5, 0, SimlipalLamps_EventScript_Scene
	.2byte 0

SimlipalLamps_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 20
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

SimlipalLamps_EventScript_Mine::
	goto_if_set FLAG_CH_JGOLD, SimlipalLamps_EventScript_Mine_gold
	goto_if_set FLAG_CH_JBLUE, SimlipalLamps_EventScript_Mine_blue
	call SimlipalLamps_EventScript_Alt_mywhite
	return
SimlipalLamps_EventScript_Mine_gold::
	call SimlipalLamps_EventScript_Alt_mygold
	return
SimlipalLamps_EventScript_Mine_blue::
	call SimlipalLamps_EventScript_Alt_myblue
	return

SimlipalLamps_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_set FLAG_CH_LAMPS_HALF, SimlipalLamps_EventScript_Scene_half
	applymovement LOCALID_PLAYER, SimlipalLamps_Movement_1
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox SimlipalLamps_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalLamps_Text_3, MSGBOX_DEFAULT
	closemessage
	setspeaker Name_Bapu
	msgbox SimlipalLamps_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_LAMPS_DOLU, SimlipalLamps_Movement_5
	waitmovement 0
	delay 30
	setspeaker Name_Dolu
	msgbox SimlipalLamps_Text_6, MSGBOX_DEFAULT
	closemessage
	playse SE_M_STRING_SHOT
	applymovement LOCALID_SIMLIPAL_LAMPS_N0, SimlipalLamps_Movement_7
	applymovement LOCALID_SIMLIPAL_LAMPS_N1, SimlipalLamps_Movement_8
	applymovement LOCALID_SIMLIPAL_LAMPS_N2, SimlipalLamps_Movement_9
	applymovement LOCALID_SIMLIPAL_LAMPS_N3, SimlipalLamps_Movement_10
	applymovement LOCALID_SIMLIPAL_LAMPS_N4, SimlipalLamps_Movement_11
	applymovement LOCALID_SIMLIPAL_LAMPS_N5, SimlipalLamps_Movement_12
	applymovement LOCALID_SIMLIPAL_LAMPS_N6, SimlipalLamps_Movement_13
	applymovement LOCALID_SIMLIPAL_LAMPS_N7, SimlipalLamps_Movement_14
	applymovement LOCALID_SIMLIPAL_LAMPS_N8, SimlipalLamps_Movement_15
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox SimlipalLamps_Text_16, MSGBOX_DEFAULT
	closemessage
	playse SE_M_STRING_SHOT
	applymovement LOCALID_SIMLIPAL_LAMPS_N0, SimlipalLamps_Movement_17
	applymovement LOCALID_SIMLIPAL_LAMPS_N1, SimlipalLamps_Movement_18
	applymovement LOCALID_SIMLIPAL_LAMPS_N2, SimlipalLamps_Movement_19
	applymovement LOCALID_SIMLIPAL_LAMPS_N3, SimlipalLamps_Movement_20
	applymovement LOCALID_SIMLIPAL_LAMPS_N4, SimlipalLamps_Movement_21
	applymovement LOCALID_SIMLIPAL_LAMPS_N5, SimlipalLamps_Movement_22
	applymovement LOCALID_SIMLIPAL_LAMPS_N6, SimlipalLamps_Movement_23
	applymovement LOCALID_SIMLIPAL_LAMPS_N7, SimlipalLamps_Movement_24
	applymovement LOCALID_SIMLIPAL_LAMPS_N8, SimlipalLamps_Movement_25
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox SimlipalLamps_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 40
	addobject LOCALID_SIMLIPAL_LAMPS_TITLI
	playse SE_M_ROCK_THROW
	delay 60
	setspeaker Name_Titli
	msgbox SimlipalLamps_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Bapu
	msgbox SimlipalLamps_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Titli
	msgbox SimlipalLamps_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox SimlipalLamps_Text_30, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	delay 30
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalLamps_Movement_31
	applymovement LOCALID_SIMLIPAL_LAMPS_TITLI, SimlipalLamps_Movement_32
	waitmovement 0
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox SimlipalLamps_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker Name_Titli
	msgbox SimlipalLamps_Text_34, MSGBOX_DEFAULT
	closemessage
	delay 140
	applymovement LOCALID_CAMERA, SimlipalLamps_Movement_35
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_SIMLIPAL_LAMPS_BAPU, SimlipalLamps_Movement_36
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalLamps_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker NULL
	msgbox SimlipalLamps_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker NULL
	msgbox SimlipalLamps_Text_39, MSGBOX_DEFAULT
	closemessage
	delay 90
	setflag FLAG_CH_LAMPS_HALF
	fadescreenswapbuffers FADE_TO_BLACK
	call SimlipalLamps_EventScript_Scene_rope
	delay 60
	addobject LOCALID_SIMLIPAL_LAMPS_GHASI
	addobject LOCALID_SIMLIPAL_LAMPS_DULARI
	addobject LOCALID_SIMLIPAL_LAMPS_BAHA
	addobject LOCALID_SIMLIPAL_LAMPS_BUDHAN
	playbgm MUS_RG_CELADON, FALSE
	fadescreenswapbuffers FADE_FROM_BLACK
	applymovement LOCALID_PLAYER, SimlipalLamps_Movement_40
	waitmovement 0
	delay 20
	setspeaker Name_Dulari
	msgbox SimlipalLamps_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Ghasi
	msgbox SimlipalLamps_Text_42, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_LAMPS_GHASI, SimlipalLamps_Movement_43
	applymovement LOCALID_SIMLIPAL_LAMPS_DULARI, SimlipalLamps_Movement_44
	waitmovement 0
	setspeaker Name_Ghasi
	msgbox SimlipalLamps_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Dulari
	msgbox SimlipalLamps_Text_46, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_LAMPS_GHASI, SimlipalLamps_Movement_47
	applymovement LOCALID_SIMLIPAL_LAMPS_DULARI, SimlipalLamps_Movement_48
	waitmovement 0
	goto SimlipalLamps_EventScript_Scene_fight
SimlipalLamps_EventScript_Scene_half::
	call SimlipalLamps_EventScript_Scene_rope
	addobject LOCALID_SIMLIPAL_LAMPS_TITLI
	setobjectxy LOCALID_SIMLIPAL_LAMPS_TITLI, 40, 33
	applymovement LOCALID_SIMLIPAL_LAMPS_TITLI, SimlipalLamps_Movement_49
	waitmovement 0
	addobject LOCALID_SIMLIPAL_LAMPS_GHASI
	addobject LOCALID_SIMLIPAL_LAMPS_DULARI
	addobject LOCALID_SIMLIPAL_LAMPS_BAHA
	addobject LOCALID_SIMLIPAL_LAMPS_BUDHAN
	delay 40
SimlipalLamps_EventScript_Scene_fight::
	applymovement LOCALID_PLAYER, SimlipalLamps_Movement_50
	waitmovement 0
	setspeaker Name_Baha
	msgbox SimlipalLamps_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Budhan
	msgbox SimlipalLamps_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalLamps_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Budhan
	msgbox SimlipalLamps_Text_54, MSGBOX_DEFAULT
	closemessage
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SimlipalLamps_EventScript_Scene_one
	setspeaker NULL
	msgbox SimlipalLamps_Text_55, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalLamps_EventScript_Scene_skip
	call Common_EventScript_OutOfCenterPartyHeal
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_SIMLIPAL_LAMPS_BUDHAN
	trainerbattle_two_trainers TRAINER_CH_BUDHAN8, SimlipalLamps_EventScript_Scene_lb, TRAINER_CH_BAHA8, SimlipalLamps_EventScript_Scene_la
	delay 30
	setspeaker Name_Budhan
	msgbox SimlipalLamps_Text_56, MSGBOX_DEFAULT
	setspeaker Name_Baha
	msgbox SimlipalLamps_Text_57, MSGBOX_DEFAULT
	goto SimlipalLamps_EventScript_Scene_count
SimlipalLamps_EventScript_Scene_one::
	setspeaker Name_Baha
	msgbox SimlipalLamps_Text_58, MSGBOX_DEFAULT
	goto SimlipalLamps_EventScript_Scene_count
SimlipalLamps_EventScript_Scene_skip::
	setspeaker Name_Baha
	msgbox SimlipalLamps_Text_59, MSGBOX_DEFAULT
SimlipalLamps_EventScript_Scene_count::
	closemessage
	fadeoutbgm 3
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_SIMLIPAL_LAMPS_BAHA
	removeobject LOCALID_SIMLIPAL_LAMPS_BUDHAN
	addobject LOCALID_SIMLIPAL_LAMPS_BARUN
	addobject LOCALID_SIMLIPAL_LAMPS_POTTER
	delay 60
	playbgm MUS_FORTREE, FALSE
	fadescreenswapbuffers FADE_FROM_BLACK
	applymovement LOCALID_PLAYER, SimlipalLamps_Movement_60
	waitmovement 0
	delay 20
	setspeaker Name_Barun
	msgbox SimlipalLamps_Text_61, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, SimlipalLamps_Movement_62
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalLamps_Movement_63
	waitmovement 0
	delay 30
	addobject LOCALID_SIMLIPAL_LAMPS_L1
	applymovement LOCALID_SIMLIPAL_LAMPS_L1, SimlipalLamps_Movement_64
	delay 50
	addobject LOCALID_SIMLIPAL_LAMPS_L2
	applymovement LOCALID_SIMLIPAL_LAMPS_L2, SimlipalLamps_Movement_65
	delay 50
	addobject LOCALID_SIMLIPAL_LAMPS_L3
	applymovement LOCALID_SIMLIPAL_LAMPS_L3, SimlipalLamps_Movement_66
	delay 50
	addobject LOCALID_SIMLIPAL_LAMPS_L4
	applymovement LOCALID_SIMLIPAL_LAMPS_L4, SimlipalLamps_Movement_67
	delay 50
	addobject LOCALID_SIMLIPAL_LAMPS_L5
	applymovement LOCALID_SIMLIPAL_LAMPS_L5, SimlipalLamps_Movement_68
	delay 50
	addobject LOCALID_SIMLIPAL_LAMPS_L6
	applymovement LOCALID_SIMLIPAL_LAMPS_L6, SimlipalLamps_Movement_69
	waitmovement 0
	waitmovement 0
	setspeaker Name_Barun
	msgbox SimlipalLamps_Text_70, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_SIMLIPAL_LAMPS_L1
	removeobject LOCALID_SIMLIPAL_LAMPS_L2
	removeobject LOCALID_SIMLIPAL_LAMPS_L3
	removeobject LOCALID_SIMLIPAL_LAMPS_L4
	removeobject LOCALID_SIMLIPAL_LAMPS_L5
	removeobject LOCALID_SIMLIPAL_LAMPS_L6
	fadeoutbgm 4
	delay 120
	addobject LOCALID_SIMLIPAL_LAMPS_L7
	applymovement LOCALID_SIMLIPAL_LAMPS_L7, SimlipalLamps_Movement_71
	waitmovement 0
	delay 100
	setspeaker NULL
	msgbox SimlipalLamps_Text_72, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Barun
	msgbox SimlipalLamps_Text_73, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalLamps_Text_74, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_LAMPS_POTTER, SimlipalLamps_Movement_75
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_LAMPS_POTTER, SimlipalLamps_Movement_76
	waitmovement 0
	delay 40
	closemessage
	delay 60
	setflag FLAG_CH_MET_LAMPS
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_SIMLIPAL, 47, 32
	waitstate
	releaseall
	end
SimlipalLamps_EventScript_Scene_rope::
	removeobject LOCALID_SIMLIPAL_LAMPS_N0
	removeobject LOCALID_SIMLIPAL_LAMPS_N1
	removeobject LOCALID_SIMLIPAL_LAMPS_N2
	removeobject LOCALID_SIMLIPAL_LAMPS_N3
	removeobject LOCALID_SIMLIPAL_LAMPS_N4
	removeobject LOCALID_SIMLIPAL_LAMPS_N5
	removeobject LOCALID_SIMLIPAL_LAMPS_N6
	removeobject LOCALID_SIMLIPAL_LAMPS_N7
	removeobject LOCALID_SIMLIPAL_LAMPS_N8
	return
SimlipalLamps_EventScript_Scene_lb::
	.string "Mm! …Mm.$"
SimlipalLamps_EventScript_Scene_la::
	.string "HA! He SMILED! Did you see him?$"

SimlipalLamps_EventScript_Alt_p5::
	setmetatile 9, 35, 894, 1
	setmetatile 11, 35, 895, 1
	setmetatile 12, 35, 676, 1
	setmetatile 9, 36, 896, 1
	setmetatile 11, 36, 897, 1
	setmetatile 12, 36, 898, 1
	setmetatile 9, 37, 899, 1
	setmetatile 11, 37, 900, 1
	setmetatile 12, 37, 901, 1
	return

SimlipalLamps_EventScript_Alt_p6::
	setmetatile 17, 55, 902, 1
	setmetatile 19, 55, 903, 1
	setmetatile 20, 55, 904, 1
	setmetatile 17, 56, 905, 1
	setmetatile 19, 56, 906, 1
	setmetatile 20, 56, 907, 1
	setmetatile 17, 57, 723, 1
	setmetatile 19, 57, 908, 1
	setmetatile 20, 57, 909, 1
	return

SimlipalLamps_EventScript_Alt_p7::
	setmetatile 43, 45, 910, 1
	setmetatile 45, 45, 911, 1
	setmetatile 46, 45, 912, 1
	setmetatile 43, 46, 913, 1
	setmetatile 45, 46, 914, 1
	setmetatile 46, 46, 915, 1
	setmetatile 43, 47, 916, 1
	setmetatile 45, 47, 917, 1
	setmetatile 46, 47, 918, 1
	return

SimlipalLamps_EventScript_Alt_p8::
	setmetatile 50, 35, 919, 1
	setmetatile 52, 35, 920, 1
	setmetatile 53, 35, 921, 1
	setmetatile 50, 36, 922, 1
	setmetatile 52, 36, 923, 1
	setmetatile 53, 36, 924, 1
	setmetatile 50, 37, 925, 1
	setmetatile 52, 37, 926, 1
	setmetatile 53, 37, 927, 1
	return

SimlipalLamps_EventScript_Alt_myblue::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 930, 1
	setmetatile 52, 46, 931, 1
	setmetatile 53, 46, 932, 1
	setmetatile 50, 47, 933, 1
	setmetatile 51, 47, 598, 0
	setmetatile 52, 47, 934, 1
	setmetatile 53, 47, 935, 1
	return

SimlipalLamps_EventScript_Alt_mygold::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 936, 1
	setmetatile 52, 46, 937, 1
	setmetatile 53, 46, 938, 1
	setmetatile 50, 47, 939, 1
	setmetatile 51, 47, 598, 0
	setmetatile 52, 47, 940, 1
	setmetatile 53, 47, 941, 1
	return

SimlipalLamps_EventScript_Alt_mywhite::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 942, 1
	setmetatile 52, 46, 943, 1
	setmetatile 53, 46, 944, 1
	setmetatile 50, 47, 945, 1
	setmetatile 51, 47, 598, 0
	setmetatile 53, 47, 946, 1
	return

SimlipalLamps_Movement_1:
	walk_in_place_faster_up
	step_end

SimlipalLamps_Text_2:
	.string "There’s a lamp in every window, and\n"
	.string "nobody’s looking at them. They’re all\l"
	.string "looking up.$"

SimlipalLamps_Text_3:
	.string "There are nine people on the rope.\n"
	.string "You’ve seen their names, in pencil, on\l"
	.string "the post. RAIMAT, 58.$"

SimlipalLamps_Text_4:
	.string "One. …Two. …THREE. Dad?$"

SimlipalLamps_Movement_5:
	emote_exclamation_mark
	step_end

SimlipalLamps_Text_6:
	.string "She isn’t a sack. Slowly. …And DOWN.$"

SimlipalLamps_Movement_7:
	walk_slow_left
	step_end

SimlipalLamps_Movement_8:
	walk_slow_left
	step_end

SimlipalLamps_Movement_9:
	walk_slow_left
	step_end

SimlipalLamps_Movement_10:
	walk_slow_left
	step_end

SimlipalLamps_Movement_11:
	walk_slow_left
	step_end

SimlipalLamps_Movement_12:
	walk_slow_left
	step_end

SimlipalLamps_Movement_13:
	walk_slow_left
	step_end

SimlipalLamps_Movement_14:
	walk_slow_left
	step_end

SimlipalLamps_Movement_15:
	walk_slow_left
	step_end

SimlipalLamps_Text_16:
	.string "He’s got his hands in his lap. They’re\n"
	.string "opening and closing.$"

SimlipalLamps_Movement_17:
	walk_slow_right
	step_end

SimlipalLamps_Movement_18:
	walk_slow_right
	step_end

SimlipalLamps_Movement_19:
	walk_slow_right
	step_end

SimlipalLamps_Movement_20:
	walk_slow_right
	step_end

SimlipalLamps_Movement_21:
	walk_slow_right
	step_end

SimlipalLamps_Movement_22:
	walk_slow_right
	step_end

SimlipalLamps_Movement_23:
	walk_slow_right
	step_end

SimlipalLamps_Movement_24:
	walk_slow_right
	step_end

SimlipalLamps_Movement_25:
	walk_slow_right
	step_end

SimlipalLamps_Text_26:
	.string "It takes eleven minutes. Nobody lets\n"
	.string "go.$"

SimlipalLamps_Text_27:
	.string "Is this it? Is this the GROUND?$"

SimlipalLamps_Text_28:
	.string "That’s it, Nani.$"

SimlipalLamps_Text_29:
	.string "It goes on a long WAY, doesn’t it.$"

SimlipalLamps_Text_30:
	.string "She’s got sandals on. They’ve been in a\n"
	.string "trunk since 1960. She takes them off\l"
	.string "again.$"

SimlipalLamps_Movement_31:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

SimlipalLamps_Movement_32:
	walk_slow_left
	delay_16
	walk_slow_left
	delay_16
	walk_slow_down
	walk_in_place_faster_left
	step_end

SimlipalLamps_Text_33:
	.string "It’s a kusum tree. It’s just by the\n"
	.string "stream. She stands there, and she moves\l"
	.string "her toes.$"

SimlipalLamps_Text_34:
	.string "Don’t get up. It’s only me.$"

SimlipalLamps_Movement_35:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

SimlipalLamps_Movement_36:
	walk_in_place_faster_right
	step_end

SimlipalLamps_Text_37:
	.string "Bapu’s brought his father a cup of tea.\n"
	.string "He holds it out, the way he always does.$"

SimlipalLamps_Text_38:
	.string "Dolu looks at the nine of them. He looks\n"
	.string "at the cup. He picks it up.$"

SimlipalLamps_Text_39:
	.string "Some of it goes on the grass. He drinks\n"
	.string "it.$"

SimlipalLamps_Movement_40:
	walk_in_place_faster_right
	step_end

SimlipalLamps_Text_41:
	.string "You’re forty-seven years late.$"

SimlipalLamps_Text_42:
	.string "I had my SHOES on.$"

SimlipalLamps_Movement_43:
	walk_right
	walk_down
	walk_left
	walk_up
	walk_right
	walk_down
	walk_left
	walk_up
	walk_in_place_faster_down
	step_end

SimlipalLamps_Movement_44:
	walk_up
	walk_right
	walk_down
	walk_left
	walk_up
	walk_right
	walk_down
	walk_left
	walk_in_place_faster_up
	step_end

SimlipalLamps_Text_45:
	.string "I don’t remember how it goes.$"

SimlipalLamps_Text_46:
	.string "You never KNEW how it goes.$"

SimlipalLamps_Movement_47:
	walk_right
	walk_down
	walk_left
	walk_up
	walk_in_place_faster_down
	step_end

SimlipalLamps_Movement_48:
	walk_up
	walk_right
	walk_down
	walk_left
	walk_in_place_faster_up
	step_end

SimlipalLamps_Movement_49:
	walk_in_place_faster_left
	step_end

SimlipalLamps_Movement_50:
	walk_in_place_faster_right
	step_end

SimlipalLamps_Text_51:
	.string "BUDHAN! It’s the LAMPS! Somebody’s got\n"
	.string "to fight somebody! It’s the LAW!$"

SimlipalLamps_Text_52:
	.string "Both.$"

SimlipalLamps_Text_53:
	.string "BOTH of us? On the same SIDE?$"

SimlipalLamps_Text_54:
	.string "Mm.$"

SimlipalLamps_Text_55:
	.string "Fight Budhan and Baha together?$"

SimlipalLamps_Text_56:
	.string "Good.$"

SimlipalLamps_Text_57:
	.string "That’s one of his LONG ones!$"

SimlipalLamps_Text_58:
	.string "You’ve only got ONE that’s awake? Oh,\n"
	.string "let it sleep. Next year!$"

SimlipalLamps_Text_59:
	.string "Next year, then! I’m writing it DOWN!$"

SimlipalLamps_Movement_60:
	walk_in_place_faster_left
	step_end

SimlipalLamps_Text_61:
	.string "I thought I’d count from down here, for\n"
	.string "once. They’re due home.$"

SimlipalLamps_Movement_62:
	walk_in_place_faster_up
	step_end

SimlipalLamps_Movement_63:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SimlipalLamps_Movement_64:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Movement_65:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Movement_66:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Movement_67:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Movement_68:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Movement_69:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	set_invisible
	step_end

SimlipalLamps_Text_70:
	.string "…Five. Six. That’s everybody.$"

SimlipalLamps_Movement_71:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

SimlipalLamps_Text_72:
	.string "There’s another one. It’s lower than the\n"
	.string "others. It’s stopped, just where the\l"
	.string "trees do.$"

SimlipalLamps_Text_73:
	.string "…Seven.$"

SimlipalLamps_Text_74:
	.string "Somebody’s got up from the grass. It’s\n"
	.string "Jhano’s mother. She’s got a plate, with a\l"
	.string "leaf over it.$"

SimlipalLamps_Movement_75:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_in_place_faster_right
	step_end

SimlipalLamps_Movement_76:
	walk_slow_right
	step_end

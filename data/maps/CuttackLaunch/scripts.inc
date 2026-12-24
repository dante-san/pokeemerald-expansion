@ Written by world/build.py. Edit world/, not this file.
CuttackLaunch_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackLaunch_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CuttackLaunch_OnFrame
	.byte 0

CuttackLaunch_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call CuttackLaunch_EventScript_Hour
	end

CuttackLaunch_OnFrame:
	map_script_2 VAR_TEMP_5, 0, CuttackLaunch_EventScript_Scene
	.2byte 0

CuttackLaunch_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 19
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

CuttackLaunch_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	applymovement LOCALID_PLAYER, CuttackLaunch_Movement_1
	waitmovement 0
	delay 50
	setspeaker Name_Nata
	msgbox CuttackLaunch_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Badama
	msgbox CuttackLaunch_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_CUTTACK_LAUNCH_NATA, CuttackLaunch_Movement_4
	waitmovement 0
	applymovement LOCALID_CUTTACK_LAUNCH_SARATHI, CuttackLaunch_Movement_5
	waitmovement 0
	setspeaker NULL
	msgbox CuttackLaunch_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Sarathi
	msgbox CuttackLaunch_Text_7, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_LAUNCH_SARATHI, CuttackLaunch_Movement_8
	waitmovement 0
	applymovement LOCALID_CUTTACK_LAUNCH_NATA, CuttackLaunch_Movement_9
	waitmovement 0
	delay 30
	addobject LOCALID_CUTTACK_LAUNCH_DECK
	removeobject LOCALID_CUTTACK_LAUNCH_BOAT
	playse SE_M_ROCK_THROW
	delay 40
	setspeaker NULL
	msgbox CuttackLaunch_Text_10, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_LAUNCH_SARATHI, CuttackLaunch_Movement_11
	waitmovement 0
	delay 40
	setspeaker Name_Nata
	msgbox CuttackLaunch_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox CuttackLaunch_Text_13, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Nata
	msgbox CuttackLaunch_Text_14, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Badama
	msgbox CuttackLaunch_Text_15, MSGBOX_DEFAULT
	closemessage
	playse SE_M_STRENGTH
	applymovement LOCALID_CUTTACK_LAUNCH_DECK, CuttackLaunch_Movement_16
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN3, CuttackLaunch_Movement_17
	applymovement LOCALID_CUTTACK_LAUNCH_BAPI, CuttackLaunch_Movement_18
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN, CuttackLaunch_Movement_19
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN2, CuttackLaunch_Movement_20
	applymovement LOCALID_PLAYER, CuttackLaunch_Movement_21
	waitmovement 0
	delay 20
	playse SE_M_STRENGTH
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, CuttackLaunch_Movement_22
	applymovement LOCALID_CUTTACK_LAUNCH_DECK, CuttackLaunch_Movement_23
	waitmovement 0
	playse SE_PUDDLE
	delay 20
	applymovement LOCALID_CUTTACK_LAUNCH_MAMUNI, CuttackLaunch_Movement_24
	applymovement LOCALID_CUTTACK_LAUNCH_SALMA, CuttackLaunch_Movement_25
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox CuttackLaunch_Text_26, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_CUTTACK_LAUNCH_NATA
	removeobject LOCALID_CUTTACK_LAUNCH_HADU
	addobject LOCALID_CUTTACK_LAUNCH_KITE
	removeobject LOCALID_CUTTACK_LAUNCH_DECK
	playse SE_APPLAUSE
	delay 40
	applymovement LOCALID_CUTTACK_LAUNCH_KITE, CuttackLaunch_Movement_27
	setspeaker NULL
	msgbox CuttackLaunch_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_CAMERA, CuttackLaunch_Movement_29
	waitmovement 0
	special RemoveCameraObject
	fadeoutbgm 3
	delay 30
	applymovement LOCALID_CUTTACK_LAUNCH_BAPI, CuttackLaunch_Movement_30
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN, CuttackLaunch_Movement_31
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN2, CuttackLaunch_Movement_32
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN3, CuttackLaunch_Movement_33
	applymovement LOCALID_PLAYER, CuttackLaunch_Movement_34
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox CuttackLaunch_Text_35, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_LAUNCH_COUSIN3, CuttackLaunch_Movement_36
	applymovement LOCALID_CUTTACK_LAUNCH_MAMUNI, CuttackLaunch_Movement_37
	applymovement LOCALID_CUTTACK_LAUNCH_BADAMA, CuttackLaunch_Movement_38
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox CuttackLaunch_Text_39, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CUTTACK_LAUNCH_BADAMA, CuttackLaunch_Movement_40
	waitmovement 0
	setspeaker Name_Badama
	msgbox CuttackLaunch_Text_41, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_LAUNCH_SARATHI, CuttackLaunch_Movement_42
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox CuttackLaunch_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Sarathi
	msgbox CuttackLaunch_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Badama
	msgbox CuttackLaunch_Text_45, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_MET_BOAT
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_CUTTACK, 38, 47
	waitstate
	releaseall
	end

CuttackLaunch_Movement_1:
	walk_in_place_faster_up
	step_end

CuttackLaunch_Text_2:
	.string "Is that all of you? I said I wanted a\n"
	.string "FEW.$"

CuttackLaunch_Text_3:
	.string "This is a few. The others are washing up.$"

CuttackLaunch_Movement_4:
	walk_in_place_faster_left
	emote_exclamation_mark
	step_end

CuttackLaunch_Movement_5:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

CuttackLaunch_Text_6:
	.string "There’s a man coming along the bank,\n"
	.string "very slowly, with a front door on his\l"
	.string "back. It’s blue. It says 14.$"

CuttackLaunch_Text_7:
	.string "It’s about so wide. I thought… It’s only\n"
	.string "standing there.$"

CuttackLaunch_Movement_8:
	walk_slow_right
	walk_slow_right
	step_end

CuttackLaunch_Movement_9:
	walk_in_place_faster_right
	step_end

CuttackLaunch_Text_10:
	.string "It goes in as if it’d been cut for her.\n"
	.string "It’s stiff at one end. He puts his\l"
	.string "shoulder to it, in just the right place.$"

CuttackLaunch_Movement_11:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_right
	step_end

CuttackLaunch_Text_12:
	.string "Who’s got the rope?$"

CuttackLaunch_Text_13:
	.string "I’ve got the rope.$"

CuttackLaunch_Text_14:
	.string "…Good.$"

CuttackLaunch_Text_15:
	.string "PUSH!$"

CuttackLaunch_Movement_16:
	walk_slow_up
	step_end

CuttackLaunch_Movement_17:
	walk_slow_up
	step_end

CuttackLaunch_Movement_18:
	walk_slow_up
	step_end

CuttackLaunch_Movement_19:
	walk_slow_up
	step_end

CuttackLaunch_Movement_20:
	walk_slow_up
	step_end

CuttackLaunch_Movement_21:
	walk_slow_up
	step_end

CuttackLaunch_Movement_22:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

CuttackLaunch_Movement_23:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

CuttackLaunch_Movement_24:
	jump_in_place_up
	jump_in_place_up
	step_end

CuttackLaunch_Movement_25:
	jump_in_place_up
	step_end

CuttackLaunch_Text_26:
	.string "Suchitra’s tied her new red kite to the\n"
	.string "mast. It’s bigger. She said it was.$"

CuttackLaunch_Movement_27:
	walk_slow_up
	walk_slow_down
	step_end

CuttackLaunch_Text_28:
	.string "On the bow, in small white letters, it\n"
	.string "says “TIED BY HADU”.$"

CuttackLaunch_Movement_29:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

CuttackLaunch_Movement_30:
	walk_slow_down
	step_end

CuttackLaunch_Movement_31:
	walk_slow_down
	step_end

CuttackLaunch_Movement_32:
	walk_slow_down
	step_end

CuttackLaunch_Movement_33:
	walk_slow_down
	step_end

CuttackLaunch_Movement_34:
	walk_slow_down
	walk_in_place_faster_left
	step_end

CuttackLaunch_Text_35:
	.string "Somebody says it’s lunch. It’s evening.\n"
	.string "It’s still lunch.$"

CuttackLaunch_Movement_36:
	walk_left
	step_end

CuttackLaunch_Movement_37:
	walk_left
	step_end

CuttackLaunch_Movement_38:
	walk_right
	walk_in_place_faster_up
	step_end

CuttackLaunch_Text_39:
	.string "The man who brought the door is looking\n"
	.string "at the river. There’s nothing on his\l"
	.string "back. He doesn’t seem to know how to\l"
	.string "stand.$"

CuttackLaunch_Movement_40:
	walk_left
	step_end

CuttackLaunch_Text_41:
	.string "YOU. You’re late. Wash your hands.$"

CuttackLaunch_Movement_42:
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

CuttackLaunch_Text_43:
	.string "He looks behind him. There isn’t\n"
	.string "anybody.$"

CuttackLaunch_Text_44:
	.string "…I only went out for milk.$"

CuttackLaunch_Text_45:
	.string "Well? Did you GET any?$"

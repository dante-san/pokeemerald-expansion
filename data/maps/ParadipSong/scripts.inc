@ Written by world/build.py. Edit world/, not this file.
ParadipSong_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ParadipSong_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ParadipSong_OnFrame
	.byte 0

ParadipSong_OnTransition:
	setflag FLAG_CH_OFFSTAGE
	call ParadipSong_EventScript_Hour
	end

ParadipSong_OnFrame:
	map_script_2 VAR_TEMP_5, 0, ParadipSong_EventScript_Scene
	.2byte 0

ParadipSong_EventScript_Hour::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 5
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

ParadipSong_EventScript_Scene::
	lockall
	setvar VAR_TEMP_5, 1
	applymovement LOCALID_PLAYER, ParadipSong_Movement_1
	waitmovement 0
	delay 50
	setspeaker NULL
	msgbox ParadipSong_Text_2, MSGBOX_DEFAULT
	closemessage
	delay 30
	playbgm MUS_SLATEPORT, FALSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, ParadipSong_Movement_3
	waitmovement 0
	setspeaker NULL
	msgbox ParadipSong_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SONG_BOAT_B, ParadipSong_Movement_5
	applymovement LOCALID_PARADIP_SONG_BOAT_A, ParadipSong_Movement_6
	waitmovement 0
	delay 30
	applymovement LOCALID_PARADIP_SONG_BOAT_C, ParadipSong_Movement_7
	waitmovement 0
	delay 60
	fadeoutbgm 2
	delay 60
	setspeaker NULL
	msgbox ParadipSong_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 130
	addobject LOCALID_PARADIP_SONG_DARK
	applymovement LOCALID_PARADIP_SONG_DARK, ParadipSong_Movement_9
	waitmovement 0
	delay 100
	setspeaker NULL
	msgbox ParadipSong_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox ParadipSong_Text_11, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_SLATEPORT, FALSE
	applymovement LOCALID_PARADIP_SONG_BOAT_A, ParadipSong_Movement_12
	applymovement LOCALID_PARADIP_SONG_BOAT_B, ParadipSong_Movement_13
	applymovement LOCALID_PARADIP_SONG_BOAT_C, ParadipSong_Movement_14
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox ParadipSong_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CAMERA, ParadipSong_Movement_16
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_PARADIP_SONG_JHUNA, ParadipSong_Movement_17
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox ParadipSong_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_SONG_RUKMINI, ParadipSong_Movement_19
	waitmovement 0
	setspeaker Name_Rukmini
	msgbox ParadipSong_Text_20, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_SONG_BASANTI, ParadipSong_Movement_21
	waitmovement 0
	setspeaker NULL
	msgbox ParadipSong_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Basanti
	msgbox ParadipSong_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_SONG_JHUNA, ParadipSong_Movement_24
	waitmovement 0
	delay 40
	setspeaker Name_Jhuna
	msgbox ParadipSong_Text_25, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_MET_SONG
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8004, 0
	callnative ChakraLife_WaitFor
	playbgm MUS_DUMMY, FALSE
	warp MAP_PARADIP, 35, 33
	waitstate
	releaseall
	end

ParadipSong_Movement_1:
	walk_in_place_faster_down
	step_end

ParadipSong_Text_2:
	.string "It isn’t light yet. Jhuna’s got her old\n"
	.string "shawl on. It isn’t her good sari. She’s\l"
	.string "told everybody that it isn’t.$"

ParadipSong_Movement_3:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

ParadipSong_Text_4:
	.string "Here they come. One boat sings a line,\n"
	.string "and the next one sings it back.$"

ParadipSong_Movement_5:
	walk_slow_up
	walk_slow_up
	step_end

ParadipSong_Movement_6:
	walk_slow_up
	step_end

ParadipSong_Movement_7:
	walk_slow_up
	step_end

ParadipSong_Text_8:
	.string "And then it’s Sagarika’s line. They stop.\n"
	.string "They leave the gap. It’s just as long as\l"
	.string "it always is.$"

ParadipSong_Movement_9:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSong_Text_10:
	.string "There’s a ship behind them, with no\n"
	.string "lamps on. There’s one window lit.$"

ParadipSong_Text_11:
	.string "Somebody on it sings the line.$"

ParadipSong_Movement_12:
	emote_exclamation_mark
	step_end

ParadipSong_Movement_13:
	emote_exclamation_mark
	step_end

ParadipSong_Movement_14:
	emote_exclamation_mark
	step_end

ParadipSong_Text_15:
	.string "He’s come in late, and he’s got the tune\n"
	.string "wrong.$"

ParadipSong_Movement_16:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSong_Movement_17:
	walk_slow_down
	step_end

ParadipSong_Text_18:
	.string "Jhuna sings it back to him. She’s got a\n"
	.string "voice like a door.$"

ParadipSong_Movement_19:
	emote_exclamation_mark
	step_end

ParadipSong_Text_20:
	.string "That’s sixteen. She’s answering on\n"
	.string "sixteen. …Somebody’s LAUGHING.$"

ParadipSong_Movement_21:
	walk_in_place_faster_right
	step_end

ParadipSong_Text_22:
	.string "Basanti’s put down three baskets. She\n"
	.string "looks at the sea for a bit, and she puts\l"
	.string "down another one.$"

ParadipSong_Text_23:
	.string "First share’s for a house that’s got no\n"
	.string "boat in. Well. That’s a house.$"

ParadipSong_Movement_24:
	walk_in_place_faster_left
	step_end

ParadipSong_Text_25:
	.string "He sounds well.$"

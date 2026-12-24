@ Written by world/build.py. Edit world/, not this file.
BalugaonGrown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonGrown_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonGrown_OnFrame
	.byte 0

BalugaonGrown_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_VISITED, BalugaonGrown_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_CALLED, BalugaonGrown_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_VISITED, BalugaonGrown_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call BalugaonGrown_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call BalugaonGrown_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_eq VAR_0x8000, TIME_MORNING, BalugaonGrown_EventScript_Show_TEMP_17
	call_if_eq VAR_0x8000, TIME_DAY, BalugaonGrown_EventScript_Show_TEMP_17
	call_if_eq VAR_0x8000, TIME_NIGHT, BalugaonGrown_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_GUEST, BalugaonGrown_EventScript_Show_TEMP_18
	end

BalugaonGrown_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_CALLED, BalugaonGrown_EventScript_Gather
	map_script_2 VAR_0x8009, 78, BalugaonGrown_EventScript_Beam
	.2byte 0

BalugaonGrown_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BalugaonGrown_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_VISITED, BalugaonGrown_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

BalugaonGrown_EventScript_Show_TEMP_13No::
	return

BalugaonGrown_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI4, BalugaonGrown_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
	return

BalugaonGrown_EventScript_Show_TEMP_14No::
	return

BalugaonGrown_EventScript_Show_TEMP_15::
	goto_if_lt VAR_ACT1_STATE, ACT1_VISITED, BalugaonGrown_EventScript_Show_TEMP_15No
	goto_if_eq VAR_0x8000, TIME_DAY, BalugaonGrown_EventScript_Show_TEMP_151
	goto_if_eq VAR_0x8000, TIME_EVENING, BalugaonGrown_EventScript_Show_TEMP_151
	goto_if_eq VAR_0x8000, TIME_NIGHT, BalugaonGrown_EventScript_Show_TEMP_151
	goto BalugaonGrown_EventScript_Show_TEMP_15No
BalugaonGrown_EventScript_Show_TEMP_151:
	clearflag FLAG_TEMP_15
BalugaonGrown_EventScript_Show_TEMP_15No:
	return

BalugaonGrown_EventScript_Show_TEMP_16::
	goto_if_lt VAR_ACT1_STATE, ACT1_VISITED, BalugaonGrown_EventScript_Show_TEMP_16No
	goto_if_eq VAR_0x8000, TIME_MORNING, BalugaonGrown_EventScript_Show_TEMP_161
	goto BalugaonGrown_EventScript_Show_TEMP_16No
BalugaonGrown_EventScript_Show_TEMP_161:
	clearflag FLAG_TEMP_16
BalugaonGrown_EventScript_Show_TEMP_16No:
	return

BalugaonGrown_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

BalugaonGrown_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

BalugaonGrown_EventScript_Gather::
	lockall
	goto_if_eq VAR_0x8009, 78, BalugaonGrown_EventScript_Beam
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8009, 78
	warp MAP_BALUGAON_GROWN, 31, 26
	waitstate
	releaseall
	end

BalugaonGrown_EventScript_Timburr1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TIMBURR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Beam::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonGrown_Movement_2
	waitmovement 0
	delay 30
	applymovement LOCALID_BALUGAON_GROWN_AJA1, BalugaonGrown_Movement_3
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonGrown_Text_4, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_GROWN_MA1, BalugaonGrown_Movement_5
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonGrown_Movement_6
	waitmovement 0
	setspeaker Name_Ma
	msgbox BalugaonGrown_Text_7, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, BalugaonGrown_Movement_8
	waitmovement 0
	setspeaker Name_Tukuna
	msgbox BalugaonGrown_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Driver
	msgbox BalugaonGrown_Text_10, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_GROWN_BAPA1, BalugaonGrown_Movement_11
	waitmovement 0
	setspeaker Name_Bapa
	msgbox BalugaonGrown_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_13, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, BalugaonGrown_EventScript_Beam_lift
	setspeaker NULL
	msgbox BalugaonGrown_Text_14, MSGBOX_DEFAULT
BalugaonGrown_EventScript_Beam_lift::
	setspeaker NULL
	msgbox BalugaonGrown_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Bapa
	msgbox BalugaonGrown_Text_16, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_GROWN_TUKUNA1, BalugaonGrown_Movement_17
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox BalugaonGrown_Text_18, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BalugaonGrown_Movement_19
	waitmovement 0
	applymovement LOCALID_BALUGAON_GROWN_FARMER1, BalugaonGrown_Movement_20
	waitmovement 0
	applymovement LOCALID_BALUGAON_GROWN_FISHER1, BalugaonGrown_Movement_21
	waitmovement 0
	applymovement LOCALID_BALUGAON_GROWN_TIMBURR1, BalugaonGrown_Movement_22
	waitmovement 0
	playse SE_M_ROCK_THROW
	delay 60
	setspeaker NULL
	msgbox BalugaonGrown_Text_23, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_LEVEL_UP
	waitfanfare
	applymovement LOCALID_BALUGAON_GROWN_MA1, BalugaonGrown_Movement_24
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonGrown_Movement_25
	waitmovement 0
	setspeaker Name_Ma
	msgbox BalugaonGrown_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_GROWN_AJA1, BalugaonGrown_Movement_28
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonGrown_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Ma
	msgbox BalugaonGrown_Text_30, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_GROWN_BAPA1, BalugaonGrown_Movement_31
	waitmovement 0
	setspeaker Name_Bapa
	msgbox BalugaonGrown_Text_32, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	delay 60
	setspeaker NULL
	msgbox BalugaonGrown_Text_33, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_VISITED
	clearflag FLAG_CH_MA_OUT
	warp MAP_BALUGAON_GROWN, 31, 26
	waitstate
	releaseall
	end

BalugaonGrown_EventScript_Mini::
	lockall
	applymovement LOCALID_BALUGAON_GROWN_MINI, BalugaonGrown_Movement_34
	waitmovement 0
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_38, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_GROWN_MINI
	trainerbattle_no_intro TRAINER_CH_MINI4, BalugaonGrown_Text_39
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox BalugaonGrown_Text_42, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_MINI4
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BALUGAON_GROWN_MINI
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

BalugaonGrown_EventScript_Aja::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI4, BalugaonGrown_EventScript_Aja_c0
	setspeaker Name_Aja
	msgbox BalugaonGrown_Text_43, MSGBOX_DEFAULT
	release
	end
BalugaonGrown_EventScript_Aja_c0::
	setspeaker Name_Aja
	msgbox BalugaonGrown_Text_44, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Bapa::
	lock
	faceplayer
	setspeaker Name_Bapa
	msgbox BalugaonGrown_Text_45, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Tukuna2::
	lock
	faceplayer
	setspeaker Name_Tukuna
	msgbox BalugaonGrown_Text_46, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Timburr2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TIMBURR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_47, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Mausi::
	lock
	faceplayer
	setspeaker Name_Mausi
	msgbox BalugaonGrown_Text_48, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Weaver::
	lock
	faceplayer
	setspeaker Name_Weaver
	msgbox BalugaonGrown_Text_49, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Natha::
	lock
	faceplayer
	setspeaker Name_Natha
	msgbox BalugaonGrown_Text_50, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Kuntibai::
	lock
	faceplayer
	setspeaker Name_Kuntibai
	msgbox BalugaonGrown_Text_51, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Farmer::
	lock
	faceplayer
	setspeaker Name_Farmer
	msgbox BalugaonGrown_Text_52, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Fisher::
	lock
	faceplayer
	setspeaker Name_Fisher
	msgbox BalugaonGrown_Text_53, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Crab::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_54, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Bride::
	lock
	faceplayer
	setspeaker Name_Bride
	msgbox BalugaonGrown_Text_55, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Boatman::
	lock
	faceplayer
	setspeaker Name_Boatman
	msgbox BalugaonGrown_Text_56, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Runu::
	lock
	faceplayer
	setspeaker Name_Runu
	msgbox BalugaonGrown_Text_57, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Wooper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_58, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Kuku::
	lock
	faceplayer
	setspeaker Name_Kuku
	msgbox BalugaonGrown_Text_59, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Phanpy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_60, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_61, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonGrown_Text_62, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonGrown_EventScript_Sahoo::
	lock
	faceplayer
	setspeaker Name_Sahoo
	msgbox BalugaonGrown_Text_63, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Sign1::
	msgbox BalugaonGrown_Text_64, MSGBOX_SIGN
	end

BalugaonGrown_EventScript_Sign2::
	msgbox BalugaonGrown_Text_65, MSGBOX_SIGN
	end

BalugaonGrown_EventScript_Sign3::
	msgbox BalugaonGrown_Text_66, MSGBOX_SIGN
	end

BalugaonGrown_EventScript_Sign9::
	msgbox BalugaonGrown_Text_67, MSGBOX_SIGN
	end

BalugaonGrown_EventScript_Rower::
	lock
	faceplayer
	goto_if_set FLAG_CH_ISLE, BalugaonGrown_EventScript_Rower_again
	setspeaker Name_Rower
	msgbox BalugaonGrown_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Rower
	msgbox BalugaonGrown_Text_69, MSGBOX_DEFAULT
	goto BalugaonGrown_EventScript_Rower_ask
BalugaonGrown_EventScript_Rower_again::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, BalugaonGrown_EventScript_Rower_gone
	setspeaker Name_Rower
	msgbox BalugaonGrown_Text_70, MSGBOX_DEFAULT
	goto BalugaonGrown_EventScript_Rower_ask
BalugaonGrown_EventScript_Rower_gone::
	setspeaker Name_Rower
	msgbox BalugaonGrown_Text_71, MSGBOX_DEFAULT
BalugaonGrown_EventScript_Rower_ask::
	setspeaker NULL
	msgbox BalugaonGrown_Text_72, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonGrown_EventScript_Rower_no
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_ISLE
	setvar VAR_0x8004, FILM_DAWN
	callnative ChakraPicture_Show
	waitstate
	warp MAP_BIRD_ISLE, 24, 31
	waitstate
	release
	end
BalugaonGrown_EventScript_Rower_no::
	setspeaker Name_Rower
	msgbox BalugaonGrown_Text_73, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Flower::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, BalugaonGrown_EventScript_Flower_night
	setspeaker NULL
	msgbox BalugaonGrown_Text_74, MSGBOX_DEFAULT
	goto BalugaonGrown_EventScript_Flower_ask
BalugaonGrown_EventScript_Flower_night::
	setspeaker NULL
	msgbox BalugaonGrown_Text_75, MSGBOX_DEFAULT
BalugaonGrown_EventScript_Flower_ask::
	setspeaker NULL
	msgbox BalugaonGrown_Text_76, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonGrown_EventScript_Flower_no
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox BalugaonGrown_Text_77, MSGBOX_DEFAULT
BalugaonGrown_EventScript_Flower_no::
	releaseall
	end

BalugaonGrown_EventScript_Sailmaker::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, BalugaonGrown_EventScript_Sailmaker_c0
	setspeaker Name_Sailmaker
	msgbox BalugaonGrown_Text_78, MSGBOX_DEFAULT
	release
	end
BalugaonGrown_EventScript_Sailmaker_c0::
	setspeaker Name_Sailmaker
	msgbox BalugaonGrown_Text_79, MSGBOX_DEFAULT
	release
	end

BalugaonGrown_EventScript_Whale::
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, BalugaonGrown_EventScript_Whale_day
	closemessage
	delay 60
	waitse
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	playse SE_M_WHIRLPOOL
	setvar VAR_0x8004, SPECIES_WAILORD
	setvar VAR_0x8005, 182
	setvar VAR_0x8006, 66
	callnative ChakraGreat_Rise
	waitstate
	delay 40
	goto_if_set FLAG_CH_WHALE, BalugaonGrown_EventScript_Whale_more
	setflag FLAG_CH_WHALE
	setspeaker NULL
	msgbox BalugaonGrown_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_81, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_82, MSGBOX_DEFAULT
	goto BalugaonGrown_EventScript_Whale_down
BalugaonGrown_EventScript_Whale_more::
	goto_if_unset FLAG_CH_SONG_KHORDHA, BalugaonGrown_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_BBSR, BalugaonGrown_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_CUTTACK, BalugaonGrown_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_PARADIP, BalugaonGrown_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_SIMLIPAL, BalugaonGrown_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_ROURKELA, BalugaonGrown_EventScript_Whale_few
	goto_if_set FLAG_CH_SONG_SIX, BalugaonGrown_EventScript_Whale_few
	setflag FLAG_CH_SONG_SIX
	setspeaker NULL
	msgbox BalugaonGrown_Text_83, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_84, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox BalugaonGrown_Text_85, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonGrown_Text_86, MSGBOX_DEFAULT
	goto BalugaonGrown_EventScript_Whale_down
BalugaonGrown_EventScript_Whale_few::
	setspeaker NULL
	msgbox BalugaonGrown_Text_87, MSGBOX_DEFAULT
BalugaonGrown_EventScript_Whale_down::
	closemessage
	delay 40
	playse SE_M_SURF
	callnative ChakraGreat_Sink
	waitstate
	return
BalugaonGrown_EventScript_Whale_day::
	setspeaker NULL
	msgbox BalugaonGrown_Text_88, MSGBOX_DEFAULT
	return

BalugaonGrown_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, BalugaonGrown_Movement_89
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox BalugaonGrown_Text_90, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, BalugaonGrown_EventScript_Sit_alone
	addobject LOCALID_BALUGAON_GROWN_GUEST
	applymovement LOCALID_BALUGAON_GROWN_GUEST, BalugaonGrown_Movement_91
	waitmovement 0
	waitse
	playmoncry SPECIES_MANTYKE, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox BalugaonGrown_Text_92, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonGrown_EventScript_Sit_still
	closemessage
	removeobject LOCALID_BALUGAON_GROWN_GUEST
	applymovement LOCALID_CAMERA, BalugaonGrown_Movement_93
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_MANTYKE, 24
	dowildbattle
	releaseall
	end
BalugaonGrown_EventScript_Sit_still::
	setspeaker NULL
	msgbox BalugaonGrown_Text_94, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_BALUGAON_GROWN_GUEST
BalugaonGrown_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, BalugaonGrown_Movement_95
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

BalugaonGrown_EventScript_Alt_whole::
	setmetatile 36, 10, 717, 1
	setmetatile 30, 11, 718, 1
	setmetatile 31, 11, 719, 1
	setmetatile 32, 11, 720, 1
	setmetatile 36, 11, 721, 1
	setmetatile 30, 12, 722, 1
	setmetatile 31, 12, 723, 0
	setmetatile 32, 12, 724, 1
	setmetatile 36, 12, 725, 1
	setmetatile 36, 13, 726, 1
	setmetatile 7, 15, 727, 1
	setmetatile 7, 16, 728, 0
	setmetatile 7, 17, 729, 0
	setmetatile 35, 17, 730, 0
	setmetatile 21, 18, 731, 0
	setmetatile 29, 18, 137, 0
	setmetatile 30, 18, 116, 0
	setmetatile 31, 18, 137, 0
	setmetatile 32, 18, 732, 0
	setmetatile 33, 18, 137, 0
	setmetatile 34, 18, 116, 0
	setmetatile 35, 18, 304, 1
	setmetatile 36, 18, 733, 0
	setmetatile 21, 19, 734, 1
	setmetatile 22, 19, 377, 0
	setmetatile 29, 19, 733, 0
	setmetatile 30, 19, 735, 0
	setmetatile 31, 19, 736, 0
	setmetatile 32, 19, 737, 0
	setmetatile 33, 19, 738, 0
	setmetatile 34, 19, 739, 0
	setmetatile 29, 20, 740, 0
	setmetatile 30, 20, 741, 0
	setmetatile 31, 20, 742, 0
	setmetatile 32, 20, 743, 0
	setmetatile 33, 20, 744, 0
	setmetatile 34, 20, 745, 0
	setmetatile 29, 21, 746, 1
	setmetatile 30, 21, 747, 1
	setmetatile 31, 21, 748, 1
	setmetatile 32, 21, 749, 1
	setmetatile 33, 21, 750, 1
	setmetatile 34, 21, 751, 1
	setmetatile 29, 22, 752, 1
	setmetatile 30, 22, 753, 1
	setmetatile 31, 22, 754, 1
	setmetatile 32, 22, 755, 1
	setmetatile 33, 22, 756, 1
	setmetatile 34, 22, 757, 1
	setmetatile 27, 23, 93, 0
	setmetatile 28, 23, 186, 0
	setmetatile 29, 23, 758, 1
	setmetatile 30, 23, 759, 1
	setmetatile 31, 23, 760, 1
	setmetatile 32, 23, 761, 1
	setmetatile 33, 23, 762, 1
	setmetatile 34, 23, 225, 1
	setmetatile 27, 24, 186, 0
	setmetatile 28, 24, 186, 0
	return

BalugaonGrown_EventScript_Alt_dry::
	setmetatile 36, 10, 717, 1
	setmetatile 30, 11, 718, 1
	setmetatile 31, 11, 719, 1
	setmetatile 32, 11, 720, 1
	setmetatile 36, 11, 721, 1
	setmetatile 30, 12, 722, 1
	setmetatile 31, 12, 723, 0
	setmetatile 32, 12, 724, 1
	setmetatile 36, 12, 725, 1
	setmetatile 36, 13, 726, 1
	setmetatile 7, 15, 727, 1
	setmetatile 7, 16, 728, 0
	setmetatile 7, 17, 729, 0
	setmetatile 35, 17, 730, 0
	setmetatile 21, 18, 731, 0
	setmetatile 29, 18, 137, 0
	setmetatile 30, 18, 116, 0
	setmetatile 31, 18, 137, 0
	setmetatile 32, 18, 732, 0
	setmetatile 33, 18, 137, 0
	setmetatile 34, 18, 116, 0
	setmetatile 35, 18, 304, 1
	setmetatile 36, 18, 733, 0
	setmetatile 21, 19, 734, 1
	setmetatile 22, 19, 377, 0
	setmetatile 29, 19, 733, 0
	setmetatile 30, 19, 735, 0
	setmetatile 31, 19, 736, 0
	setmetatile 32, 19, 737, 0
	setmetatile 33, 19, 738, 0
	setmetatile 34, 19, 739, 0
	setmetatile 29, 20, 740, 0
	setmetatile 30, 20, 741, 0
	setmetatile 31, 20, 742, 0
	setmetatile 32, 20, 743, 0
	setmetatile 33, 20, 744, 0
	setmetatile 34, 20, 745, 0
	setmetatile 1, 21, 588, 1
	setmetatile 2, 21, 763, 1
	setmetatile 3, 21, 764, 1
	setmetatile 4, 21, 765, 1
	setmetatile 5, 21, 765, 1
	setmetatile 6, 21, 766, 1
	setmetatile 7, 21, 767, 1
	setmetatile 9, 21, 93, 0
	setmetatile 29, 21, 746, 1
	setmetatile 30, 21, 747, 1
	setmetatile 31, 21, 748, 1
	setmetatile 32, 21, 749, 1
	setmetatile 33, 21, 750, 1
	setmetatile 34, 21, 751, 1
	setmetatile 1, 22, 404, 1
	setmetatile 2, 22, 404, 1
	setmetatile 3, 22, 768, 1
	setmetatile 4, 22, 769, 1
	setmetatile 5, 22, 663, 1
	setmetatile 6, 22, 664, 1
	setmetatile 7, 22, 770, 1
	setmetatile 8, 22, 186, 0
	setmetatile 29, 22, 752, 1
	setmetatile 30, 22, 753, 1
	setmetatile 31, 22, 754, 1
	setmetatile 32, 22, 755, 1
	setmetatile 33, 22, 756, 1
	setmetatile 34, 22, 757, 1
	setmetatile 1, 23, 404, 1
	setmetatile 2, 23, 404, 1
	setmetatile 3, 23, 771, 1
	setmetatile 4, 23, 772, 1
	setmetatile 5, 23, 773, 1
	setmetatile 6, 23, 774, 1
	setmetatile 7, 23, 775, 1
	setmetatile 8, 23, 186, 0
	setmetatile 27, 23, 93, 0
	setmetatile 28, 23, 186, 0
	setmetatile 29, 23, 758, 1
	setmetatile 30, 23, 759, 1
	setmetatile 31, 23, 760, 1
	setmetatile 32, 23, 761, 1
	setmetatile 33, 23, 762, 1
	setmetatile 34, 23, 225, 1
	setmetatile 1, 24, 404, 1
	setmetatile 2, 24, 404, 1
	setmetatile 3, 24, 776, 1
	setmetatile 4, 24, 777, 1
	setmetatile 5, 24, 777, 1
	setmetatile 6, 24, 777, 1
	setmetatile 7, 24, 778, 1
	setmetatile 8, 24, 186, 0
	setmetatile 27, 24, 186, 0
	setmetatile 28, 24, 186, 0
	setmetatile 2, 25, 404, 1
	setmetatile 3, 25, 404, 1
	setmetatile 4, 25, 404, 1
	setmetatile 5, 25, 615, 1
	setmetatile 6, 25, 587, 1
	setmetatile 7, 25, 485, 1
	setmetatile 0, 29, 404, 1
	setmetatile 1, 29, 482, 1
	setmetatile 2, 29, 483, 1
	setmetatile 3, 29, 779, 1
	setmetatile 4, 29, 557, 1
	setmetatile 5, 29, 615, 1
	setmetatile 6, 29, 587, 1
	setmetatile 7, 29, 638, 1
	setmetatile 18, 29, 624, 0
	setmetatile 19, 29, 624, 0
	setmetatile 20, 29, 624, 0
	setmetatile 21, 29, 624, 0
	setmetatile 22, 29, 624, 0
	setmetatile 41, 29, 652, 1
	setmetatile 42, 29, 404, 1
	setmetatile 43, 29, 404, 1
	setmetatile 44, 29, 598, 1
	setmetatile 45, 29, 599, 1
	setmetatile 46, 29, 404, 1
	setmetatile 47, 29, 404, 1
	setmetatile 0, 30, 404, 1
	setmetatile 1, 30, 518, 1
	setmetatile 2, 30, 519, 1
	setmetatile 3, 30, 520, 1
	setmetatile 4, 30, 404, 1
	setmetatile 5, 30, 598, 1
	setmetatile 6, 30, 599, 1
	setmetatile 7, 30, 780, 1
	setmetatile 16, 30, 624, 0
	setmetatile 17, 30, 624, 0
	setmetatile 18, 30, 624, 0
	setmetatile 19, 30, 624, 0
	setmetatile 20, 30, 624, 0
	setmetatile 21, 30, 624, 0
	setmetatile 22, 30, 624, 0
	setmetatile 23, 30, 781, 0
	setmetatile 24, 30, 782, 0
	setmetatile 25, 30, 624, 0
	setmetatile 26, 30, 624, 0
	setmetatile 41, 30, 652, 1
	setmetatile 42, 30, 404, 1
	setmetatile 43, 30, 404, 1
	setmetatile 44, 30, 404, 1
	setmetatile 45, 30, 404, 1
	setmetatile 46, 30, 404, 1
	setmetatile 47, 30, 404, 1
	setmetatile 0, 31, 404, 1
	setmetatile 1, 31, 556, 1
	setmetatile 2, 31, 557, 1
	setmetatile 3, 31, 404, 1
	setmetatile 4, 31, 404, 1
	setmetatile 5, 31, 404, 1
	setmetatile 6, 31, 404, 1
	setmetatile 7, 31, 638, 1
	setmetatile 8, 31, 624, 0
	setmetatile 9, 31, 624, 0
	setmetatile 10, 31, 624, 0
	setmetatile 11, 31, 624, 0
	setmetatile 12, 31, 624, 0
	setmetatile 13, 31, 624, 0
	setmetatile 14, 31, 624, 0
	setmetatile 15, 31, 624, 0
	setmetatile 16, 31, 624, 0
	setmetatile 17, 31, 624, 0
	setmetatile 18, 31, 624, 0
	setmetatile 19, 31, 624, 0
	setmetatile 20, 31, 624, 0
	setmetatile 21, 31, 624, 0
	setmetatile 22, 31, 624, 0
	setmetatile 23, 31, 783, 0
	setmetatile 24, 31, 784, 0
	setmetatile 25, 31, 624, 0
	setmetatile 26, 31, 624, 0
	setmetatile 27, 31, 624, 0
	setmetatile 28, 31, 624, 0
	setmetatile 29, 31, 624, 0
	setmetatile 30, 31, 624, 0
	setmetatile 31, 31, 624, 0
	setmetatile 32, 31, 624, 0
	setmetatile 33, 31, 624, 0
	setmetatile 34, 31, 624, 0
	setmetatile 35, 31, 624, 0
	setmetatile 36, 31, 624, 0
	setmetatile 37, 31, 624, 0
	setmetatile 38, 31, 624, 0
	setmetatile 39, 31, 624, 0
	setmetatile 40, 31, 624, 0
	setmetatile 41, 31, 652, 1
	setmetatile 42, 31, 404, 1
	setmetatile 43, 31, 404, 1
	setmetatile 44, 31, 404, 1
	setmetatile 45, 31, 404, 1
	setmetatile 46, 31, 404, 1
	setmetatile 47, 31, 404, 1
	setmetatile 0, 32, 654, 1
	setmetatile 1, 32, 785, 1
	setmetatile 2, 32, 786, 1
	setmetatile 3, 32, 654, 1
	setmetatile 4, 32, 654, 1
	setmetatile 5, 32, 654, 1
	setmetatile 6, 32, 654, 1
	setmetatile 7, 32, 661, 1
	setmetatile 8, 32, 624, 0
	setmetatile 9, 32, 624, 0
	setmetatile 10, 32, 624, 0
	setmetatile 11, 32, 624, 0
	setmetatile 12, 32, 624, 0
	setmetatile 13, 32, 624, 0
	setmetatile 14, 32, 624, 0
	setmetatile 15, 32, 787, 1
	setmetatile 16, 32, 621, 1
	setmetatile 17, 32, 622, 1
	setmetatile 18, 32, 788, 1
	setmetatile 19, 32, 663, 1
	setmetatile 20, 32, 663, 1
	setmetatile 21, 32, 663, 1
	setmetatile 22, 32, 664, 1
	setmetatile 23, 32, 789, 0
	setmetatile 24, 32, 790, 0
	setmetatile 25, 32, 624, 0
	setmetatile 26, 32, 624, 0
	setmetatile 27, 32, 624, 0
	setmetatile 28, 32, 624, 0
	setmetatile 29, 32, 624, 0
	setmetatile 30, 32, 624, 0
	setmetatile 31, 32, 624, 0
	setmetatile 32, 32, 624, 0
	setmetatile 33, 32, 624, 0
	setmetatile 34, 32, 624, 0
	setmetatile 35, 32, 624, 0
	setmetatile 36, 32, 624, 0
	setmetatile 37, 32, 624, 0
	setmetatile 38, 32, 624, 0
	setmetatile 39, 32, 624, 0
	setmetatile 40, 32, 624, 0
	setmetatile 41, 32, 667, 1
	setmetatile 42, 32, 654, 1
	setmetatile 43, 32, 654, 1
	setmetatile 44, 32, 654, 1
	setmetatile 45, 32, 654, 1
	setmetatile 46, 32, 654, 1
	setmetatile 47, 32, 654, 1
	setmetatile 0, 33, 663, 1
	setmetatile 1, 33, 663, 1
	setmetatile 2, 33, 663, 1
	setmetatile 3, 33, 663, 1
	setmetatile 4, 33, 663, 1
	setmetatile 5, 33, 663, 1
	setmetatile 6, 33, 663, 1
	setmetatile 7, 33, 664, 1
	setmetatile 8, 33, 624, 0
	setmetatile 9, 33, 624, 0
	setmetatile 10, 33, 624, 0
	setmetatile 11, 33, 624, 0
	setmetatile 12, 33, 624, 0
	setmetatile 13, 33, 624, 0
	setmetatile 14, 33, 624, 0
	setmetatile 15, 33, 639, 1
	setmetatile 16, 33, 791, 1
	setmetatile 17, 33, 792, 1
	setmetatile 18, 33, 793, 1
	setmetatile 22, 33, 681, 1
	setmetatile 23, 33, 794, 0
	setmetatile 24, 33, 795, 0
	setmetatile 25, 33, 663, 1
	setmetatile 26, 33, 664, 1
	setmetatile 27, 33, 624, 0
	setmetatile 28, 33, 624, 0
	setmetatile 29, 33, 624, 0
	setmetatile 30, 33, 796, 1
	setmetatile 31, 33, 797, 1
	setmetatile 32, 33, 798, 1
	setmetatile 33, 33, 799, 1
	setmetatile 34, 33, 624, 0
	setmetatile 35, 33, 624, 0
	setmetatile 36, 33, 624, 0
	setmetatile 37, 33, 624, 0
	setmetatile 38, 33, 624, 0
	setmetatile 39, 33, 624, 0
	setmetatile 40, 33, 624, 0
	setmetatile 41, 33, 662, 1
	setmetatile 42, 33, 663, 1
	setmetatile 43, 33, 663, 1
	setmetatile 44, 33, 663, 1
	setmetatile 45, 33, 663, 1
	setmetatile 46, 33, 663, 1
	setmetatile 47, 33, 663, 1
	setmetatile 7, 34, 800, 1
	setmetatile 8, 34, 801, 1
	setmetatile 9, 34, 802, 1
	setmetatile 10, 34, 803, 1
	setmetatile 11, 34, 804, 1
	setmetatile 12, 34, 801, 1
	setmetatile 13, 34, 802, 1
	setmetatile 14, 34, 803, 1
	setmetatile 15, 34, 804, 1
	setmetatile 16, 34, 805, 1
	setmetatile 26, 34, 806, 1
	setmetatile 27, 34, 804, 1
	setmetatile 28, 34, 801, 1
	setmetatile 29, 34, 802, 1
	setmetatile 30, 34, 807, 1
	setmetatile 31, 34, 808, 1
	setmetatile 32, 34, 809, 1
	setmetatile 33, 34, 810, 1
	setmetatile 34, 34, 803, 1
	setmetatile 35, 34, 804, 1
	setmetatile 36, 34, 801, 1
	setmetatile 37, 34, 802, 1
	setmetatile 38, 34, 803, 1
	setmetatile 39, 34, 804, 1
	setmetatile 40, 34, 801, 1
	setmetatile 41, 34, 811, 1
	return

BalugaonGrown_Text_1:
	.string "Timburr has been ready since yesterday.$"

BalugaonGrown_Movement_2:
	walk_in_place_faster_up
	step_end

BalugaonGrown_Movement_3:
	walk_in_place_faster_right
	step_end

BalugaonGrown_Text_4:
	.string "There. That’s everybody. Now it’ll go up.$"

BalugaonGrown_Movement_5:
	walk_in_place_faster_right
	step_end

BalugaonGrown_Movement_6:
	walk_in_place_faster_left
	step_end

BalugaonGrown_Text_7:
	.string "You’re thin. …We’ll do that after. Get\n"
	.string "hold of this end.$"

BalugaonGrown_Movement_8:
	walk_in_place_faster_up
	step_end

BalugaonGrown_Text_9:
	.string "Right! There’s no ladder. We all know WHY\n"
	.string "there’s no ladder. So it’s shoulders.\l"
	.string "Twelve pairs of shoulders, and a\l"
	.string "Timburr.$"

BalugaonGrown_Text_10:
	.string "They stood on my BUS this morning.\n"
	.string "There’s a footprint on the roof. It’s a\l"
	.string "small one. I’m keeping it.$"

BalugaonGrown_Movement_11:
	emote_exclamation_mark
	step_end

BalugaonGrown_Text_12:
	.string "On three. Not on two, Tukuna. THREE.$"

BalugaonGrown_Text_13:
	.string "Take the end of the beam?$"

BalugaonGrown_Text_14:
	.string "Ma looks at you. You take the end of the\n"
	.string "beam.$"

BalugaonGrown_Text_15:
	.string "It’s sal wood. It came down across the\n"
	.string "Khordha road that night, and Bapa went\l"
	.string "back for it with a saw. It’s heavier than\l"
	.string "it looks, and it looks heavy.$"

BalugaonGrown_Text_16:
	.string "One. Two…$"

BalugaonGrown_Movement_17:
	jump_in_place_up
	step_end

BalugaonGrown_Text_18:
	.string "Tukuna goes on two.$"

BalugaonGrown_Movement_19:
	jump_in_place_up
	step_end

BalugaonGrown_Movement_20:
	jump_in_place_up
	step_end

BalugaonGrown_Movement_21:
	jump_in_place_up
	step_end

BalugaonGrown_Movement_22:
	jump_in_place_up
	step_end

BalugaonGrown_Text_23:
	.string "The beam drops into the walls with a\n"
	.string "sound like a book being shut. Nobody\l"
	.string "says a word. Then everybody does.$"

BalugaonGrown_Movement_24:
	walk_in_place_faster_right
	step_end

BalugaonGrown_Movement_25:
	walk_in_place_faster_left
	step_end

BalugaonGrown_Text_26:
	.string "He doesn’t know, does he?$"

BalugaonGrown_Text_27:
	.string "You tell them. The beach, and the bus\n"
	.string "horn, and “my house?”, and “some day”.\l"
	.string "And that the left side of that wall was\l"
	.string "always low.$"

BalugaonGrown_Movement_28:
	walk_in_place_faster_up
	step_end

BalugaonGrown_Text_29:
	.string "Hm. …He’s right. It WAS always low. We’d\n"
	.string "better do the left side again.$"

BalugaonGrown_Text_30:
	.string "It isn’t so he’ll come and live in it. I\n"
	.string "know that. It’s so there’s a door. If\l"
	.string "you’re not ready to go in, you’ve got to\l"
	.string "have a door to not be ready at.$"

BalugaonGrown_Movement_31:
	walk_in_place_faster_down
	step_end

BalugaonGrown_Text_32:
	.string "Under a new beam, you eat. I don’t know\n"
	.string "whose rule that is. Mine, now.$"

BalugaonGrown_Text_33:
	.string "You eat on the floor he swept.\n"
	.string "Somebody’s put out four plates too\l"
	.string "many. Nobody takes them away.$"

BalugaonGrown_Movement_34:
	emote_exclamation_mark
	step_end

BalugaonGrown_Text_35:
	.string "{PLAYER}! Wait. I was on the bus. I was\n"
	.string "on it the whole way from Paradip. I was\l"
	.string "right at the back, under Bikash’s coat.\l"
	.string "I didn’t want to talk.$"

BalugaonGrown_Text_36:
	.string "I was on the beach. I put my hand up. He\n"
	.string "said “who’d come?”, and I didn’t even\l"
	.string "THINK. It just went.$"

BalugaonGrown_Text_37:
	.string "My father was out that night, too. And\n"
	.string "he came back. Everybody on that beach\l"
	.string "had somebody, and I’ve got a dad who\l"
	.string "came BACK. So I never say anything.\p"
	.string "And I still put my hand up.$"

BalugaonGrown_Text_38:
	.string "Don’t say anything. Battle me. I think\n"
	.string "better when I’m battling.$"

BalugaonGrown_Text_39:
	.string "…Okay. Okay, that’s better.$"

BalugaonGrown_Text_40:
	.string "I don’t think he’s right. I think he’s\n"
	.string "SAD. But what if he IS right, {PLAYER}?\l"
	.string "What if somebody could’ve stopped it,\l"
	.string "and they didn’t, because there’s a rule?$"

BalugaonGrown_Text_41:
	.string "So I’m going to go and see it all. Every\n"
	.string "place that got hurt, and every place\l"
	.string "that needs the rain. And THEN I’ll\l"
	.string "decide if my hand’s still up.$"

BalugaonGrown_Text_42:
	.string "Race you to the forest. You’ll win. I’m\n"
	.string "just telling you that I’m racing.$"

BalugaonGrown_Text_43:
	.string "That’s half the book, child. HALF. She’d\n"
	.string "have pretended she’d expected it.$"

BalugaonGrown_Text_44:
	.string "Four! I read it to the hall. Phanpy put\n"
	.string "up one foot. I think that’s good.\p"
	.string "It’s the forest next, isn’t it? Bikash\n"
	.string "says the boat goes from Paradip. Listen\l"
	.string "to Budhan. He’ll say eleven words, and\l"
	.string "nine of them will matter.$"

BalugaonGrown_Text_45:
	.string "The roof’s done. The step’s done. I’ve\n"
	.string "mended the gate. We haven’t GOT a gate.\l"
	.string "I made one so that I could mend it.\p"
	.string "Don’t tell your mother I like the\n"
	.string "staging. I go up there to look at the\l"
	.string "lake.$"

BalugaonGrown_Text_46:
	.string "We’re doing the left side again. It’s a\n"
	.string "hand’s width low. He never said a word\l"
	.string "about it in twenty years. Now he\l"
	.string "mentions it.$"

BalugaonGrown_Text_47:
	.string "Timburr’s holding up a wall that doesn’t\n"
	.string "need holding up. It’s very good at it.$"

BalugaonGrown_Text_48:
	.string "Chhena poda! From an oven that’s\n"
	.string "STRAIGHT now. And do you know what?\l"
	.string "Nobody likes it. They want the burnt\l"
	.string "side. I’ve had to put a brick under it to\l"
	.string "make it crooked again.$"

BalugaonGrown_Text_49:
	.string "I don’t put the border so thin any more.\n"
	.string "People were asking what it was. So I tell\l"
	.string "them.$"

BalugaonGrown_Text_50:
	.string "We’ve got a new board. Tukuna made it\n"
	.string "out of a door. It’s still got the handle\l"
	.string "on.$"

BalugaonGrown_Text_51:
	.string "It’s his move. I’ve told him. It’s been\n"
	.string "his move since the monsoon.$"

BalugaonGrown_Text_52:
	.string "First green since the salt. Come here.\n"
	.string "Put your face down near it. Go on,\l"
	.string "nobody’s looking. That’s what it’s all\l"
	.string "FOR.\p"
	.string "Give me rain in June and I’ll give you\n"
	.string "rice in November. That’s the bargain.$"

BalugaonGrown_Text_53:
	.string "They’ve taken! Every one of them. And\n"
	.string "last night something moved in the mud\l"
	.string "down there. I thought it was a stone. It\l"
	.string "pinched me. I’ve never been so pleased.$"

BalugaonGrown_Text_54:
	.string "The first Krabby back. It’s chosen the\n"
	.string "crooked mangrove.$"

BalugaonGrown_Text_55:
	.string "The wedding’s after the harvest, right\n"
	.string "here on the sand. Gopal’s counted the\l"
	.string "guests. It’s four hundred. It’s a village\l"
	.string "of two hundred and ten.$"

BalugaonGrown_Text_56:
	.string "Fifth coat. She doesn’t need a fifth\n"
	.string "coat. I just like it when people ask me\l"
	.string "what I’m doing.$"

BalugaonGrown_Text_57:
	.string "School’s open! It’s seven eights again.\n"
	.string "I went under WATER, and it’s still seven\l"
	.string "eights.$"

BalugaonGrown_Text_58:
	.string "Wooper’s found a right shoe. The whole\n"
	.string "wall’s going to have to be rearranged.$"

BalugaonGrown_Text_59:
	.string "I’m not playing, I’m GUARDING. Phanpy’s\n"
	.string "the general. She’s asleep, but that’s so\l"
	.string "the enemy won’t know.$"

BalugaonGrown_Text_60:
	.string "The Professor’s Phanpy. She’s come down\n"
	.string "off the step, to sit in the sun with a\l"
	.string "child. She hasn’t done that since June.$"

BalugaonGrown_Text_61:
	.string "Miltank’s bell has been polished. It\n"
	.string "keeps turning its head to hear it.$"

BalugaonGrown_Text_62:
	.string "Wingull’s got a nest on the shelter\n"
	.string "roof, right next to the siren. It’s going\l"
	.string "to be a very calm bird, or a very nervous\l"
	.string "one.$"

BalugaonGrown_Text_63:
	.string "I came to write “VILLAGE, TWO MONTHS\n"
	.string "AFTER”. They gave me lunch. Then they\l"
	.string "gave me a hammer. I’ve been here for\l"
	.string "nine days.$"

BalugaonGrown_Text_64:
	.string "The door of Prasanta’s house. It’s new.\n"
	.string "It isn’t locked. There’s a pair of his old\l"
	.string "sandals on the step, and somebody’s\l"
	.string "mended the strap.$"

BalugaonGrown_Text_65:
	.string "THE BALUGAON GYM: CLOSED… no.\n"
	.string "Somebody’s crossed that out. THE\l"
	.string "BALUGAON GYM: OUT. BACK SOON.\p"
	.string "Under it there’s a row of eight boxes in\n"
	.string "chalk. Four of them are ticked.$"

BalugaonGrown_Text_66:
	.string "ROAD WASHED OUT.\p"
	.string "Under it, in crayon: “but only a bit”.\n"
	.string "Under that: “I HAVE BEEN PAST IT. IT’S\l"
	.string "FINE. MINI”$"

BalugaonGrown_Text_67:
	.string "The lamp post by the well. There’s a\n"
	.string "small brass tag, screwed on at the\l"
	.string "height of somebody’s shoulder. “B. 3 a.m.\l"
	.string "HOLDING.”\p"
	.string "It was the only light on the whole\n"
	.string "coast, that night. You remember\l"
	.string "thinking somebody ought to say thank\l"
	.string "you to it.$"

BalugaonGrown_Text_68:
	.string "Morning. It isn’t, yet. It’s nearly.$"

BalugaonGrown_Text_69:
	.string "I go out to the bird bank now, with the\n"
	.string "milk. There’s a woman out there. It’s\l"
	.string "twenty minutes, and nobody talks. I\l"
	.string "don’t mind if you talk. It’s just that\l"
	.string "nobody does.$"

BalugaonGrown_Text_70:
	.string "She’ll have the kettle on. Mind the\n"
	.string "plank.$"

BalugaonGrown_Text_71:
	.string "There’s only the birds, now. She’s got a\n"
	.string "coat, you know. I’ve never seen a coat\l"
	.string "like it. It stood up by itself.$"

BalugaonGrown_Text_72:
	.string "Get in?$"

BalugaonGrown_Text_73:
	.string "Tomorrow, then. There’s one every day.$"

BalugaonGrown_Text_74:
	.string "Eight petals, and every one’s a bit of\n"
	.string "somebody’s sail. It’s turned to face the\l"
	.string "sea. It always knows a minute before\l"
	.string "you do.$"

BalugaonGrown_Text_75:
	.string "It’s stopped turning. All day it’s been\n"
	.string "putting a bit by. Now it’s giving it back,\l"
	.string "and the sand’s warm for yards.$"

BalugaonGrown_Text_76:
	.string "Let your Pokémon sit under it?$"

BalugaonGrown_Text_77:
	.string "They’ve come up with their eyes shut\n"
	.string "and their faces out. So did you.$"

BalugaonGrown_Text_78:
	.string "There were eleven sails on this beach\n"
	.string "before the storm. I stitched all of\l"
	.string "them, so I knew all of them.\p"
	.string "That white one’s Jagu’s. He got home.\n"
	.string "The sail didn’t. I found it up a tree in\l"
	.string "Rambha, with a family of Taillow in it.$"

BalugaonGrown_Text_79:
	.string "They came from Paradip to buy it!\n"
	.string "They’ve got a drawing. They want forty.\p"
	.string "I said, “Whose sails?” They said, “New\n"
	.string "ones.” I said I didn’t know how to make\l"
	.string "it out of new ones.$"

BalugaonGrown_Text_80:
	.string "Something turns over in the lake, the\n"
	.string "way you turn over in bed. All along the\l"
	.string "shore, the boats knock together.$"

BalugaonGrown_Text_81:
	.string "It’s white with age. It’s got one eye\n"
	.string "out of the water, and you’re in it.$"

BalugaonGrown_Text_82:
	.string "It sings a line. Then it stops, for as\n"
	.string "long as another line would take.$"

BalugaonGrown_Text_83:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap.$"

BalugaonGrown_Text_84:
	.string "You put the drum to the water, and give\n"
	.string "it what you’ve got. A street of\l"
	.string "pinwheels. A wall. An anchor. A tree, a\l"
	.string "hooter, a hill.$"

BalugaonGrown_Text_85:
	.string "It holds completely still. Nobody’s ever\n"
	.string "sung it that before.$"

BalugaonGrown_Text_86:
	.string "It isn’t all of it. You both know it isn’t.\n"
	.string "But when it goes down it goes slowly,\l"
	.string "and it looks back.$"

BalugaonGrown_Text_87:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap, and waits.$"

BalugaonGrown_Text_88:
	.string "The note goes out along the top of the\n"
	.string "water, a long way. A Wingull looks round.\l"
	.string "Nothing else does. Not in this light.$"

BalugaonGrown_Movement_89:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

BalugaonGrown_Text_90:
	.string "The water goes all the way out, and then\n"
	.string "the sky does.$"

BalugaonGrown_Movement_91:
	walk_slow_up
	walk_slow_up
	step_end

BalugaonGrown_Text_92:
	.string "Mantyke. It hasn’t seen you. Move?$"

BalugaonGrown_Movement_93:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

BalugaonGrown_Text_94:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

BalugaonGrown_Movement_95:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

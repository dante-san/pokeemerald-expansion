@ Written by world/build.py. Edit world/, not this file.
ParadipSands_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ParadipSands_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ParadipSands_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ParadipSands_OnFrame
	.byte 0

ParadipSands_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, ParadipSands_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, ParadipSands_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, ParadipSands_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_NOBODY_H, ParadipSands_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call ParadipSands_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_set FLAG_CH_NOBODY_T, ParadipSands_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call ParadipSands_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_set FLAG_CH_NOBODY_Lay1, ParadipSands_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_NOBODY_Lay2, ParadipSands_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_set FLAG_CH_NOBODY_Lay3, ParadipSands_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_set FLAG_CH_NOBODY_Lay4, ParadipSands_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call ParadipSands_EventScript_Show_TEMP_1B
	call ParadipSands_EventScript_Fifty
	call_if_eq VAR_0x8009, 89, ParadipSands_EventScript_Set
	call_if_eq VAR_0x8009, 100, ParadipSands_EventScript_SetE
	end

ParadipSands_OnLoad:
	call ParadipSands_EventScript_Lay
	end

ParadipSands_OnFrame:
	map_script_2 VAR_0x8009, 89, ParadipSands_EventScript_Sit
	map_script_2 VAR_0x8009, 100, ParadipSands_EventScript_Eggs
	.2byte 0

ParadipSands_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

ParadipSands_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

ParadipSands_EventScript_Show_TEMP_14::
	goto_if_eq VAR_0x8000, TIME_NIGHT, ParadipSands_EventScript_Show_TEMP_140
	goto ParadipSands_EventScript_Show_TEMP_14No
ParadipSands_EventScript_Show_TEMP_140:
	goto_if_lt VAR_ACT1_STATE, ACT1_MINI4, ParadipSands_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_TURTLE_MET, ParadipSands_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
ParadipSands_EventScript_Show_TEMP_14No:
	return

ParadipSands_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

ParadipSands_EventScript_Show_TEMP_16::
	goto_if_eq VAR_0x8000, TIME_NIGHT, ParadipSands_EventScript_Show_TEMP_160
	goto ParadipSands_EventScript_Show_TEMP_16No
ParadipSands_EventScript_Show_TEMP_160:
	goto_if_unset FLAG_CH_TURTLE_MET, ParadipSands_EventScript_Show_TEMP_16No
	goto_if_set FLAG_CH_TURTLE_DONE, ParadipSands_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
ParadipSands_EventScript_Show_TEMP_16No:
	return

ParadipSands_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

ParadipSands_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

ParadipSands_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

ParadipSands_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

ParadipSands_EventScript_Show_TEMP_1B::
	goto_if_unset FLAG_CH_TURTLE_DONE, ParadipSands_EventScript_Show_TEMP_1BNo
	goto_if_set FLAG_CH_EGG_CHOSEN, ParadipSands_EventScript_Show_TEMP_1BNo
	clearflag FLAG_TEMP_1B
ParadipSands_EventScript_Show_TEMP_1BNo:
	return

ParadipSands_EventScript_Sign1::
	msgbox ParadipSands_Text_1, MSGBOX_SIGN
	end

ParadipSands_EventScript_Lay::
	goto_if_set FLAG_CH_TURTLE_DONE, ParadipSands_EventScript_Lay_after
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, ParadipSands_EventScript_Lay_no
	goto_if_lt VAR_ACT1_STATE, ACT1_MINI4, ParadipSands_EventScript_Lay_no
	call ParadipSands_EventScript_Alt_lit
ParadipSands_EventScript_Lay_no::
	return
ParadipSands_EventScript_Lay_after::
	goto_if_set FLAG_CH_EGG_CHOSEN, ParadipSands_EventScript_Lay_laid
	call ParadipSands_EventScript_Alt_eggs
	return
ParadipSands_EventScript_Lay_laid::
	call ParadipSands_EventScript_Alt_laid
	return

ParadipSands_EventScript_Hadu::
	lock
	faceplayer
	goto_if_set FLAG_CH_TURTLE_DONE, ParadipSands_EventScript_Hadu_after
	goto_if_set FLAG_CH_HADU, ParadipSands_EventScript_Hadu_again
	setflag FLAG_CH_HADU
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_4, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Hadu_again::
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_5, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Hadu_after::
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Hadu
	msgbox ParadipSands_Text_7, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_Digger::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipSands_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipSands_EventScript_Baby1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TIRTOUGA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipSands_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipSands_EventScript_Baby2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TIRTOUGA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipSands_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipSands_EventScript_Fifty::
	goto_if_unset FLAG_CH_EGG_CHOSEN, ParadipSands_EventScript_Fifty_no
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL5, ParadipSands_EventScript_Fifty_no
	clearflag FLAG_TEMP_13
ParadipSands_EventScript_Fifty_no::
	return

ParadipSands_EventScript_Dipti::
	lock
	faceplayer
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipSands_Text_13, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_Dipti_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 89
	warp MAP_PARADIP_SANDS, 55, 23
	waitstate
	release
	end
ParadipSands_EventScript_Dipti_no::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_14, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_Set::
	clearflag FLAG_TEMP_15
	return

ParadipSands_EventScript_Sit::
	lockall
	setvar VAR_0x8009, 0
	fadeoutbgm 4
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox ParadipSands_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 120
	applymovement LOCALID_PARADIP_SANDS_DIPTI, ParadipSands_Movement_18
	waitmovement 0
	delay 20
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_19, MSGBOX_DEFAULT
	closemessage
	playse SE_PUDDLE
	applymovement LOCALID_PARADIP_SANDS_OLD, ParadipSands_Movement_20
	waitmovement 0
	delay 40
	applymovement LOCALID_PARADIP_SANDS_OLD, ParadipSands_Movement_21
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox ParadipSands_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_23, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SANDS_OLD, ParadipSands_Movement_24
	waitmovement 0
	delay 70
	setspeaker NULL
	msgbox ParadipSands_Text_25, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SANDS_OLD, ParadipSands_Movement_26
	waitmovement 0
	delay 40
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_27, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, ParadipSands_Movement_28
	waitmovement 0
	applymovement LOCALID_CAMERA, ParadipSands_Movement_29
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox ParadipSands_Text_30, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, ParadipSands_Movement_31
	waitmovement 0
	special RemoveCameraObject
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_34, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_35, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_TURTLE_MET
	fadescreen FADE_TO_BLACK
	delay 30
	warp MAP_PARADIP_SANDS, 47, 22
	waitstate
	releaseall
	end

ParadipSands_EventScript_Stuck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BLASTOISE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipSands_Text_36, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipSands_EventScript_Dipti2::
	lock
	faceplayer
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipSands_Text_38, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_Dipti2_no
	closemessage
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_39, MSGBOX_DEFAULT
ParadipSands_EventScript_Dipti2_no::
	release
	end

ParadipSands_EventScript_Habibul::
	trainerbattle_single TRAINER_CH_HABIBUL, ParadipSands_Text_40, ParadipSands_Text_41
	setspeaker Name_Habibul
	msgbox ParadipSands_Text_42, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_Ira::
	trainerbattle_single TRAINER_CH_IRA, ParadipSands_Text_43, ParadipSands_Text_44
	setspeaker Name_Ira
	msgbox ParadipSands_Text_45, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_Mousumi::
	lock
	goto_if_not_defeated TRAINER_CH_HABIBUL, ParadipSands_EventScript_Mousumi_busy
	goto_if_not_defeated TRAINER_CH_IRA, ParadipSands_EventScript_Mousumi_busy
	faceplayer
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_49, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipSands_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipSands_Text_51, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_Mousumi_no
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_55, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_MOUSUMI, ParadipSands_Text_56
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_57, MSGBOX_DEFAULT
	closemessage
	setobjectxyperm LOCALID_PARADIP_SANDS_DIPTI2, 25, 20
	addobject LOCALID_PARADIP_SANDS_DIPTI2
	applymovement LOCALID_PARADIP_SANDS_DIPTI2, ParadipSands_Movement_58
	waitmovement 0
	applymovement LOCALID_PARADIP_SANDS_MOUSUMI, ParadipSands_Movement_59
	waitmovement 0
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_62, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_63, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_64, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, ParadipSands_Movement_65
	waitmovement 0
	delay 20
	playse SE_SWITCH
	call ParadipSands_EventScript_Alt_red0
	special DrawWholeMapView
	delay 50
	setspeaker NULL
	msgbox ParadipSands_Text_66, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	call ParadipSands_EventScript_Alt_red1
	special DrawWholeMapView
	delay 50
	setspeaker NULL
	msgbox ParadipSands_Text_67, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_CAMERA, ParadipSands_Movement_68
	waitmovement 0
	playse SE_PUDDLE
	addobject LOCALID_PARADIP_SANDS_LAY1
	applymovement LOCALID_PARADIP_SANDS_LAY1, ParadipSands_Movement_69
	waitmovement 0
	setspeaker NULL
	msgbox ParadipSands_Text_70, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_71, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_CAMERA, ParadipSands_Movement_72
	waitmovement 0
	delay 30
	playse SE_SWITCH
	call ParadipSands_EventScript_Alt_red2
	special DrawWholeMapView
	delay 60
	setspeaker NULL
	msgbox ParadipSands_Text_73, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_CAMERA, ParadipSands_Movement_74
	waitmovement 0
	addobject LOCALID_PARADIP_SANDS_LAY2
	addobject LOCALID_PARADIP_SANDS_LAY3
	addobject LOCALID_PARADIP_SANDS_LAY4
	playse SE_PUDDLE
	applymovement LOCALID_PARADIP_SANDS_LAY1, ParadipSands_Movement_75
	applymovement LOCALID_PARADIP_SANDS_LAY2, ParadipSands_Movement_76
	applymovement LOCALID_PARADIP_SANDS_LAY3, ParadipSands_Movement_77
	applymovement LOCALID_PARADIP_SANDS_LAY4, ParadipSands_Movement_78
	waitmovement 0
	waitmovement 0
	delay 100
	setspeaker NULL
	msgbox ParadipSands_Text_79, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipSands_Text_80, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CAMERA, ParadipSands_Movement_81
	waitmovement 0
	special RemoveCameraObject
	delay 60
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 24
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	setspeaker NULL
	msgbox ParadipSands_Text_82, MSGBOX_DEFAULT
	applymovement LOCALID_PARADIP_SANDS_MOUSUMI, ParadipSands_Movement_83
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox ParadipSands_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_85, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_86, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_PARADIP_SANDS_MOUSUMI, ParadipSands_Movement_87
	waitmovement 0
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_88, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_89, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_91, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_92, MSGBOX_DEFAULT
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_93, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SANDS_MOUSUMI, ParadipSands_Movement_94
	waitmovement 0
	delay 40
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_95, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setflag FLAG_CH_TURTLE_DONE
	setvar VAR_0x8009, 100
	warp MAP_PARADIP_SANDS, 32, 23
	waitstate
	release
	end
ParadipSands_EventScript_Mousumi_no::
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_96, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Mousumi_busy::
	setspeaker Name_Mousumi
	msgbox ParadipSands_Text_97, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_Dipti3::
	lock
	faceplayer
	goto ParadipSands_EventScript_Dipti3_look
	release
	end
ParadipSands_EventScript_Dipti3_look::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_98, MSGBOX_DEFAULT
	callnative ChakraDelta_ReadTeam
	goto_if_eq VAR_RESULT, 0, ParadipSands_EventScript_Dipti3_blue
	goto_if_eq VAR_RESULT, 1, ParadipSands_EventScript_Dipti3_green
	goto_if_eq VAR_RESULT, 2, ParadipSands_EventScript_Dipti3_red
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_99, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Dipti3_blue::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_100, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Dipti3_green::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_101, MSGBOX_DEFAULT
	release
	end
ParadipSands_EventScript_Dipti3_red::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_102, MSGBOX_DEFAULT
	release
	end

ParadipSands_EventScript_SetE::
	return

ParadipSands_EventScript_Eggs::
	lockall
	setvar VAR_0x8009, 0
	fadedefaultbgm
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 40
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_103, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_104, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, ParadipSands_Movement_105
	waitmovement 0
	delay 40
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_106, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

ParadipSands_EventScript_EggBlue::
	lockall
	setspeaker NULL
	msgbox ParadipSands_Text_107, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_EggBlue_no
	giveegg SPECIES_SQUIRTLE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, ParadipSands_EventScript_EggBlue_full
	setflag FLAG_CH_EGG_BLUE
	setflag FLAG_CH_EGG_CHOSEN
	copyvar VAR_TEMP_1, VAR_RESULT
	call ParadipSands_EventScript_Alt_eggsblue
	special DrawWholeMapView
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message ParadipSands_Text_108
	waitfanfare
	waitmessage
	waitbuttonpress
	goto_if_ne VAR_TEMP_1, MON_GIVEN_TO_PC, ParadipSands_EventScript_EggBlue_on
	setspeaker NULL
	msgbox ParadipSands_Text_109, MSGBOX_DEFAULT
ParadipSands_EventScript_EggBlue_on::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_110, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_111, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	call ParadipSands_EventScript_Alt_laid
	special DrawWholeMapView
	removeobject LOCALID_PARADIP_SANDS_DIPTI3
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end
ParadipSands_EventScript_EggBlue_full::
	setspeaker NULL
	msgbox ParadipSands_Text_112, MSGBOX_DEFAULT
ParadipSands_EventScript_EggBlue_no::
	closemessage
	releaseall
	end

ParadipSands_EventScript_EggGreen::
	lockall
	setspeaker NULL
	msgbox ParadipSands_Text_113, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_EggGreen_no
	giveegg SPECIES_TURTWIG
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, ParadipSands_EventScript_EggGreen_full
	setflag FLAG_CH_EGG_GREEN
	setflag FLAG_CH_EGG_CHOSEN
	copyvar VAR_TEMP_1, VAR_RESULT
	call ParadipSands_EventScript_Alt_eggsgreen
	special DrawWholeMapView
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message ParadipSands_Text_114
	waitfanfare
	waitmessage
	waitbuttonpress
	goto_if_ne VAR_TEMP_1, MON_GIVEN_TO_PC, ParadipSands_EventScript_EggGreen_on
	setspeaker NULL
	msgbox ParadipSands_Text_115, MSGBOX_DEFAULT
ParadipSands_EventScript_EggGreen_on::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_116, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_117, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	call ParadipSands_EventScript_Alt_laid
	special DrawWholeMapView
	removeobject LOCALID_PARADIP_SANDS_DIPTI3
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end
ParadipSands_EventScript_EggGreen_full::
	setspeaker NULL
	msgbox ParadipSands_Text_118, MSGBOX_DEFAULT
ParadipSands_EventScript_EggGreen_no::
	closemessage
	releaseall
	end

ParadipSands_EventScript_EggRed::
	lockall
	setspeaker NULL
	msgbox ParadipSands_Text_119, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipSands_EventScript_EggRed_no
	giveegg SPECIES_TORKOAL
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, ParadipSands_EventScript_EggRed_full
	setflag FLAG_CH_EGG_RED
	setflag FLAG_CH_EGG_CHOSEN
	copyvar VAR_TEMP_1, VAR_RESULT
	call ParadipSands_EventScript_Alt_eggsred
	special DrawWholeMapView
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message ParadipSands_Text_120
	waitfanfare
	waitmessage
	waitbuttonpress
	goto_if_ne VAR_TEMP_1, MON_GIVEN_TO_PC, ParadipSands_EventScript_EggRed_on
	setspeaker NULL
	msgbox ParadipSands_Text_121, MSGBOX_DEFAULT
ParadipSands_EventScript_EggRed_on::
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_122, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipSands_Text_123, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	call ParadipSands_EventScript_Alt_laid
	special DrawWholeMapView
	removeobject LOCALID_PARADIP_SANDS_DIPTI3
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end
ParadipSands_EventScript_EggRed_full::
	setspeaker NULL
	msgbox ParadipSands_Text_124, MSGBOX_DEFAULT
ParadipSands_EventScript_EggRed_no::
	closemessage
	releaseall
	end

ParadipSands_EventScript_Alt_lit::
	setmetatile 29, 13, 338, 0
	setmetatile 30, 13, 339, 0
	setmetatile 22, 14, 340, 0
	setmetatile 23, 14, 341, 0
	setmetatile 29, 14, 342, 0
	setmetatile 30, 14, 343, 0
	setmetatile 36, 14, 340, 0
	setmetatile 37, 14, 341, 0
	setmetatile 15, 15, 344, 0
	setmetatile 16, 15, 345, 0
	setmetatile 17, 15, 346, 0
	setmetatile 18, 15, 347, 0
	setmetatile 19, 15, 348, 0
	setmetatile 22, 15, 342, 0
	setmetatile 23, 15, 343, 0
	setmetatile 26, 15, 145, 0
	setmetatile 27, 15, 145, 0
	setmetatile 28, 15, 165, 0
	setmetatile 29, 15, 349, 0
	setmetatile 30, 15, 350, 0
	setmetatile 36, 15, 342, 0
	setmetatile 37, 15, 351, 0
	setmetatile 15, 16, 352, 0
	setmetatile 16, 16, 353, 0
	setmetatile 17, 16, 354, 0
	setmetatile 18, 16, 355, 0
	setmetatile 19, 16, 356, 0
	setmetatile 22, 16, 357, 0
	setmetatile 23, 16, 358, 0
	setmetatile 26, 16, 145, 0
	setmetatile 27, 16, 359, 0
	setmetatile 28, 16, 360, 0
	setmetatile 29, 16, 361, 1
	setmetatile 30, 16, 362, 1
	setmetatile 31, 16, 363, 0
	setmetatile 36, 16, 349, 0
	setmetatile 37, 16, 358, 0
	setmetatile 38, 16, 145, 0
	setmetatile 15, 17, 364, 1
	setmetatile 16, 17, 365, 1
	setmetatile 17, 17, 366, 1
	setmetatile 18, 17, 367, 1
	setmetatile 19, 17, 368, 1
	setmetatile 20, 17, 359, 0
	setmetatile 21, 17, 369, 0
	setmetatile 22, 17, 361, 1
	setmetatile 23, 17, 362, 1
	setmetatile 24, 17, 363, 0
	setmetatile 27, 17, 370, 0
	setmetatile 28, 17, 371, 0
	setmetatile 29, 17, 371, 0
	setmetatile 30, 17, 371, 0
	setmetatile 31, 17, 372, 0
	setmetatile 34, 17, 359, 0
	setmetatile 35, 17, 369, 0
	setmetatile 36, 17, 373, 1
	setmetatile 37, 17, 362, 1
	setmetatile 38, 17, 363, 0
	setmetatile 15, 18, 374, 1
	setmetatile 16, 18, 375, 1
	setmetatile 17, 18, 376, 1
	setmetatile 18, 18, 377, 1
	setmetatile 19, 18, 378, 1
	setmetatile 20, 18, 370, 0
	setmetatile 21, 18, 371, 0
	setmetatile 22, 18, 371, 0
	setmetatile 23, 18, 371, 0
	setmetatile 24, 18, 372, 0
	setmetatile 27, 18, 379, 0
	setmetatile 28, 18, 371, 0
	setmetatile 29, 18, 371, 0
	setmetatile 30, 18, 371, 0
	setmetatile 31, 18, 380, 0
	setmetatile 32, 18, 145, 0
	setmetatile 33, 18, 145, 0
	setmetatile 34, 18, 381, 0
	setmetatile 35, 18, 371, 0
	setmetatile 36, 18, 371, 0
	setmetatile 37, 18, 371, 0
	setmetatile 38, 18, 372, 0
	setmetatile 17, 19, 145, 0
	setmetatile 18, 19, 182, 0
	setmetatile 19, 19, 382, 0
	setmetatile 20, 19, 383, 0
	setmetatile 21, 19, 371, 0
	setmetatile 22, 19, 371, 0
	setmetatile 23, 19, 371, 0
	setmetatile 24, 19, 380, 0
	setmetatile 27, 19, 384, 0
	setmetatile 28, 19, 385, 0
	setmetatile 29, 19, 386, 0
	setmetatile 30, 19, 387, 0
	setmetatile 31, 19, 388, 0
	setmetatile 32, 19, 165, 0
	setmetatile 33, 19, 145, 0
	setmetatile 34, 19, 379, 0
	setmetatile 35, 19, 371, 0
	setmetatile 36, 19, 371, 0
	setmetatile 37, 19, 371, 0
	setmetatile 38, 19, 380, 0
	setmetatile 40, 19, 145, 0
	setmetatile 41, 19, 145, 0
	setmetatile 42, 19, 145, 0
	setmetatile 17, 20, 145, 0
	setmetatile 18, 20, 165, 0
	setmetatile 19, 20, 389, 0
	setmetatile 20, 20, 384, 0
	setmetatile 21, 20, 390, 0
	setmetatile 22, 20, 386, 0
	setmetatile 23, 20, 387, 0
	setmetatile 24, 20, 388, 0
	setmetatile 25, 20, 202, 0
	setmetatile 26, 20, 145, 0
	setmetatile 34, 20, 391, 0
	setmetatile 35, 20, 385, 0
	setmetatile 36, 20, 386, 0
	setmetatile 37, 20, 387, 0
	setmetatile 38, 20, 388, 0
	setmetatile 40, 20, 145, 0
	setmetatile 41, 20, 145, 0
	setmetatile 42, 20, 145, 0
	setmetatile 19, 21, 392, 0
	setmetatile 24, 21, 165, 0
	setmetatile 25, 21, 145, 0
	setmetatile 26, 21, 145, 0
	setmetatile 34, 21, 165, 0
	setmetatile 35, 21, 202, 0
	setmetatile 19, 22, 393, 0
	setmetatile 27, 22, 145, 0
	setmetatile 28, 22, 145, 0
	setmetatile 34, 22, 145, 0
	setmetatile 35, 22, 145, 0
	setmetatile 19, 23, 394, 0
	setmetatile 27, 23, 145, 0
	setmetatile 28, 23, 145, 0
	setmetatile 34, 23, 145, 0
	setmetatile 35, 23, 145, 0
	setmetatile 19, 24, 395, 0
	setmetatile 27, 24, 145, 0
	setmetatile 28, 24, 145, 0
	setmetatile 34, 24, 202, 0
	setmetatile 35, 24, 145, 0
	setmetatile 19, 25, 396, 0
	setmetatile 27, 25, 145, 0
	setmetatile 28, 25, 165, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 145, 0
	setmetatile 35, 25, 145, 0
	setmetatile 19, 26, 397, 0
	setmetatile 27, 26, 165, 0
	setmetatile 28, 26, 145, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 398, 0
	return

ParadipSands_EventScript_Alt_red0::
	setmetatile 29, 13, 338, 0
	setmetatile 30, 13, 339, 0
	setmetatile 22, 14, 399, 0
	setmetatile 23, 14, 400, 0
	setmetatile 29, 14, 342, 0
	setmetatile 30, 14, 343, 0
	setmetatile 36, 14, 340, 0
	setmetatile 37, 14, 341, 0
	setmetatile 15, 15, 344, 0
	setmetatile 16, 15, 345, 0
	setmetatile 17, 15, 346, 0
	setmetatile 18, 15, 347, 0
	setmetatile 19, 15, 348, 0
	setmetatile 22, 15, 401, 0
	setmetatile 23, 15, 402, 0
	setmetatile 26, 15, 145, 0
	setmetatile 27, 15, 145, 0
	setmetatile 28, 15, 165, 0
	setmetatile 29, 15, 349, 0
	setmetatile 30, 15, 350, 0
	setmetatile 36, 15, 342, 0
	setmetatile 37, 15, 351, 0
	setmetatile 15, 16, 352, 0
	setmetatile 16, 16, 353, 0
	setmetatile 17, 16, 354, 0
	setmetatile 18, 16, 355, 0
	setmetatile 19, 16, 356, 0
	setmetatile 22, 16, 357, 0
	setmetatile 23, 16, 358, 0
	setmetatile 26, 16, 145, 0
	setmetatile 27, 16, 359, 0
	setmetatile 28, 16, 360, 0
	setmetatile 29, 16, 361, 1
	setmetatile 30, 16, 362, 1
	setmetatile 31, 16, 363, 0
	setmetatile 36, 16, 349, 0
	setmetatile 37, 16, 358, 0
	setmetatile 38, 16, 145, 0
	setmetatile 15, 17, 364, 1
	setmetatile 16, 17, 365, 1
	setmetatile 17, 17, 366, 1
	setmetatile 18, 17, 367, 1
	setmetatile 19, 17, 368, 1
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 145, 0
	setmetatile 22, 17, 403, 1
	setmetatile 23, 17, 404, 1
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 370, 0
	setmetatile 28, 17, 371, 0
	setmetatile 29, 17, 371, 0
	setmetatile 30, 17, 371, 0
	setmetatile 31, 17, 372, 0
	setmetatile 34, 17, 359, 0
	setmetatile 35, 17, 369, 0
	setmetatile 36, 17, 373, 1
	setmetatile 37, 17, 362, 1
	setmetatile 38, 17, 363, 0
	setmetatile 15, 18, 374, 1
	setmetatile 16, 18, 375, 1
	setmetatile 17, 18, 376, 1
	setmetatile 18, 18, 377, 1
	setmetatile 19, 18, 378, 1
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 145, 0
	setmetatile 22, 18, 145, 0
	setmetatile 23, 18, 145, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 379, 0
	setmetatile 28, 18, 371, 0
	setmetatile 29, 18, 371, 0
	setmetatile 30, 18, 371, 0
	setmetatile 31, 18, 380, 0
	setmetatile 32, 18, 145, 0
	setmetatile 33, 18, 145, 0
	setmetatile 34, 18, 381, 0
	setmetatile 35, 18, 371, 0
	setmetatile 36, 18, 371, 0
	setmetatile 37, 18, 371, 0
	setmetatile 38, 18, 372, 0
	setmetatile 17, 19, 145, 0
	setmetatile 18, 19, 182, 0
	setmetatile 19, 19, 382, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 384, 0
	setmetatile 28, 19, 385, 0
	setmetatile 29, 19, 386, 0
	setmetatile 30, 19, 387, 0
	setmetatile 31, 19, 388, 0
	setmetatile 32, 19, 165, 0
	setmetatile 33, 19, 145, 0
	setmetatile 34, 19, 379, 0
	setmetatile 35, 19, 371, 0
	setmetatile 36, 19, 371, 0
	setmetatile 37, 19, 371, 0
	setmetatile 38, 19, 380, 0
	setmetatile 40, 19, 145, 0
	setmetatile 41, 19, 145, 0
	setmetatile 42, 19, 145, 0
	setmetatile 17, 20, 145, 0
	setmetatile 18, 20, 165, 0
	setmetatile 19, 20, 389, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 145, 0
	setmetatile 25, 20, 202, 0
	setmetatile 26, 20, 145, 0
	setmetatile 34, 20, 391, 0
	setmetatile 35, 20, 385, 0
	setmetatile 36, 20, 386, 0
	setmetatile 37, 20, 387, 0
	setmetatile 38, 20, 388, 0
	setmetatile 40, 20, 145, 0
	setmetatile 41, 20, 145, 0
	setmetatile 42, 20, 145, 0
	setmetatile 19, 21, 392, 0
	setmetatile 24, 21, 165, 0
	setmetatile 25, 21, 145, 0
	setmetatile 26, 21, 145, 0
	setmetatile 34, 21, 165, 0
	setmetatile 35, 21, 202, 0
	setmetatile 19, 22, 393, 0
	setmetatile 27, 22, 145, 0
	setmetatile 28, 22, 145, 0
	setmetatile 34, 22, 145, 0
	setmetatile 35, 22, 145, 0
	setmetatile 19, 23, 394, 0
	setmetatile 27, 23, 145, 0
	setmetatile 28, 23, 145, 0
	setmetatile 34, 23, 145, 0
	setmetatile 35, 23, 145, 0
	setmetatile 19, 24, 395, 0
	setmetatile 27, 24, 145, 0
	setmetatile 28, 24, 145, 0
	setmetatile 34, 24, 202, 0
	setmetatile 35, 24, 145, 0
	setmetatile 19, 25, 396, 0
	setmetatile 27, 25, 145, 0
	setmetatile 28, 25, 165, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 145, 0
	setmetatile 35, 25, 145, 0
	setmetatile 19, 26, 397, 0
	setmetatile 27, 26, 165, 0
	setmetatile 28, 26, 145, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 398, 0
	return

ParadipSands_EventScript_Alt_red1::
	setmetatile 29, 13, 405, 0
	setmetatile 30, 13, 406, 0
	setmetatile 22, 14, 399, 0
	setmetatile 23, 14, 400, 0
	setmetatile 29, 14, 401, 0
	setmetatile 30, 14, 402, 0
	setmetatile 36, 14, 340, 0
	setmetatile 37, 14, 341, 0
	setmetatile 15, 15, 344, 0
	setmetatile 16, 15, 345, 0
	setmetatile 17, 15, 346, 0
	setmetatile 18, 15, 347, 0
	setmetatile 19, 15, 348, 0
	setmetatile 22, 15, 401, 0
	setmetatile 23, 15, 402, 0
	setmetatile 26, 15, 145, 0
	setmetatile 27, 15, 145, 0
	setmetatile 28, 15, 165, 0
	setmetatile 29, 15, 349, 0
	setmetatile 30, 15, 350, 0
	setmetatile 36, 15, 342, 0
	setmetatile 37, 15, 351, 0
	setmetatile 15, 16, 352, 0
	setmetatile 16, 16, 353, 0
	setmetatile 17, 16, 354, 0
	setmetatile 18, 16, 355, 0
	setmetatile 19, 16, 356, 0
	setmetatile 22, 16, 357, 0
	setmetatile 23, 16, 358, 0
	setmetatile 26, 16, 145, 0
	setmetatile 27, 16, 145, 0
	setmetatile 28, 16, 182, 0
	setmetatile 29, 16, 403, 1
	setmetatile 30, 16, 404, 1
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 349, 0
	setmetatile 37, 16, 358, 0
	setmetatile 38, 16, 145, 0
	setmetatile 15, 17, 364, 1
	setmetatile 16, 17, 365, 1
	setmetatile 17, 17, 366, 1
	setmetatile 18, 17, 367, 1
	setmetatile 19, 17, 368, 1
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 145, 0
	setmetatile 22, 17, 403, 1
	setmetatile 23, 17, 404, 1
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 359, 0
	setmetatile 35, 17, 369, 0
	setmetatile 36, 17, 373, 1
	setmetatile 37, 17, 362, 1
	setmetatile 38, 17, 363, 0
	setmetatile 15, 18, 374, 1
	setmetatile 16, 18, 375, 1
	setmetatile 17, 18, 376, 1
	setmetatile 18, 18, 377, 1
	setmetatile 19, 18, 378, 1
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 145, 0
	setmetatile 22, 18, 145, 0
	setmetatile 23, 18, 145, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 145, 0
	setmetatile 32, 18, 145, 0
	setmetatile 33, 18, 145, 0
	setmetatile 34, 18, 381, 0
	setmetatile 35, 18, 371, 0
	setmetatile 36, 18, 371, 0
	setmetatile 37, 18, 371, 0
	setmetatile 38, 18, 372, 0
	setmetatile 17, 19, 145, 0
	setmetatile 18, 19, 182, 0
	setmetatile 19, 19, 382, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 145, 0
	setmetatile 32, 19, 165, 0
	setmetatile 33, 19, 145, 0
	setmetatile 34, 19, 379, 0
	setmetatile 35, 19, 371, 0
	setmetatile 36, 19, 371, 0
	setmetatile 37, 19, 371, 0
	setmetatile 38, 19, 380, 0
	setmetatile 40, 19, 145, 0
	setmetatile 41, 19, 145, 0
	setmetatile 42, 19, 145, 0
	setmetatile 17, 20, 145, 0
	setmetatile 18, 20, 165, 0
	setmetatile 19, 20, 389, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 145, 0
	setmetatile 25, 20, 202, 0
	setmetatile 26, 20, 145, 0
	setmetatile 34, 20, 391, 0
	setmetatile 35, 20, 385, 0
	setmetatile 36, 20, 386, 0
	setmetatile 37, 20, 387, 0
	setmetatile 38, 20, 388, 0
	setmetatile 40, 20, 145, 0
	setmetatile 41, 20, 145, 0
	setmetatile 42, 20, 145, 0
	setmetatile 19, 21, 392, 0
	setmetatile 24, 21, 165, 0
	setmetatile 25, 21, 145, 0
	setmetatile 26, 21, 145, 0
	setmetatile 34, 21, 165, 0
	setmetatile 35, 21, 202, 0
	setmetatile 19, 22, 393, 0
	setmetatile 27, 22, 145, 0
	setmetatile 28, 22, 145, 0
	setmetatile 34, 22, 145, 0
	setmetatile 35, 22, 145, 0
	setmetatile 19, 23, 394, 0
	setmetatile 27, 23, 145, 0
	setmetatile 28, 23, 145, 0
	setmetatile 34, 23, 145, 0
	setmetatile 35, 23, 145, 0
	setmetatile 19, 24, 395, 0
	setmetatile 27, 24, 145, 0
	setmetatile 28, 24, 145, 0
	setmetatile 34, 24, 202, 0
	setmetatile 35, 24, 145, 0
	setmetatile 19, 25, 396, 0
	setmetatile 27, 25, 145, 0
	setmetatile 28, 25, 165, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 145, 0
	setmetatile 35, 25, 145, 0
	setmetatile 19, 26, 397, 0
	setmetatile 27, 26, 165, 0
	setmetatile 28, 26, 145, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 398, 0
	return

ParadipSands_EventScript_Alt_red2::
	setmetatile 29, 13, 405, 0
	setmetatile 30, 13, 406, 0
	setmetatile 22, 14, 399, 0
	setmetatile 23, 14, 400, 0
	setmetatile 29, 14, 401, 0
	setmetatile 30, 14, 402, 0
	setmetatile 36, 14, 399, 0
	setmetatile 37, 14, 400, 0
	setmetatile 15, 15, 344, 0
	setmetatile 16, 15, 345, 0
	setmetatile 17, 15, 346, 0
	setmetatile 18, 15, 347, 0
	setmetatile 19, 15, 348, 0
	setmetatile 22, 15, 401, 0
	setmetatile 23, 15, 402, 0
	setmetatile 26, 15, 145, 0
	setmetatile 27, 15, 145, 0
	setmetatile 28, 15, 165, 0
	setmetatile 29, 15, 349, 0
	setmetatile 30, 15, 350, 0
	setmetatile 36, 15, 401, 0
	setmetatile 37, 15, 407, 0
	setmetatile 15, 16, 352, 0
	setmetatile 16, 16, 353, 0
	setmetatile 17, 16, 354, 0
	setmetatile 18, 16, 355, 0
	setmetatile 19, 16, 356, 0
	setmetatile 22, 16, 357, 0
	setmetatile 23, 16, 358, 0
	setmetatile 26, 16, 145, 0
	setmetatile 27, 16, 145, 0
	setmetatile 28, 16, 182, 0
	setmetatile 29, 16, 403, 1
	setmetatile 30, 16, 404, 1
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 349, 0
	setmetatile 37, 16, 358, 0
	setmetatile 38, 16, 145, 0
	setmetatile 15, 17, 364, 1
	setmetatile 16, 17, 365, 1
	setmetatile 17, 17, 366, 1
	setmetatile 18, 17, 367, 1
	setmetatile 19, 17, 368, 1
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 145, 0
	setmetatile 22, 17, 403, 1
	setmetatile 23, 17, 404, 1
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 408, 1
	setmetatile 37, 17, 404, 1
	setmetatile 38, 17, 145, 0
	setmetatile 15, 18, 374, 1
	setmetatile 16, 18, 375, 1
	setmetatile 17, 18, 376, 1
	setmetatile 18, 18, 377, 1
	setmetatile 19, 18, 378, 1
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 145, 0
	setmetatile 22, 18, 145, 0
	setmetatile 23, 18, 145, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 145, 0
	setmetatile 32, 18, 145, 0
	setmetatile 33, 18, 145, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 145, 0
	setmetatile 18, 19, 182, 0
	setmetatile 19, 19, 382, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 145, 0
	setmetatile 32, 19, 165, 0
	setmetatile 33, 19, 145, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 145, 0
	setmetatile 41, 19, 145, 0
	setmetatile 42, 19, 145, 0
	setmetatile 17, 20, 145, 0
	setmetatile 18, 20, 165, 0
	setmetatile 19, 20, 389, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 145, 0
	setmetatile 25, 20, 202, 0
	setmetatile 26, 20, 145, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 145, 0
	setmetatile 41, 20, 145, 0
	setmetatile 42, 20, 145, 0
	setmetatile 19, 21, 392, 0
	setmetatile 24, 21, 165, 0
	setmetatile 25, 21, 145, 0
	setmetatile 26, 21, 145, 0
	setmetatile 34, 21, 165, 0
	setmetatile 35, 21, 202, 0
	setmetatile 19, 22, 393, 0
	setmetatile 27, 22, 145, 0
	setmetatile 28, 22, 145, 0
	setmetatile 34, 22, 145, 0
	setmetatile 35, 22, 145, 0
	setmetatile 19, 23, 394, 0
	setmetatile 27, 23, 145, 0
	setmetatile 28, 23, 145, 0
	setmetatile 34, 23, 145, 0
	setmetatile 35, 23, 145, 0
	setmetatile 19, 24, 395, 0
	setmetatile 27, 24, 145, 0
	setmetatile 28, 24, 145, 0
	setmetatile 34, 24, 202, 0
	setmetatile 35, 24, 145, 0
	setmetatile 19, 25, 396, 0
	setmetatile 27, 25, 145, 0
	setmetatile 28, 25, 165, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 145, 0
	setmetatile 35, 25, 145, 0
	setmetatile 19, 26, 397, 0
	setmetatile 27, 26, 165, 0
	setmetatile 28, 26, 145, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 398, 0
	return

ParadipSands_EventScript_Alt_laid::
	setmetatile 29, 13, 139, 0
	setmetatile 30, 13, 139, 0
	setmetatile 22, 14, 145, 0
	setmetatile 23, 14, 145, 0
	setmetatile 29, 14, 145, 0
	setmetatile 30, 14, 145, 0
	setmetatile 36, 14, 145, 0
	setmetatile 37, 14, 145, 0
	setmetatile 15, 15, 165, 0
	setmetatile 16, 15, 145, 0
	setmetatile 17, 15, 165, 0
	setmetatile 18, 15, 145, 0
	setmetatile 19, 15, 145, 0
	setmetatile 22, 15, 145, 0
	setmetatile 23, 15, 145, 0
	setmetatile 26, 15, 409, 0
	setmetatile 27, 15, 410, 0
	setmetatile 28, 15, 411, 0
	setmetatile 29, 15, 145, 0
	setmetatile 30, 15, 202, 0
	setmetatile 36, 15, 145, 0
	setmetatile 37, 15, 165, 0
	setmetatile 15, 16, 145, 0
	setmetatile 16, 16, 145, 0
	setmetatile 17, 16, 145, 0
	setmetatile 18, 16, 165, 0
	setmetatile 19, 16, 145, 0
	setmetatile 22, 16, 165, 0
	setmetatile 23, 16, 145, 0
	setmetatile 26, 16, 412, 0
	setmetatile 27, 16, 413, 0
	setmetatile 28, 16, 414, 0
	setmetatile 29, 16, 145, 0
	setmetatile 30, 16, 145, 0
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 409, 0
	setmetatile 37, 16, 410, 0
	setmetatile 38, 16, 415, 0
	setmetatile 15, 17, 165, 0
	setmetatile 16, 17, 145, 0
	setmetatile 17, 17, 145, 0
	setmetatile 18, 17, 145, 0
	setmetatile 19, 17, 145, 0
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 409, 0
	setmetatile 22, 17, 410, 0
	setmetatile 23, 17, 415, 0
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 416, 0
	setmetatile 37, 17, 413, 0
	setmetatile 38, 17, 417, 0
	setmetatile 15, 18, 145, 0
	setmetatile 16, 18, 145, 0
	setmetatile 17, 18, 182, 0
	setmetatile 18, 18, 145, 0
	setmetatile 19, 18, 145, 0
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 412, 0
	setmetatile 22, 18, 413, 0
	setmetatile 23, 18, 417, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 409, 0
	setmetatile 32, 18, 410, 0
	setmetatile 33, 18, 415, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 409, 0
	setmetatile 18, 19, 418, 0
	setmetatile 19, 19, 415, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 412, 0
	setmetatile 32, 19, 413, 0
	setmetatile 33, 19, 417, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 409, 0
	setmetatile 41, 19, 410, 0
	setmetatile 42, 19, 415, 0
	setmetatile 17, 20, 412, 0
	setmetatile 18, 20, 413, 0
	setmetatile 19, 20, 419, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 409, 0
	setmetatile 25, 20, 420, 0
	setmetatile 26, 20, 415, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 412, 0
	setmetatile 41, 20, 413, 0
	setmetatile 42, 20, 417, 0
	setmetatile 19, 21, 145, 0
	setmetatile 24, 21, 416, 0
	setmetatile 25, 21, 413, 0
	setmetatile 26, 21, 417, 0
	setmetatile 34, 21, 421, 0
	setmetatile 35, 21, 422, 0
	setmetatile 19, 22, 145, 0
	setmetatile 27, 22, 423, 0
	setmetatile 28, 22, 424, 0
	setmetatile 34, 22, 425, 0
	setmetatile 35, 22, 426, 0
	setmetatile 19, 23, 165, 0
	setmetatile 27, 23, 427, 0
	setmetatile 28, 23, 428, 0
	setmetatile 34, 23, 429, 0
	setmetatile 35, 23, 430, 0
	setmetatile 19, 24, 145, 0
	setmetatile 27, 24, 431, 0
	setmetatile 28, 24, 432, 0
	setmetatile 34, 24, 433, 0
	setmetatile 35, 24, 434, 0
	setmetatile 19, 25, 145, 0
	setmetatile 27, 25, 435, 0
	setmetatile 28, 25, 436, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 437, 0
	setmetatile 35, 25, 438, 0
	setmetatile 19, 26, 145, 0
	setmetatile 27, 26, 439, 0
	setmetatile 28, 26, 440, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 145, 0
	return

ParadipSands_EventScript_Alt_eggs::
	setmetatile 29, 13, 139, 0
	setmetatile 30, 13, 139, 0
	setmetatile 22, 14, 145, 0
	setmetatile 23, 14, 145, 0
	setmetatile 29, 14, 145, 0
	setmetatile 30, 14, 145, 0
	setmetatile 36, 14, 145, 0
	setmetatile 37, 14, 145, 0
	setmetatile 15, 15, 165, 0
	setmetatile 16, 15, 145, 0
	setmetatile 17, 15, 165, 0
	setmetatile 18, 15, 145, 0
	setmetatile 19, 15, 145, 0
	setmetatile 22, 15, 145, 0
	setmetatile 23, 15, 145, 0
	setmetatile 26, 15, 409, 0
	setmetatile 27, 15, 410, 0
	setmetatile 28, 15, 411, 0
	setmetatile 29, 15, 145, 0
	setmetatile 30, 15, 202, 0
	setmetatile 36, 15, 145, 0
	setmetatile 37, 15, 165, 0
	setmetatile 15, 16, 145, 0
	setmetatile 16, 16, 145, 0
	setmetatile 17, 16, 145, 0
	setmetatile 18, 16, 165, 0
	setmetatile 19, 16, 145, 0
	setmetatile 22, 16, 165, 0
	setmetatile 23, 16, 145, 0
	setmetatile 26, 16, 412, 0
	setmetatile 27, 16, 413, 0
	setmetatile 28, 16, 414, 0
	setmetatile 29, 16, 145, 0
	setmetatile 30, 16, 145, 0
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 409, 0
	setmetatile 37, 16, 410, 0
	setmetatile 38, 16, 415, 0
	setmetatile 15, 17, 165, 0
	setmetatile 16, 17, 145, 0
	setmetatile 17, 17, 145, 0
	setmetatile 18, 17, 145, 0
	setmetatile 19, 17, 145, 0
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 409, 0
	setmetatile 22, 17, 410, 0
	setmetatile 23, 17, 415, 0
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 416, 0
	setmetatile 37, 17, 413, 0
	setmetatile 38, 17, 417, 0
	setmetatile 15, 18, 145, 0
	setmetatile 16, 18, 145, 0
	setmetatile 17, 18, 182, 0
	setmetatile 18, 18, 145, 0
	setmetatile 19, 18, 145, 0
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 412, 0
	setmetatile 22, 18, 413, 0
	setmetatile 23, 18, 417, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 409, 0
	setmetatile 32, 18, 410, 0
	setmetatile 33, 18, 415, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 409, 0
	setmetatile 18, 19, 418, 0
	setmetatile 19, 19, 415, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 412, 0
	setmetatile 32, 19, 413, 0
	setmetatile 33, 19, 417, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 409, 0
	setmetatile 41, 19, 410, 0
	setmetatile 42, 19, 415, 0
	setmetatile 17, 20, 412, 0
	setmetatile 18, 20, 413, 0
	setmetatile 19, 20, 419, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 409, 0
	setmetatile 25, 20, 420, 0
	setmetatile 26, 20, 415, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 412, 0
	setmetatile 41, 20, 413, 0
	setmetatile 42, 20, 417, 0
	setmetatile 19, 21, 145, 0
	setmetatile 24, 21, 416, 0
	setmetatile 25, 21, 413, 0
	setmetatile 26, 21, 417, 0
	setmetatile 34, 21, 421, 0
	setmetatile 35, 21, 422, 0
	setmetatile 19, 22, 145, 0
	setmetatile 27, 22, 423, 0
	setmetatile 28, 22, 424, 0
	setmetatile 34, 22, 425, 0
	setmetatile 35, 22, 426, 0
	setmetatile 19, 23, 165, 0
	setmetatile 27, 23, 427, 0
	setmetatile 28, 23, 428, 0
	setmetatile 34, 23, 429, 0
	setmetatile 35, 23, 430, 0
	setmetatile 19, 24, 145, 0
	setmetatile 27, 24, 431, 0
	setmetatile 28, 24, 432, 0
	setmetatile 34, 24, 433, 0
	setmetatile 35, 24, 434, 0
	setmetatile 19, 25, 145, 0
	setmetatile 27, 25, 435, 0
	setmetatile 28, 25, 436, 0
	setmetatile 30, 25, 441, 0
	setmetatile 32, 25, 442, 0
	setmetatile 34, 25, 443, 0
	setmetatile 35, 25, 438, 0
	setmetatile 19, 26, 145, 0
	setmetatile 27, 26, 439, 0
	setmetatile 28, 26, 440, 0
	setmetatile 30, 26, 444, 1
	setmetatile 32, 26, 445, 1
	setmetatile 34, 26, 446, 1
	setmetatile 19, 27, 145, 0
	return

ParadipSands_EventScript_Alt_eggsblue::
	setmetatile 29, 13, 139, 0
	setmetatile 30, 13, 139, 0
	setmetatile 22, 14, 145, 0
	setmetatile 23, 14, 145, 0
	setmetatile 29, 14, 145, 0
	setmetatile 30, 14, 145, 0
	setmetatile 36, 14, 145, 0
	setmetatile 37, 14, 145, 0
	setmetatile 15, 15, 165, 0
	setmetatile 16, 15, 145, 0
	setmetatile 17, 15, 165, 0
	setmetatile 18, 15, 145, 0
	setmetatile 19, 15, 145, 0
	setmetatile 22, 15, 145, 0
	setmetatile 23, 15, 145, 0
	setmetatile 26, 15, 409, 0
	setmetatile 27, 15, 410, 0
	setmetatile 28, 15, 411, 0
	setmetatile 29, 15, 145, 0
	setmetatile 30, 15, 202, 0
	setmetatile 36, 15, 145, 0
	setmetatile 37, 15, 165, 0
	setmetatile 15, 16, 145, 0
	setmetatile 16, 16, 145, 0
	setmetatile 17, 16, 145, 0
	setmetatile 18, 16, 165, 0
	setmetatile 19, 16, 145, 0
	setmetatile 22, 16, 165, 0
	setmetatile 23, 16, 145, 0
	setmetatile 26, 16, 412, 0
	setmetatile 27, 16, 413, 0
	setmetatile 28, 16, 414, 0
	setmetatile 29, 16, 145, 0
	setmetatile 30, 16, 145, 0
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 409, 0
	setmetatile 37, 16, 410, 0
	setmetatile 38, 16, 415, 0
	setmetatile 15, 17, 165, 0
	setmetatile 16, 17, 145, 0
	setmetatile 17, 17, 145, 0
	setmetatile 18, 17, 145, 0
	setmetatile 19, 17, 145, 0
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 409, 0
	setmetatile 22, 17, 410, 0
	setmetatile 23, 17, 415, 0
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 416, 0
	setmetatile 37, 17, 413, 0
	setmetatile 38, 17, 417, 0
	setmetatile 15, 18, 145, 0
	setmetatile 16, 18, 145, 0
	setmetatile 17, 18, 182, 0
	setmetatile 18, 18, 145, 0
	setmetatile 19, 18, 145, 0
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 412, 0
	setmetatile 22, 18, 413, 0
	setmetatile 23, 18, 417, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 409, 0
	setmetatile 32, 18, 410, 0
	setmetatile 33, 18, 415, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 409, 0
	setmetatile 18, 19, 418, 0
	setmetatile 19, 19, 415, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 412, 0
	setmetatile 32, 19, 413, 0
	setmetatile 33, 19, 417, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 409, 0
	setmetatile 41, 19, 410, 0
	setmetatile 42, 19, 415, 0
	setmetatile 17, 20, 412, 0
	setmetatile 18, 20, 413, 0
	setmetatile 19, 20, 419, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 409, 0
	setmetatile 25, 20, 420, 0
	setmetatile 26, 20, 415, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 412, 0
	setmetatile 41, 20, 413, 0
	setmetatile 42, 20, 417, 0
	setmetatile 19, 21, 145, 0
	setmetatile 24, 21, 416, 0
	setmetatile 25, 21, 413, 0
	setmetatile 26, 21, 417, 0
	setmetatile 34, 21, 421, 0
	setmetatile 35, 21, 422, 0
	setmetatile 19, 22, 145, 0
	setmetatile 27, 22, 423, 0
	setmetatile 28, 22, 424, 0
	setmetatile 34, 22, 425, 0
	setmetatile 35, 22, 426, 0
	setmetatile 19, 23, 165, 0
	setmetatile 27, 23, 427, 0
	setmetatile 28, 23, 428, 0
	setmetatile 34, 23, 429, 0
	setmetatile 35, 23, 430, 0
	setmetatile 19, 24, 145, 0
	setmetatile 27, 24, 431, 0
	setmetatile 28, 24, 432, 0
	setmetatile 34, 24, 433, 0
	setmetatile 35, 24, 434, 0
	setmetatile 19, 25, 145, 0
	setmetatile 27, 25, 435, 0
	setmetatile 28, 25, 436, 0
	setmetatile 30, 25, 145, 0
	setmetatile 32, 25, 442, 0
	setmetatile 34, 25, 443, 0
	setmetatile 35, 25, 438, 0
	setmetatile 19, 26, 145, 0
	setmetatile 27, 26, 439, 0
	setmetatile 28, 26, 440, 0
	setmetatile 30, 26, 145, 0
	setmetatile 32, 26, 445, 1
	setmetatile 34, 26, 446, 1
	setmetatile 19, 27, 145, 0
	return

ParadipSands_EventScript_Alt_eggsgreen::
	setmetatile 29, 13, 139, 0
	setmetatile 30, 13, 139, 0
	setmetatile 22, 14, 145, 0
	setmetatile 23, 14, 145, 0
	setmetatile 29, 14, 145, 0
	setmetatile 30, 14, 145, 0
	setmetatile 36, 14, 145, 0
	setmetatile 37, 14, 145, 0
	setmetatile 15, 15, 165, 0
	setmetatile 16, 15, 145, 0
	setmetatile 17, 15, 165, 0
	setmetatile 18, 15, 145, 0
	setmetatile 19, 15, 145, 0
	setmetatile 22, 15, 145, 0
	setmetatile 23, 15, 145, 0
	setmetatile 26, 15, 409, 0
	setmetatile 27, 15, 410, 0
	setmetatile 28, 15, 411, 0
	setmetatile 29, 15, 145, 0
	setmetatile 30, 15, 202, 0
	setmetatile 36, 15, 145, 0
	setmetatile 37, 15, 165, 0
	setmetatile 15, 16, 145, 0
	setmetatile 16, 16, 145, 0
	setmetatile 17, 16, 145, 0
	setmetatile 18, 16, 165, 0
	setmetatile 19, 16, 145, 0
	setmetatile 22, 16, 165, 0
	setmetatile 23, 16, 145, 0
	setmetatile 26, 16, 412, 0
	setmetatile 27, 16, 413, 0
	setmetatile 28, 16, 414, 0
	setmetatile 29, 16, 145, 0
	setmetatile 30, 16, 145, 0
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 409, 0
	setmetatile 37, 16, 410, 0
	setmetatile 38, 16, 415, 0
	setmetatile 15, 17, 165, 0
	setmetatile 16, 17, 145, 0
	setmetatile 17, 17, 145, 0
	setmetatile 18, 17, 145, 0
	setmetatile 19, 17, 145, 0
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 409, 0
	setmetatile 22, 17, 410, 0
	setmetatile 23, 17, 415, 0
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 416, 0
	setmetatile 37, 17, 413, 0
	setmetatile 38, 17, 417, 0
	setmetatile 15, 18, 145, 0
	setmetatile 16, 18, 145, 0
	setmetatile 17, 18, 182, 0
	setmetatile 18, 18, 145, 0
	setmetatile 19, 18, 145, 0
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 412, 0
	setmetatile 22, 18, 413, 0
	setmetatile 23, 18, 417, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 409, 0
	setmetatile 32, 18, 410, 0
	setmetatile 33, 18, 415, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 409, 0
	setmetatile 18, 19, 418, 0
	setmetatile 19, 19, 415, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 412, 0
	setmetatile 32, 19, 413, 0
	setmetatile 33, 19, 417, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 409, 0
	setmetatile 41, 19, 410, 0
	setmetatile 42, 19, 415, 0
	setmetatile 17, 20, 412, 0
	setmetatile 18, 20, 413, 0
	setmetatile 19, 20, 419, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 409, 0
	setmetatile 25, 20, 420, 0
	setmetatile 26, 20, 415, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 412, 0
	setmetatile 41, 20, 413, 0
	setmetatile 42, 20, 417, 0
	setmetatile 19, 21, 145, 0
	setmetatile 24, 21, 416, 0
	setmetatile 25, 21, 413, 0
	setmetatile 26, 21, 417, 0
	setmetatile 34, 21, 421, 0
	setmetatile 35, 21, 422, 0
	setmetatile 19, 22, 145, 0
	setmetatile 27, 22, 423, 0
	setmetatile 28, 22, 424, 0
	setmetatile 34, 22, 425, 0
	setmetatile 35, 22, 426, 0
	setmetatile 19, 23, 165, 0
	setmetatile 27, 23, 427, 0
	setmetatile 28, 23, 428, 0
	setmetatile 34, 23, 429, 0
	setmetatile 35, 23, 430, 0
	setmetatile 19, 24, 145, 0
	setmetatile 27, 24, 431, 0
	setmetatile 28, 24, 432, 0
	setmetatile 34, 24, 433, 0
	setmetatile 35, 24, 434, 0
	setmetatile 19, 25, 145, 0
	setmetatile 27, 25, 435, 0
	setmetatile 28, 25, 436, 0
	setmetatile 30, 25, 441, 0
	setmetatile 32, 25, 145, 0
	setmetatile 34, 25, 443, 0
	setmetatile 35, 25, 438, 0
	setmetatile 19, 26, 145, 0
	setmetatile 27, 26, 439, 0
	setmetatile 28, 26, 440, 0
	setmetatile 30, 26, 444, 1
	setmetatile 32, 26, 145, 0
	setmetatile 34, 26, 446, 1
	setmetatile 19, 27, 145, 0
	return

ParadipSands_EventScript_Alt_eggsred::
	setmetatile 29, 13, 139, 0
	setmetatile 30, 13, 139, 0
	setmetatile 22, 14, 145, 0
	setmetatile 23, 14, 145, 0
	setmetatile 29, 14, 145, 0
	setmetatile 30, 14, 145, 0
	setmetatile 36, 14, 145, 0
	setmetatile 37, 14, 145, 0
	setmetatile 15, 15, 165, 0
	setmetatile 16, 15, 145, 0
	setmetatile 17, 15, 165, 0
	setmetatile 18, 15, 145, 0
	setmetatile 19, 15, 145, 0
	setmetatile 22, 15, 145, 0
	setmetatile 23, 15, 145, 0
	setmetatile 26, 15, 409, 0
	setmetatile 27, 15, 410, 0
	setmetatile 28, 15, 411, 0
	setmetatile 29, 15, 145, 0
	setmetatile 30, 15, 202, 0
	setmetatile 36, 15, 145, 0
	setmetatile 37, 15, 165, 0
	setmetatile 15, 16, 145, 0
	setmetatile 16, 16, 145, 0
	setmetatile 17, 16, 145, 0
	setmetatile 18, 16, 165, 0
	setmetatile 19, 16, 145, 0
	setmetatile 22, 16, 165, 0
	setmetatile 23, 16, 145, 0
	setmetatile 26, 16, 412, 0
	setmetatile 27, 16, 413, 0
	setmetatile 28, 16, 414, 0
	setmetatile 29, 16, 145, 0
	setmetatile 30, 16, 145, 0
	setmetatile 31, 16, 145, 0
	setmetatile 36, 16, 409, 0
	setmetatile 37, 16, 410, 0
	setmetatile 38, 16, 415, 0
	setmetatile 15, 17, 165, 0
	setmetatile 16, 17, 145, 0
	setmetatile 17, 17, 145, 0
	setmetatile 18, 17, 145, 0
	setmetatile 19, 17, 145, 0
	setmetatile 20, 17, 145, 0
	setmetatile 21, 17, 409, 0
	setmetatile 22, 17, 410, 0
	setmetatile 23, 17, 415, 0
	setmetatile 24, 17, 145, 0
	setmetatile 27, 17, 145, 0
	setmetatile 28, 17, 145, 0
	setmetatile 29, 17, 145, 0
	setmetatile 30, 17, 182, 0
	setmetatile 31, 17, 145, 0
	setmetatile 34, 17, 145, 0
	setmetatile 35, 17, 145, 0
	setmetatile 36, 17, 416, 0
	setmetatile 37, 17, 413, 0
	setmetatile 38, 17, 417, 0
	setmetatile 15, 18, 145, 0
	setmetatile 16, 18, 145, 0
	setmetatile 17, 18, 182, 0
	setmetatile 18, 18, 145, 0
	setmetatile 19, 18, 145, 0
	setmetatile 20, 18, 145, 0
	setmetatile 21, 18, 412, 0
	setmetatile 22, 18, 413, 0
	setmetatile 23, 18, 417, 0
	setmetatile 24, 18, 145, 0
	setmetatile 27, 18, 145, 0
	setmetatile 28, 18, 145, 0
	setmetatile 29, 18, 145, 0
	setmetatile 30, 18, 145, 0
	setmetatile 31, 18, 409, 0
	setmetatile 32, 18, 410, 0
	setmetatile 33, 18, 415, 0
	setmetatile 34, 18, 202, 0
	setmetatile 35, 18, 145, 0
	setmetatile 36, 18, 145, 0
	setmetatile 37, 18, 145, 0
	setmetatile 38, 18, 145, 0
	setmetatile 17, 19, 409, 0
	setmetatile 18, 19, 418, 0
	setmetatile 19, 19, 415, 0
	setmetatile 20, 19, 202, 0
	setmetatile 21, 19, 145, 0
	setmetatile 22, 19, 145, 0
	setmetatile 23, 19, 145, 0
	setmetatile 24, 19, 145, 0
	setmetatile 27, 19, 145, 0
	setmetatile 28, 19, 145, 0
	setmetatile 29, 19, 145, 0
	setmetatile 30, 19, 145, 0
	setmetatile 31, 19, 412, 0
	setmetatile 32, 19, 413, 0
	setmetatile 33, 19, 417, 0
	setmetatile 34, 19, 145, 0
	setmetatile 35, 19, 145, 0
	setmetatile 36, 19, 145, 0
	setmetatile 37, 19, 145, 0
	setmetatile 38, 19, 145, 0
	setmetatile 40, 19, 409, 0
	setmetatile 41, 19, 410, 0
	setmetatile 42, 19, 415, 0
	setmetatile 17, 20, 412, 0
	setmetatile 18, 20, 413, 0
	setmetatile 19, 20, 419, 0
	setmetatile 20, 20, 145, 0
	setmetatile 21, 20, 165, 0
	setmetatile 22, 20, 145, 0
	setmetatile 23, 20, 145, 0
	setmetatile 24, 20, 409, 0
	setmetatile 25, 20, 420, 0
	setmetatile 26, 20, 415, 0
	setmetatile 34, 20, 182, 0
	setmetatile 35, 20, 145, 0
	setmetatile 36, 20, 145, 0
	setmetatile 37, 20, 145, 0
	setmetatile 38, 20, 145, 0
	setmetatile 40, 20, 412, 0
	setmetatile 41, 20, 413, 0
	setmetatile 42, 20, 417, 0
	setmetatile 19, 21, 145, 0
	setmetatile 24, 21, 416, 0
	setmetatile 25, 21, 413, 0
	setmetatile 26, 21, 417, 0
	setmetatile 34, 21, 421, 0
	setmetatile 35, 21, 422, 0
	setmetatile 19, 22, 145, 0
	setmetatile 27, 22, 423, 0
	setmetatile 28, 22, 424, 0
	setmetatile 34, 22, 425, 0
	setmetatile 35, 22, 426, 0
	setmetatile 19, 23, 165, 0
	setmetatile 27, 23, 427, 0
	setmetatile 28, 23, 428, 0
	setmetatile 34, 23, 429, 0
	setmetatile 35, 23, 430, 0
	setmetatile 19, 24, 145, 0
	setmetatile 27, 24, 431, 0
	setmetatile 28, 24, 432, 0
	setmetatile 34, 24, 433, 0
	setmetatile 35, 24, 434, 0
	setmetatile 19, 25, 145, 0
	setmetatile 27, 25, 435, 0
	setmetatile 28, 25, 436, 0
	setmetatile 30, 25, 441, 0
	setmetatile 32, 25, 442, 0
	setmetatile 34, 25, 437, 0
	setmetatile 35, 25, 438, 0
	setmetatile 19, 26, 145, 0
	setmetatile 27, 26, 439, 0
	setmetatile 28, 26, 440, 0
	setmetatile 30, 26, 444, 1
	setmetatile 32, 26, 445, 1
	setmetatile 34, 26, 145, 0
	setmetatile 19, 27, 145, 0
	return

ParadipSands_Text_1:
	.string "THE TURTLE SAND\p"
	.string "They were coming here before there was\n"
	.string "a here. Mind where you put your feet.$"

ParadipSands_Text_2:
	.string "Go round, go round! …Sorry. I shout\n"
	.string "first. It’s sand, everybody thinks that\l"
	.string "it’s only sand.$"

ParadipSands_Text_3:
	.string "They come in at night to lay. You put a\n"
	.string "stick by each one, so nobody rides a\l"
	.string "motorbike over it. Then you count fifty\l"
	.string "days. And then you don’t sleep.$"

ParadipSands_Text_4:
	.string "I’m good at finding them. I ought to be.\n"
	.string "I was the best on this coast, when I was\l"
	.string "ten. I could smell one through two feet\l"
	.string "of sand.\p"
	.string "Two rupees an egg. My mother bought my\n"
	.string "school shoes out of it.$"

ParadipSands_Text_5:
	.string "I ate one, once. Only once. It was still\n"
	.string "warm. …I’ve put four thousand and sixty\l"
	.string "sticks in. I’m not counting up to\l"
	.string "anything. I’m just counting.$"

ParadipSands_Text_6:
	.string "Forty-one nests. In ONE night! I ran\n"
	.string "out of sticks. I’ve used my tent poles.$"

ParadipSands_Text_7:
	.string "And some fool’s left a red cloth hanging\n"
	.string "on the big palm. I was going to take it\l"
	.string "down. …I don’t know. It looked as if it\l"
	.string "was there on purpose.$"

ParadipSands_Text_8:
	.string "Krabby has dug a hole next to every one\n"
	.string "of the sticks. It looks very pleased\l"
	.string "with the matching.$"

ParadipSands_Text_9:
	.string "Tirtouga’s got all the way down to the\n"
	.string "wet bit. It’s stopped there, with one\l"
	.string "flipper up, like somebody at the edge of\l"
	.string "a cold bath.$"

ParadipSands_Text_10:
	.string "Tirtouga’s going the right way. It’s\n"
	.string "going very, very slowly the right way.$"

ParadipSands_Text_11:
	.string "Shh. Oh, it’s YOU. Shh, though.$"

ParadipSands_Text_12:
	.string "Four hundred and eleven steps. I\n"
	.string "counted. I’ve only ever had to count\l"
	.string "them going up.$"

ParadipSands_Text_13:
	.string "“I left Sandhya with the lamp. I told\n"
	.string "her twice how to do it, and then I went\l"
	.string "back and told her again. …Will you sit\l"
	.string "with me? You’re good at staying put.”$"

ParadipSands_Text_14:
	.string "No, you go. I’ll be here. …That’s a joke.\n"
	.string "It’s my only one.$"

ParadipSands_Text_15:
	.string "You sit down on the sand. After a bit\n"
	.string "you can see your own hands. After a bit\l"
	.string "more, you can see the sea.$"

ParadipSands_Text_16:
	.string "My grandmother did this every year. She\n"
	.string "used to take off her sandals, so they\l"
	.string "wouldn’t hear her. She never told us\l"
	.string "what it was for.$"

ParadipSands_Text_17:
	.string "I always thought she must be waiting\n"
	.string "for somebody. …Well. She was, I suppose.$"

ParadipSands_Movement_18:
	walk_in_place_faster_left
	step_end

ParadipSands_Text_19:
	.string "Don’t move.$"

ParadipSands_Movement_20:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Movement_21:
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Text_22:
	.string "Something comes up out of the water\n"
	.string "that’s about the size of a rickshaw. It\l"
	.string "stops after every step, to breathe.$"

ParadipSands_Text_23:
	.string "She’s older than the lighthouse. Look\n"
	.string "at the shell on her. That’s got my\l"
	.string "grandmother’s lamp in it, somewhere,\l"
	.string "that shell.$"

ParadipSands_Movement_24:
	walk_in_place_faster_left
	step_end

ParadipSands_Text_25:
	.string "She’s stopped. She’s looking at\n"
	.string "something, and it isn’t the sea, and it\l"
	.string "isn’t you.$"

ParadipSands_Movement_26:
	walk_slow_left
	walk_slow_left
	step_end

ParadipSands_Text_27:
	.string "No. Not that way. Love, the water’s\n"
	.string "THERE…$"

ParadipSands_Movement_28:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

ParadipSands_Movement_29:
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
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

ParadipSands_Text_30:
	.string "Along the beach, the sand’s gone white.\n"
	.string "It’s not the moon. It’s lamps, three of\l"
	.string "them, as high as a house, all pointing\l"
	.string "down.$"

ParadipSands_Movement_31:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

ParadipSands_Text_32:
	.string "They go to the brightest thing. It’s\n"
	.string "always been the sky over the water, so\l"
	.string "it’s always worked.\p"
	.string "Mine MOVES. They know it. That’s how\n"
	.string "they know it isn’t the moon.$"

ParadipSands_Text_33:
	.string "She’ll walk inland until she drops. They\n"
	.string "all will. There’ll be more of them behind\l"
	.string "her.$"

ParadipSands_Text_34:
	.string "Right. I’m going to go and stand in\n"
	.string "front of her. It’s the only thing I know\l"
	.string "how to do. You go and ask them to put\l"
	.string "those out. Ask nicely.$"

ParadipSands_Text_35:
	.string "Ask nicely ONCE.$"

ParadipSands_Text_36:
	.string "She leans on you a little, the way that a\n"
	.string "bus leans on a corner. She’s only trying\l"
	.string "to get by.$"

ParadipSands_Text_37:
	.string "I’m being pushed along the beach by a\n"
	.string "Blastoise. Very, very slowly. I’m not\l"
	.string "complaining. But HURRY.$"

ParadipSands_Text_38:
	.string "“Are yours all right? I can do that with\n"
	.string "one hand.”$"

ParadipSands_Text_39:
	.string "There. My grandmother’s trick. It’s\n"
	.string "mostly just saying their names.$"

ParadipSands_Text_40:
	.string "{SPEAKER SP_NAME_HABIBUL}Name? …Mine’s Haradhan Haldar. Well, no.\n"
	.string "It’s HIS. I only answer to it. Nobody\l"
	.string "goes by till they’ve been counted.$"

ParadipSands_Text_41:
	.string "…Here. Still here.$"

ParadipSands_Text_42:
	.string "He counted them on to the boat.\n"
	.string "Ninety-four! He stood on the jetty and\l"
	.string "shouted it, so they’d know, and off they\l"
	.string "went.\p"
	.string "It was ninety-five. He’d never counted\n"
	.string "himself. So every evening, when they\l"
	.string "get to his name, somebody says “Here.”\l"
	.string "It’s not much. It’s one word.$"

ParadipSands_Text_43:
	.string "{SPEAKER SP_NAME_IRA}Hands where I can see them! That’s what\n"
	.string "she’d have said. Ira Mondal, Class Four.\l"
	.string "I’m the one at the back who never put\l"
	.string "mine up.$"

ParadipSands_Text_44:
	.string "Sit down, then. …She’d have said that,\n"
	.string "too.$"

ParadipSands_Text_45:
	.string "She went back for the register. The\n"
	.string "children were all out. It was only the\l"
	.string "register, and the water was at the door.\p"
	.string "She said that you can’t call people if\n"
	.string "you haven’t got their names. Well, we’ve\l"
	.string "got it. It dried all wavy. We read it out\l"
	.string "every night, right to the end, and\l"
	.string "somebody answers for everyone.$"

ParadipSands_Text_46:
	.string "Shh. Nine minutes.$"

ParadipSands_Text_47:
	.string "It comes past every twelve days. First\n"
	.string "there’s the singing. Everybody on this\l"
	.string "coast’s got a story about that. But an\l"
	.string "hour behind it there’s something ELSE.$"

ParadipSands_Text_48:
	.string "It doesn’t sing. It only goes by. And all\n"
	.string "of the rain on my screen leans over to\l"
	.string "look at it.$"

ParadipSands_Text_49:
	.string "I want to hear it. One time. I want to\n"
	.string "know what it is that comes in and takes\l"
	.string "a house.$"

ParadipSands_Text_50:
	.string "She’s got a door key on a string round\n"
	.string "her neck. She’s holding on to it, the way\l"
	.string "you’d hold somebody’s hand in a crowd.$"

ParadipSands_Text_51:
	.string "Ask her to put out the lamps, for the\n"
	.string "turtles?$"

ParadipSands_Text_52:
	.string "In nine minutes.$"

ParadipSands_Text_53:
	.string "I KNOW what they are. We had them. They\n"
	.string "used to come up past the kitchen, and\l"
	.string "my mother would step over them with the\l"
	.string "rice.\p"
	.string "Then there wasn’t a beach. And then\n"
	.string "there wasn’t a kitchen.$"

ParadipSands_Text_54:
	.string "It still works, you know. The key. The\n"
	.string "door’s four metres down. I held my\l"
	.string "breath and went to see. It still turns.$"

ParadipSands_Text_55:
	.string "Nobody asked the sea if it could wait\n"
	.string "nine minutes. So don’t ask me.$"

ParadipSands_Text_56:
	.string "…Eight.$"

ParadipSands_Text_57:
	.string "…All right. All right! I heard you!$"

ParadipSands_Movement_58:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

ParadipSands_Movement_59:
	walk_in_place_faster_right
	step_end

ParadipSands_Text_60:
	.string "She went round me. I’ve never been gone\n"
	.string "round before. She’s just behind.$"

ParadipSands_Text_61:
	.string "Here. They’re for the lens. My\n"
	.string "grandmother used to tie one round her\l"
	.string "lantern, and I never thought to ask why\l"
	.string "it was always RED.$"

ParadipSands_Text_62:
	.string "They can’t see red. We can. You don’t\n"
	.string "have to put anything out. You can still\l"
	.string "see your screen.$"

ParadipSands_Text_63:
	.string "…That’s all? It’s a bit of CLOTH?$"

ParadipSands_Text_64:
	.string "Nobody ever asks. It’s usually a bit of\n"
	.string "cloth.$"

ParadipSands_Movement_65:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

ParadipSands_Text_66:
	.string "Dipti does the first one. She does it as\n"
	.string "if she’s putting somebody to bed.$"

ParadipSands_Text_67:
	.string "You do the second. It’s hot, and you\n"
	.string "have to stand on the battery.$"

ParadipSands_Movement_68:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

ParadipSands_Movement_69:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Text_70:
	.string "And something comes up out of the sea.\n"
	.string "It gets to the edge of the white, and it\l"
	.string "stops, and it puts its head down.$"

ParadipSands_Text_71:
	.string "…It can’t see. It can’t see where it’s\n"
	.string "going.$"

ParadipSands_Movement_72:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

ParadipSands_Text_73:
	.string "That was Mousumi.$"

ParadipSands_Movement_74:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

ParadipSands_Movement_75:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Movement_76:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Movement_77:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Movement_78:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

ParadipSands_Text_79:
	.string "They come up in ones and twos, and then\n"
	.string "in dozens. They walk straight past all\l"
	.string "of you, as if you were more beach.$"

ParadipSands_Text_80:
	.string "They dig with their back feet. They\n"
	.string "can’t see what they’re doing, and they\l"
	.string "do it perfectly. Nobody says a word. It\l"
	.string "goes on for hours.$"

ParadipSands_Movement_81:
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
	step_end

ParadipSands_Text_82:
	.string "Then all the cups on the table walk an\n"
	.string "inch to the left.$"

ParadipSands_Movement_83:
	walk_in_place_faster_up
	step_end

ParadipSands_Text_84:
	.string "The needle lies right over on its side,\n"
	.string "and stays there. There isn’t any sound.\l"
	.string "You can feel it in your teeth.$"

ParadipSands_Text_85:
	.string "That’s it. That’s IT. It’s right outside,\n"
	.string "it’s…$"

ParadipSands_Text_86:
	.string "…It’s stopped. It always stops here,\n"
	.string "where the water’s warm. It’s turning\l"
	.string "over. It keeps on turning over, like\l"
	.string "somebody who can’t sleep.$"

ParadipSands_Movement_87:
	walk_in_place_faster_down
	step_end

ParadipSands_Text_88:
	.string "I wanted it to sound angry.$"

ParadipSands_Text_89:
	.string "You put your hand up. On the beach,\n"
	.string "when he asked. I could see you from up\l"
	.string "there.$"

ParadipSands_Text_90:
	.string "I’ve still got it up.$"

ParadipSands_Text_91:
	.string "Does he know that you’re all doing this?\n"
	.string "Prasanta?$"

ParadipSands_Text_92:
	.string "He told us to put them down. He’d only\n"
	.string "be upset. …He asked who’d come. He’s\l"
	.string "never once had to ask who WENT.$"

ParadipSands_Text_93:
	.string "There are five who did. TEAM MONSOON.\n"
	.string "The doctor thought of that. The one\l"
	.string "who sat up all night, teaching me to\l"
	.string "read that screen, he’s lost more than a\l"
	.string "kitchen. They’re so KIND, you know.\l"
	.string "They’re all so kind.$"

ParadipSands_Movement_94:
	walk_in_place_faster_right
	step_end

ParadipSands_Text_95:
	.string "Tell the big one I’m sorry about the\n"
	.string "light. Is it silly, saying that? …Tell her\l"
	.string "anyway.$"

ParadipSands_Text_96:
	.string "Good. Then sit down, and don’t cough.$"

ParadipSands_Text_97:
	.string "Get yourself counted first. They’re\n"
	.string "only over there. I’m LISTENING.$"

ParadipSands_Text_98:
	.string "Let me see who you’ve got with you.$"

ParadipSands_Text_99:
	.string "Oh, you’ve got everybody. Water, and\n"
	.string "fire, and something with leaves on. Then\l"
	.string "it isn’t about what you need. Which one\l"
	.string "looked at you?$"

ParadipSands_Text_100:
	.string "Nobody for the water! You, of all\n"
	.string "people. If it was me, it’d be the blue\l"
	.string "one.$"

ParadipSands_Text_101:
	.string "You’ve got nobody who’d be pleased if it\n"
	.string "rained. I’d want one like that about.\l"
	.string "The green one, I think.$"

ParadipSands_Text_102:
	.string "You’ve got nobody to sit round when it’s\n"
	.string "cold. That matters more than people\l"
	.string "think. The red one, if it was me.$"

ParadipSands_Text_103:
	.string "They’ve gone. All of them, both lots. I\n"
	.string "counted forty-one nests. Look at it!\l"
	.string "It’s like somebody’s been round with a\l"
	.string "spoon.$"

ParadipSands_Text_104:
	.string "Only, these three have rolled. They’re\n"
	.string "below the line. The tide’ll be here at\l"
	.string "four, and it can’t tell them from stones.$"

ParadipSands_Movement_105:
	walk_in_place_faster_down
	step_end

ParadipSands_Text_106:
	.string "They have to be kept warm. I could\n"
	.string "manage two, up by the lamp. I’ve got two\l"
	.string "hands. …You choose. I’ll take the ones\l"
	.string "you don’t.$"

ParadipSands_Text_107:
	.string "The blue one. It’s cold, and it hums a\n"
	.string "bit, like a shell does. Keep this one\l"
	.string "warm?$"

ParadipSands_Text_108:
	.string "{PLAYER} picked up the blue egg!$"

ParadipSands_Text_109:
	.string "You’ve got six with you already, so it\n"
	.string "goes to your box, wrapped in a jumper.$"

ParadipSands_Text_110:
	.string "Walk about with it. They like to be\n"
	.string "walked. I’d do it myself, but I only go up\l"
	.string "and down.$"

ParadipSands_Text_111:
	.string "These two can go by the lamp. It’s the\n"
	.string "warmest place in Paradip, and nobody’s\l"
	.string "going to shout. Come and see them.\l"
	.string "…Come and see ME, I mean. I’ll say it’s\l"
	.string "for them.$"

ParadipSands_Text_112:
	.string "There’s no room for it, not with you and\n"
	.string "not in your box. It’ll have to wait for a\l"
	.string "minute.$"

ParadipSands_Text_113:
	.string "The green one. There’s a bit of moss on\n"
	.string "it. It might not be on it. It might be OF\l"
	.string "it. Keep this one warm?$"

ParadipSands_Text_114:
	.string "{PLAYER} picked up the green egg!$"

ParadipSands_Text_115:
	.string "You’ve got six with you already, so it\n"
	.string "goes to your box, wrapped in a jumper.$"

ParadipSands_Text_116:
	.string "Walk about with it. They like to be\n"
	.string "walked. I’d do it myself, but I only go up\l"
	.string "and down.$"

ParadipSands_Text_117:
	.string "These two can go by the lamp. It’s the\n"
	.string "warmest place in Paradip, and nobody’s\l"
	.string "going to shout. Come and see them.\l"
	.string "…Come and see ME, I mean. I’ll say it’s\l"
	.string "for them.$"

ParadipSands_Text_118:
	.string "There’s no room for it, not with you and\n"
	.string "not in your box. It’ll have to wait for a\l"
	.string "minute.$"

ParadipSands_Text_119:
	.string "The red one. The sand’s dry in a ring all\n"
	.string "round it. Keep this one warm?$"

ParadipSands_Text_120:
	.string "{PLAYER} picked up the red egg!$"

ParadipSands_Text_121:
	.string "You’ve got six with you already, so it\n"
	.string "goes to your box, wrapped in a jumper.$"

ParadipSands_Text_122:
	.string "Walk about with it. They like to be\n"
	.string "walked. I’d do it myself, but I only go up\l"
	.string "and down.$"

ParadipSands_Text_123:
	.string "These two can go by the lamp. It’s the\n"
	.string "warmest place in Paradip, and nobody’s\l"
	.string "going to shout. Come and see them.\l"
	.string "…Come and see ME, I mean. I’ll say it’s\l"
	.string "for them.$"

ParadipSands_Text_124:
	.string "There’s no room for it, not with you and\n"
	.string "not in your box. It’ll have to wait for a\l"
	.string "minute.$"

@ Written by world/build.py. Edit world/, not this file.
Dipajala_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dipajala_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Dipajala_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Dipajala_OnFrame
	.byte 0

Dipajala_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_V_RUNG, Dipajala_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_V_SCENE, Dipajala_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_V_HOME, Dipajala_EventScript_Show_TEMP_14
	call Dipajala_EventScript_Dark
	end

Dipajala_OnLoad:
	call_if_set FLAG_CH_V_BELL, Dipajala_EventScript_Windows
	call_if_set FLAG_CH_V_STEPS, Dipajala_EventScript_Alt_steps
	call_if_set FLAG_CH_V_COUNT, Dipajala_EventScript_Alt_steps2
	call_if_set FLAG_CH_V_RUNG, Dipajala_EventScript_Alt_all
	call Dipajala_EventScript_Tide
	call_if_set FLAG_CH_V_HOME, Dipajala_EventScript_Alt_west
	end

Dipajala_OnFrame:
	map_script_2 VAR_0x8009, 78, Dipajala_EventScript_Land
	map_script_2 VAR_0x8009, 81, Dipajala_EventScript_Night
	.2byte 0

Dipajala_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Dipajala_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Dipajala_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Dipajala_EventScript_Dark::
	setflashlevel 0
	goto_if_unset FLAG_CH_V_BELL, Dipajala_EventScript_Dark_done
	goto_if_set FLAG_CH_V_RUNG, Dipajala_EventScript_Dark_done
	setflashlevel 2
Dipajala_EventScript_Dark_done::
	call_if_set FLAG_CH_V_HOME, Dipajala_EventScript_Dark_song
	return
Dipajala_EventScript_Dark_song::
	savebgm MUS_RG_SLOW_PALLET
	return

Dipajala_EventScript_Windows::
	call Dipajala_EventScript_Alt_winC
	call Dipajala_EventScript_Alt_winD
	call Dipajala_EventScript_Alt_winE
	call Dipajala_EventScript_Alt_winF
	return

Dipajala_EventScript_Tide::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Dipajala_EventScript_Alt_tide4
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Dipajala_EventScript_Alt_tide3
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Dipajala_EventScript_Alt_tide2
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Dipajala_EventScript_Alt_tide1
	return

Dipajala_EventScript_Sign1::
	msgbox Dipajala_Text_1, MSGBOX_SIGN
	end

Dipajala_EventScript_Land::
	lockall
	setvar VAR_0x8009, 0
	goto_if_set FLAG_CH_V_SEEN, Dipajala_EventScript_Land_again
	setflag FLAG_CH_V_SEEN
	setflag FLAG_CH_V_SHID
	setflag FLAG_CH_V_PHID
	applymovement LOCALID_DIPAJALA_BOAT, Dipajala_Movement_2
	waitmovement 0
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_4, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, Dipajala_Movement_5
	waitmovement 0
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_6, MSGBOX_DEFAULT
Dipajala_EventScript_Land_again::
	releaseall
	end

Dipajala_EventScript_Boat::
	lock
	faceplayer
	goto_if_set FLAG_CH_V_HOME, Dipajala_EventScript_Boat_after
	setspeaker NULL
	msgbox Dipajala_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Boat_no
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	warp MAP_PARADIP, 50, 25
	waitstate
	releaseall
	end
Dipajala_EventScript_Boat_no::
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_8, MSGBOX_DEFAULT
	release
	end
Dipajala_EventScript_Boat_after::
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_10, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Dipajala_EventScript_Boat_south
	setspeaker NULL
	msgbox Dipajala_Text_11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Boat_no2
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	warp MAP_NUA_DIPAJALA, 49, 36
	waitstate
	releaseall
	end
Dipajala_EventScript_Boat_south::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	warp MAP_PARADIP, 50, 25
	waitstate
	releaseall
	end
Dipajala_EventScript_Boat_no2::
	setspeaker Name_Ferryman
	msgbox Dipajala_Text_12, MSGBOX_DEFAULT
	release
	end

Dipajala_EventScript_Prasanta::
	lock
	faceplayer
	goto_if_unset FLAG_CH_V_LAMP, Dipajala_EventScript_Lamp
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_13, MSGBOX_DEFAULT
	release
	end

Dipajala_EventScript_Gyara::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Lamp1::
	goto_if_set FLAG_CH_V_LAMP, Dipajala_EventScript_Lamp1_no
	goto Dipajala_EventScript_Lamp
Dipajala_EventScript_Lamp1_no::
	end

Dipajala_EventScript_Lamp::
	lockall
	applymovement LOCALID_DIPAJALA_PRASANTA, Dipajala_Movement_15
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_20, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Dipajala_Text_21, MSGBOX_DEFAULT
	setflag FLAG_CH_V_LAMP
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message Dipajala_Text_22
	waitfanfare
	waitmessage
	waitbuttonpress
	releaseall
	end

Dipajala_EventScript_Bell1::
	goto_if_set FLAG_CH_V_BELL, Dipajala_EventScript_Bell1_no
	lockall
	playse SE_M_HEAL_BELL
	delay 50
	applymovement LOCALID_PLAYER, Dipajala_Movement_23
	waitmovement 0
	setspeaker NULL
	msgbox Dipajala_Text_24, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Dipajala_Movement_25
	waitmovement 0
	delay 30
	playse SE_M_HEAL_BELL
	call Dipajala_EventScript_Alt_winD
	special DrawWholeMapView
	delay 70
	playse SE_M_HEAL_BELL
	call Dipajala_EventScript_Alt_winC
	special DrawWholeMapView
	delay 70
	applymovement LOCALID_CAMERA, Dipajala_Movement_26
	waitmovement 0
	delay 30
	playse SE_M_HEAL_BELL
	call Dipajala_EventScript_Alt_winE
	special DrawWholeMapView
	delay 90
	call Dipajala_EventScript_Alt_winF
	special DrawWholeMapView
	delay 60
	applymovement LOCALID_CAMERA, Dipajala_Movement_27
	waitmovement 0
	special RemoveCameraObject
	setspeaker NULL
	msgbox Dipajala_Text_28, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_V_BELL
	delay 40
	getplayerxy VAR_0x8004, VAR_0x8005
	setvar VAR_0x8009, 81
	warp MAP_DIPAJALA, VAR_0x8004, VAR_0x8005
	waitstate
	releaseall
	end
Dipajala_EventScript_Bell1_no::
	end

Dipajala_EventScript_Night::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Dipajala_Movement_29
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Dipajala_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_31, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Steps1::
	goto_if_set FLAG_CH_V_STEPS, Dipajala_EventScript_Steps1_no
	goto_if_unset FLAG_CH_V_BELL, Dipajala_EventScript_Steps1_no
	lockall
	setflag FLAG_CH_V_STEPS
	call Dipajala_EventScript_Alt_steps
	delay 20
	setspeaker NULL
	msgbox Dipajala_Text_32, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	special DrawWholeMapView
	delay 70
	setspeaker NULL
	msgbox Dipajala_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_34, MSGBOX_DEFAULT
	releaseall
	end
Dipajala_EventScript_Steps1_no::
	end

Dipajala_EventScript_Wave1::
	goto_if_set FLAG_CH_V_WAVE, Dipajala_EventScript_Wave1_no
	goto_if_unset FLAG_CH_V_BELL, Dipajala_EventScript_Wave1_no
	lockall
	setflag FLAG_CH_V_WAVE
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	setspeaker NULL
	msgbox Dipajala_Text_35, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_36, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Wave1_still
	closemessage
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_40, MSGBOX_DEFAULT
	releaseall
	end
Dipajala_EventScript_Wave1_still::
	closemessage
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_41, MSGBOX_DEFAULT
	releaseall
	end
Dipajala_EventScript_Wave1_no::
	end

Dipajala_EventScript_Shirt0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_42, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Count1::
	goto_if_set FLAG_CH_V_COUNT, Dipajala_EventScript_Count1_no
	goto_if_unset FLAG_CH_V_BELL, Dipajala_EventScript_Count1_no
	lockall
	setflag FLAG_CH_V_COUNT
	setspeaker NULL
	msgbox Dipajala_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox Dipajala_Text_45, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_46, MSGBOX_DEFAULT
	call Dipajala_EventScript_Alt_steps2
	special DrawWholeMapView
	releaseall
	end
Dipajala_EventScript_Count1_no::
	end

Dipajala_EventScript_Yard1::
	goto_if_set FLAG_CH_V_YARD, Dipajala_EventScript_Yard1_no
	goto_if_unset FLAG_CH_V_BELL, Dipajala_EventScript_Yard1_no
	lockall
	setflag FLAG_CH_V_YARD
	applymovement LOCALID_DIPAJALA_NILIMA, Dipajala_Movement_47
	waitmovement 0
	setspeaker Name_Nilima
	msgbox Dipajala_Text_48, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIPAJALA_NILIMA, Dipajala_Movement_49
	waitmovement 0
	delay 40
	setspeaker Name_Nilima
	msgbox Dipajala_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Nilima
	msgbox Dipajala_Text_52, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIPAJALA_NILIMA, Dipajala_Movement_53
	waitmovement 0
	releaseall
	end
Dipajala_EventScript_Yard1_no::
	end

Dipajala_EventScript_Nilima::
	lock
	faceplayer
	goto_if_set FLAG_CH_V_NIL, Dipajala_EventScript_Nilima_rung
	goto_if_set FLAG_CH_V_TOLD, Dipajala_EventScript_Nilima_ready
	setspeaker Name_Nilima
	msgbox Dipajala_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_57, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Nilima
	msgbox Dipajala_Text_58, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Nilima
	msgbox Dipajala_Text_59, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_62, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Nilima
	msgbox Dipajala_Text_63, MSGBOX_DEFAULT
	setflag FLAG_CH_V_TOLD
Dipajala_EventScript_Nilima_ready::
	setspeaker Name_Nilima
	msgbox Dipajala_Text_64, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_65, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Nilima_no
	setspeaker Name_Nilima
	msgbox Dipajala_Text_66, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_Nilima
	msgbox Dipajala_Text_67, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_NILIMA, Dipajala_Text_68
	setflag FLAG_CH_V_NIL
	setspeaker Name_Nilima
	msgbox Dipajala_Text_69, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_70, MSGBOX_DEFAULT
	release
	end
Dipajala_EventScript_Nilima_no::
	setspeaker Name_Nilima
	msgbox Dipajala_Text_71, MSGBOX_DEFAULT
	release
	end
Dipajala_EventScript_Nilima_rung::
	setspeaker Name_Nilima
	msgbox Dipajala_Text_72, MSGBOX_DEFAULT
	release
	end

Dipajala_EventScript_Wick::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_73, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Dusk::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_74, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Shirt::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_75, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Drift::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRIFLOON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_76, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Count::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_77, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Ring::
	lockall
	goto_if_set FLAG_CH_V_RUNG, Dipajala_EventScript_Ring_quiet
	goto_if_set FLAG_CH_V_NIL, Dipajala_EventScript_Ring_ask
	setspeaker NULL
	msgbox Dipajala_Text_78, MSGBOX_DEFAULT
	releaseall
	end
Dipajala_EventScript_Ring_quiet::
	setspeaker NULL
	msgbox Dipajala_Text_79, MSGBOX_DEFAULT
	releaseall
	end
Dipajala_EventScript_Ring_ask::
	setspeaker NULL
	msgbox Dipajala_Text_80, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Ring_no
	closemessage
	playse SE_M_HEAL_BELL
	delay 80
	addobject LOCALID_DIPAJALA_DUSK
	applymovement LOCALID_DIPAJALA_DUSK, Dipajala_Movement_81
	waitmovement 0
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox Dipajala_Text_82, MSGBOX_DEFAULT
	closemessage
	waitmoncry
	playse SE_M_HEAL_BELL
	delay 60
	call Dipajala_EventScript_Alt_all
	special DrawWholeMapView
	animateflash 0
	setflashlevel 0
	delay 40
	setspeaker NULL
	msgbox Dipajala_Text_83, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HEAL_BELL
	delay 60
	addobject LOCALID_DIPAJALA_SHIRT
	addobject LOCALID_DIPAJALA_DRIFT
	applymovement LOCALID_DIPAJALA_SHIRT, Dipajala_Movement_84
	waitmovement 0
	setspeaker NULL
	msgbox Dipajala_Text_85, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HEAL_BELL
	delay 60
	addobject LOCALID_DIPAJALA_WICK
	addobject LOCALID_DIPAJALA_COUNT
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox Dipajala_Text_86, MSGBOX_DEFAULT
	closemessage
	waitmoncry
	playbgm MUS_RG_SLOW_PALLET, FALSE
	applymovement LOCALID_DIPAJALA_NILIMA, Dipajala_Movement_87
	waitmovement 0
	delay 50
	setspeaker Name_Nilima
	msgbox Dipajala_Text_88, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_89, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Nilima
	msgbox Dipajala_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox Dipajala_Text_91, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_V_RUNG
	applymovement LOCALID_DIPAJALA_COUNT, Dipajala_Movement_92
	applymovement LOCALID_DIPAJALA_DUSK, Dipajala_Movement_93
	applymovement LOCALID_DIPAJALA_WICK, Dipajala_Movement_94
	applymovement LOCALID_DIPAJALA_DRIFT, Dipajala_Movement_95
	applymovement LOCALID_DIPAJALA_SHIRT, Dipajala_Movement_96
	waitmovement 0
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_DIPAJALA_COUNT
	removeobject LOCALID_DIPAJALA_DUSK
	removeobject LOCALID_DIPAJALA_WICK
	removeobject LOCALID_DIPAJALA_DRIFT
	removeobject LOCALID_DIPAJALA_SHIRT
	removeobject LOCALID_DIPAJALA_NILIMA
	delay 30
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end
Dipajala_EventScript_Ring_no::
	releaseall
	end

Dipajala_EventScript_Back1::
	goto_if_set FLAG_CH_V_RUNG, Dipajala_EventScript_Back1_no
	lockall
	playse SE_M_HEAL_BELL
	delay 60
	setspeaker NULL
	msgbox Dipajala_Text_97, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Dipajala_Movement_98
	waitmovement 0
	releaseall
	end
Dipajala_EventScript_Back1_no::
	end

Dipajala_EventScript_Wreck::
	lockall
	goto_if_set FLAG_CH_SAGARIKA, Dipajala_EventScript_Wreck_after
	setspeaker NULL
	msgbox Dipajala_Text_99, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_LIGHT, Dipajala_EventScript_Wreck_held
	setspeaker NULL
	msgbox Dipajala_Text_100, MSGBOX_DEFAULT
Dipajala_EventScript_Wreck_held::
	setspeaker NULL
	msgbox Dipajala_Text_101, MSGBOX_DEFAULT
	closemessage
	delay 50
	waitse
	playmoncry SPECIES_DHELMISE, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox Dipajala_Text_102, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_103, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Dipajala_EventScript_Wreck_no
	closemessage
	setwildbattle SPECIES_DHELMISE, 26
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Dipajala_EventScript_Wreck_no
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Dipajala_EventScript_Wreck_no
	setflag FLAG_CH_SAGARIKA
	delay 30
	setspeaker NULL
	msgbox Dipajala_Text_104, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_105, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Dipajala_Text_106, MSGBOX_DEFAULT
Dipajala_EventScript_Wreck_no::
	releaseall
	end
Dipajala_EventScript_Wreck_after::
	setspeaker NULL
	msgbox Dipajala_Text_107, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Tide1::
	lockall
	setspeaker NULL
	msgbox Dipajala_Text_108, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_V_TIDE1, Dipajala_EventScript_Tide1_no
	setspeaker NULL
	msgbox Dipajala_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Dipajala_EventScript_Tide1_bagfull
	setflag FLAG_CH_V_TIDE1
Dipajala_EventScript_Tide1_no::
	releaseall
	end
Dipajala_EventScript_Tide1_bagfull::
	setspeaker NULL
	msgbox Dipajala_Text_110, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Tide2::
	lockall
	setspeaker NULL
	msgbox Dipajala_Text_111, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_V_TIDE2, Dipajala_EventScript_Tide2_no
	setspeaker NULL
	msgbox Dipajala_Text_112, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MAX_REVIVE
	goto_if_eq VAR_RESULT, FALSE, Dipajala_EventScript_Tide2_bagfull
	setflag FLAG_CH_V_TIDE2
Dipajala_EventScript_Tide2_no::
	releaseall
	end
Dipajala_EventScript_Tide2_bagfull::
	setspeaker NULL
	msgbox Dipajala_Text_113, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Tide3::
	lockall
	setspeaker NULL
	msgbox Dipajala_Text_114, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_V_TIDE3, Dipajala_EventScript_Tide3_no
	setspeaker NULL
	msgbox Dipajala_Text_115, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_PP_UP
	goto_if_eq VAR_RESULT, FALSE, Dipajala_EventScript_Tide3_bagfull
	setflag FLAG_CH_V_TIDE3
Dipajala_EventScript_Tide3_no::
	releaseall
	end
Dipajala_EventScript_Tide3_bagfull::
	setspeaker NULL
	msgbox Dipajala_Text_116, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Tide4::
	lockall
	setspeaker NULL
	msgbox Dipajala_Text_117, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_V_TIDE4, Dipajala_EventScript_Tide4_no
	setspeaker NULL
	msgbox Dipajala_Text_118, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Dipajala_EventScript_Tide4_bagfull
	setflag FLAG_CH_V_TIDE4
Dipajala_EventScript_Tide4_no::
	releaseall
	end
Dipajala_EventScript_Tide4_bagfull::
	setspeaker NULL
	msgbox Dipajala_Text_119, MSGBOX_DEFAULT
	releaseall
	end

Dipajala_EventScript_Keeper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_120, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Keeper2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LAMPENT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Dipajala_Text_121, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Dipajala_EventScript_Alt_steps::
	setmetatile 29, 38, 838, 0
	setmetatile 29, 39, 838, 0
	setmetatile 29, 40, 838, 0
	setmetatile 29, 41, 838, 0
	setmetatile 29, 42, 838, 0
	setmetatile 29, 43, 838, 0
	setmetatile 29, 44, 838, 0
	setmetatile 29, 45, 838, 0
	setmetatile 29, 46, 838, 0
	setmetatile 29, 47, 838, 0
	setmetatile 29, 48, 838, 0
	setmetatile 29, 49, 838, 0
	return

Dipajala_EventScript_Alt_steps2::
	setmetatile 29, 28, 838, 0
	setmetatile 29, 29, 838, 0
	setmetatile 29, 30, 839, 0
	setmetatile 29, 31, 838, 0
	setmetatile 29, 32, 838, 0
	setmetatile 29, 33, 838, 0
	setmetatile 29, 34, 839, 0
	setmetatile 29, 35, 838, 0
	setmetatile 29, 36, 840, 0
	setmetatile 29, 37, 838, 0
	setmetatile 29, 38, 838, 0
	setmetatile 29, 39, 838, 0
	setmetatile 29, 40, 838, 0
	setmetatile 29, 41, 838, 0
	setmetatile 29, 42, 838, 0
	setmetatile 29, 43, 838, 0
	setmetatile 29, 44, 838, 0
	setmetatile 29, 45, 838, 0
	setmetatile 29, 46, 838, 0
	setmetatile 29, 47, 838, 0
	setmetatile 29, 48, 838, 0
	setmetatile 29, 49, 838, 0
	return

Dipajala_EventScript_Alt_winC::
	setmetatile 12, 42, 841, 1
	setmetatile 14, 42, 842, 1
	setmetatile 15, 42, 843, 1
	return

Dipajala_EventScript_Alt_winD::
	setmetatile 23, 40, 844, 1
	setmetatile 23, 41, 845, 1
	setmetatile 19, 42, 846, 1
	setmetatile 21, 42, 847, 1
	setmetatile 22, 42, 848, 1
	return

Dipajala_EventScript_Alt_winE::
	setmetatile 37, 37, 849, 1
	setmetatile 39, 37, 850, 1
	setmetatile 40, 37, 851, 1
	return

Dipajala_EventScript_Alt_winA::
	setmetatile 12, 32, 852, 1
	setmetatile 14, 32, 853, 1
	setmetatile 15, 32, 854, 1
	return

Dipajala_EventScript_Alt_winB::
	setmetatile 23, 31, 855, 1
	setmetatile 19, 32, 856, 1
	setmetatile 21, 32, 857, 1
	setmetatile 22, 32, 858, 1
	return

Dipajala_EventScript_Alt_winF::
	setmetatile 48, 35, 844, 1
	setmetatile 48, 36, 845, 1
	setmetatile 44, 37, 859, 1
	setmetatile 46, 37, 860, 1
	setmetatile 47, 37, 861, 1
	return

Dipajala_EventScript_Alt_all::
	setmetatile 23, 12, 862, 1
	setmetatile 24, 12, 863, 1
	setmetatile 25, 12, 864, 1
	setmetatile 27, 12, 865, 1
	setmetatile 28, 12, 866, 1
	setmetatile 29, 12, 862, 1
	setmetatile 30, 12, 867, 1
	setmetatile 23, 13, 868, 1
	setmetatile 24, 13, 869, 1
	setmetatile 25, 13, 870, 1
	setmetatile 27, 13, 871, 1
	setmetatile 28, 13, 869, 1
	setmetatile 29, 13, 869, 1
	setmetatile 30, 13, 870, 1
	setmetatile 11, 14, 872, 1
	setmetatile 12, 14, 873, 1
	setmetatile 13, 14, 873, 1
	setmetatile 14, 14, 874, 1
	setmetatile 48, 21, 875, 1
	setmetatile 12, 22, 876, 1
	setmetatile 14, 22, 877, 1
	setmetatile 15, 22, 878, 1
	setmetatile 48, 22, 879, 1
	setmetatile 44, 23, 880, 1
	setmetatile 46, 23, 881, 1
	setmetatile 47, 23, 882, 1
	setmetatile 23, 31, 855, 1
	setmetatile 12, 32, 852, 1
	setmetatile 14, 32, 853, 1
	setmetatile 15, 32, 854, 1
	setmetatile 19, 32, 856, 1
	setmetatile 21, 32, 857, 1
	setmetatile 22, 32, 858, 1
	setmetatile 48, 35, 844, 1
	setmetatile 48, 36, 845, 1
	setmetatile 37, 37, 849, 1
	setmetatile 39, 37, 850, 1
	setmetatile 40, 37, 851, 1
	setmetatile 44, 37, 859, 1
	setmetatile 46, 37, 860, 1
	setmetatile 47, 37, 861, 1
	setmetatile 23, 40, 844, 1
	setmetatile 23, 41, 845, 1
	setmetatile 12, 42, 841, 1
	setmetatile 14, 42, 842, 1
	setmetatile 15, 42, 843, 1
	setmetatile 19, 42, 846, 1
	setmetatile 21, 42, 847, 1
	setmetatile 22, 42, 848, 1
	setmetatile 48, 47, 883, 1
	setmetatile 50, 47, 884, 1
	setmetatile 51, 47, 885, 1
	setmetatile 13, 50, 886, 1
	setmetatile 14, 50, 887, 1
	setmetatile 15, 50, 888, 1
	setmetatile 16, 50, 889, 1
	setmetatile 53, 55, 890, 1
	setmetatile 53, 56, 891, 1
	return

Dipajala_EventScript_Alt_west::
	setmetatile 0, 33, 892, 1
	setmetatile 1, 33, 892, 1
	setmetatile 2, 33, 892, 1
	setmetatile 3, 33, 892, 1
	setmetatile 4, 33, 892, 1
	setmetatile 5, 33, 892, 1
	setmetatile 6, 33, 892, 1
	setmetatile 7, 33, 893, 1
	setmetatile 8, 33, 894, 1
	setmetatile 9, 33, 895, 1
	setmetatile 10, 33, 58, 1
	setmetatile 11, 33, 58, 1
	setmetatile 0, 34, 896, 1
	setmetatile 1, 34, 896, 1
	setmetatile 2, 34, 897, 1
	setmetatile 3, 34, 898, 1
	setmetatile 4, 34, 896, 1
	setmetatile 5, 34, 896, 1
	setmetatile 6, 34, 899, 1
	setmetatile 7, 34, 900, 2
	setmetatile 8, 34, 901, 1
	setmetatile 9, 34, 287, 2
	setmetatile 10, 34, 515, 2
	setmetatile 11, 34, 515, 2
	setmetatile 0, 35, 902, 1
	setmetatile 1, 35, 902, 1
	setmetatile 2, 35, 902, 1
	setmetatile 3, 35, 902, 1
	setmetatile 4, 35, 902, 1
	setmetatile 5, 35, 902, 1
	setmetatile 6, 35, 903, 1
	setmetatile 7, 35, 904, 2
	setmetatile 8, 35, 62, 2
	setmetatile 9, 35, 905, 2
	setmetatile 0, 36, 906, 1
	setmetatile 1, 36, 907, 1
	setmetatile 2, 36, 907, 1
	setmetatile 3, 36, 906, 1
	setmetatile 4, 36, 908, 1
	setmetatile 5, 36, 906, 1
	setmetatile 6, 36, 909, 1
	setmetatile 7, 36, 904, 2
	setmetatile 8, 36, 62, 2
	setmetatile 9, 36, 910, 2
	setmetatile 10, 36, 233, 2
	setmetatile 0, 37, 509, 1
	setmetatile 1, 37, 509, 1
	setmetatile 2, 37, 509, 1
	setmetatile 3, 37, 509, 1
	setmetatile 4, 37, 509, 1
	setmetatile 5, 37, 509, 1
	setmetatile 6, 37, 509, 1
	setmetatile 7, 37, 335, 1
	setmetatile 8, 37, 335, 1
	setmetatile 9, 37, 911, 1
	setmetatile 10, 37, 335, 1
	return

Dipajala_EventScript_Alt_tide1::
	setmetatile 16, 43, 57, 1
	setmetatile 17, 43, 58, 1
	setmetatile 18, 43, 912, 1
	setmetatile 19, 43, 913, 1
	setmetatile 20, 43, 58, 1
	setmetatile 21, 43, 58, 1
	setmetatile 22, 43, 58, 1
	setmetatile 23, 43, 59, 1
	setmetatile 12, 44, 57, 1
	setmetatile 13, 44, 58, 1
	setmetatile 14, 44, 58, 1
	setmetatile 15, 44, 58, 1
	setmetatile 16, 44, 59, 1
	setmetatile 17, 44, 62, 2
	setmetatile 18, 44, 374, 2
	setmetatile 19, 44, 375, 2
	setmetatile 20, 44, 64, 2
	setmetatile 21, 44, 914, 2
	setmetatile 22, 44, 915, 2
	setmetatile 23, 44, 916, 2
	setmetatile 12, 45, 45, 1
	setmetatile 13, 45, 62, 2
	setmetatile 14, 45, 101, 2
	setmetatile 15, 45, 62, 2
	setmetatile 16, 45, 62, 2
	setmetatile 17, 45, 101, 2
	setmetatile 18, 45, 386, 1
	setmetatile 19, 45, 615, 1
	setmetatile 20, 45, 62, 2
	setmetatile 21, 45, 917, 2
	setmetatile 22, 45, 918, 2
	setmetatile 23, 45, 919, 2
	setmetatile 12, 46, 508, 1
	setmetatile 13, 46, 831, 1
	setmetatile 14, 46, 920, 0
	setmetatile 15, 46, 921, 0
	setmetatile 16, 46, 62, 0
	setmetatile 17, 46, 62, 0
	setmetatile 18, 46, 62, 2
	setmetatile 19, 46, 62, 2
	setmetatile 20, 46, 922, 2
	setmetatile 21, 46, 923, 2
	setmetatile 22, 46, 924, 2
	setmetatile 23, 46, 925, 2
	setmetatile 13, 47, 926, 1
	setmetatile 14, 47, 927, 1
	setmetatile 15, 47, 928, 1
	setmetatile 16, 47, 929, 1
	setmetatile 17, 47, 930, 1
	setmetatile 18, 47, 335, 1
	setmetatile 19, 47, 335, 1
	setmetatile 20, 47, 931, 1
	setmetatile 21, 47, 932, 1
	setmetatile 22, 47, 933, 1
	setmetatile 23, 47, 335, 1
	return

Dipajala_EventScript_Alt_tide2::
	setmetatile 12, 23, 57, 1
	setmetatile 13, 23, 58, 1
	setmetatile 14, 23, 934, 1
	setmetatile 15, 23, 935, 1
	setmetatile 16, 23, 58, 1
	setmetatile 17, 23, 936, 1
	setmetatile 18, 23, 58, 1
	setmetatile 19, 23, 58, 1
	setmetatile 20, 23, 58, 1
	setmetatile 21, 23, 58, 1
	setmetatile 22, 23, 58, 1
	setmetatile 23, 23, 59, 1
	setmetatile 11, 24, 57, 1
	setmetatile 12, 24, 59, 1
	setmetatile 13, 24, 62, 2
	setmetatile 14, 24, 316, 2
	setmetatile 15, 24, 317, 2
	setmetatile 16, 24, 62, 2
	setmetatile 17, 24, 937, 2
	setmetatile 18, 24, 62, 2
	setmetatile 19, 24, 62, 2
	setmetatile 20, 24, 62, 2
	setmetatile 21, 24, 62, 2
	setmetatile 22, 24, 101, 2
	setmetatile 23, 24, 62, 2
	setmetatile 11, 25, 45, 1
	setmetatile 12, 25, 62, 2
	setmetatile 13, 25, 64, 2
	setmetatile 14, 25, 339, 1
	setmetatile 15, 25, 340, 1
	setmetatile 16, 25, 62, 2
	setmetatile 17, 25, 938, 1
	setmetatile 18, 25, 62, 2
	setmetatile 19, 25, 62, 2
	setmetatile 20, 25, 62, 2
	setmetatile 21, 25, 64, 2
	setmetatile 22, 25, 62, 2
	setmetatile 23, 25, 62, 2
	setmetatile 11, 26, 334, 1
	setmetatile 12, 26, 335, 1
	setmetatile 13, 26, 335, 1
	setmetatile 14, 26, 335, 1
	setmetatile 15, 26, 335, 1
	setmetatile 16, 26, 338, 1
	setmetatile 17, 26, 62, 2
	setmetatile 18, 26, 62, 2
	setmetatile 19, 26, 62, 2
	setmetatile 20, 26, 101, 2
	setmetatile 21, 26, 62, 2
	setmetatile 22, 26, 101, 2
	setmetatile 23, 26, 64, 2
	setmetatile 24, 26, 62, 2
	setmetatile 16, 27, 334, 1
	setmetatile 17, 27, 335, 1
	setmetatile 18, 27, 335, 1
	setmetatile 19, 27, 335, 1
	setmetatile 20, 27, 335, 1
	setmetatile 21, 27, 335, 1
	setmetatile 22, 27, 335, 1
	setmetatile 23, 27, 335, 1
	setmetatile 24, 27, 335, 1
	setmetatile 16, 43, 57, 1
	setmetatile 17, 43, 58, 1
	setmetatile 18, 43, 912, 1
	setmetatile 19, 43, 913, 1
	setmetatile 20, 43, 58, 1
	setmetatile 21, 43, 58, 1
	setmetatile 22, 43, 58, 1
	setmetatile 23, 43, 59, 1
	setmetatile 12, 44, 57, 1
	setmetatile 13, 44, 58, 1
	setmetatile 14, 44, 58, 1
	setmetatile 15, 44, 58, 1
	setmetatile 16, 44, 59, 1
	setmetatile 17, 44, 62, 2
	setmetatile 18, 44, 374, 2
	setmetatile 19, 44, 375, 2
	setmetatile 20, 44, 64, 2
	setmetatile 21, 44, 914, 2
	setmetatile 22, 44, 915, 2
	setmetatile 23, 44, 916, 2
	setmetatile 12, 45, 45, 1
	setmetatile 13, 45, 62, 2
	setmetatile 14, 45, 101, 2
	setmetatile 15, 45, 62, 2
	setmetatile 16, 45, 62, 2
	setmetatile 17, 45, 101, 2
	setmetatile 18, 45, 386, 1
	setmetatile 19, 45, 615, 1
	setmetatile 20, 45, 62, 2
	setmetatile 21, 45, 917, 2
	setmetatile 22, 45, 918, 2
	setmetatile 23, 45, 919, 2
	setmetatile 12, 46, 508, 1
	setmetatile 13, 46, 831, 1
	setmetatile 14, 46, 920, 0
	setmetatile 15, 46, 921, 0
	setmetatile 16, 46, 62, 0
	setmetatile 17, 46, 62, 0
	setmetatile 18, 46, 62, 2
	setmetatile 19, 46, 62, 2
	setmetatile 20, 46, 922, 2
	setmetatile 21, 46, 923, 2
	setmetatile 22, 46, 924, 2
	setmetatile 23, 46, 925, 2
	setmetatile 13, 47, 926, 1
	setmetatile 14, 47, 927, 1
	setmetatile 15, 47, 928, 1
	setmetatile 16, 47, 929, 1
	setmetatile 17, 47, 930, 1
	setmetatile 18, 47, 335, 1
	setmetatile 19, 47, 335, 1
	setmetatile 20, 47, 931, 1
	setmetatile 21, 47, 932, 1
	setmetatile 22, 47, 933, 1
	setmetatile 23, 47, 335, 1
	return

Dipajala_EventScript_Alt_tide3::
	setmetatile 12, 23, 57, 1
	setmetatile 13, 23, 58, 1
	setmetatile 14, 23, 934, 1
	setmetatile 15, 23, 935, 1
	setmetatile 16, 23, 58, 1
	setmetatile 17, 23, 936, 1
	setmetatile 18, 23, 58, 1
	setmetatile 19, 23, 58, 1
	setmetatile 20, 23, 58, 1
	setmetatile 21, 23, 58, 1
	setmetatile 22, 23, 58, 1
	setmetatile 23, 23, 59, 1
	setmetatile 11, 24, 57, 1
	setmetatile 12, 24, 59, 1
	setmetatile 13, 24, 62, 2
	setmetatile 14, 24, 316, 2
	setmetatile 15, 24, 317, 2
	setmetatile 16, 24, 62, 2
	setmetatile 17, 24, 937, 2
	setmetatile 18, 24, 62, 2
	setmetatile 19, 24, 62, 2
	setmetatile 20, 24, 62, 2
	setmetatile 21, 24, 62, 2
	setmetatile 22, 24, 101, 2
	setmetatile 23, 24, 62, 2
	setmetatile 11, 25, 45, 1
	setmetatile 12, 25, 62, 2
	setmetatile 13, 25, 64, 2
	setmetatile 14, 25, 339, 1
	setmetatile 15, 25, 340, 1
	setmetatile 16, 25, 62, 2
	setmetatile 17, 25, 938, 1
	setmetatile 18, 25, 62, 2
	setmetatile 19, 25, 62, 2
	setmetatile 20, 25, 62, 2
	setmetatile 21, 25, 64, 2
	setmetatile 22, 25, 62, 2
	setmetatile 23, 25, 62, 2
	setmetatile 11, 26, 334, 1
	setmetatile 12, 26, 335, 1
	setmetatile 13, 26, 335, 1
	setmetatile 14, 26, 335, 1
	setmetatile 15, 26, 335, 1
	setmetatile 16, 26, 338, 1
	setmetatile 17, 26, 62, 2
	setmetatile 18, 26, 62, 2
	setmetatile 19, 26, 62, 2
	setmetatile 20, 26, 101, 2
	setmetatile 21, 26, 62, 2
	setmetatile 22, 26, 101, 2
	setmetatile 23, 26, 64, 2
	setmetatile 24, 26, 62, 2
	setmetatile 16, 27, 334, 1
	setmetatile 17, 27, 335, 1
	setmetatile 18, 27, 335, 1
	setmetatile 19, 27, 335, 1
	setmetatile 20, 27, 335, 1
	setmetatile 21, 27, 335, 1
	setmetatile 22, 27, 335, 1
	setmetatile 23, 27, 335, 1
	setmetatile 24, 27, 335, 1
	setmetatile 36, 38, 65, 1
	setmetatile 37, 38, 58, 1
	setmetatile 38, 38, 939, 1
	setmetatile 39, 38, 58, 1
	setmetatile 40, 38, 58, 1
	setmetatile 41, 38, 58, 1
	setmetatile 42, 38, 58, 1
	setmetatile 43, 38, 58, 1
	setmetatile 44, 38, 58, 1
	setmetatile 45, 38, 58, 1
	setmetatile 46, 38, 912, 1
	setmetatile 47, 38, 913, 1
	setmetatile 48, 38, 66, 1
	setmetatile 36, 39, 101, 2
	setmetatile 37, 39, 62, 2
	setmetatile 38, 39, 940, 1
	setmetatile 39, 39, 62, 2
	setmetatile 40, 39, 165, 2
	setmetatile 41, 39, 101, 2
	setmetatile 42, 39, 62, 2
	setmetatile 43, 39, 62, 2
	setmetatile 44, 39, 62, 2
	setmetatile 45, 39, 62, 2
	setmetatile 46, 39, 941, 2
	setmetatile 47, 39, 375, 2
	setmetatile 48, 39, 65, 1
	setmetatile 49, 39, 58, 1
	setmetatile 50, 39, 66, 1
	setmetatile 36, 40, 62, 2
	setmetatile 37, 40, 62, 2
	setmetatile 38, 40, 62, 2
	setmetatile 39, 40, 165, 2
	setmetatile 40, 40, 62, 2
	setmetatile 41, 40, 62, 2
	setmetatile 42, 40, 62, 2
	setmetatile 43, 40, 62, 2
	setmetatile 44, 40, 62, 2
	setmetatile 45, 40, 62, 2
	setmetatile 46, 40, 386, 1
	setmetatile 47, 40, 615, 1
	setmetatile 48, 40, 62, 2
	setmetatile 49, 40, 64, 2
	setmetatile 50, 40, 50, 1
	setmetatile 36, 41, 942, 1
	setmetatile 37, 41, 165, 2
	setmetatile 38, 41, 62, 2
	setmetatile 39, 41, 62, 2
	setmetatile 40, 41, 62, 2
	setmetatile 41, 41, 64, 2
	setmetatile 42, 41, 64, 2
	setmetatile 43, 41, 62, 2
	setmetatile 44, 41, 62, 2
	setmetatile 45, 41, 62, 2
	setmetatile 46, 41, 62, 2
	setmetatile 47, 41, 62, 2
	setmetatile 48, 41, 62, 2
	setmetatile 49, 41, 62, 2
	setmetatile 50, 41, 50, 1
	setmetatile 36, 42, 943, 1
	setmetatile 37, 42, 335, 1
	setmetatile 38, 42, 335, 1
	setmetatile 39, 42, 335, 1
	setmetatile 40, 42, 944, 1
	setmetatile 41, 42, 335, 1
	setmetatile 42, 42, 335, 1
	setmetatile 43, 42, 335, 1
	setmetatile 44, 42, 335, 1
	setmetatile 45, 42, 335, 1
	setmetatile 46, 42, 335, 1
	setmetatile 47, 42, 335, 1
	setmetatile 48, 42, 335, 1
	setmetatile 49, 42, 335, 1
	setmetatile 50, 42, 487, 1
	setmetatile 16, 43, 57, 1
	setmetatile 17, 43, 58, 1
	setmetatile 18, 43, 912, 1
	setmetatile 19, 43, 913, 1
	setmetatile 20, 43, 58, 1
	setmetatile 21, 43, 58, 1
	setmetatile 22, 43, 58, 1
	setmetatile 23, 43, 59, 1
	setmetatile 12, 44, 57, 1
	setmetatile 13, 44, 58, 1
	setmetatile 14, 44, 58, 1
	setmetatile 15, 44, 58, 1
	setmetatile 16, 44, 59, 1
	setmetatile 17, 44, 62, 2
	setmetatile 18, 44, 374, 2
	setmetatile 19, 44, 375, 2
	setmetatile 20, 44, 64, 2
	setmetatile 21, 44, 914, 2
	setmetatile 22, 44, 915, 2
	setmetatile 23, 44, 916, 2
	setmetatile 12, 45, 45, 1
	setmetatile 13, 45, 62, 2
	setmetatile 14, 45, 101, 2
	setmetatile 15, 45, 62, 2
	setmetatile 16, 45, 62, 2
	setmetatile 17, 45, 101, 2
	setmetatile 18, 45, 386, 1
	setmetatile 19, 45, 615, 1
	setmetatile 20, 45, 62, 2
	setmetatile 21, 45, 917, 2
	setmetatile 22, 45, 918, 2
	setmetatile 23, 45, 919, 2
	setmetatile 12, 46, 508, 1
	setmetatile 13, 46, 831, 1
	setmetatile 14, 46, 920, 0
	setmetatile 15, 46, 921, 0
	setmetatile 16, 46, 62, 0
	setmetatile 17, 46, 62, 0
	setmetatile 18, 46, 62, 2
	setmetatile 19, 46, 62, 2
	setmetatile 20, 46, 922, 2
	setmetatile 21, 46, 923, 2
	setmetatile 22, 46, 924, 2
	setmetatile 23, 46, 925, 2
	setmetatile 13, 47, 926, 1
	setmetatile 14, 47, 927, 1
	setmetatile 15, 47, 928, 1
	setmetatile 16, 47, 929, 1
	setmetatile 17, 47, 930, 1
	setmetatile 18, 47, 335, 1
	setmetatile 19, 47, 335, 1
	setmetatile 20, 47, 931, 1
	setmetatile 21, 47, 932, 1
	setmetatile 22, 47, 933, 1
	setmetatile 23, 47, 335, 1
	return

Dipajala_EventScript_Alt_tide4::
	setmetatile 12, 23, 57, 1
	setmetatile 13, 23, 58, 1
	setmetatile 14, 23, 934, 1
	setmetatile 15, 23, 935, 1
	setmetatile 16, 23, 58, 1
	setmetatile 17, 23, 936, 1
	setmetatile 18, 23, 58, 1
	setmetatile 19, 23, 58, 1
	setmetatile 20, 23, 58, 1
	setmetatile 21, 23, 58, 1
	setmetatile 22, 23, 58, 1
	setmetatile 23, 23, 59, 1
	setmetatile 11, 24, 57, 1
	setmetatile 12, 24, 59, 1
	setmetatile 13, 24, 62, 2
	setmetatile 14, 24, 316, 2
	setmetatile 15, 24, 317, 2
	setmetatile 16, 24, 62, 2
	setmetatile 17, 24, 937, 2
	setmetatile 18, 24, 62, 2
	setmetatile 19, 24, 62, 2
	setmetatile 20, 24, 62, 2
	setmetatile 21, 24, 62, 2
	setmetatile 22, 24, 101, 2
	setmetatile 23, 24, 62, 2
	setmetatile 11, 25, 45, 1
	setmetatile 12, 25, 62, 2
	setmetatile 13, 25, 64, 2
	setmetatile 14, 25, 339, 1
	setmetatile 15, 25, 340, 1
	setmetatile 16, 25, 62, 2
	setmetatile 17, 25, 938, 1
	setmetatile 18, 25, 62, 2
	setmetatile 19, 25, 62, 2
	setmetatile 20, 25, 62, 2
	setmetatile 21, 25, 64, 2
	setmetatile 22, 25, 62, 2
	setmetatile 23, 25, 62, 2
	setmetatile 11, 26, 334, 1
	setmetatile 12, 26, 335, 1
	setmetatile 13, 26, 335, 1
	setmetatile 14, 26, 335, 1
	setmetatile 15, 26, 335, 1
	setmetatile 16, 26, 338, 1
	setmetatile 17, 26, 62, 2
	setmetatile 18, 26, 62, 2
	setmetatile 19, 26, 62, 2
	setmetatile 20, 26, 101, 2
	setmetatile 21, 26, 62, 2
	setmetatile 22, 26, 101, 2
	setmetatile 23, 26, 64, 2
	setmetatile 24, 26, 62, 2
	setmetatile 16, 27, 334, 1
	setmetatile 17, 27, 335, 1
	setmetatile 18, 27, 335, 1
	setmetatile 19, 27, 335, 1
	setmetatile 20, 27, 335, 1
	setmetatile 21, 27, 335, 1
	setmetatile 22, 27, 335, 1
	setmetatile 23, 27, 335, 1
	setmetatile 24, 27, 335, 1
	setmetatile 36, 38, 65, 1
	setmetatile 37, 38, 58, 1
	setmetatile 38, 38, 939, 1
	setmetatile 39, 38, 58, 1
	setmetatile 40, 38, 58, 1
	setmetatile 41, 38, 58, 1
	setmetatile 42, 38, 58, 1
	setmetatile 43, 38, 58, 1
	setmetatile 44, 38, 58, 1
	setmetatile 45, 38, 58, 1
	setmetatile 46, 38, 912, 1
	setmetatile 47, 38, 913, 1
	setmetatile 48, 38, 66, 1
	setmetatile 36, 39, 101, 2
	setmetatile 37, 39, 62, 2
	setmetatile 38, 39, 940, 1
	setmetatile 39, 39, 62, 2
	setmetatile 40, 39, 165, 2
	setmetatile 41, 39, 101, 2
	setmetatile 42, 39, 62, 2
	setmetatile 43, 39, 62, 2
	setmetatile 44, 39, 62, 2
	setmetatile 45, 39, 62, 2
	setmetatile 46, 39, 941, 2
	setmetatile 47, 39, 375, 2
	setmetatile 48, 39, 65, 1
	setmetatile 49, 39, 58, 1
	setmetatile 50, 39, 66, 1
	setmetatile 36, 40, 62, 2
	setmetatile 37, 40, 62, 2
	setmetatile 38, 40, 62, 2
	setmetatile 39, 40, 165, 2
	setmetatile 40, 40, 62, 2
	setmetatile 41, 40, 62, 2
	setmetatile 42, 40, 62, 2
	setmetatile 43, 40, 62, 2
	setmetatile 44, 40, 62, 2
	setmetatile 45, 40, 62, 2
	setmetatile 46, 40, 386, 1
	setmetatile 47, 40, 615, 1
	setmetatile 48, 40, 62, 2
	setmetatile 49, 40, 64, 2
	setmetatile 50, 40, 50, 1
	setmetatile 36, 41, 942, 1
	setmetatile 37, 41, 165, 2
	setmetatile 38, 41, 62, 2
	setmetatile 39, 41, 62, 2
	setmetatile 40, 41, 62, 2
	setmetatile 41, 41, 64, 2
	setmetatile 42, 41, 64, 2
	setmetatile 43, 41, 62, 2
	setmetatile 44, 41, 62, 2
	setmetatile 45, 41, 62, 2
	setmetatile 46, 41, 62, 2
	setmetatile 47, 41, 62, 2
	setmetatile 48, 41, 62, 2
	setmetatile 49, 41, 62, 2
	setmetatile 50, 41, 50, 1
	setmetatile 36, 42, 943, 1
	setmetatile 37, 42, 335, 1
	setmetatile 38, 42, 335, 1
	setmetatile 39, 42, 335, 1
	setmetatile 40, 42, 944, 1
	setmetatile 41, 42, 335, 1
	setmetatile 42, 42, 338, 1
	setmetatile 43, 42, 62, 2
	setmetatile 44, 42, 62, 2
	setmetatile 45, 42, 62, 2
	setmetatile 46, 42, 376, 1
	setmetatile 47, 42, 335, 1
	setmetatile 48, 42, 335, 1
	setmetatile 49, 42, 335, 1
	setmetatile 50, 42, 487, 1
	setmetatile 16, 43, 57, 1
	setmetatile 17, 43, 58, 1
	setmetatile 18, 43, 912, 1
	setmetatile 19, 43, 913, 1
	setmetatile 20, 43, 58, 1
	setmetatile 21, 43, 58, 1
	setmetatile 22, 43, 58, 1
	setmetatile 23, 43, 59, 1
	setmetatile 42, 43, 45, 1
	setmetatile 43, 43, 101, 2
	setmetatile 44, 43, 62, 2
	setmetatile 45, 43, 165, 2
	setmetatile 46, 43, 50, 1
	setmetatile 12, 44, 57, 1
	setmetatile 13, 44, 58, 1
	setmetatile 14, 44, 58, 1
	setmetatile 15, 44, 58, 1
	setmetatile 16, 44, 59, 1
	setmetatile 17, 44, 62, 2
	setmetatile 18, 44, 374, 2
	setmetatile 19, 44, 375, 2
	setmetatile 20, 44, 64, 2
	setmetatile 21, 44, 914, 2
	setmetatile 22, 44, 915, 2
	setmetatile 23, 44, 916, 2
	setmetatile 42, 44, 45, 1
	setmetatile 43, 44, 62, 2
	setmetatile 44, 44, 62, 2
	setmetatile 45, 44, 945, 2
	setmetatile 46, 44, 50, 1
	setmetatile 12, 45, 45, 1
	setmetatile 13, 45, 62, 2
	setmetatile 14, 45, 101, 2
	setmetatile 15, 45, 62, 2
	setmetatile 16, 45, 62, 2
	setmetatile 17, 45, 101, 2
	setmetatile 18, 45, 386, 1
	setmetatile 19, 45, 615, 1
	setmetatile 20, 45, 62, 2
	setmetatile 21, 45, 917, 2
	setmetatile 22, 45, 918, 2
	setmetatile 23, 45, 919, 2
	setmetatile 42, 45, 45, 1
	setmetatile 43, 45, 62, 2
	setmetatile 44, 45, 62, 2
	setmetatile 45, 45, 946, 2
	setmetatile 46, 45, 50, 1
	setmetatile 12, 46, 508, 1
	setmetatile 13, 46, 831, 1
	setmetatile 14, 46, 920, 0
	setmetatile 15, 46, 921, 0
	setmetatile 16, 46, 62, 0
	setmetatile 17, 46, 62, 0
	setmetatile 18, 46, 62, 2
	setmetatile 19, 46, 62, 2
	setmetatile 20, 46, 922, 2
	setmetatile 21, 46, 923, 2
	setmetatile 22, 46, 924, 2
	setmetatile 23, 46, 925, 2
	setmetatile 42, 46, 45, 1
	setmetatile 43, 46, 62, 2
	setmetatile 44, 46, 62, 2
	setmetatile 45, 46, 937, 2
	setmetatile 46, 46, 50, 1
	setmetatile 13, 47, 926, 1
	setmetatile 14, 47, 927, 1
	setmetatile 15, 47, 928, 1
	setmetatile 16, 47, 929, 1
	setmetatile 17, 47, 930, 1
	setmetatile 18, 47, 335, 1
	setmetatile 19, 47, 335, 1
	setmetatile 20, 47, 931, 1
	setmetatile 21, 47, 932, 1
	setmetatile 22, 47, 933, 1
	setmetatile 23, 47, 335, 1
	setmetatile 42, 47, 45, 1
	setmetatile 43, 47, 62, 2
	setmetatile 44, 47, 62, 2
	setmetatile 45, 47, 938, 1
	setmetatile 46, 47, 50, 1
	setmetatile 41, 48, 947, 1
	setmetatile 42, 48, 59, 1
	setmetatile 43, 48, 165, 2
	setmetatile 44, 48, 62, 2
	setmetatile 45, 48, 62, 2
	setmetatile 46, 48, 65, 1
	setmetatile 47, 48, 58, 1
	setmetatile 48, 48, 58, 1
	setmetatile 49, 48, 66, 1
	setmetatile 41, 49, 948, 1
	setmetatile 42, 49, 62, 2
	setmetatile 43, 49, 64, 2
	setmetatile 44, 49, 62, 2
	setmetatile 45, 49, 62, 2
	setmetatile 46, 49, 62, 2
	setmetatile 47, 49, 62, 2
	setmetatile 48, 49, 62, 2
	setmetatile 49, 49, 65, 1
	setmetatile 50, 49, 58, 1
	setmetatile 51, 49, 58, 1
	setmetatile 52, 49, 58, 1
	setmetatile 53, 49, 949, 1
	setmetatile 41, 50, 950, 1
	setmetatile 42, 50, 62, 2
	setmetatile 43, 50, 914, 2
	setmetatile 44, 50, 915, 2
	setmetatile 45, 50, 916, 2
	setmetatile 46, 50, 62, 2
	setmetatile 47, 50, 360, 2
	setmetatile 48, 50, 361, 2
	setmetatile 49, 50, 62, 2
	setmetatile 50, 50, 62, 2
	setmetatile 51, 50, 62, 2
	setmetatile 52, 50, 62, 2
	setmetatile 53, 50, 951, 1
	setmetatile 41, 51, 45, 1
	setmetatile 42, 51, 62, 2
	setmetatile 43, 51, 917, 2
	setmetatile 44, 51, 952, 2
	setmetatile 45, 51, 919, 2
	setmetatile 46, 51, 62, 2
	setmetatile 47, 51, 941, 2
	setmetatile 48, 51, 375, 2
	setmetatile 49, 51, 62, 2
	setmetatile 50, 51, 64, 2
	setmetatile 51, 51, 62, 2
	setmetatile 52, 51, 62, 2
	setmetatile 53, 51, 50, 1
	setmetatile 41, 52, 334, 1
	setmetatile 42, 52, 335, 1
	setmetatile 43, 52, 953, 1
	setmetatile 44, 52, 954, 2
	setmetatile 45, 52, 925, 2
	setmetatile 46, 52, 62, 2
	setmetatile 47, 52, 386, 1
	setmetatile 48, 52, 955, 1
	setmetatile 49, 52, 62, 2
	setmetatile 50, 52, 62, 2
	setmetatile 51, 52, 64, 2
	setmetatile 52, 52, 62, 2
	setmetatile 53, 52, 50, 1
	setmetatile 43, 53, 956, 1
	setmetatile 44, 53, 957, 1
	setmetatile 45, 53, 62, 2
	setmetatile 46, 53, 62, 2
	setmetatile 47, 53, 62, 2
	setmetatile 48, 53, 62, 0
	setmetatile 49, 53, 62, 0
	setmetatile 50, 53, 62, 0
	setmetatile 51, 53, 62, 0
	setmetatile 52, 53, 837, 1
	setmetatile 53, 53, 510, 1
	setmetatile 44, 54, 334, 1
	setmetatile 45, 54, 335, 1
	setmetatile 46, 54, 335, 1
	setmetatile 47, 54, 335, 1
	setmetatile 48, 54, 509, 1
	setmetatile 49, 54, 958, 1
	setmetatile 50, 54, 959, 1
	setmetatile 51, 54, 959, 1
	setmetatile 52, 54, 960, 1
	return

Dipajala_Text_1:
	.string "SANJABATI\p"
	.string "The Evening Lamp. One hundred and six\n"
	.string "houses, one school, one tea stall.\p"
	.string "Under that, in newer paint: “MOVED. ASK\n"
	.string "AT NUA SANJABATI.” An arrow points\l"
	.string "north, over the sea.$"

Dipajala_Movement_2:
	walk_in_place_faster_right
	step_end

Dipajala_Text_3:
	.string "That’s as far as she’ll go in this swell.\n"
	.string "I wasn’t going to stop. I never stop\l"
	.string "here.$"

Dipajala_Text_4:
	.string "Sit it out on the sand. Don’t go in the\n"
	.string "water. And if anybody waves, don’t wave\l"
	.string "back.$"

Dipajala_Movement_5:
	emote_question_mark
	step_end

Dipajala_Text_6:
	.string "I don’t KNOW why. My father told me, and\n"
	.string "he was rowing at the time.$"

Dipajala_Text_7:
	.string "“Swell’s still up. Do you want to go back\n"
	.string "to Paradip and wait there, with a roof\l"
	.string "on?”$"

Dipajala_Text_8:
	.string "Your choice. I’m sitting here with my\n"
	.string "back to it. If I can’t see it, it isn’t\l"
	.string "there.$"

Dipajala_Text_9:
	.string "I waved. This morning. I thought, well,\n"
	.string "let’s see. It waved back, and then it\l"
	.string "moved its lamp over, so I could see the\l"
	.string "roof I was about to hit.$"

Dipajala_Text_10:
	.string "“Eleven years I’ve been steering round\n"
	.string "a thing that was trying to help.\l"
	.string "Paradip?”$"

Dipajala_Text_11:
	.string "“Nua Sanjabati, then? They’ll feed us.”$"

Dipajala_Text_12:
	.string "Take your time. I’m waving.$"

Dipajala_Text_13:
	.string "I’m still here. I’ll be here. You go on,\n"
	.string "and I’ll look at that window, so there’s\l"
	.string "somebody at both ends.$"

Dipajala_Text_14:
	.string "Gyarados has put itself between the\n"
	.string "village and the open sea. It isn’t\l"
	.string "asleep. It’s listening.$"

Dipajala_Movement_15:
	emote_exclamation_mark
	step_end

Dipajala_Text_16:
	.string "{PLAYER}? What are you doing on this\n"
	.string "side? No, I’m glad. Stand here a minute.\l"
	.string "Look at that house. The tall one, in the\l"
	.string "water.$"

Dipajala_Text_17:
	.string "Nobody’s lived in Sanjabati for twelve\n"
	.string "years. I was sailing past, and there was\l"
	.string "a lamp in the window.$"

Dipajala_Text_18:
	.string "So I went up and knocked. I can’t help\n"
	.string "it, now. You see a light, you think,\l"
	.string "somebody’s IN.$"

Dipajala_Text_19:
	.string "Nobody came. But somebody had swept\n"
	.string "the step.$"

Dipajala_Text_20:
	.string "I can’t knock again. I went back to\n"
	.string "where my house was once, and I called,\l"
	.string "and I can’t do that twice. I’ve been\l"
	.string "stood here since noon, telling myself to\l"
	.string "go in or go home.$"

Dipajala_Text_21:
	.string "Take my lamp. It isn’t much. It shows\n"
	.string "you four steps.\p"
	.string "That’s all right, though. When you’ve\n"
	.string "walked those, it shows you four more.$"

Dipajala_Text_22:
	.string "{PLAYER} took Prasanta’s lamp.$"

Dipajala_Movement_23:
	emote_exclamation_mark
	step_end

Dipajala_Text_24:
	.string "Up ahead, where the lane goes, a bell’s\n"
	.string "ringing.$"

Dipajala_Movement_25:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Dipajala_Movement_26:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

Dipajala_Movement_27:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Dipajala_Text_28:
	.string "Four. It stops at four. The last window\n"
	.string "comes on without it, a little late, like\l"
	.string "somebody who’d been upstairs.$"

Dipajala_Movement_29:
	walk_in_place_faster_up
	step_end

Dipajala_Text_30:
	.string "And then it’s dark. It doesn’t GET dark.\n"
	.string "It’s just dark, the way it is when\l"
	.string "somebody else turns the light off.$"

Dipajala_Text_31:
	.string "Prasanta was right about the lamp. It’s\n"
	.string "exactly four steps.$"

Dipajala_Text_32:
	.string "You stop. One step behind you,\n"
	.string "something else stops.$"

Dipajala_Text_33:
	.string "There’s nobody there. There are your\n"
	.string "footprints, coming up the sand. And\l"
	.string "there’s another set beside them,\l"
	.string "keeping to your left. Small ones. Three\l"
	.string "toes.$"

Dipajala_Text_34:
	.string "They stop exactly where you’ve\n"
	.string "stopped.$"

Dipajala_Text_35:
	.string "Out over the water, on one of the roofs,\n"
	.string "there’s somebody with a lamp. They’re\l"
	.string "waving. A big, slow wave, with the whole\l"
	.string "arm.$"

Dipajala_Text_36:
	.string "Wave back?$"

Dipajala_Text_37:
	.string "You wave. They stop.$"

Dipajala_Text_38:
	.string "Then they wave with BOTH arms. And on\n"
	.string "the next roof, somebody else starts.\l"
	.string "And on the next. All down the drowned\l"
	.string "street, as far as you can see, they’re\l"
	.string "all waving.$"

Dipajala_Text_39:
	.string "You take a step nearer. Your foot goes\n"
	.string "into cold water, and under the water\l"
	.string "there’s a roof tile.$"

Dipajala_Text_40:
	.string "…So that’s why you don’t. There’s a\n"
	.string "whole street, one hand down. A boat\l"
	.string "that steered for that wave would stop\l"
	.string "very suddenly.$"

Dipajala_Text_41:
	.string "You keep your hand down. The arm goes\n"
	.string "on waving. It doesn’t get cross. It\l"
	.string "doesn’t get tired. It looks as if it’s\l"
	.string "done this every night for years.$"

Dipajala_Text_42:
	.string "It’s a shirt. It’s only a school shirt on\n"
	.string "a washing line, with a lamp in the pocket\l"
	.string "and the wind in its sleeves.\p"
	.string "The shirt’s got eyes. It looks at your\n"
	.string "hand, hopefully.$"

Dipajala_Text_43:
	.string "A child’s voice, quite near. “One. Two.\n"
	.string "Three. Four.” It isn’t talking to you.\l"
	.string "It’s got its face against something.$"

Dipajala_Text_44:
	.string "“Five. Six. Seven. Eight. Nine.”$"

Dipajala_Text_45:
	.string "You find you’re waiting for the ten.$"

Dipajala_Text_46:
	.string "“One,” says the voice. “Two. Three.”$"

Dipajala_Movement_47:
	emote_exclamation_mark
	step_end

Dipajala_Text_48:
	.string "Stop! Stop there. Hold your lamp up. No,\n"
	.string "HIGHER.$"

Dipajala_Movement_49:
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

Dipajala_Text_50:
	.string "One shadow. Good. You’ve got one\n"
	.string "shadow, and it’s joined on. That’s more\l"
	.string "than anybody else has managed this\l"
	.string "week.$"

Dipajala_Text_51:
	.string "…Why have you got two lots of\n"
	.string "footprints?$"

Dipajala_Text_52:
	.string "Don’t look. I’m not going to look either.\n"
	.string "I’m Nilima. I write books. Come over here,\l"
	.string "please, in a normal way.$"

Dipajala_Movement_53:
	walk_right
	walk_right
	walk_up
	walk_in_place_faster_down
	step_end

Dipajala_Text_54:
	.string "I wrote a whole book about this place.\n"
	.string "“The Village That Kept Its Lamps On.”\l"
	.string "Its last page said, “Nobody lives there\l"
	.string "now.” It’s a lovely last page. I cried\l"
	.string "when I wrote it.$"

Dipajala_Text_55:
	.string "Then I thought, you ought to CHECK,\n"
	.string "Nilima. So I came to check, and every\l"
	.string "lamp was lit. I tore it out. That was nine\l"
	.string "nights ago. I sleep on a school bench.\l"
	.string "I’ve read all the homework.$"

Dipajala_Text_56:
	.string "And every night, there’s that bell. I\n"
	.string "don’t want to be rude, but WHY do you\l"
	.string "keep ringing that bell?$"

Dipajala_Text_57:
	.string "You’ve never touched the bell.$"

Dipajala_Text_58:
	.string "…I thought it was you.$"

Dipajala_Text_59:
	.string "All right. All right. Then it’s what I\n"
	.string "think it is.$"

Dipajala_Text_60:
	.string "Twelve years ago the sea came for the\n"
	.string "bottom street, and they didn’t wait for\l"
	.string "it to come for the next. Fourteen\l"
	.string "boats. Everybody got out. Nobody was\l"
	.string "so much as hurt. It’s the best thing I\l"
	.string "ever wrote about.$"

Dipajala_Text_61:
	.string "The very last trip was for the Pokémon.\n"
	.string "The shy ones. The ones who only come\l"
	.string "out after dark, and hide if you call\l"
	.string "them. And that night the road went\l"
	.string "under, a day early.$"

Dipajala_Text_62:
	.string "Everybody was wet, and carrying\n"
	.string "somebody’s grandmother, and everybody\l"
	.string "thought, “Somebody’s gone back for\l"
	.string "them.”$"

Dipajala_Text_63:
	.string "So they’ve been lighting the lamps.\n"
	.string "Every house, every night. And they ring\l"
	.string "for school at four. So whoever’s coming\l"
	.string "will know which door.$"

Dipajala_Text_64:
	.string "I could walk them out. There’s a road\n"
	.string "again, now, at low water. But they won’t\l"
	.string "come with me. They look at me, and then\l"
	.string "they look BEHIND me. They want to know\l"
	.string "if I’d go back for the last one.$"

Dipajala_Text_65:
	.string "“I don’t know if I would. Would you?\n"
	.string "Battle me. Show them how you look after\l"
	.string "yours.”$"

Dipajala_Text_66:
	.string "Wait, wait. Yours first. Nobody should\n"
	.string "start this tired.$"

Dipajala_Text_67:
	.string "Mine walked in on the second night and\n"
	.string "sat down. I think they want to know how\l"
	.string "the book ends.$"

Dipajala_Text_68:
	.string "…You looked back. Every time one came\n"
	.string "in, you looked back.$"

Dipajala_Text_69:
	.string "You counted them. When they came back\n"
	.string "to you, you counted. I saw your lips\l"
	.string "move.$"

Dipajala_Text_70:
	.string "Then it has to be you. They ring four.\n"
	.string "Somebody has to ring four BACK. It’s\l"
	.string "how you say, “I heard.”$"

Dipajala_Text_71:
	.string "No. Fair enough. Get your breath.\n"
	.string "They’re used to waiting. That’s rather\l"
	.string "the trouble.$"

Dipajala_Text_72:
	.string "Four rings, on that bell, by the rope.\n"
	.string "Then we all go, and I’ll walk last.$"

Dipajala_Text_73:
	.string "Litwick has brought its lamp.$"

Dipajala_Text_74:
	.string "Duskull has brought its lamp.$"

Dipajala_Text_75:
	.string "Shuppet has brought its lamp.$"

Dipajala_Text_76:
	.string "Drifloon has brought its lamp.$"

Dipajala_Text_77:
	.string "Phantump has brought its lamp.$"

Dipajala_Text_78:
	.string "The school bell. The rope’s gone hard\n"
	.string "with salt, except at the bottom. There’s\l"
	.string "a little knot there, worn quite smooth,\l"
	.string "about as high as your knee.$"

Dipajala_Text_79:
	.string "The bell’s hanging still. It’s rung every\n"
	.string "night for twelve years. It’s allowed a\l"
	.string "rest.$"

Dipajala_Text_80:
	.string "Ring it, four times?$"

Dipajala_Movement_81:
	emote_exclamation_mark
	step_end

Dipajala_Text_82:
	.string "One. Something small comes out from\n"
	.string "behind the bell. It’s still got hold of\l"
	.string "the rope. It looks at you, and at the\l"
	.string "bell, and at you.$"

Dipajala_Text_83:
	.string "Two. And every window in Sanjabati\n"
	.string "comes on.$"

Dipajala_Movement_84:
	emote_heart
	step_end

Dipajala_Text_85:
	.string "Three. They come out of the houses and\n"
	.string "over the water, in ones and twos. Every\l"
	.string "one of them’s carrying the lamp from its\l"
	.string "own front step.$"

Dipajala_Text_86:
	.string "Four.$"

Dipajala_Movement_87:
	walk_in_place_faster_down
	step_end

Dipajala_Text_88:
	.string "Oh. Oh, there are a LOT of you.$"

Dipajala_Text_89:
	.string "Fourteen lamps. One for every boat. You\n"
	.string "kept one for every BOAT?$"

Dipajala_Text_90:
	.string "Right. North, up the path, then in along\n"
	.string "the old bund. There are five lamps on it,\l"
	.string "and they’ve been out for twelve years.\l"
	.string "They won’t cross the dark. I don’t blame\l"
	.string "them. So you light one, and they’ll come\l"
	.string "up to it. Then the next.$"

Dipajala_Text_91:
	.string "You go in front. I’ll go at the back.\n"
	.string "Somebody has to be last, and KNOW that\l"
	.string "they are.$"

Dipajala_Movement_92:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Dipajala_Movement_93:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Dipajala_Movement_94:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Dipajala_Movement_95:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Dipajala_Movement_96:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Dipajala_Text_97:
	.string "Behind you the bell rings, once, not\n"
	.string "very loud. It’s how you’d ring it if you\l"
	.string "thought somebody was leaving.$"

Dipajala_Movement_98:
	walk_down
	step_end

Dipajala_Text_99:
	.string "A trawler, lying in the sand on her side\n"
	.string "as if she’s asleep. There’s a lamp in her\l"
	.string "wheelhouse. You can still read the name:\l"
	.string "SAGARIKA.$"

Dipajala_Text_100:
	.string "Jhuna’s boat. Biju’s boat.$"

Dipajala_Text_101:
	.string "There’s an anchor chain round her,\n"
	.string "three times round, very tight. It isn’t\l"
	.string "hers.$"

Dipajala_Text_102:
	.string "The chain lifts its head.$"

Dipajala_Text_103:
	.string "It’s been holding her up for eleven\n"
	.string "years. It isn’t sure about you. Face it?$"

Dipajala_Text_104:
	.string "The chain lets go, one turn at a time.\n"
	.string "Sagarika settles into the sand by\l"
	.string "about the width of a hand, and creaks,\l"
	.string "and is still.$"

Dipajala_Text_105:
	.string "It wasn’t sinking her. It had carried\n"
	.string "her here, to the only place on the coast\l"
	.string "with its lamps on, and it hadn’t let the\l"
	.string "sea have her back.$"

Dipajala_Text_106:
	.string "Inside the wheelhouse, on the wall by\n"
	.string "the lamp, there’s a line of pencil. “4 a.m.\l"
	.string "Can see both lights. Nearly in.”$"

Dipajala_Text_107:
	.string "Sagarika. The lamp in the wheelhouse is\n"
	.string "still lit. You check the wick. It’s been\l"
	.string "trimmed.$"

Dipajala_Text_108:
	.string "The tide’s gone further out than it\n"
	.string "used to. There’s a doorstep, and a door\l"
	.string "that isn’t in anything. On the frame\l"
	.string "there are marks in pencil, going up.\l"
	.string "“Rasmi 4. Rasmi 5. Rasmi 6. Phantump,\l"
	.string "always the same.”$"

Dipajala_Text_109:
	.string "There’s something tucked behind the\n"
	.string "frame.$"

Dipajala_Text_110:
	.string "There’s no room in your bag. It’s waited\n"
	.string "this long.$"

Dipajala_Text_111:
	.string "Another street’s come up. A doorway,\n"
	.string "with one slipper on the step.\l"
	.string "Somebody’s put a lamp in the slipper, so\l"
	.string "that it’s easier to find.$"

Dipajala_Text_112:
	.string "There’s something tucked behind the\n"
	.string "frame.$"

Dipajala_Text_113:
	.string "There’s no room in your bag. It’s waited\n"
	.string "this long.$"

Dipajala_Text_114:
	.string "The sea’s let go of the tea shop.\n"
	.string "“TODAY’S SPECIAL,” says the board by\l"
	.string "the door. “Tea.” It’s always been the\l"
	.string "special. There’s a cup out.$"

Dipajala_Text_115:
	.string "There’s something tucked behind the\n"
	.string "frame.$"

Dipajala_Text_116:
	.string "There’s no room in your bag. It’s waited\n"
	.string "this long.$"

Dipajala_Text_117:
	.string "The furthest house of all, and it’s dry.\n"
	.string "Over the door somebody’s painted, a\l"
	.string "long time ago: “COME BACK WHENEVER.”$"

Dipajala_Text_118:
	.string "There’s something tucked behind the\n"
	.string "frame.$"

Dipajala_Text_119:
	.string "There’s no room in your bag. It’s waited\n"
	.string "this long.$"

Dipajala_Text_120:
	.string "Litwick’s stayed on, to do the lamps for\n"
	.string "the boats. It goes home at the weekend.$"

Dipajala_Text_121:
	.string "Lampent hangs over the lane like a\n"
	.string "street light. It’s got the whole school\l"
	.string "on its rounds, and it’s very punctual.$"

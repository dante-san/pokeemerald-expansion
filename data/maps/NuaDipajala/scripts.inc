@ Written by world/build.py. Edit world/, not this file.
NuaDipajala_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NuaDipajala_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, NuaDipajala_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NuaDipajala_OnFrame
	.byte 0

NuaDipajala_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_V_SCENE, NuaDipajala_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_V_HOME, NuaDipajala_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call NuaDipajala_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call NuaDipajala_EventScript_Show_TEMP_15
	call NuaDipajala_EventScript_Dark
	call NuaDipajala_EventScript_Busy
	end

NuaDipajala_OnLoad:
	call NuaDipajala_EventScript_Lit
	end

NuaDipajala_OnFrame:
	map_script_2 VAR_0x8009, 79, NuaDipajala_EventScript_Sure
	map_script_2 VAR_0x8009, 80, NuaDipajala_EventScript_Morning
	.2byte 0

NuaDipajala_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NuaDipajala_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

NuaDipajala_EventScript_Show_TEMP_14::
	goto_if_unset FLAG_CH_V_HOME, NuaDipajala_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_KUM_GO, NuaDipajala_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
NuaDipajala_EventScript_Show_TEMP_14No:
	return

NuaDipajala_EventScript_Show_TEMP_15::
	goto_if_eq VAR_0x8000, TIME_MORNING, NuaDipajala_EventScript_Show_TEMP_150
	goto_if_eq VAR_0x8000, TIME_DAY, NuaDipajala_EventScript_Show_TEMP_150
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajala_EventScript_Show_TEMP_150
	goto NuaDipajala_EventScript_Show_TEMP_15No
NuaDipajala_EventScript_Show_TEMP_150:
	goto_if_unset FLAG_CH_KUM_GO, NuaDipajala_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
NuaDipajala_EventScript_Show_TEMP_15No:
	return

NuaDipajala_EventScript_Dark::
	setflashlevel 0
	goto_if_set FLAG_CH_V_HOME, NuaDipajala_EventScript_Dark_song
	goto_if_set FLAG_CH_V_B4, NuaDipajala_EventScript_Dark_done
	setflashlevel 5
	call_if_set FLAG_CH_V_B0, NuaDipajala_EventScript_Dark_l4
	call_if_set FLAG_CH_V_B1, NuaDipajala_EventScript_Dark_l3
	call_if_set FLAG_CH_V_B2, NuaDipajala_EventScript_Dark_l2
	call_if_set FLAG_CH_V_B3, NuaDipajala_EventScript_Dark_l1
NuaDipajala_EventScript_Dark_done::
	call_if_set FLAG_CH_V_B0, NuaDipajala_EventScript_Dark_at0
	call_if_set FLAG_CH_V_B1, NuaDipajala_EventScript_Dark_at1
	call_if_set FLAG_CH_V_B2, NuaDipajala_EventScript_Dark_at2
	call_if_set FLAG_CH_V_B3, NuaDipajala_EventScript_Dark_at3
	return
NuaDipajala_EventScript_Dark_l4::
	setflashlevel 4
	return
NuaDipajala_EventScript_Dark_l3::
	setflashlevel 3
	return
NuaDipajala_EventScript_Dark_l2::
	setflashlevel 2
	return
NuaDipajala_EventScript_Dark_l1::
	setflashlevel 1
	return
NuaDipajala_EventScript_Dark_song::
	savebgm MUS_RG_SLOW_PALLET
	return
NuaDipajala_EventScript_Dark_at0::
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 30, 77
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 31, 79
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 30, 80
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 27, 78
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 26, 80
	return
NuaDipajala_EventScript_Dark_at1::
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 18, 70
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 19, 72
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 18, 73
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 14, 71
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 13, 73
	return
NuaDipajala_EventScript_Dark_at2::
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 28, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 32, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 33, 65
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 27, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 9, 75
	return
NuaDipajala_EventScript_Dark_at3::
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 40, 56
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 41, 58
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 40, 59
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 41, 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 36, 57
	return

NuaDipajala_EventScript_Busy::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, NuaDipajala_EventScript_Busy_no
	goto_if_set FLAG_CH_PH_FREE, NuaDipajala_EventScript_Busy_no
	setflag FLAG_CH_PH_BUSY
NuaDipajala_EventScript_Busy_no::
	return

NuaDipajala_EventScript_Lit::
	goto_if_set FLAG_CH_V_B4, NuaDipajala_EventScript_Alt_lamp5
	goto_if_set FLAG_CH_V_B3, NuaDipajala_EventScript_Alt_lamp4
	goto_if_set FLAG_CH_V_B2, NuaDipajala_EventScript_Alt_lamp3
	goto_if_set FLAG_CH_V_B1, NuaDipajala_EventScript_Alt_lamp2
	goto_if_set FLAG_CH_V_B0, NuaDipajala_EventScript_Alt_lamp1
	return

NuaDipajala_EventScript_Wick::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Dusk::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Shirt::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Drift::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRIFLOON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Count::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Road1::
	goto_if_set FLAG_CH_V_ROAD, NuaDipajala_EventScript_Road1_no
	lockall
	setflag FLAG_CH_V_ROAD
	setspeaker NULL
	msgbox NuaDipajala_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_7, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Road1_no::
	end

NuaDipajala_EventScript_Lamp0::
	lockall
	goto_if_set FLAG_CH_V_B0, NuaDipajala_EventScript_Lamp0_lit
	playse SE_SWITCH
	delay 20
	setflag FLAG_CH_V_B0
	call NuaDipajala_EventScript_Alt_lamp1
	special DrawWholeMapView
	animateflash 4
	setflashlevel 4
	setspeaker NULL
	msgbox NuaDipajala_Text_8, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NUA_DIPAJALA_WICK
	removeobject LOCALID_NUA_DIPAJALA_DUSK
	removeobject LOCALID_NUA_DIPAJALA_SHIRT
	removeobject LOCALID_NUA_DIPAJALA_DRIFT
	removeobject LOCALID_NUA_DIPAJALA_COUNT
	clearflag FLAG_CH_V_GONE
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 30, 80
	addobject LOCALID_NUA_DIPAJALA_WICK
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_9
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 31, 82
	addobject LOCALID_NUA_DIPAJALA_DUSK
	applymovement LOCALID_NUA_DIPAJALA_DUSK, NuaDipajala_Movement_10
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 30, 83
	addobject LOCALID_NUA_DIPAJALA_SHIRT
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_11
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 27, 81
	addobject LOCALID_NUA_DIPAJALA_DRIFT
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_12
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 26, 83
	addobject LOCALID_NUA_DIPAJALA_COUNT
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_13
	waitmovement 0
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 30, 77
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 31, 79
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 30, 80
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 27, 78
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 26, 80
	setspeaker NULL
	msgbox NuaDipajala_Text_14, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp0_lit::
	setspeaker NULL
	msgbox NuaDipajala_Text_15, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp0_early::
	setspeaker NULL
	msgbox NuaDipajala_Text_16, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Lamp1::
	lockall
	goto_if_set FLAG_CH_V_B1, NuaDipajala_EventScript_Lamp1_lit
	goto_if_unset FLAG_CH_V_B0, NuaDipajala_EventScript_Lamp1_early
	playse SE_SWITCH
	delay 20
	setflag FLAG_CH_V_B1
	call NuaDipajala_EventScript_Alt_lamp2
	special DrawWholeMapView
	animateflash 3
	setflashlevel 3
	setspeaker NULL
	msgbox NuaDipajala_Text_17, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NUA_DIPAJALA_WICK
	removeobject LOCALID_NUA_DIPAJALA_DUSK
	removeobject LOCALID_NUA_DIPAJALA_SHIRT
	removeobject LOCALID_NUA_DIPAJALA_DRIFT
	removeobject LOCALID_NUA_DIPAJALA_COUNT
	clearflag FLAG_CH_V_GONE
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 18, 75
	addobject LOCALID_NUA_DIPAJALA_WICK
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_18
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 19, 77
	addobject LOCALID_NUA_DIPAJALA_DUSK
	applymovement LOCALID_NUA_DIPAJALA_DUSK, NuaDipajala_Movement_19
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 18, 78
	addobject LOCALID_NUA_DIPAJALA_SHIRT
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_20
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 14, 76
	addobject LOCALID_NUA_DIPAJALA_DRIFT
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_21
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 13, 78
	addobject LOCALID_NUA_DIPAJALA_COUNT
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_22
	waitmovement 0
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 18, 70
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 19, 72
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 18, 73
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 14, 71
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 13, 73
	setspeaker NULL
	msgbox NuaDipajala_Text_23, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp1_lit::
	setspeaker NULL
	msgbox NuaDipajala_Text_24, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp1_early::
	setspeaker NULL
	msgbox NuaDipajala_Text_25, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Lamp2::
	lockall
	goto_if_set FLAG_CH_V_B2, NuaDipajala_EventScript_Lamp2_lit
	goto_if_unset FLAG_CH_V_B1, NuaDipajala_EventScript_Lamp2_early
	playse SE_SWITCH
	delay 20
	setflag FLAG_CH_V_B2
	call NuaDipajala_EventScript_Alt_lamp3
	special DrawWholeMapView
	animateflash 2
	setflashlevel 2
	setspeaker NULL
	msgbox NuaDipajala_Text_26, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NUA_DIPAJALA_WICK
	removeobject LOCALID_NUA_DIPAJALA_DUSK
	removeobject LOCALID_NUA_DIPAJALA_SHIRT
	removeobject LOCALID_NUA_DIPAJALA_DRIFT
	removeobject LOCALID_NUA_DIPAJALA_COUNT
	clearflag FLAG_CH_V_GONE
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 22, 66
	addobject LOCALID_NUA_DIPAJALA_WICK
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_27
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 26, 66
	addobject LOCALID_NUA_DIPAJALA_DUSK
	applymovement LOCALID_NUA_DIPAJALA_DUSK, NuaDipajala_Movement_28
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 27, 65
	addobject LOCALID_NUA_DIPAJALA_SHIRT
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_29
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 21, 66
	addobject LOCALID_NUA_DIPAJALA_DRIFT
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_30
	waitmovement 0
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 28, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 32, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 33, 65
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 27, 66
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 9, 75
	clearflag FLAG_CH_V_PHID
	setspeaker NULL
	msgbox NuaDipajala_Text_31, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp2_lit::
	setspeaker NULL
	msgbox NuaDipajala_Text_32, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp2_early::
	setspeaker NULL
	msgbox NuaDipajala_Text_33, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Lamp3::
	lockall
	goto_if_set FLAG_CH_V_B3, NuaDipajala_EventScript_Lamp3_lit
	goto_if_unset FLAG_CH_V_B2, NuaDipajala_EventScript_Lamp3_early
	playse SE_SWITCH
	delay 20
	setflag FLAG_CH_V_B3
	call NuaDipajala_EventScript_Alt_lamp4
	special DrawWholeMapView
	animateflash 1
	setflashlevel 1
	setspeaker NULL
	msgbox NuaDipajala_Text_34, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NUA_DIPAJALA_WICK
	removeobject LOCALID_NUA_DIPAJALA_DUSK
	removeobject LOCALID_NUA_DIPAJALA_SHIRT
	removeobject LOCALID_NUA_DIPAJALA_DRIFT
	removeobject LOCALID_NUA_DIPAJALA_COUNT
	clearflag FLAG_CH_V_GONE
	call_if_unset FLAG_CH_V_TEN, NuaDipajala_EventScript_Lamp3_short
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 40, 62
	addobject LOCALID_NUA_DIPAJALA_WICK
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_35
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 41, 64
	addobject LOCALID_NUA_DIPAJALA_DUSK
	applymovement LOCALID_NUA_DIPAJALA_DUSK, NuaDipajala_Movement_36
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 40, 65
	addobject LOCALID_NUA_DIPAJALA_SHIRT
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_37
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 41, 66
	addobject LOCALID_NUA_DIPAJALA_DRIFT
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_38
	waitmovement 0
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 40, 56
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 41, 58
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 40, 59
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 41, 60
	goto_if_set FLAG_CH_V_TEN, NuaDipajala_EventScript_Lamp3_all
	delay 40
	setspeaker NULL
	msgbox NuaDipajala_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox NuaDipajala_Text_40, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_41
	waitmovement 0
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_42
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajala_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_44, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp3_all::
	setspeaker NULL
	msgbox NuaDipajala_Text_45, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp3_short::
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 9, 75
	return
NuaDipajala_EventScript_Lamp3_lit::
	setspeaker NULL
	msgbox NuaDipajala_Text_46, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp3_early::
	setspeaker NULL
	msgbox NuaDipajala_Text_47, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Lamp4::
	lockall
	goto_if_set FLAG_CH_V_B4, NuaDipajala_EventScript_Lamp4_lit
	goto_if_unset FLAG_CH_V_B3, NuaDipajala_EventScript_Lamp4_early
	goto_if_unset FLAG_CH_V_TEN, NuaDipajala_EventScript_Lamp4_wait
	playse SE_SWITCH
	delay 20
	setflag FLAG_CH_V_B4
	call NuaDipajala_EventScript_Alt_lamp5
	special DrawWholeMapView
	animateflash 0
	setflashlevel 0
	setspeaker NULL
	msgbox NuaDipajala_Text_48, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NUA_DIPAJALA_WICK
	removeobject LOCALID_NUA_DIPAJALA_DUSK
	removeobject LOCALID_NUA_DIPAJALA_SHIRT
	removeobject LOCALID_NUA_DIPAJALA_DRIFT
	removeobject LOCALID_NUA_DIPAJALA_COUNT
	clearflag FLAG_CH_V_GONE
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 26, 53
	addobject LOCALID_NUA_DIPAJALA_WICK
	applymovement LOCALID_NUA_DIPAJALA_WICK, NuaDipajala_Movement_49
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 25, 52
	addobject LOCALID_NUA_DIPAJALA_DUSK
	applymovement LOCALID_NUA_DIPAJALA_DUSK, NuaDipajala_Movement_50
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 30, 53
	addobject LOCALID_NUA_DIPAJALA_SHIRT
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_51
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 31, 52
	addobject LOCALID_NUA_DIPAJALA_DRIFT
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_52
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 26, 51
	addobject LOCALID_NUA_DIPAJALA_COUNT
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_53
	waitmovement 0
	delay 60
	setobjectxyperm LOCALID_NUA_DIPAJALA_WICK, 26, 47
	setobjectxyperm LOCALID_NUA_DIPAJALA_DUSK, 25, 46
	setobjectxyperm LOCALID_NUA_DIPAJALA_SHIRT, 30, 47
	setobjectxyperm LOCALID_NUA_DIPAJALA_DRIFT, 31, 46
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 26, 45
	goto NuaDipajala_EventScript_Home
	releaseall
	end
NuaDipajala_EventScript_Lamp4_lit::
	setspeaker NULL
	msgbox NuaDipajala_Text_54, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp4_early::
	setspeaker NULL
	msgbox NuaDipajala_Text_55, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lamp4_wait::
	setspeaker NULL
	msgbox NuaDipajala_Text_56, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_57, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Nine::
	lockall
	setspeaker NULL
	msgbox NuaDipajala_Text_58, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox NuaDipajala_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_60, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajala_EventScript_Nine_no
	closemessage
	delay 40
	setspeaker NULL
	msgbox NuaDipajala_Text_61, MSGBOX_DEFAULT
	closemessage
	delay 100
	applymovement LOCALID_NUA_DIPAJALA_NINE, NuaDipajala_Movement_62
	waitmovement 0
	applymovement LOCALID_NUA_DIPAJALA_NINE, NuaDipajala_Movement_63
	waitmovement 0
	delay 60
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajala_Text_64, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_65, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	setflag FLAG_CH_V_TEN
	applymovement LOCALID_NUA_DIPAJALA_NINE, NuaDipajala_Movement_66
	delay 60
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_NUA_DIPAJALA_NINE
	goto_if_unset FLAG_CH_V_B3, NuaDipajala_EventScript_Nine_soon
	setobjectxyperm LOCALID_NUA_DIPAJALA_COUNT, 36, 57
NuaDipajala_EventScript_Nine_soon::
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end
NuaDipajala_EventScript_Nine_no::
	setspeaker NULL
	msgbox NuaDipajala_Text_67, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox NuaDipajala_Text_68, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Gate1::
	goto_if_set FLAG_CH_V_B4, NuaDipajala_EventScript_Gate1_no
	lockall
	setspeaker NULL
	msgbox NuaDipajala_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_70, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, NuaDipajala_Movement_71
	waitmovement 0
	releaseall
	end
NuaDipajala_EventScript_Gate1_no::
	end

NuaDipajala_EventScript_Home::
	setspeaker NULL
	msgbox NuaDipajala_Text_72, MSGBOX_DEFAULT
	closemessage
	delay 50
	addobject LOCALID_NUA_DIPAJALA_HALADHAR_S
	addobject LOCALID_NUA_DIPAJALA_BHABANI_S
	applymovement LOCALID_NUA_DIPAJALA_HALADHAR_S, NuaDipajala_Movement_73
	applymovement LOCALID_NUA_DIPAJALA_BHABANI_S, NuaDipajala_Movement_74
	waitmovement 0
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_75, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_HALADHAR_S, NuaDipajala_Movement_76
	waitmovement 0
	delay 90
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_77, MSGBOX_DEFAULT
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_78, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_DRIFT, NuaDipajala_Movement_79
	waitmovement 0
	delay 60
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_80, MSGBOX_DEFAULT
	setspeaker Name_Bhabani
	msgbox NuaDipajala_Text_81, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Bhabani
	msgbox NuaDipajala_Text_82, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_NUA_DIPAJALA_SULOCHANA_S
	applymovement LOCALID_NUA_DIPAJALA_SULOCHANA_S, NuaDipajala_Movement_83
	waitmovement 0
	setspeaker Name_Sulochana
	msgbox NuaDipajala_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Sulochana
	msgbox NuaDipajala_Text_85, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_SHIRT, NuaDipajala_Movement_86
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajala_Text_87, MSGBOX_DEFAULT
	closemessage
	delay 60
	addobject LOCALID_NUA_DIPAJALA_RASMI_S
	applymovement LOCALID_NUA_DIPAJALA_RASMI_S, NuaDipajala_Movement_88
	waitmovement 0
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_89, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_90
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox NuaDipajala_Text_91, MSGBOX_DEFAULT
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_92, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 80
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NuaDipajala_Text_94, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_95
	waitmovement 0
	playbgm MUS_RG_SLOW_PALLET, FALSE
	delay 40
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_96, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_COUNT, NuaDipajala_Movement_97
	waitmovement 0
	applymovement LOCALID_NUA_DIPAJALA_RASMI_S, NuaDipajala_Movement_98
	waitmovement 0
	delay 60
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_99, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_NUA_DIPAJALA_NILIMA_S
	applymovement LOCALID_NUA_DIPAJALA_NILIMA_S, NuaDipajala_Movement_100
	waitmovement 0
	setspeaker Name_Nilima
	msgbox NuaDipajala_Text_101, MSGBOX_DEFAULT
	setspeaker Name_Nilima
	msgbox NuaDipajala_Text_102, MSGBOX_DEFAULT
	closemessage
	delay 40
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_V_GONE
	delay 60
	setvar VAR_0x8009, 79
	warp MAP_NUA_DIPAJALA, 28, 45
	waitstate
	releaseall
	end

NuaDipajala_EventScript_Sure::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, NuaDipajala_Movement_103
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox NuaDipajala_Text_104, MSGBOX_DEFAULT
	closemessage
	addobject LOCALID_NUA_DIPAJALA_PRASANTA_S
	applymovement LOCALID_NUA_DIPAJALA_PRASANTA_S, NuaDipajala_Movement_105
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_106, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_107, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_108, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_109, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_110, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_111, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_112, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox NuaDipajala_Text_113, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox NuaDipajala_Text_114, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NUA_DIPAJALA_PRASANTA_S, NuaDipajala_Movement_115
	waitmovement 0
	removeobject LOCALID_NUA_DIPAJALA_PRASANTA_S
	delay 60
	setspeaker NULL
	msgbox NuaDipajala_Text_116, MSGBOX_DEFAULT
	closemessage
	delay 40
	setflag FLAG_CH_V_HOME
	clearflag FLAG_CH_V_SHID
	fadescreen FADE_TO_BLACK
	delay 60
	setvar VAR_0x8009, 80
	warp MAP_NUA_DIPAJALA, 28, 45
	waitstate
	releaseall
	end

NuaDipajala_EventScript_Morning::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox NuaDipajala_Text_117, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_118, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Toes::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SABLEYE, CRY_MODE_NORMAL
	goto_if_unset FLAG_CH_LOW_THEN, NuaDipajala_EventScript_Toes_first
	setspeaker NULL
	msgbox NuaDipajala_Text_119, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox NuaDipajala_Text_120, MSGBOX_DEFAULT
	goto NuaDipajala_EventScript_Toes_ask
NuaDipajala_EventScript_Toes_first::
	setspeaker NULL
	msgbox NuaDipajala_Text_121, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox NuaDipajala_Text_122, MSGBOX_DEFAULT
NuaDipajala_EventScript_Toes_ask::
	setspeaker NULL
	msgbox NuaDipajala_Text_123, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajala_EventScript_Toes_no
	closemessage
	givemon SPECIES_SABLEYE, 24
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NuaDipajala_EventScript_Toes_full
	removeobject LOCALID_NUA_DIPAJALA_TOES
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NuaDipajala_Text_124
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
NuaDipajala_EventScript_Toes_full::
	setspeaker NULL
	msgbox NuaDipajala_Text_125, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Toes_no::
	setspeaker NULL
	msgbox NuaDipajala_Text_126, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Sign6::
	msgbox NuaDipajala_Text_127, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Haladhar::
	lock
	faceplayer
	setspeaker Name_Haladhar
	msgbox NuaDipajala_Text_128, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Float::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRIFLOON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_129, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Rasmi::
	lock
	faceplayer
	goto_if_set FLAG_CH_LOW_THEN, NuaDipajala_EventScript_Rasmi_c0
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_130, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Rasmi_c0::
	setspeaker Name_Rasmi
	msgbox NuaDipajala_Text_131, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Ten::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANTUMP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_132, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Gugu::
	lock
	faceplayer
	setspeaker NULL
	msgbox NuaDipajala_Text_133, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Dhruba::
	lock
	faceplayer
	setspeaker Name_Dhruba
	msgbox NuaDipajala_Text_134, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Shirt2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHUPPET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_135, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Bhabani::
	lock
	faceplayer
	goto_if_set FLAG_CH_LOW_BELL, NuaDipajala_EventScript_Bhabani_c0
	setspeaker Name_Bhabani
	msgbox NuaDipajala_Text_136, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Bhabani_c0::
	setspeaker Name_Bhabani
	msgbox NuaDipajala_Text_137, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Bell::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUSKULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_138, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Nilima::
	lock
	faceplayer
	setspeaker Name_Nilima
	msgbox NuaDipajala_Text_139, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Reader::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MISDREAVUS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_140, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Netman::
	lock
	faceplayer
	setspeaker NULL
	msgbox NuaDipajala_Text_141, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Mala::
	lock
	faceplayer
	setspeaker NULL
	msgbox NuaDipajala_Text_142, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Bloom::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_143, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Boat::
	lock
	faceplayer
	setspeaker NULL
	msgbox NuaDipajala_Text_144, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, NuaDipajala_EventScript_Boat_south
	setspeaker NULL
	msgbox NuaDipajala_Text_145, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NuaDipajala_EventScript_Boat_no
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	warp MAP_DIPAJALA, 31, 60
	waitstate
	releaseall
	end
NuaDipajala_EventScript_Boat_south::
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
NuaDipajala_EventScript_Boat_no::
	setspeaker Name_Ferryman
	msgbox NuaDipajala_Text_146, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Sign7::
	msgbox NuaDipajala_Text_147, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign8::
	msgbox NuaDipajala_Text_148, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign9::
	msgbox NuaDipajala_Text_149, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign10::
	msgbox NuaDipajala_Text_150, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign11::
	msgbox NuaDipajala_Text_151, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign12::
	msgbox NuaDipajala_Text_152, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign13::
	msgbox NuaDipajala_Text_153, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign14::
	msgbox NuaDipajala_Text_154, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign15::
	msgbox NuaDipajala_Text_155, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign16::
	msgbox NuaDipajala_Text_156, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign17::
	msgbox NuaDipajala_Text_157, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Sign18::
	msgbox NuaDipajala_Text_158, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Bidyadhar::
	lock
	faceplayer
	setspeaker Name_Bidyadhar
	msgbox NuaDipajala_Text_159, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Kumudini::
	lock
	faceplayer
	goto_if_set FLAG_CH_LOW_BELLS, NuaDipajala_EventScript_Kumudini_bells
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_160, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_161, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_162, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_163, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_164, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Kumudini_bells::
	setspeaker NULL
	msgbox NuaDipajala_Text_165, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_166, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_167, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_PH_DANCE, NuaDipajala_EventScript_Kumudini_dance
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_168, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Kumudini_dance::
	closemessage
	delay 50
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_169, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_170, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox NuaDipajala_Text_171, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_172, MSGBOX_DEFAULT
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_173, MSGBOX_DEFAULT
	setflag FLAG_CH_KUM_GO
	release
	end

NuaDipajala_EventScript_Kumudini2::
	lock
	faceplayer
	goto_if_set FLAG_CH_RIT_RALTS, NuaDipajala_EventScript_Kumudini2_c0
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_174, MSGBOX_DEFAULT
	release
	end
NuaDipajala_EventScript_Kumudini2_c0::
	setspeaker Name_Kumudini
	msgbox NuaDipajala_Text_175, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Debu::
	lock
	faceplayer
	setspeaker Name_Debu
	msgbox NuaDipajala_Text_176, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Lean::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ARCANINE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_177, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Punam::
	lock
	faceplayer
	setspeaker Name_Punam
	msgbox NuaDipajala_Text_178, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Wing::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ALTARIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NuaDipajala_Text_179, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NuaDipajala_EventScript_Sign19::
	msgbox NuaDipajala_Text_180, MSGBOX_SIGN
	end

NuaDipajala_EventScript_Wheel::
	lockall
	setspeaker NULL
	msgbox NuaDipajala_Text_181, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WHEEL, NuaDipajala_EventScript_Wheel_done
	setspeaker NULL
	msgbox NuaDipajala_Text_182, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_LUMINOUS_MOSS
	goto_if_eq VAR_RESULT, FALSE, NuaDipajala_EventScript_Wheel_bagfull
	setflag FLAG_CH_WHEEL
	releaseall
	end
NuaDipajala_EventScript_Wheel_bagfull::
	setspeaker NULL
	msgbox NuaDipajala_Text_183, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Wheel_done::
	setspeaker NULL
	msgbox NuaDipajala_Text_184, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Wheelman::
	lock
	faceplayer
	setspeaker Name_Wheelman
	msgbox NuaDipajala_Text_185, MSGBOX_DEFAULT
	release
	end

NuaDipajala_EventScript_Lights::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, NuaDipajala_EventScript_Lights_night
	goto_if_eq VAR_0x8000, TIME_EVENING, NuaDipajala_EventScript_Lights_night
	setspeaker NULL
	msgbox NuaDipajala_Text_186, MSGBOX_DEFAULT
	releaseall
	end
NuaDipajala_EventScript_Lights_night::
	setspeaker NULL
	msgbox NuaDipajala_Text_187, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NuaDipajala_Text_188, MSGBOX_DEFAULT
	releaseall
	end

NuaDipajala_EventScript_Alt_lamp1::
	setmetatile 30, 77, 735, 0
	return

NuaDipajala_EventScript_Alt_lamp2::
	setmetatile 18, 70, 735, 0
	setmetatile 30, 77, 735, 0
	return

NuaDipajala_EventScript_Alt_lamp3::
	setmetatile 30, 65, 736, 0
	setmetatile 18, 70, 735, 0
	setmetatile 30, 77, 735, 0
	return

NuaDipajala_EventScript_Alt_lamp4::
	setmetatile 40, 56, 735, 0
	setmetatile 30, 65, 736, 0
	setmetatile 18, 70, 735, 0
	setmetatile 30, 77, 735, 0
	return

NuaDipajala_EventScript_Alt_lamp5::
	setmetatile 29, 45, 735, 0
	setmetatile 40, 56, 735, 0
	setmetatile 30, 65, 736, 0
	setmetatile 18, 70, 735, 0
	setmetatile 30, 77, 735, 0
	return

NuaDipajala_Text_1:
	.string "Litwick’s holding its own light up, to\n"
	.string "help.$"

NuaDipajala_Text_2:
	.string "Duskull has brought the end of the bell\n"
	.string "rope. It’s holding on to it.$"

NuaDipajala_Text_3:
	.string "Shuppet is still wearing the shirt. It’s\n"
	.string "Sunday best, by the look of it.$"

NuaDipajala_Text_4:
	.string "Drifloon’s got its strings tied round a\n"
	.string "lamp, so that it can’t blow away. It’s\l"
	.string "done the knot itself.$"

NuaDipajala_Text_5:
	.string "Phantump looks up at you, and then at\n"
	.string "every tree there is, one after another.$"

NuaDipajala_Text_6:
	.string "The old bund. It’s dark from here, all\n"
	.string "the way in. Behind you, fourteen small\l"
	.string "lamps have stopped in a row, just where\l"
	.string "the light does.$"

NuaDipajala_Text_7:
	.string "A long, long way back, somebody shouts.\n"
	.string "“I’M HERE! I’M LAST! KEEP GOING!”$"

NuaDipajala_Text_8:
	.string "The wick’s as dry as paper, but it takes.\n"
	.string "A round yellow light, and a bit of road\l"
	.string "to stand on.$"

NuaDipajala_Movement_9:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_10:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_11:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_12:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_13:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_14:
	.string "They come up out of the dark, and stop,\n"
	.string "and look at it.$"

NuaDipajala_Text_15:
	.string "It’s burning well. From here you can see\n"
	.string "the one before it.$"

NuaDipajala_Text_16:
	.string "You’ve got your hand on it. But the last\n"
	.string "one’s still dark, back there. If you\l"
	.string "light this, there’ll be a gap, and they’ll\l"
	.string "all be standing on the wrong side of it.$"

NuaDipajala_Text_17:
	.string "The second. Duskull goes all the way\n"
	.string "round it, to see if there’s anybody\l"
	.string "behind.$"

NuaDipajala_Movement_18:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_19:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_20:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_21:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_22:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_23:
	.string "“THAT’S TWO!” shouts Nilima. “I’M STILL\n"
	.string "LAST!”$"

NuaDipajala_Text_24:
	.string "It’s burning well. From here you can see\n"
	.string "the one before it.$"

NuaDipajala_Text_25:
	.string "You’ve got your hand on it. But the last\n"
	.string "one’s still dark, back there. If you\l"
	.string "light this, there’ll be a gap, and they’ll\l"
	.string "all be standing on the wrong side of it.$"

NuaDipajala_Text_26:
	.string "The third. You can hear Nilima counting\n"
	.string "lamps as they go by her. She’s getting a\l"
	.string "different number each time.$"

NuaDipajala_Movement_27:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajala_Movement_28:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajala_Movement_29:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajala_Movement_30:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

NuaDipajala_Text_31:
	.string "“IT’S FINE!” she shouts. “THEY KEEP\n"
	.string "MOVING!”$"

NuaDipajala_Text_32:
	.string "It’s burning well. From here you can see\n"
	.string "the one before it.$"

NuaDipajala_Text_33:
	.string "You’ve got your hand on it. But the last\n"
	.string "one’s still dark, back there. If you\l"
	.string "light this, there’ll be a gap, and they’ll\l"
	.string "all be standing on the wrong side of it.$"

NuaDipajala_Text_34:
	.string "The fourth. You can see roofs now, and a\n"
	.string "bridge.$"

NuaDipajala_Movement_35:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_36:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_37:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_38:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_39:
	.string "It’s gone quiet behind you. Nobody’s\n"
	.string "shouting.$"

NuaDipajala_Text_40:
	.string "…WAIT! WAIT! STOP! There’s one SHORT!$"

NuaDipajala_Movement_41:
	walk_in_place_faster_down
	step_end

NuaDipajala_Movement_42:
	walk_in_place_faster_down
	step_end

NuaDipajala_Text_43:
	.string "They’ve all turned round. They’re\n"
	.string "looking back down the bund, at the dark.$"

NuaDipajala_Text_44:
	.string "You listen. A long way behind you\n"
	.string "there’s a small voice, with its face\l"
	.string "against something. “Seven. Eight. Nine.”$"

NuaDipajala_Text_45:
	.string "“EVERYBODY’S HERE!” shouts Nilima. “I\n"
	.string "COUNTED TWICE!”$"

NuaDipajala_Text_46:
	.string "It’s burning well. From here you can see\n"
	.string "the one before it.$"

NuaDipajala_Text_47:
	.string "You’ve got your hand on it. But the last\n"
	.string "one’s still dark, back there. If you\l"
	.string "light this, there’ll be a gap, and they’ll\l"
	.string "all be standing on the wrong side of it.$"

NuaDipajala_Text_48:
	.string "The last one. It lights before you’ve\n"
	.string "even turned the key.$"

NuaDipajala_Movement_49:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_50:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_51:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_52:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Movement_53:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_54:
	.string "It’s burning well. From here you can see\n"
	.string "the one before it.$"

NuaDipajala_Text_55:
	.string "You’ve got your hand on it. But the last\n"
	.string "one’s still dark, back there. If you\l"
	.string "light this, there’ll be a gap, and they’ll\l"
	.string "all be standing on the wrong side of it.$"

NuaDipajala_Text_56:
	.string "The last lamp. You could light it now,\n"
	.string "and be home.$"

NuaDipajala_Text_57:
	.string "They are all looking at you, very\n"
	.string "politely. There is one short.$"

NuaDipajala_Text_58:
	.string "Phantump. It’s found a tree, and it’s\n"
	.string "put its face against it. “Six,” it says.\l"
	.string "“Seven. Eight. Nine.”$"

NuaDipajala_Text_59:
	.string "It stops. It waits. It takes a breath.\n"
	.string "“One. Two.”$"

NuaDipajala_Text_60:
	.string "Say something?$"

NuaDipajala_Text_61:
	.string "“TEN,” you say.$"

NuaDipajala_Movement_62:
	emote_exclamation_mark
	step_end

NuaDipajala_Movement_63:
	walk_in_place_faster_right
	step_end

NuaDipajala_Text_64:
	.string "It turns round. It’s been twelve years,\n"
	.string "and somebody’s finally said it.$"

NuaDipajala_Text_65:
	.string "It looks you up and down. You’re not the\n"
	.string "one it’s looking for. But that was TEN.\l"
	.string "It’s allowed to go and look, now.$"

NuaDipajala_Movement_66:
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NuaDipajala_Text_67:
	.string "You leave it. It isn’t your game.$"

NuaDipajala_Text_68:
	.string "…Nobody else is going to say it, though.$"

NuaDipajala_Text_69:
	.string "Houses. Real ones, with dry steps and\n"
	.string "lamps in the windows. You can hear a\l"
	.string "radio, and somebody laughing.$"

NuaDipajala_Text_70:
	.string "Behind you it’s still dark. If you go in\n"
	.string "now, you’ll be one more person who got\l"
	.string "home first.$"

NuaDipajala_Movement_71:
	walk_down
	step_end

NuaDipajala_Text_72:
	.string "They’ve all come up to the light. And\n"
	.string "nobody goes any further. They’ve\l"
	.string "stopped at the edge of the village, the\l"
	.string "way you’d stop at a door.$"

NuaDipajala_Movement_73:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NuaDipajala_Movement_74:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NuaDipajala_Text_75:
	.string "Who’s that? Who’s lit the bund? Nobody\n"
	.string "lights the bu…$"

NuaDipajala_Movement_76:
	emote_exclamation_mark
	step_end

NuaDipajala_Text_77:
	.string "That’s our lamp.$"

NuaDipajala_Text_78:
	.string "That one, there, on the strings. That’s\n"
	.string "off our front step. My father made that\l"
	.string "lamp.$"

NuaDipajala_Movement_79:
	walk_up
	walk_up
	step_end

NuaDipajala_Text_80:
	.string "We counted the boats. Bhabani Sir, I\n"
	.string "STOOD there. Fourteen boats. I said, is\l"
	.string "that everyone, and everyone said yes.$"

NuaDipajala_Text_81:
	.string "I wrote it down. “All present.” I had the\n"
	.string "red pen. I wrote ALL.$"

NuaDipajala_Text_82:
	.string "I never asked anybody who they were\n"
	.string "counting.$"

NuaDipajala_Movement_83:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NuaDipajala_Text_84:
	.string "I SAW them. From the top window. Every\n"
	.string "night, little lights, out where the old\l"
	.string "place was. I said to him, look, fishermen.$"

NuaDipajala_Text_85:
	.string "Twelve years I’ve been waving at those\n"
	.string "fishermen.$"

NuaDipajala_Movement_86:
	emote_heart
	step_end

NuaDipajala_Text_87:
	.string "Shuppet lifts one sleeve, and waves\n"
	.string "back.$"

NuaDipajala_Movement_88:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

NuaDipajala_Text_89:
	.string "What’s happened? Why’s everyone… Is\n"
	.string "that… there’s one with LEAVES on its\l"
	.string "head.$"

NuaDipajala_Movement_90:
	emote_exclamation_mark
	step_end

NuaDipajala_Text_91:
	.string "Phantump’s looking at her. It looks for\n"
	.string "a long time. She was only this high. She\l"
	.string "isn’t, now.$"

NuaDipajala_Text_92:
	.string "I was under the green boat. I was so\n"
	.string "good at hiding. And then they picked\l"
	.string "the boat up, and I was in it.$"

NuaDipajala_Text_93:
	.string "I could hear you. I could hear you\n"
	.string "getting to nine. I was seven. I thought\l"
	.string "you’d come and find me when you got to…$"

NuaDipajala_Text_94:
	.string "“TEN,” says Phantump.$"

NuaDipajala_Movement_95:
	jump_in_place_up
	step_end

NuaDipajala_Text_96:
	.string "Yes. That’s… yes. Ten. You found me.$"

NuaDipajala_Movement_97:
	emote_heart
	step_end

NuaDipajala_Movement_98:
	emote_heart
	step_end

NuaDipajala_Text_99:
	.string "Well, don’t STAND there. What are you\n"
	.string "standing there for? It’s your HOUSE.\l"
	.string "Come in! Come IN! Have you eaten?$"

NuaDipajala_Movement_100:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_101:
	.string "That’s it. That’s everyone. I looked\n"
	.string "behind me the whole way. There’s nobody\l"
	.string "behind me.$"

NuaDipajala_Text_102:
	.string "Has anyone got a pen? I need to write a\n"
	.string "last page.$"

NuaDipajala_Movement_103:
	walk_in_place_faster_down
	step_end

NuaDipajala_Text_104:
	.string "Every door’s open. Somebody’s laughing,\n"
	.string "and somebody’s crying, and somebody’s\l"
	.string "looking for more plates.$"

NuaDipajala_Movement_105:
	walk_up
	walk_up
	walk_up
	step_end

NuaDipajala_Text_106:
	.string "I put out the one on the beach, and I\n"
	.string "came up behind her. She thinks she was\l"
	.string "last. I didn’t like to say.$"

NuaDipajala_Text_107:
	.string "I watched them go in. Not one house\n"
	.string "said, “That’s not ours.”$"

NuaDipajala_Text_108:
	.string "Twelve years. They’d trimmed the wicks.\n"
	.string "They weren’t even angry.$"

NuaDipajala_Text_109:
	.string "I’d be angry.$"

NuaDipajala_Text_110:
	.string "…I am. I AM angry. I thought all this\n"
	.string "time I was only sad.$"

NuaDipajala_Text_111:
	.string "They’re good people, {PLAYER}. Every one\n"
	.string "of them’s a good person, and every one\l"
	.string "of them thought somebody had gone.$"

NuaDipajala_Text_112:
	.string "There isn’t a somebody. That’s all it is.\n"
	.string "We sit on the beach and say the names,\l"
	.string "and we think somebody’s doing\l"
	.string "something about it.$"

NuaDipajala_Text_113:
	.string "He doesn’t look sad any more. He looks\n"
	.string "sure. It ought to be better.$"

NuaDipajala_Text_114:
	.string "Keep the lamp. I can see where I’m going.$"

NuaDipajala_Movement_115:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

NuaDipajala_Text_116:
	.string "He goes back down the bund, past all\n"
	.string "five lamps. He doesn’t look round.$"

NuaDipajala_Text_117:
	.string "Nobody in Nua Sanjabati goes to bed.\n"
	.string "You’re given dinner in four different\l"
	.string "houses, and then breakfast in a fifth.$"

NuaDipajala_Text_118:
	.string "And there’s something standing just\n"
	.string "behind you. On your left.$"

NuaDipajala_Text_119:
	.string "Sableye hears the little bell, in your\n"
	.string "bag. It opens its hand, and holds it out.\l"
	.string "There’s a button in it, and a bit of blue\l"
	.string "glass, and a brass tack.$"

NuaDipajala_Text_120:
	.string "It’s put them in order.$"

NuaDipajala_Text_121:
	.string "Sableye. It’s got three toes on each\n"
	.string "foot, and there’s wet sand on all six of\l"
	.string "them.$"

NuaDipajala_Text_122:
	.string "It walked beside you the whole way up\n"
	.string "that lane. You had four steps of light.\l"
	.string "It can see in the dark. It didn’t want\l"
	.string "you to be the only one there.$"

NuaDipajala_Text_123:
	.string "Ask it to come along?$"

NuaDipajala_Text_124:
	.string "Sableye joined {PLAYER}! It’s on your\n"
	.string "left, a step behind.$"

NuaDipajala_Text_125:
	.string "There’s no room for it anywhere. It\n"
	.string "doesn’t mind. It’s good at waiting just\l"
	.string "behind people.$"

NuaDipajala_Text_126:
	.string "It nods. It goes on standing there, on\n"
	.string "your left, in case.$"

NuaDipajala_Text_127:
	.string "NUA SANJABATI\p"
	.string "Same neighbours, same gates, same\n"
	.string "quarrels. New ground.$"

NuaDipajala_Text_128:
	.string "When we moved, we drew the old lane on\n"
	.string "the sand and built it again. Same house\l"
	.string "next to the same house. I can walk home\l"
	.string "with my eyes shut.\p"
	.string "And in twelve years, not one of us said,\n"
	.string "“Isn’t it quiet?” We all thought it was\l"
	.string "only us.$"

NuaDipajala_Text_129:
	.string "Drifloon’s holding Haladhar’s sleeve. It\n"
	.string "used to be a child’s sleeve that it held.\l"
	.string "It’s decided this one will do.$"

NuaDipajala_Text_130:
	.string "Shh! I’m hiding. I’m nineteen, and I’ve\n"
	.string "got an exam on Thursday, and I’m\l"
	.string "HIDING. It’s only fair. It’s got twelve\l"
	.string "years of turns to catch up on.$"

NuaDipajala_Text_131:
	.string "The green boat? How did you know it was\n"
	.string "the GREEN one?\p"
	.string "…I used to have somebody, behind that\n"
	.string "boat. I’d tell them everything. I can’t\l"
	.string "think who it was. I just remember that I\l"
	.string "was never once hiding on my own.$"

NuaDipajala_Text_132:
	.string "“Eight. Nine. TEN!” says Phantump. It\n"
	.string "says the last bit very, very loudly.$"

NuaDipajala_Text_133:
	.string "It ALWAYS finds me. I went right behind\n"
	.string "the pump. It can go THROUGH the pump!$"

NuaDipajala_Text_134:
	.string "I’m being washing. Go away, you’ll make\n"
	.string "it look.$"

NuaDipajala_Text_135:
	.string "Shuppet’s on the washing line between\n"
	.string "two sheets, in its best shirt. It waves.\l"
	.string "You wave back. You could be here all\l"
	.string "day.$"

NuaDipajala_Text_136:
	.string "I’ve opened the register again. I\n"
	.string "crossed out “All present,” and I wrote\l"
	.string "five names. My hand was shaking. Then I\l"
	.string "gave each of them a tick.\p"
	.string "I’m seventy-four, and that’s the first\n"
	.string "time it’s been true.$"

NuaDipajala_Text_137:
	.string "That bell. The small one, in your bag. I\n"
	.string "lost it, the week we… Where did you…\p"
	.string "No. No, you keep it. I used to ring it\n"
	.string "when they were too loud.\p"
	.string "I’d give a good deal, now, for too loud.$"

NuaDipajala_Text_138:
	.string "Duskull’s in charge of the bell. It rings\n"
	.string "four. It’s got a new star. It’s got NINE\l"
	.string "new stars. Bhabani Sir can’t seem to\l"
	.string "stop.$"

NuaDipajala_Text_139:
	.string "I’ve done it. It’s one line. Do you want\n"
	.string "to hear it? “They’d kept the lamps on.\l"
	.string "So somebody went.”\p"
	.string "…I don’t know who the somebody is. You,\n"
	.string "I suppose. It’s usually just whoever’s\l"
	.string "there.$"

NuaDipajala_Text_140:
	.string "Misdreavus has read all of the book so\n"
	.string "far. It’s crying, or it’s laughing. It’s\l"
	.string "enjoying itself, anyway.$"

NuaDipajala_Text_141:
	.string "Those lights out on the water saved my\n"
	.string "boat, three winters back. I came in, and\l"
	.string "I said to everyone, “Good man, whoever\l"
	.string "that is.” And I went to bed.$"

NuaDipajala_Text_142:
	.string "I’ve planted brinjal, chillies and\n"
	.string "marigolds. The Litwick likes the\l"
	.string "marigolds best. It thinks they’re all\l"
	.string "family.$"

NuaDipajala_Text_143:
	.string "Litwick’s standing in the row of\n"
	.string "marigolds, holding very still, hoping to\l"
	.string "be picked.$"

NuaDipajala_Text_144:
	.string "“They’ve given me fish curry, twice. I\n"
	.string "can’t feel my legs. Where to? Paradip?”$"

NuaDipajala_Text_145:
	.string "“The old place?”$"

NuaDipajala_Text_146:
	.string "Good. Don’t rock anything.$"

NuaDipajala_Text_147:
	.string "“Fifth house, still nobody’s empty\n"
	.string "plate,” says somebody inside. “Who’s\l"
	.string "NOT eaten? Hands up. …That’s a sleeve.\l"
	.string "Does a sleeve count?”$"

NuaDipajala_Text_148:
	.string "Two voices, arguing about whose lamp it\n"
	.string "was. It goes on for a while. Then they\l"
	.string "stop, and light it, and put it between\l"
	.string "the two doors.$"

NuaDipajala_Text_149:
	.string "An old song, and somebody small joining\n"
	.string "in where the words would be.$"

NuaDipajala_Text_150:
	.string "“It just sits there. On his chair. It’s\n"
	.string "been keeping it warm.” A pause. “No, it’s\l"
	.string "not warm. It’s FREEZING. I don’t like to\l"
	.string "say.”$"

NuaDipajala_Text_151:
	.string "Every pot in the house is out. “TWELVE\n"
	.string "birthdays,” somebody’s saying. “Twelve.\l"
	.string "So that’s twelve lots of kheer. Get up.”$"

NuaDipajala_Text_152:
	.string "A drawing on the door. Five round\n"
	.string "things, and a lot of people, all holding\l"
	.string "hands. Somebody’s drawn the hands on\l"
	.string "the round things very carefully,\l"
	.string "because there aren’t any.$"

NuaDipajala_Text_153:
	.string "You can hear a story. It’s the one about\n"
	.string "the village under the water. It’s got a\l"
	.string "new ending, and it’s being asked for\l"
	.string "again.$"

NuaDipajala_Text_154:
	.string "“Leave the lamp on.” “It’s daytime.”\n"
	.string "“LEAVE it.”$"

NuaDipajala_Text_155:
	.string "Somebody’s snoring. Something else is\n"
	.string "snoring too, a bit higher up.$"

NuaDipajala_Text_156:
	.string "“When we go home,” somebody old begins.\n"
	.string "There’s a pause. “When we go to BED,”\l"
	.string "they say.$"

NuaDipajala_Text_157:
	.string "There’s a drawer being opened, and a key\n"
	.string "being looked at, and a drawer being\l"
	.string "shut.$"

NuaDipajala_Text_158:
	.string "NUA SANJABATI SCHOOL\p"
	.string "Sixty-one children, five others.\n"
	.string "Lessons till four. The bell will be rung\l"
	.string "CORRECTLY, thank you.$"

NuaDipajala_Text_159:
	.string "There was a wall by the tea shop, and at\n"
	.string "five o’clock the sun used to come and\l"
	.string "sit on it. I’d sit next to it. I’d move up.\p"
	.string "They’re good houses, these. They’re\n"
	.string "straight. This is nothing. I don’t mean\l"
	.string "it’s bad. I mean, you put your hand out,\l"
	.string "and there’s nothing THERE.\p"
	.string "I made a hundred and six lamps, for that\n"
	.string "village. Half of them went to Paradip,\l"
	.string "and Surat, and Bangalore. My hands still\l"
	.string "make a hundred and six. The rest are in\l"
	.string "the shed.$"

NuaDipajala_Text_160:
	.string "They all say it. “Every lamp twice, how\n"
	.string "pretty!” It’s a very nice pond.$"

NuaDipajala_Text_161:
	.string "At home I’d get up in the morning, and\n"
	.string "the whole sea would get up with me. You\l"
	.string "people don’t know. You look at the\l"
	.string "water, and you say, oh, poor things. You\l"
	.string "never saw it. It was paradise. I’d burn\l"
	.string "the rice, looking at it.$"

NuaDipajala_Text_162:
	.string "To live away from paradise, child, is not\n"
	.string "to live at all.$"

NuaDipajala_Text_163:
	.string "…Have a mango. They’re not bad, for\n"
	.string "here.$"

NuaDipajala_Text_164:
	.string "Dance? Who told you I danced? I’ve got\n"
	.string "nothing to put on my feet. It’s in a box,\l"
	.string "under a bed, under the sea.$"

NuaDipajala_Text_165:
	.string "You hold out the box. She looks at the\n"
	.string "blue wool. She doesn’t take it.$"

NuaDipajala_Text_166:
	.string "I tied that knot. That’s a granny knot.\n"
	.string "My mother said it would never hold.$"

NuaDipajala_Text_167:
	.string "I told Phuli they weren’t there. I\n"
	.string "thought, if she goes on looking for\l"
	.string "them, then they’re still somewhere.$"

NuaDipajala_Text_168:
	.string "You’re a good child. But what would I do\n"
	.string "in them? There’s nobody left who knows\l"
	.string "the steps. You put them down there, on\l"
	.string "the wall. I’ll look at them.$"

NuaDipajala_Text_169:
	.string "Who’s this about? The green ones? Up at\n"
	.string "the DANCING floor? They do OUR dance?$"

NuaDipajala_Text_170:
	.string "They do it as far as the arm. And then\n"
	.string "they stop. Every night, for twelve\l"
	.string "YEARS?$"

NuaDipajala_Text_171:
	.string "She’s sat down on the step. She’s\n"
	.string "undoing the knot.$"

NuaDipajala_Text_172:
	.string "That’s not the end. That’s only where\n"
	.string "the milk used to boil over. Nobody ever\l"
	.string "stayed for the end bit.$"

NuaDipajala_Text_173:
	.string "Well, they can’t leave it like THAT.\n"
	.string "Sundown, you say? I’ll have to set off\l"
	.string "at three.$"

NuaDipajala_Text_174:
	.string "Sundown. Up past the ring water, and\n"
	.string "through the wood. You go on ahead. I’ve\l"
	.string "got to remember it with my feet, and\l"
	.string "they don’t like to be watched.$"

NuaDipajala_Text_175:
	.string "My knees! I’ve got four girls coming\n"
	.string "tomorrow, and Haladhar’s boy. They want\l"
	.string "to know the end bit.\p"
	.string "It isn’t paradise. I’m not saying it’s\n"
	.string "paradise. But I burnt the rice this\l"
	.string "morning.$"

NuaDipajala_Text_176:
	.string "What was it like? It was fine. It was a\n"
	.string "village. There was a, there was this\l"
	.string "desk, and I used to…\p"
	.string "Do you want to see Arcanine sit?\n"
	.string "Arcanine, sit. Look at that. That’s good,\l"
	.string "isn’t it? He’s really good at it.$"

NuaDipajala_Text_177:
	.string "Arcanine was a Growlithe, in the third\n"
	.string "boat, sitting on a small boy’s feet. It’s\l"
	.string "never really got off them.\p"
	.string "It’s leaning on him now. It leans until\n"
	.string "he has to put a hand out.$"

NuaDipajala_Text_178:
	.string "I was six. I don’t remember it. I\n"
	.string "remember a swing. I remember it was\l"
	.string "blue, and if you went high enough you\l"
	.string "could see… No.\p"
	.string "Anyway! I’m doing nursing. Second year.\n"
	.string "Have you had something to eat?$"

NuaDipajala_Text_179:
	.string "Altaria has put one wing round her. It\n"
	.string "does it whenever she stops in the\l"
	.string "middle of something.$"

NuaDipajala_Text_180:
	.string "A finger post, painted by hand: PHERIBA.\n"
	.string "Under that, smaller: “It means ‘coming\l"
	.string "back’. Please walk. Please don’t clap.”$"

NuaDipajala_Text_181:
	.string "Eight buckets, and a lamp in each. They\n"
	.string "go down into the pond dark. They come\l"
	.string "up lit.$"

NuaDipajala_Text_182:
	.string "There’s something in the bottom of one\n"
	.string "of them, glowing on its own account.$"

NuaDipajala_Text_183:
	.string "It’ll be round again.$"

NuaDipajala_Text_184:
	.string "You count to eight, and there’s the\n"
	.string "first one again. You could do this for\l"
	.string "quite a while.$"

NuaDipajala_Text_185:
	.string "That’s my boat. No, look at it sideways.\n"
	.string "That’s her ribs, and that’s her keel.\l"
	.string "That bit’s got my name on it, where I\l"
	.string "leant.\p"
	.string "They gave us a pond. What’s a boat going\n"
	.string "to do in a pond? She’d only go round and\l"
	.string "round.\p"
	.string "…So I said, “All right, then.”$"

NuaDipajala_Text_186:
	.string "Eight lamp posts round the pond, and\n"
	.string "eight lamp posts upside down in it.$"

NuaDipajala_Text_187:
	.string "Eight lamps round the pond. You count\n"
	.string "the ones in the water. Nine.$"

NuaDipajala_Text_188:
	.string "You count them again. One of them goes\n"
	.string "out. Then it comes on, a bit nearer.$"

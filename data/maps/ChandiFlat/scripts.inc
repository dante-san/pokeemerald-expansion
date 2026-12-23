@ Written by world/build.py. Edit world/, not this file.
ChandiFlat_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ChandiFlat_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ChandiFlat_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ChandiFlat_OnFrame
	.byte 0

ChandiFlat_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_T_BOY, ChandiFlat_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call ChandiFlat_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_unset FLAG_CH_T_PIC, ChandiFlat_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_unset FLAG_CH_T_KIDS, ChandiFlat_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_unset FLAG_CH_T_MOTO, ChandiFlat_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_unset FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_unset FLAG_CH_KAB1, ChandiFlat_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_unset FLAG_CH_KAB2, ChandiFlat_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_unset FLAG_CH_KAB3, ChandiFlat_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Show_TEMP_1B
	setflag FLAG_CH_NOBOAT
	setflag FLAG_CH_NOCRAB
	setvar VAR_TEMP_4, 0
	call ChandiFlat_EventScript_Ready
	end

ChandiFlat_OnLoad:
	call_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Tune
	call ChandiFlat_EventScript_Sea
	end

ChandiFlat_OnFrame:
	map_script_2 VAR_TEMP_8, 1, ChandiFlat_EventScript_Dusk
	map_script_2 VAR_0x8009, 155, ChandiFlat_EventScript_Post
	.2byte 0

ChandiFlat_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

ChandiFlat_EventScript_Show_TEMP_13::
	goto_if_unset FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_T_KIDS, ChandiFlat_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
ChandiFlat_EventScript_Show_TEMP_13No:
	return

ChandiFlat_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

ChandiFlat_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

ChandiFlat_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

ChandiFlat_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

ChandiFlat_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

ChandiFlat_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

ChandiFlat_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

ChandiFlat_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

ChandiFlat_EventScript_Dusk::
	lockall
	setvar VAR_TEMP_8, 0
	setspeaker NULL
	msgbox ChandiFlat_Text_1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_CHANDI_SHORE, 26, 32
	waitstate
	releaseall
	end

ChandiFlat_EventScript_Sea::
	goto_if_eq VAR_0x8009, 155, ChandiFlat_EventScript_Sea_three
	goto_if_unset FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Sea_hour
	goto_if_set FLAG_CH_T_BOY, ChandiFlat_EventScript_Sea_two
	call ChandiFlat_EventScript_Alt_s1
	return
ChandiFlat_EventScript_Sea_two::
	call ChandiFlat_EventScript_Alt_s2
	return
ChandiFlat_EventScript_Sea_three::
	call ChandiFlat_EventScript_Alt_s3
	return
ChandiFlat_EventScript_Sea_hour::
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_EVENING, ChandiFlat_EventScript_Sea_late
	goto_if_eq VAR_0x8000, TIME_NIGHT, ChandiFlat_EventScript_Sea_late
ChandiFlat_EventScript_Sea_no::
	return
ChandiFlat_EventScript_Sea_late::
	setvar VAR_TEMP_8, 1
	return

ChandiFlat_EventScript_Hole::
	lockall
	setspeaker NULL
	msgbox ChandiFlat_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandiFlat_EventScript_Hole_no
	closemessage
	playse SE_M_DIG
	delay 30
	playse SE_M_DIG
	delay 30
	random 9
	copyvar VAR_TEMP_6, VAR_RESULT
	goto_if_eq VAR_TEMP_6, 1, ChandiFlat_EventScript_Hole_wimpod
	goto_if_eq VAR_TEMP_6, 2, ChandiFlat_EventScript_Hole_sandy
	goto_if_eq VAR_TEMP_6, 3, ChandiFlat_EventScript_Hole_dwebble
	goto_if_eq VAR_TEMP_6, 4, ChandiFlat_EventScript_Hole_pyuku
	goto_if_eq VAR_TEMP_6, 5, ChandiFlat_EventScript_Hole_kabuto
	goto_if_eq VAR_TEMP_6, 6, ChandiFlat_EventScript_Hole_mare
	goto_if_eq VAR_TEMP_6, 7, ChandiFlat_EventScript_Hole_clam
	goto_if_eq VAR_TEMP_6, 8, ChandiFlat_EventScript_Hole_nobody
	setwildbattle SPECIES_KRABBY, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_wimpod::
	setwildbattle SPECIES_WIMPOD, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_sandy::
	setwildbattle SPECIES_SANDYGAST, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_dwebble::
	setwildbattle SPECIES_DWEBBLE, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_pyuku::
	setwildbattle SPECIES_PYUKUMUKU, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_kabuto::
	setwildbattle SPECIES_KABUTO, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_mare::
	setwildbattle SPECIES_MAREANIE, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_clam::
	setwildbattle SPECIES_SHELLDER, 30, ITEM_NONE
	goto ChandiFlat_EventScript_Hole_fight
ChandiFlat_EventScript_Hole_fight::
	dowildbattle
ChandiFlat_EventScript_Hole_no::
	releaseall
	end
ChandiFlat_EventScript_Hole_nobody::
	setspeaker NULL
	msgbox ChandiFlat_Text_4, MSGBOX_DEFAULT
	releaseall
	end

ChandiFlat_EventScript_Sudam::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_DONE, ChandiFlat_EventScript_Sudam_after
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Sudam_ring
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_7, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Sudam_ring::
	playse SE_M_HEAL_BELL
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_8, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDI_FLAT_SUDAM, ChandiFlat_Movement_9
	waitmovement 0
	playse SE_M_HEAL_BELL
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_11, MSGBOX_DEFAULT
	playse SE_M_HEAL_BELL
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_12, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Sudam_after::
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_14, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Kanha::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_DONE, ChandiFlat_EventScript_Kanha_after
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Kanha_caught
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_16, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Kanha_caught::
	goto ChandiFlat_EventScript_Wreck
ChandiFlat_EventScript_Kanha_after::
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_18, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_King::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SANDYGAST, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandiFlat_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandiFlat_EventScript_Firoz::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Firoz_shot
	goto_if_set FLAG_CH_FIROZ, ChandiFlat_EventScript_Firoz_again
	setspeaker Name_Firoz
	msgbox ChandiFlat_Text_20, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_FIROZ, ChandiFlat_Text_21
	setflag FLAG_CH_FIROZ
ChandiFlat_EventScript_Firoz_again::
	setspeaker Name_Firoz
	msgbox ChandiFlat_Text_22, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Firoz_shot::
	setspeaker Name_Firoz
	msgbox ChandiFlat_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Firoz
	msgbox ChandiFlat_Text_25, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDI_FLAT_FIROZ, ChandiFlat_Movement_26
	waitmovement 0
	setspeaker Name_Firoz
	msgbox ChandiFlat_Text_27, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDI_FLAT_SWATI, ChandiFlat_Movement_28
	applymovement LOCALID_CHANDI_FLAT_ARUN, ChandiFlat_Movement_29
	applymovement LOCALID_CHANDI_FLAT_FIROZ, ChandiFlat_Movement_30
	waitmovement 0
	setflag FLAG_CH_T_PIC
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CHANDI_FLAT_SWATI
	removeobject LOCALID_CHANDI_FLAT_ARUN
	removeobject LOCALID_CHANDI_FLAT_FIROZ
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox ChandiFlat_Text_31, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Swati::
	lock
	faceplayer
	setspeaker Name_Swati
	msgbox ChandiFlat_Text_32, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Arun::
	lock
	faceplayer
	setspeaker Name_Arun
	msgbox ChandiFlat_Text_33, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Mithi::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Mithi_hold
	setspeaker Name_Mithi
	msgbox ChandiFlat_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_35, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Mithi_hold::
	setspeaker NULL
	msgbox ChandiFlat_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Mithi
	msgbox ChandiFlat_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Bat
	msgbox ChandiFlat_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_40, MSGBOX_DEFAULT
	closemessage
	playse SE_M_DIG
	delay 20
	playse SE_M_DIG
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_CH_T_KIDS
	removeobject LOCALID_CHANDI_FLAT_MITHI
	removeobject LOCALID_CHANDI_FLAT_KING
	removeobject LOCALID_CHANDI_FLAT_BAT
	removeobject LOCALID_CHANDI_FLAT_BOWL
	delay 40
	playse SE_M_DIG
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox ChandiFlat_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_42, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Gola::
	lock
	faceplayer
	setspeaker Name_Gola
	msgbox ChandiFlat_Text_43, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart ChandiFlat_EventScript_Gola_Shelf
	goto ChandiFlat_EventScript_Gola_Bye
ChandiFlat_EventScript_Gola_Bye::
	setspeaker Name_Gola
	msgbox ChandiFlat_Text_44, MSGBOX_DEFAULT
	release
	end
	.align 2
ChandiFlat_EventScript_Gola_Shelf::
	.2byte ITEM_LEMONADE
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_SODA_POP
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_NEVER_MELT_ICE
	pokemartlistend

ChandiFlat_EventScript_Bat::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Bat_c0
	setspeaker Name_Bat
	msgbox ChandiFlat_Text_45, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Bat_c0::
	setspeaker Name_Bat
	msgbox ChandiFlat_Text_46, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Bowl::
	lock
	faceplayer
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Bowl_c0
	setspeaker Name_Bowl
	msgbox ChandiFlat_Text_47, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Bowl_c0::
	setspeaker Name_Bowl
	msgbox ChandiFlat_Text_48, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Happy::
	lock
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Happy_stuck
	faceplayer
	setspeaker Name_Happy
	msgbox ChandiFlat_Text_49, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Happy
	msgbox ChandiFlat_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Happy
	msgbox ChandiFlat_Text_52, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Happy_stuck::
	setspeaker NULL
	msgbox ChandiFlat_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Happy
	msgbox ChandiFlat_Text_54, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_T_KIDS, ChandiFlat_EventScript_Happy_mat
	setspeaker NULL
	msgbox ChandiFlat_Text_55, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Happy_mat::
	setspeaker NULL
	msgbox ChandiFlat_Text_56, MSGBOX_DEFAULT
	closemessage
	playse SE_M_DIG
	delay 30
	playse SE_TRUCK_MOVE
	delay 40
	setspeaker NULL
	msgbox ChandiFlat_Text_57, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDI_FLAT_HAPPY, ChandiFlat_Movement_58
	waitmovement 0
	setflag FLAG_CH_T_MOTO
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CHANDI_FLAT_HAPPY
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox ChandiFlat_Text_59, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Turner::
	lock
	faceplayer
	goto_if_set FLAG_CH_KABGIFT, ChandiFlat_EventScript_Turner_done
	goto_if_unset FLAG_CH_KAB1, ChandiFlat_EventScript_Turner_more
	goto_if_unset FLAG_CH_KAB2, ChandiFlat_EventScript_Turner_more
	goto_if_unset FLAG_CH_KAB3, ChandiFlat_EventScript_Turner_more
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_62, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox ChandiFlat_Text_63, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_64, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandiFlat_EventScript_Turner_no
	setvar VAR_TEMP_1, SPECIES_KABUTO
	givemon SPECIES_KABUTO, 30
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, ChandiFlat_EventScript_Turner_full
	setflag FLAG_CH_KABGIFT
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, ChandiFlat_EventScript_Turner_box
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message ChandiFlat_Text_65
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
ChandiFlat_EventScript_Turner_box::
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message ChandiFlat_Text_66
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
ChandiFlat_EventScript_Turner_full::
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_67, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Turner_more::
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_68, MSGBOX_DEFAULT
ChandiFlat_EventScript_Turner_no::
	release
	end
ChandiFlat_EventScript_Turner_done::
	setspeaker Name_Turner
	msgbox ChandiFlat_Text_69, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Kab1::
	lockall
	setspeaker NULL
	msgbox ChandiFlat_Text_70, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_71, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandiFlat_EventScript_Kab1_no
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB1, ChandiFlat_Movement_72
	waitmovement 0
	waitse
	playmoncry SPECIES_KABUTO, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox ChandiFlat_Text_73, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB1, ChandiFlat_Movement_74
	waitmovement 0
	setflag FLAG_CH_KAB1
	removeobject LOCALID_CHANDI_FLAT_KAB1
ChandiFlat_EventScript_Kab1_no::
	releaseall
	end

ChandiFlat_EventScript_Kab2::
	lockall
	setspeaker NULL
	msgbox ChandiFlat_Text_75, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_76, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandiFlat_EventScript_Kab2_no
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB2, ChandiFlat_Movement_77
	waitmovement 0
	waitse
	playmoncry SPECIES_KABUTO, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox ChandiFlat_Text_78, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB2, ChandiFlat_Movement_79
	waitmovement 0
	setflag FLAG_CH_KAB2
	removeobject LOCALID_CHANDI_FLAT_KAB2
ChandiFlat_EventScript_Kab2_no::
	releaseall
	end

ChandiFlat_EventScript_Kab3::
	lockall
	setspeaker NULL
	msgbox ChandiFlat_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_81, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ChandiFlat_EventScript_Kab3_no
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB3, ChandiFlat_Movement_82
	waitmovement 0
	waitse
	playmoncry SPECIES_KABUTO, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox ChandiFlat_Text_83, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CHANDI_FLAT_KAB3, ChandiFlat_Movement_84
	waitmovement 0
	setflag FLAG_CH_KAB3
	removeobject LOCALID_CHANDI_FLAT_KAB3
ChandiFlat_EventScript_Kab3_no::
	releaseall
	end

ChandiFlat_EventScript_Netter::
	trainerbattle_single TRAINER_CH_NETTER, ChandiFlat_Text_85, ChandiFlat_Text_86
	setspeaker Name_Netter
	msgbox ChandiFlat_Text_87, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Wheels::
	trainerbattle_single TRAINER_CH_WHEELS, ChandiFlat_Text_88, ChandiFlat_Text_89
	setspeaker Name_Wheels
	msgbox ChandiFlat_Text_90, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Ride1::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_91, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Ride2::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_92, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Ride3::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_93, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Ride4::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_94, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Ride5::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_95, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Mum::
	lock
	faceplayer
	setspeaker NULL
	msgbox ChandiFlat_Text_96, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Sandy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PYUKUMUKU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ChandiFlat_Text_97, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ChandiFlat_EventScript_Sign9::
	msgbox ChandiFlat_Text_98, MSGBOX_SIGN
	end

ChandiFlat_EventScript_Ready::
	goto_if_eq VAR_0x8009, 155, ChandiFlat_EventScript_Ready_boat
	goto_if_unset FLAG_CH_POUR, ChandiFlat_EventScript_Ready_no
	goto_if_set FLAG_CH_TIDE_DONE, ChandiFlat_EventScript_Ready_no
	goto_if_set FLAG_CH_TIDE_ON, ChandiFlat_EventScript_Ready_no
	setvar VAR_TEMP_4, 1
ChandiFlat_EventScript_Ready_no::
	return
ChandiFlat_EventScript_Ready_boat::
	clearflag FLAG_CH_NOBOAT
	return

ChandiFlat_EventScript_Early::
	lockall
	setvar VAR_TEMP_4, 0
	fadeoutbgm 1
	setspeaker NULL
	msgbox ChandiFlat_Text_99, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	clearflag FLAG_CH_NOCRAB
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	addvar VAR_TEMP_2, 6
	subvar VAR_TEMP_1, 3
	setobjectxyperm LOCALID_CHANDI_FLAT_C1, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C1
	addvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CHANDI_FLAT_C2, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C2
	addvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CHANDI_FLAT_C3, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C3
	addvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_CHANDI_FLAT_C4, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C4
	addvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CHANDI_FLAT_C5, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C5
	addvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_CHANDI_FLAT_C6, VAR_TEMP_1, VAR_TEMP_2
	addobject LOCALID_CHANDI_FLAT_C6
	applymovement LOCALID_CHANDI_FLAT_C1, ChandiFlat_Movement_100
	applymovement LOCALID_CHANDI_FLAT_C4, ChandiFlat_Movement_101
	delay 10
	applymovement LOCALID_CHANDI_FLAT_C3, ChandiFlat_Movement_102
	applymovement LOCALID_CHANDI_FLAT_C6, ChandiFlat_Movement_103
	delay 14
	applymovement LOCALID_CHANDI_FLAT_C2, ChandiFlat_Movement_104
	applymovement LOCALID_CHANDI_FLAT_C5, ChandiFlat_Movement_105
	waitmovement 0
	removeobject LOCALID_CHANDI_FLAT_C1
	removeobject LOCALID_CHANDI_FLAT_C2
	removeobject LOCALID_CHANDI_FLAT_C3
	removeobject LOCALID_CHANDI_FLAT_C4
	removeobject LOCALID_CHANDI_FLAT_C5
	removeobject LOCALID_CHANDI_FLAT_C6
	setflag FLAG_CH_NOCRAB
	setspeaker NULL
	msgbox ChandiFlat_Text_106, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HEAL_BELL
	delay 50
	playse SE_M_HEAL_BELL
	delay 50
	setspeaker NULL
	msgbox ChandiFlat_Text_107, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_108, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, FILM_TIDE
	callnative ChakraPicture_Show
	waitstate
	setflag FLAG_CH_TIDE_ON
	call ChandiFlat_EventScript_Alt_s1
	special DrawWholeMapView
	clearflag FLAG_TEMP_13
	clearflag FLAG_TEMP_1B
	addobject LOCALID_CHANDI_FLAT_KING
	playbgm MUS_RG_VICTORY_ROAD, TRUE
	removeobject LOCALID_CHANDI_FLAT_TURNER
	removeobject LOCALID_CHANDI_FLAT_NETTER
	removeobject LOCALID_CHANDI_FLAT_WHEELS
	removeobject LOCALID_CHANDI_FLAT_RIDE1
	removeobject LOCALID_CHANDI_FLAT_RIDE2
	removeobject LOCALID_CHANDI_FLAT_RIDE3
	removeobject LOCALID_CHANDI_FLAT_RIDE4
	removeobject LOCALID_CHANDI_FLAT_RIDE5
	removeobject LOCALID_CHANDI_FLAT_MUM
	removeobject LOCALID_CHANDI_FLAT_SANDY
	playse SE_M_HEAL_BELL
	delay 30
	playse SE_M_HEAL_BELL
	setspeaker NULL
	msgbox ChandiFlat_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_110, MSGBOX_DEFAULT
	releaseall
	end

ChandiFlat_EventScript_Tune::
	savebgm MUS_RG_VICTORY_ROAD
	return

ChandiFlat_EventScript_Counter::
	lock
	faceplayer
	goto_if_unset FLAG_CH_T_PIC, ChandiFlat_EventScript_Counter_some
	goto_if_unset FLAG_CH_T_KIDS, ChandiFlat_EventScript_Counter_some
	goto_if_unset FLAG_CH_T_MOTO, ChandiFlat_EventScript_Counter_some
	setspeaker Name_Ghanu
	msgbox ChandiFlat_Text_111, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Ghanu
	msgbox ChandiFlat_Text_112, MSGBOX_DEFAULT
	release
	end
ChandiFlat_EventScript_Counter_some::
	setspeaker Name_Ghanu
	msgbox ChandiFlat_Text_113, MSGBOX_DEFAULT
	release
	end

ChandiFlat_EventScript_Wreck::
	applymovement LOCALID_CHANDI_FLAT_KANHA, ChandiFlat_Movement_114
	waitmovement 0
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_115, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_116, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_117, MSGBOX_DEFAULT
	closemessage
	playse SE_M_ROCK_THROW
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 3
	setvar VAR_0x8006, 16
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	playmoncry SPECIES_DHELMISE, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_DHELMISE, 36, ITEM_NONE
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, ChandiFlat_EventScript_Wreck_ran
	setflag FLAG_CH_T_BOY
	call ChandiFlat_EventScript_Alt_s2
	special DrawWholeMapView
	setspeaker NULL
	msgbox ChandiFlat_Text_118, MSGBOX_DEFAULT
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_119, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox ChandiFlat_Text_120, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_121, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_M_HEAL_BELL
	delay 80
	playse SE_M_HEAL_BELL
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_122, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_CH_NOBOAT
	setobjectxyperm LOCALID_CHANDI_FLAT_BOAT, 22, 60
	setobjectxyperm LOCALID_CHANDI_FLAT_SAJI, 22, 60
	addobject LOCALID_CHANDI_FLAT_BOAT
	addobject LOCALID_CHANDI_FLAT_SAJI
	setobjectsubpriority LOCALID_CHANDI_FLAT_BOAT, MAP_CHANDI_FLAT, 200
	delay 30
	applymovement LOCALID_CHANDI_FLAT_SAJI, ChandiFlat_Movement_123
	applymovement LOCALID_CHANDI_FLAT_BOAT, ChandiFlat_Movement_124
	applymovement LOCALID_CHANDI_FLAT_SAJI, ChandiFlat_Movement_125
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox ChandiFlat_Text_126, MSGBOX_DEFAULT
	applymovement LOCALID_CHANDI_FLAT_SAJI, ChandiFlat_Movement_127
	waitmovement 0
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_128, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_129, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 155
	warp MAP_CHANDI_FLAT, 28, 36
	waitstate
	releaseall
	end
ChandiFlat_EventScript_Wreck_ran::
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_130, MSGBOX_DEFAULT
	releaseall
	end

ChandiFlat_EventScript_Post::
	lockall
	setvar VAR_0x8009, 0
	setobjectsubpriority LOCALID_CHANDI_FLAT_BOAT, MAP_CHANDI_FLAT, 200
	fadenewbgm MUS_RG_SLOW_PALLET
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	playse SE_M_HEAL_BELL
	delay 60
	setspeaker NULL
	msgbox ChandiFlat_Text_131, MSGBOX_DEFAULT
	playse SE_M_HEAL_BELL
	delay 40
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_132, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_133, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_134, MSGBOX_DEFAULT
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_135, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_CHANDI_FLAT_KID, ChandiFlat_Movement_136
	waitmovement 0
	setspeaker Name_Kanha
	msgbox ChandiFlat_Text_137, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox ChandiFlat_Text_138, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Sudam
	msgbox ChandiFlat_Text_139, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CHANDI_FLAT_SAJI, ChandiFlat_Movement_140
	waitmovement 0
	setspeaker NULL
	msgbox ChandiFlat_Text_141, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiFlat_Text_142, MSGBOX_DEFAULT
	closemessage
	playse SE_M_BUBBLE3
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CHANDI_FLAT_LATE
	delay 50
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 40
	setspeaker NULL
	msgbox ChandiFlat_Text_143, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox ChandiFlat_Text_144, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_145, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker Name_Saji
	msgbox ChandiFlat_Text_146, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox ChandiFlat_Text_147, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	setflag FLAG_CH_TIDE_DONE
	clearflag FLAG_CH_TIDE_ON
	clearflag FLAG_CH_T_PIC
	clearflag FLAG_CH_T_KIDS
	clearflag FLAG_CH_T_MOTO
	clearflag FLAG_CH_T_BOY
	setvar VAR_0x8004, 18
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 156
	warp MAP_CHANDI_SHORE, 24, 31
	waitstate
	releaseall
	end

ChandiFlat_EventScript_Alt_s1::
	setmetatile 8, 6, 255, 1
	setmetatile 9, 6, 25, 1
	setmetatile 10, 6, 27, 1
	setmetatile 51, 6, 28, 1
	setmetatile 52, 6, 26, 1
	setmetatile 53, 6, 29, 1
	setmetatile 54, 6, 238, 1
	setmetatile 8, 7, 15, 1
	setmetatile 9, 7, 17, 1
	setmetatile 10, 7, 5, 0
	setmetatile 11, 7, 5, 0
	setmetatile 23, 7, 30, 0
	setmetatile 24, 7, 31, 0
	setmetatile 25, 7, 32, 0
	setmetatile 26, 7, 33, 0
	setmetatile 51, 7, 5, 0
	setmetatile 52, 7, 5, 0
	setmetatile 53, 7, 22, 1
	setmetatile 54, 7, 23, 1
	setmetatile 8, 8, 488, 1
	setmetatile 9, 8, 34, 1
	setmetatile 10, 8, 36, 0
	setmetatile 11, 8, 37, 0
	setmetatile 12, 8, 38, 0
	setmetatile 13, 8, 39, 0
	setmetatile 14, 8, 36, 0
	setmetatile 23, 8, 40, 1
	setmetatile 24, 8, 41, 1
	setmetatile 25, 8, 42, 1
	setmetatile 26, 8, 43, 1
	setmetatile 40, 8, 5, 0
	setmetatile 41, 8, 5, 0
	setmetatile 42, 8, 5, 0
	setmetatile 43, 8, 5, 0
	setmetatile 51, 8, 5, 0
	setmetatile 52, 8, 7, 0
	setmetatile 53, 8, 22, 1
	setmetatile 54, 8, 238, 1
	setmetatile 8, 9, 489, 1
	setmetatile 9, 9, 34, 1
	setmetatile 10, 9, 54, 0
	setmetatile 11, 9, 55, 0
	setmetatile 12, 9, 56, 0
	setmetatile 13, 9, 57, 0
	setmetatile 14, 9, 58, 0
	setmetatile 18, 9, 5, 0
	setmetatile 19, 9, 5, 0
	setmetatile 20, 9, 5, 0
	setmetatile 21, 9, 5, 0
	setmetatile 23, 9, 63, 1
	setmetatile 24, 9, 64, 1
	setmetatile 25, 9, 64, 1
	setmetatile 26, 9, 65, 1
	setmetatile 40, 9, 5, 0
	setmetatile 41, 9, 5, 0
	setmetatile 42, 9, 5, 0
	setmetatile 43, 9, 5, 0
	setmetatile 51, 9, 5, 0
	setmetatile 52, 9, 5, 0
	setmetatile 53, 9, 22, 1
	setmetatile 54, 9, 23, 1
	setmetatile 8, 10, 490, 1
	setmetatile 9, 10, 491, 1
	setmetatile 10, 10, 76, 0
	setmetatile 11, 10, 77, 0
	setmetatile 12, 10, 78, 0
	setmetatile 13, 10, 79, 0
	setmetatile 14, 10, 80, 0
	setmetatile 18, 10, 5, 0
	setmetatile 19, 10, 5, 0
	setmetatile 20, 10, 5, 0
	setmetatile 21, 10, 5, 0
	setmetatile 41, 10, 5, 0
	setmetatile 42, 10, 5, 0
	setmetatile 43, 10, 5, 0
	setmetatile 51, 10, 5, 0
	setmetatile 52, 10, 5, 0
	setmetatile 53, 10, 22, 1
	setmetatile 54, 10, 238, 1
	setmetatile 7, 11, 14, 1
	setmetatile 8, 11, 492, 0
	setmetatile 9, 11, 493, 1
	setmetatile 10, 11, 94, 1
	setmetatile 11, 11, 95, 1
	setmetatile 12, 11, 96, 1
	setmetatile 13, 11, 97, 1
	setmetatile 14, 11, 98, 1
	setmetatile 19, 11, 104, 0
	setmetatile 20, 11, 103, 0
	setmetatile 21, 11, 104, 0
	setmetatile 31, 11, 106, 0
	setmetatile 35, 11, 107, 0
	setmetatile 40, 11, 494, 0
	setmetatile 41, 11, 5, 0
	setmetatile 42, 11, 5, 0
	setmetatile 43, 11, 6, 0
	setmetatile 51, 11, 5, 0
	setmetatile 52, 11, 6, 0
	setmetatile 53, 11, 22, 1
	setmetatile 54, 11, 23, 1
	setmetatile 7, 12, 24, 1
	setmetatile 8, 12, 495, 1
	setmetatile 9, 12, 113, 1
	setmetatile 10, 12, 114, 1
	setmetatile 11, 12, 115, 1
	setmetatile 12, 12, 116, 1
	setmetatile 13, 12, 117, 1
	setmetatile 14, 12, 118, 0
	setmetatile 18, 12, 85, 0
	setmetatile 19, 12, 86, 0
	setmetatile 20, 12, 87, 0
	setmetatile 21, 12, 86, 0
	setmetatile 31, 12, 124, 0
	setmetatile 35, 12, 125, 0
	setmetatile 51, 12, 5, 0
	setmetatile 52, 12, 5, 0
	setmetatile 53, 12, 22, 1
	setmetatile 54, 12, 238, 1
	setmetatile 7, 13, 14, 1
	setmetatile 8, 13, 17, 1
	setmetatile 9, 13, 67, 0
	setmetatile 10, 13, 68, 0
	setmetatile 28, 13, 133, 0
	setmetatile 31, 13, 134, 1
	setmetatile 35, 13, 135, 0
	setmetatile 51, 13, 104, 0
	setmetatile 52, 13, 103, 0
	setmetatile 53, 13, 22, 1
	setmetatile 54, 13, 23, 1
	setmetatile 7, 14, 24, 1
	setmetatile 8, 14, 17, 1
	setmetatile 9, 14, 86, 0
	setmetatile 10, 14, 87, 0
	setmetatile 28, 14, 145, 0
	setmetatile 35, 14, 146, 0
	setmetatile 51, 14, 86, 0
	setmetatile 52, 14, 87, 0
	setmetatile 53, 14, 22, 1
	setmetatile 54, 14, 238, 1
	setmetatile 7, 15, 14, 1
	setmetatile 8, 15, 148, 1
	setmetatile 9, 15, 149, 1
	setmetatile 10, 15, 68, 0
	setmetatile 11, 15, 67, 0
	setmetatile 28, 15, 155, 0
	setmetatile 35, 15, 156, 0
	setmetatile 51, 15, 67, 0
	setmetatile 52, 15, 68, 0
	setmetatile 53, 15, 22, 1
	setmetatile 54, 15, 23, 1
	setmetatile 7, 16, 24, 1
	setmetatile 8, 16, 17, 1
	setmetatile 9, 16, 86, 0
	setmetatile 10, 16, 87, 0
	setmetatile 12, 16, 160, 0
	setmetatile 35, 16, 167, 0
	setmetatile 51, 16, 86, 0
	setmetatile 52, 16, 87, 0
	setmetatile 53, 16, 22, 1
	setmetatile 54, 16, 238, 1
	setmetatile 7, 17, 14, 1
	setmetatile 8, 17, 17, 1
	setmetatile 9, 17, 67, 0
	setmetatile 10, 17, 68, 0
	setmetatile 12, 17, 173, 0
	setmetatile 51, 17, 67, 0
	setmetatile 52, 17, 68, 0
	setmetatile 53, 17, 22, 1
	setmetatile 54, 17, 23, 1
	setmetatile 7, 18, 24, 1
	setmetatile 8, 18, 17, 1
	setmetatile 9, 18, 86, 0
	setmetatile 10, 18, 87, 0
	setmetatile 12, 18, 181, 0
	setmetatile 51, 18, 86, 0
	setmetatile 52, 18, 87, 0
	setmetatile 53, 18, 22, 1
	setmetatile 54, 18, 238, 1
	setmetatile 7, 19, 14, 1
	setmetatile 8, 19, 17, 1
	setmetatile 9, 19, 67, 0
	setmetatile 10, 19, 68, 0
	setmetatile 40, 19, 193, 0
	setmetatile 41, 19, 194, 0
	setmetatile 42, 19, 195, 0
	setmetatile 51, 19, 67, 0
	setmetatile 52, 19, 68, 0
	setmetatile 53, 19, 22, 1
	setmetatile 54, 19, 23, 1
	setmetatile 7, 20, 24, 1
	setmetatile 8, 20, 17, 1
	setmetatile 9, 20, 86, 0
	setmetatile 10, 20, 87, 0
	setmetatile 51, 20, 187, 0
	setmetatile 52, 20, 184, 0
	setmetatile 53, 20, 22, 1
	setmetatile 54, 20, 238, 1
	setmetatile 7, 21, 14, 1
	setmetatile 8, 21, 17, 1
	setmetatile 9, 21, 67, 0
	setmetatile 10, 21, 182, 0
	setmetatile 51, 21, 196, 0
	setmetatile 52, 21, 190, 0
	setmetatile 53, 21, 22, 1
	setmetatile 54, 21, 23, 1
	setmetatile 7, 22, 24, 1
	setmetatile 8, 22, 17, 1
	setmetatile 9, 22, 183, 0
	setmetatile 10, 22, 188, 0
	setmetatile 50, 22, 205, 0
	setmetatile 51, 22, 199, 0
	setmetatile 52, 22, 198, 0
	setmetatile 53, 22, 22, 1
	setmetatile 54, 22, 238, 1
	setmetatile 7, 23, 14, 1
	setmetatile 8, 23, 17, 1
	setmetatile 9, 23, 197, 0
	setmetatile 10, 23, 198, 0
	setmetatile 11, 23, 207, 0
	setmetatile 12, 23, 208, 0
	setmetatile 13, 23, 209, 0
	setmetatile 14, 23, 210, 0
	setmetatile 15, 23, 211, 0
	setmetatile 16, 23, 212, 0
	setmetatile 49, 23, 197, 0
	setmetatile 50, 23, 214, 0
	setmetatile 51, 23, 67, 0
	setmetatile 52, 23, 68, 0
	setmetatile 53, 23, 22, 1
	setmetatile 54, 23, 23, 1
	setmetatile 7, 24, 24, 1
	setmetatile 8, 24, 17, 1
	setmetatile 9, 24, 215, 0
	setmetatile 10, 24, 87, 0
	setmetatile 11, 24, 216, 0
	setmetatile 12, 24, 217, 0
	setmetatile 13, 24, 218, 0
	setmetatile 14, 24, 219, 0
	setmetatile 15, 24, 220, 0
	setmetatile 16, 24, 221, 0
	setmetatile 49, 24, 202, 0
	setmetatile 50, 24, 87, 0
	setmetatile 51, 24, 86, 0
	setmetatile 52, 24, 223, 1
	setmetatile 53, 24, 224, 1
	setmetatile 54, 24, 238, 1
	setmetatile 7, 25, 14, 1
	setmetatile 8, 25, 17, 1
	setmetatile 9, 25, 215, 0
	setmetatile 10, 25, 68, 0
	setmetatile 11, 25, 225, 1
	setmetatile 12, 25, 226, 1
	setmetatile 13, 25, 225, 1
	setmetatile 14, 25, 226, 1
	setmetatile 15, 25, 225, 1
	setmetatile 16, 25, 227, 1
	setmetatile 50, 25, 68, 0
	setmetatile 51, 25, 67, 0
	setmetatile 52, 25, 22, 1
	setmetatile 53, 25, 16, 1
	setmetatile 7, 26, 24, 1
	setmetatile 8, 26, 228, 1
	setmetatile 9, 26, 229, 1
	setmetatile 10, 26, 87, 0
	setmetatile 11, 26, 86, 0
	setmetatile 14, 26, 160, 0
	setmetatile 16, 26, 230, 0
	setmetatile 17, 26, 231, 0
	setmetatile 18, 26, 232, 0
	setmetatile 30, 26, 234, 0
	setmetatile 31, 26, 235, 0
	setmetatile 32, 26, 236, 0
	setmetatile 50, 26, 87, 0
	setmetatile 51, 26, 86, 0
	setmetatile 52, 26, 22, 1
	setmetatile 53, 26, 262, 1
	setmetatile 8, 27, 15, 1
	setmetatile 9, 27, 17, 1
	setmetatile 10, 27, 68, 0
	setmetatile 11, 27, 67, 0
	setmetatile 14, 27, 173, 0
	setmetatile 16, 27, 172, 0
	setmetatile 50, 27, 68, 0
	setmetatile 51, 27, 67, 0
	setmetatile 52, 27, 22, 1
	setmetatile 53, 27, 16, 1
	setmetatile 8, 28, 255, 1
	setmetatile 9, 28, 17, 1
	setmetatile 10, 28, 87, 0
	setmetatile 11, 28, 86, 0
	setmetatile 14, 28, 181, 0
	setmetatile 16, 28, 180, 0
	setmetatile 17, 28, 86, 0
	setmetatile 18, 28, 87, 0
	setmetatile 19, 28, 86, 0
	setmetatile 41, 28, 163, 0
	setmetatile 42, 28, 142, 0
	setmetatile 43, 28, 143, 0
	setmetatile 44, 28, 142, 0
	setmetatile 45, 28, 143, 0
	setmetatile 46, 28, 142, 0
	setmetatile 47, 28, 143, 0
	setmetatile 48, 28, 248, 0
	setmetatile 49, 28, 249, 0
	setmetatile 50, 28, 87, 0
	setmetatile 51, 28, 86, 0
	setmetatile 52, 28, 22, 1
	setmetatile 53, 28, 262, 1
	setmetatile 8, 29, 15, 1
	setmetatile 9, 29, 228, 1
	setmetatile 10, 29, 229, 1
	setmetatile 11, 29, 67, 0
	setmetatile 12, 29, 68, 0
	setmetatile 16, 29, 186, 0
	setmetatile 17, 29, 67, 0
	setmetatile 18, 29, 68, 0
	setmetatile 19, 29, 67, 0
	setmetatile 41, 29, 174, 0
	setmetatile 42, 29, 253, 0
	setmetatile 43, 29, 152, 0
	setmetatile 44, 29, 151, 0
	setmetatile 45, 29, 152, 0
	setmetatile 46, 29, 151, 0
	setmetatile 47, 29, 152, 0
	setmetatile 48, 29, 254, 0
	setmetatile 49, 29, 179, 0
	setmetatile 50, 29, 68, 0
	setmetatile 51, 29, 223, 1
	setmetatile 52, 29, 224, 1
	setmetatile 53, 29, 16, 1
	setmetatile 9, 30, 262, 1
	setmetatile 10, 30, 17, 1
	setmetatile 11, 30, 86, 0
	setmetatile 12, 30, 256, 0
	setmetatile 13, 30, 86, 0
	setmetatile 14, 30, 87, 0
	setmetatile 15, 30, 86, 0
	setmetatile 16, 30, 256, 0
	setmetatile 17, 30, 86, 0
	setmetatile 18, 30, 87, 0
	setmetatile 19, 30, 414, 0
	setmetatile 20, 30, 260, 0
	setmetatile 21, 30, 261, 0
	setmetatile 22, 30, 87, 0
	setmetatile 23, 30, 86, 0
	setmetatile 24, 30, 87, 0
	setmetatile 25, 30, 86, 0
	setmetatile 26, 30, 87, 0
	setmetatile 27, 30, 86, 0
	setmetatile 28, 30, 87, 0
	setmetatile 29, 30, 86, 0
	setmetatile 30, 30, 87, 0
	setmetatile 31, 30, 86, 0
	setmetatile 32, 30, 87, 0
	setmetatile 33, 30, 86, 0
	setmetatile 34, 30, 87, 0
	setmetatile 35, 30, 86, 0
	setmetatile 36, 30, 87, 0
	setmetatile 37, 30, 86, 0
	setmetatile 38, 30, 87, 0
	setmetatile 39, 30, 86, 0
	setmetatile 40, 30, 87, 0
	setmetatile 41, 30, 86, 0
	setmetatile 42, 30, 247, 0
	setmetatile 43, 30, 163, 0
	setmetatile 44, 30, 142, 0
	setmetatile 45, 30, 143, 0
	setmetatile 46, 30, 142, 0
	setmetatile 47, 30, 143, 0
	setmetatile 48, 30, 144, 0
	setmetatile 49, 30, 86, 0
	setmetatile 50, 30, 87, 0
	setmetatile 51, 30, 22, 1
	setmetatile 52, 30, 255, 1
	setmetatile 9, 31, 16, 1
	setmetatile 10, 31, 17, 1
	setmetatile 11, 31, 67, 0
	setmetatile 12, 31, 263, 0
	setmetatile 13, 31, 67, 0
	setmetatile 14, 31, 68, 0
	setmetatile 15, 31, 67, 0
	setmetatile 16, 31, 263, 0
	setmetatile 17, 31, 67, 0
	setmetatile 18, 31, 68, 0
	setmetatile 19, 31, 67, 0
	setmetatile 20, 31, 68, 0
	setmetatile 21, 31, 67, 0
	setmetatile 22, 31, 68, 0
	setmetatile 23, 31, 67, 0
	setmetatile 24, 31, 68, 0
	setmetatile 25, 31, 264, 0
	setmetatile 26, 31, 265, 0
	setmetatile 27, 31, 266, 0
	setmetatile 28, 31, 68, 0
	setmetatile 29, 31, 67, 0
	setmetatile 30, 31, 267, 0
	setmetatile 31, 31, 268, 0
	setmetatile 32, 31, 265, 0
	setmetatile 33, 31, 266, 0
	setmetatile 34, 31, 68, 0
	setmetatile 35, 31, 67, 0
	setmetatile 36, 31, 269, 0
	setmetatile 37, 31, 270, 0
	setmetatile 38, 31, 271, 0
	setmetatile 39, 31, 272, 0
	setmetatile 40, 31, 68, 0
	setmetatile 41, 31, 67, 0
	setmetatile 42, 31, 68, 0
	setmetatile 43, 31, 174, 0
	setmetatile 44, 31, 175, 0
	setmetatile 45, 31, 176, 0
	setmetatile 46, 31, 175, 0
	setmetatile 47, 31, 176, 0
	setmetatile 48, 31, 154, 0
	setmetatile 49, 31, 67, 0
	setmetatile 50, 31, 68, 0
	setmetatile 51, 31, 28, 1
	setmetatile 52, 31, 29, 1
	setmetatile 53, 31, 16, 1
	setmetatile 9, 32, 262, 1
	setmetatile 10, 32, 17, 1
	setmetatile 11, 32, 86, 0
	setmetatile 12, 32, 273, 0
	setmetatile 13, 32, 86, 0
	setmetatile 14, 32, 87, 0
	setmetatile 15, 32, 86, 0
	setmetatile 16, 32, 273, 0
	setmetatile 17, 32, 86, 0
	setmetatile 18, 32, 87, 0
	setmetatile 19, 32, 86, 0
	setmetatile 20, 32, 87, 0
	setmetatile 21, 32, 86, 0
	setmetatile 22, 32, 87, 0
	setmetatile 23, 32, 86, 0
	setmetatile 24, 32, 87, 0
	setmetatile 25, 32, 86, 0
	setmetatile 26, 32, 87, 0
	setmetatile 27, 32, 274, 0
	setmetatile 28, 32, 275, 0
	setmetatile 29, 32, 276, 0
	setmetatile 30, 32, 277, 0
	setmetatile 31, 32, 278, 0
	setmetatile 32, 32, 87, 0
	setmetatile 33, 32, 274, 0
	setmetatile 34, 32, 275, 0
	setmetatile 35, 32, 276, 0
	setmetatile 36, 32, 279, 0
	setmetatile 37, 32, 280, 0
	setmetatile 38, 32, 281, 0
	setmetatile 39, 32, 282, 0
	setmetatile 40, 32, 283, 0
	setmetatile 41, 32, 284, 0
	setmetatile 42, 32, 285, 0
	setmetatile 43, 32, 280, 0
	setmetatile 44, 32, 87, 0
	setmetatile 45, 32, 86, 0
	setmetatile 46, 32, 87, 0
	setmetatile 47, 32, 86, 0
	setmetatile 48, 32, 87, 0
	setmetatile 49, 32, 86, 0
	setmetatile 50, 32, 87, 0
	setmetatile 51, 32, 86, 0
	setmetatile 52, 32, 22, 1
	setmetatile 53, 32, 262, 1
	setmetatile 9, 33, 16, 1
	setmetatile 10, 33, 17, 1
	setmetatile 11, 33, 67, 0
	setmetatile 12, 33, 68, 0
	setmetatile 13, 33, 67, 0
	setmetatile 14, 33, 68, 0
	setmetatile 15, 33, 67, 0
	setmetatile 16, 33, 68, 0
	setmetatile 17, 33, 67, 0
	setmetatile 18, 33, 68, 0
	setmetatile 19, 33, 67, 0
	setmetatile 20, 33, 286, 0
	setmetatile 21, 33, 287, 0
	setmetatile 22, 33, 288, 0
	setmetatile 23, 33, 289, 0
	setmetatile 24, 33, 68, 0
	setmetatile 25, 33, 67, 0
	setmetatile 26, 33, 290, 0
	setmetatile 27, 33, 291, 0
	setmetatile 28, 33, 292, 0
	setmetatile 29, 33, 67, 0
	setmetatile 30, 33, 293, 0
	setmetatile 31, 33, 294, 0
	setmetatile 32, 33, 68, 0
	setmetatile 33, 33, 67, 0
	setmetatile 34, 33, 68, 0
	setmetatile 35, 33, 67, 0
	setmetatile 36, 33, 68, 0
	setmetatile 37, 33, 295, 0
	setmetatile 38, 33, 296, 0
	setmetatile 39, 33, 297, 0
	setmetatile 40, 33, 298, 0
	setmetatile 41, 33, 299, 0
	setmetatile 42, 33, 300, 0
	setmetatile 43, 33, 301, 0
	setmetatile 44, 33, 68, 0
	setmetatile 45, 33, 67, 0
	setmetatile 46, 33, 68, 0
	setmetatile 47, 33, 67, 0
	setmetatile 48, 33, 68, 0
	setmetatile 49, 33, 67, 0
	setmetatile 50, 33, 68, 0
	setmetatile 51, 33, 67, 0
	setmetatile 52, 33, 22, 1
	setmetatile 53, 33, 16, 1
	setmetatile 9, 34, 262, 1
	setmetatile 10, 34, 17, 1
	setmetatile 11, 34, 86, 0
	setmetatile 12, 34, 87, 0
	setmetatile 13, 34, 86, 0
	setmetatile 14, 34, 87, 0
	setmetatile 15, 34, 302, 0
	setmetatile 16, 34, 303, 0
	setmetatile 17, 34, 304, 0
	setmetatile 18, 34, 87, 0
	setmetatile 19, 34, 305, 0
	setmetatile 20, 34, 306, 0
	setmetatile 21, 34, 86, 0
	setmetatile 22, 34, 307, 0
	setmetatile 23, 34, 308, 0
	setmetatile 24, 34, 309, 0
	setmetatile 25, 34, 86, 0
	setmetatile 26, 34, 87, 0
	setmetatile 27, 34, 86, 0
	setmetatile 28, 34, 87, 0
	setmetatile 29, 34, 86, 0
	setmetatile 30, 34, 310, 0
	setmetatile 31, 34, 311, 0
	setmetatile 32, 34, 256, 0
	setmetatile 33, 34, 86, 0
	setmetatile 34, 34, 87, 0
	setmetatile 35, 34, 86, 0
	setmetatile 36, 34, 87, 0
	setmetatile 37, 34, 312, 0
	setmetatile 38, 34, 313, 0
	setmetatile 39, 34, 314, 0
	setmetatile 40, 34, 315, 0
	setmetatile 41, 34, 316, 0
	setmetatile 42, 34, 317, 0
	setmetatile 43, 34, 318, 0
	setmetatile 44, 34, 87, 0
	setmetatile 45, 34, 86, 0
	setmetatile 46, 34, 166, 0
	setmetatile 47, 34, 86, 0
	setmetatile 48, 34, 87, 0
	setmetatile 49, 34, 86, 0
	setmetatile 50, 34, 87, 0
	setmetatile 51, 34, 86, 0
	setmetatile 52, 34, 22, 1
	setmetatile 53, 34, 262, 1
	setmetatile 9, 35, 16, 1
	setmetatile 10, 35, 17, 1
	setmetatile 11, 35, 67, 0
	setmetatile 12, 35, 68, 0
	setmetatile 13, 35, 177, 0
	setmetatile 14, 35, 68, 0
	setmetatile 15, 35, 67, 0
	setmetatile 16, 35, 68, 0
	setmetatile 17, 35, 67, 0
	setmetatile 18, 35, 68, 0
	setmetatile 19, 35, 67, 0
	setmetatile 20, 35, 68, 0
	setmetatile 21, 35, 67, 0
	setmetatile 22, 35, 68, 0
	setmetatile 23, 35, 67, 0
	setmetatile 24, 35, 68, 0
	setmetatile 25, 35, 67, 0
	setmetatile 26, 35, 68, 0
	setmetatile 27, 35, 67, 0
	setmetatile 28, 35, 193, 0
	setmetatile 29, 35, 194, 0
	setmetatile 30, 35, 319, 1
	setmetatile 31, 35, 320, 1
	setmetatile 32, 35, 263, 0
	setmetatile 33, 35, 67, 0
	setmetatile 34, 35, 68, 0
	setmetatile 35, 35, 67, 0
	setmetatile 36, 35, 68, 0
	setmetatile 37, 35, 321, 1
	setmetatile 38, 35, 322, 1
	setmetatile 39, 35, 323, 1
	setmetatile 40, 35, 324, 1
	setmetatile 41, 35, 325, 1
	setmetatile 42, 35, 326, 1
	setmetatile 43, 35, 327, 1
	setmetatile 44, 35, 68, 0
	setmetatile 45, 35, 67, 0
	setmetatile 46, 35, 68, 0
	setmetatile 47, 35, 67, 0
	setmetatile 48, 35, 68, 0
	setmetatile 49, 35, 67, 0
	setmetatile 50, 35, 328, 1
	setmetatile 51, 35, 329, 1
	setmetatile 52, 35, 22, 1
	setmetatile 53, 35, 16, 1
	setmetatile 9, 36, 262, 1
	setmetatile 10, 36, 17, 1
	setmetatile 11, 36, 183, 0
	setmetatile 12, 36, 184, 0
	setmetatile 13, 36, 183, 0
	setmetatile 14, 36, 184, 0
	setmetatile 15, 36, 185, 0
	setmetatile 16, 36, 87, 0
	setmetatile 17, 36, 86, 0
	setmetatile 18, 36, 87, 0
	setmetatile 19, 36, 86, 0
	setmetatile 20, 36, 87, 0
	setmetatile 21, 36, 86, 0
	setmetatile 22, 36, 87, 0
	setmetatile 23, 36, 86, 0
	setmetatile 24, 36, 87, 0
	setmetatile 25, 36, 86, 0
	setmetatile 26, 36, 87, 0
	setmetatile 27, 36, 86, 0
	setmetatile 28, 36, 87, 0
	setmetatile 29, 36, 86, 0
	setmetatile 30, 36, 87, 0
	setmetatile 31, 36, 86, 0
	setmetatile 32, 36, 273, 0
	setmetatile 33, 36, 86, 0
	setmetatile 34, 36, 234, 0
	setmetatile 35, 36, 235, 0
	setmetatile 36, 36, 236, 0
	setmetatile 37, 36, 330, 0
	setmetatile 38, 36, 331, 1
	setmetatile 39, 36, 332, 1
	setmetatile 40, 36, 333, 1
	setmetatile 41, 36, 334, 1
	setmetatile 42, 36, 335, 1
	setmetatile 43, 36, 336, 0
	setmetatile 44, 36, 87, 0
	setmetatile 45, 36, 86, 0
	setmetatile 46, 36, 87, 0
	setmetatile 47, 36, 86, 0
	setmetatile 48, 36, 182, 0
	setmetatile 49, 36, 183, 0
	setmetatile 50, 36, 337, 1
	setmetatile 51, 36, 496, 1
	setmetatile 52, 36, 28, 1
	setmetatile 53, 36, 29, 1
	setmetatile 54, 36, 238, 1
	setmetatile 9, 37, 16, 1
	setmetatile 10, 37, 17, 1
	setmetatile 11, 37, 189, 0
	setmetatile 12, 37, 190, 0
	setmetatile 13, 37, 189, 0
	setmetatile 14, 37, 190, 0
	setmetatile 15, 37, 191, 0
	setmetatile 16, 37, 184, 0
	setmetatile 17, 37, 183, 0
	setmetatile 18, 37, 184, 0
	setmetatile 19, 37, 185, 0
	setmetatile 20, 37, 68, 0
	setmetatile 21, 37, 67, 0
	setmetatile 22, 37, 68, 0
	setmetatile 23, 37, 67, 0
	setmetatile 24, 37, 68, 0
	setmetatile 25, 37, 67, 0
	setmetatile 26, 37, 68, 0
	setmetatile 27, 37, 67, 0
	setmetatile 28, 37, 68, 0
	setmetatile 29, 37, 67, 0
	setmetatile 30, 37, 68, 0
	setmetatile 31, 37, 67, 0
	setmetatile 32, 37, 68, 0
	setmetatile 33, 37, 67, 0
	setmetatile 34, 37, 68, 0
	setmetatile 35, 37, 67, 0
	setmetatile 36, 37, 68, 0
	setmetatile 37, 37, 67, 0
	setmetatile 38, 37, 68, 0
	setmetatile 39, 37, 67, 0
	setmetatile 40, 37, 68, 0
	setmetatile 41, 37, 67, 0
	setmetatile 42, 37, 68, 0
	setmetatile 43, 37, 67, 0
	setmetatile 44, 37, 68, 0
	setmetatile 45, 37, 187, 0
	setmetatile 46, 37, 184, 0
	setmetatile 47, 37, 183, 0
	setmetatile 48, 37, 188, 0
	setmetatile 49, 37, 189, 0
	setmetatile 50, 37, 190, 0
	setmetatile 51, 37, 189, 0
	setmetatile 52, 37, 190, 0
	setmetatile 53, 37, 22, 1
	setmetatile 54, 37, 23, 1
	setmetatile 8, 38, 255, 1
	setmetatile 9, 38, 25, 1
	setmetatile 10, 38, 27, 1
	setmetatile 11, 38, 189, 0
	setmetatile 12, 38, 190, 0
	setmetatile 13, 38, 189, 0
	setmetatile 14, 38, 205, 0
	setmetatile 15, 38, 199, 0
	setmetatile 16, 38, 200, 0
	setmetatile 17, 38, 189, 0
	setmetatile 18, 38, 190, 0
	setmetatile 19, 38, 191, 0
	setmetatile 20, 38, 184, 0
	setmetatile 21, 38, 183, 0
	setmetatile 22, 38, 184, 0
	setmetatile 23, 38, 183, 0
	setmetatile 24, 38, 184, 0
	setmetatile 25, 38, 183, 0
	setmetatile 26, 38, 184, 0
	setmetatile 27, 38, 183, 0
	setmetatile 28, 38, 184, 0
	setmetatile 29, 38, 183, 0
	setmetatile 30, 38, 192, 0
	setmetatile 31, 38, 86, 0
	setmetatile 32, 38, 87, 0
	setmetatile 33, 38, 86, 0
	setmetatile 34, 38, 87, 0
	setmetatile 35, 38, 86, 0
	setmetatile 36, 38, 87, 0
	setmetatile 37, 38, 86, 0
	setmetatile 38, 38, 87, 0
	setmetatile 39, 38, 86, 0
	setmetatile 40, 38, 87, 0
	setmetatile 41, 38, 86, 0
	setmetatile 42, 38, 87, 0
	setmetatile 43, 38, 187, 0
	setmetatile 44, 38, 184, 0
	setmetatile 45, 38, 196, 0
	setmetatile 46, 38, 190, 0
	setmetatile 47, 38, 197, 0
	setmetatile 48, 38, 198, 0
	setmetatile 49, 38, 199, 0
	setmetatile 50, 38, 200, 0
	setmetatile 51, 38, 189, 0
	setmetatile 52, 38, 190, 0
	setmetatile 53, 38, 22, 1
	setmetatile 54, 38, 238, 1
	setmetatile 8, 39, 15, 1
	setmetatile 9, 39, 17, 1
	setmetatile 10, 39, 198, 0
	setmetatile 11, 39, 199, 0
	setmetatile 12, 39, 198, 0
	setmetatile 13, 39, 199, 0
	setmetatile 14, 39, 214, 0
	setmetatile 15, 39, 67, 0
	setmetatile 16, 39, 203, 0
	setmetatile 17, 39, 199, 0
	setmetatile 18, 39, 198, 0
	setmetatile 19, 39, 199, 0
	setmetatile 20, 39, 200, 0
	setmetatile 21, 39, 189, 0
	setmetatile 22, 39, 190, 0
	setmetatile 23, 39, 189, 0
	setmetatile 24, 39, 190, 0
	setmetatile 25, 39, 189, 0
	setmetatile 26, 39, 190, 0
	setmetatile 27, 39, 189, 0
	setmetatile 28, 39, 190, 0
	setmetatile 29, 39, 189, 0
	setmetatile 30, 39, 201, 0
	setmetatile 31, 39, 183, 0
	setmetatile 32, 39, 184, 0
	setmetatile 33, 39, 185, 0
	setmetatile 34, 39, 68, 0
	setmetatile 35, 39, 67, 0
	setmetatile 36, 39, 68, 0
	setmetatile 37, 39, 67, 0
	setmetatile 38, 39, 68, 0
	setmetatile 39, 39, 67, 0
	setmetatile 40, 39, 68, 0
	setmetatile 41, 39, 187, 0
	setmetatile 42, 39, 184, 0
	setmetatile 43, 39, 196, 0
	setmetatile 44, 39, 205, 0
	setmetatile 45, 39, 199, 0
	setmetatile 46, 39, 198, 0
	setmetatile 47, 39, 202, 0
	setmetatile 48, 39, 68, 0
	setmetatile 49, 39, 67, 0
	setmetatile 50, 39, 203, 0
	setmetatile 51, 39, 199, 0
	setmetatile 52, 39, 200, 0
	setmetatile 53, 39, 22, 1
	setmetatile 54, 39, 23, 1
	setmetatile 8, 40, 255, 1
	setmetatile 9, 40, 17, 1
	setmetatile 10, 40, 87, 0
	setmetatile 11, 40, 86, 0
	setmetatile 12, 40, 87, 0
	setmetatile 13, 40, 86, 0
	setmetatile 14, 40, 87, 0
	setmetatile 15, 40, 86, 0
	setmetatile 16, 40, 87, 0
	setmetatile 17, 40, 86, 0
	setmetatile 18, 40, 87, 0
	setmetatile 19, 40, 86, 0
	setmetatile 20, 40, 339, 0
	setmetatile 21, 40, 189, 0
	setmetatile 22, 40, 190, 0
	setmetatile 23, 40, 189, 0
	setmetatile 24, 40, 205, 0
	setmetatile 25, 40, 199, 0
	setmetatile 26, 40, 198, 0
	setmetatile 27, 40, 199, 0
	setmetatile 28, 40, 198, 0
	setmetatile 29, 40, 199, 0
	setmetatile 30, 40, 200, 0
	setmetatile 31, 40, 189, 0
	setmetatile 32, 40, 190, 0
	setmetatile 33, 40, 191, 0
	setmetatile 34, 40, 184, 0
	setmetatile 35, 40, 183, 0
	setmetatile 36, 40, 184, 0
	setmetatile 37, 40, 183, 0
	setmetatile 38, 40, 184, 0
	setmetatile 39, 40, 183, 0
	setmetatile 40, 40, 184, 0
	setmetatile 41, 40, 196, 0
	setmetatile 42, 40, 190, 0
	setmetatile 43, 40, 189, 0
	setmetatile 44, 40, 340, 0
	setmetatile 45, 40, 86, 0
	setmetatile 46, 40, 87, 0
	setmetatile 47, 40, 86, 0
	setmetatile 48, 40, 87, 0
	setmetatile 49, 40, 86, 0
	setmetatile 50, 40, 87, 0
	setmetatile 51, 40, 86, 0
	setmetatile 52, 40, 203, 0
	setmetatile 53, 40, 22, 1
	setmetatile 54, 40, 238, 1
	setmetatile 8, 41, 15, 1
	setmetatile 9, 41, 17, 1
	setmetatile 10, 41, 68, 0
	setmetatile 11, 41, 67, 0
	setmetatile 12, 41, 68, 0
	setmetatile 13, 41, 67, 0
	setmetatile 14, 41, 68, 0
	setmetatile 15, 41, 67, 0
	setmetatile 16, 41, 68, 0
	setmetatile 17, 41, 67, 0
	setmetatile 18, 41, 68, 0
	setmetatile 19, 41, 67, 0
	setmetatile 20, 41, 203, 0
	setmetatile 21, 41, 199, 0
	setmetatile 22, 41, 198, 0
	setmetatile 23, 41, 199, 0
	setmetatile 24, 41, 214, 0
	setmetatile 25, 41, 67, 0
	setmetatile 26, 41, 68, 0
	setmetatile 27, 41, 67, 0
	setmetatile 28, 41, 68, 0
	setmetatile 29, 41, 67, 0
	setmetatile 30, 41, 203, 0
	setmetatile 31, 41, 204, 0
	setmetatile 32, 41, 190, 0
	setmetatile 33, 41, 189, 0
	setmetatile 34, 41, 190, 0
	setmetatile 35, 41, 189, 0
	setmetatile 36, 41, 190, 0
	setmetatile 37, 41, 189, 0
	setmetatile 38, 41, 190, 0
	setmetatile 39, 41, 189, 0
	setmetatile 40, 41, 190, 0
	setmetatile 41, 41, 189, 0
	setmetatile 42, 41, 205, 0
	setmetatile 43, 41, 199, 0
	setmetatile 44, 41, 341, 0
	setmetatile 45, 41, 342, 0
	setmetatile 46, 41, 343, 0
	setmetatile 47, 41, 344, 0
	setmetatile 48, 41, 345, 0
	setmetatile 49, 41, 346, 0
	setmetatile 50, 41, 68, 0
	setmetatile 51, 41, 67, 0
	setmetatile 52, 41, 68, 0
	setmetatile 53, 41, 22, 1
	setmetatile 54, 41, 23, 1
	setmetatile 7, 42, 24, 1
	setmetatile 8, 42, 25, 1
	setmetatile 9, 42, 27, 1
	setmetatile 10, 42, 87, 0
	setmetatile 11, 42, 86, 0
	setmetatile 12, 42, 87, 0
	setmetatile 13, 42, 86, 0
	setmetatile 14, 42, 87, 0
	setmetatile 15, 42, 86, 0
	setmetatile 16, 42, 256, 0
	setmetatile 17, 42, 86, 0
	setmetatile 18, 42, 87, 0
	setmetatile 19, 42, 86, 0
	setmetatile 20, 42, 87, 0
	setmetatile 21, 42, 86, 0
	setmetatile 22, 42, 87, 0
	setmetatile 23, 42, 86, 0
	setmetatile 24, 42, 87, 0
	setmetatile 25, 42, 146, 0
	setmetatile 26, 42, 87, 0
	setmetatile 27, 42, 86, 0
	setmetatile 28, 42, 87, 0
	setmetatile 29, 42, 86, 0
	setmetatile 30, 42, 87, 0
	setmetatile 31, 42, 206, 0
	setmetatile 32, 42, 198, 0
	setmetatile 33, 42, 199, 0
	setmetatile 34, 42, 347, 0
	setmetatile 35, 42, 199, 0
	setmetatile 36, 42, 198, 0
	setmetatile 37, 42, 199, 0
	setmetatile 38, 42, 198, 0
	setmetatile 39, 42, 199, 0
	setmetatile 40, 42, 347, 0
	setmetatile 41, 42, 199, 0
	setmetatile 42, 42, 214, 0
	setmetatile 43, 42, 86, 0
	setmetatile 44, 42, 348, 0
	setmetatile 45, 42, 349, 0
	setmetatile 46, 42, 350, 0
	setmetatile 47, 42, 351, 0
	setmetatile 48, 42, 352, 0
	setmetatile 49, 42, 353, 0
	setmetatile 50, 42, 87, 0
	setmetatile 51, 42, 86, 0
	setmetatile 52, 42, 87, 0
	setmetatile 53, 42, 22, 1
	setmetatile 54, 42, 238, 1
	setmetatile 7, 43, 14, 1
	setmetatile 8, 43, 17, 1
	setmetatile 9, 43, 67, 0
	setmetatile 10, 43, 68, 0
	setmetatile 11, 43, 67, 0
	setmetatile 12, 43, 290, 0
	setmetatile 13, 43, 291, 0
	setmetatile 14, 43, 292, 0
	setmetatile 15, 43, 67, 0
	setmetatile 16, 43, 263, 0
	setmetatile 17, 43, 67, 0
	setmetatile 18, 43, 68, 0
	setmetatile 19, 43, 67, 0
	setmetatile 20, 43, 193, 0
	setmetatile 21, 43, 194, 0
	setmetatile 22, 43, 195, 0
	setmetatile 23, 43, 67, 0
	setmetatile 24, 43, 68, 0
	setmetatile 25, 43, 156, 0
	setmetatile 26, 43, 68, 0
	setmetatile 27, 43, 67, 0
	setmetatile 28, 43, 68, 0
	setmetatile 29, 43, 67, 0
	setmetatile 30, 43, 68, 0
	setmetatile 31, 43, 67, 0
	setmetatile 32, 43, 68, 0
	setmetatile 33, 43, 67, 0
	setmetatile 34, 43, 354, 0
	setmetatile 35, 43, 67, 0
	setmetatile 36, 43, 68, 0
	setmetatile 37, 43, 67, 0
	setmetatile 38, 43, 241, 0
	setmetatile 39, 43, 67, 0
	setmetatile 40, 43, 354, 0
	setmetatile 41, 43, 67, 0
	setmetatile 42, 43, 68, 0
	setmetatile 43, 43, 67, 0
	setmetatile 44, 43, 355, 1
	setmetatile 45, 43, 356, 1
	setmetatile 46, 43, 355, 1
	setmetatile 47, 43, 356, 1
	setmetatile 48, 43, 355, 1
	setmetatile 49, 43, 357, 1
	setmetatile 50, 43, 68, 0
	setmetatile 51, 43, 67, 0
	setmetatile 52, 43, 68, 0
	setmetatile 53, 43, 22, 1
	setmetatile 54, 43, 23, 1
	setmetatile 7, 44, 24, 1
	setmetatile 8, 44, 17, 1
	setmetatile 9, 44, 86, 0
	setmetatile 10, 44, 87, 0
	setmetatile 11, 44, 86, 0
	setmetatile 12, 44, 87, 0
	setmetatile 13, 44, 86, 0
	setmetatile 14, 44, 87, 0
	setmetatile 15, 44, 86, 0
	setmetatile 16, 44, 273, 0
	setmetatile 17, 44, 86, 0
	setmetatile 18, 44, 87, 0
	setmetatile 19, 44, 86, 0
	setmetatile 20, 44, 87, 0
	setmetatile 21, 44, 86, 0
	setmetatile 22, 44, 87, 0
	setmetatile 23, 44, 86, 0
	setmetatile 24, 44, 358, 0
	setmetatile 25, 44, 167, 0
	setmetatile 26, 44, 87, 0
	setmetatile 27, 44, 86, 0
	setmetatile 28, 44, 87, 0
	setmetatile 29, 44, 86, 0
	setmetatile 30, 44, 87, 0
	setmetatile 31, 44, 86, 0
	setmetatile 32, 44, 87, 0
	setmetatile 33, 44, 86, 0
	setmetatile 34, 44, 87, 0
	setmetatile 35, 44, 86, 0
	setmetatile 36, 44, 87, 0
	setmetatile 37, 44, 86, 0
	setmetatile 38, 44, 87, 0
	setmetatile 39, 44, 86, 0
	setmetatile 40, 44, 87, 0
	setmetatile 41, 44, 86, 0
	setmetatile 42, 44, 87, 0
	setmetatile 43, 44, 86, 0
	setmetatile 44, 44, 359, 0
	setmetatile 45, 44, 360, 0
	setmetatile 46, 44, 361, 0
	setmetatile 47, 44, 362, 0
	setmetatile 48, 44, 87, 0
	setmetatile 49, 44, 86, 0
	setmetatile 50, 44, 87, 0
	setmetatile 51, 44, 86, 0
	setmetatile 52, 44, 87, 0
	setmetatile 53, 44, 22, 1
	setmetatile 54, 44, 238, 1
	setmetatile 7, 45, 14, 1
	setmetatile 8, 45, 17, 1
	setmetatile 9, 45, 67, 0
	setmetatile 10, 45, 68, 0
	setmetatile 11, 45, 67, 0
	setmetatile 12, 45, 68, 0
	setmetatile 13, 45, 67, 0
	setmetatile 14, 45, 68, 0
	setmetatile 15, 45, 67, 0
	setmetatile 16, 45, 68, 0
	setmetatile 17, 45, 67, 0
	setmetatile 18, 45, 68, 0
	setmetatile 19, 45, 67, 0
	setmetatile 20, 45, 68, 0
	setmetatile 21, 45, 363, 0
	setmetatile 22, 45, 68, 0
	setmetatile 23, 45, 67, 0
	setmetatile 24, 45, 364, 1
	setmetatile 25, 45, 67, 0
	setmetatile 26, 45, 68, 0
	setmetatile 27, 45, 67, 0
	setmetatile 28, 45, 365, 0
	setmetatile 29, 45, 131, 0
	setmetatile 30, 45, 130, 0
	setmetatile 31, 45, 131, 0
	setmetatile 32, 45, 130, 0
	setmetatile 33, 45, 159, 0
	setmetatile 34, 45, 68, 0
	setmetatile 35, 45, 67, 0
	setmetatile 36, 45, 68, 0
	setmetatile 37, 45, 67, 0
	setmetatile 38, 45, 68, 0
	setmetatile 39, 45, 67, 0
	setmetatile 40, 45, 68, 0
	setmetatile 41, 45, 67, 0
	setmetatile 42, 45, 68, 0
	setmetatile 43, 45, 366, 0
	setmetatile 44, 45, 367, 0
	setmetatile 45, 45, 67, 0
	setmetatile 46, 45, 368, 0
	setmetatile 47, 45, 369, 0
	setmetatile 48, 45, 370, 0
	setmetatile 49, 45, 67, 0
	setmetatile 50, 45, 68, 0
	setmetatile 51, 45, 67, 0
	setmetatile 52, 45, 68, 0
	setmetatile 53, 45, 22, 1
	setmetatile 54, 45, 23, 1
	setmetatile 7, 46, 24, 1
	setmetatile 8, 46, 17, 1
	setmetatile 9, 46, 86, 0
	setmetatile 10, 46, 87, 0
	setmetatile 11, 46, 86, 0
	setmetatile 12, 46, 168, 0
	setmetatile 13, 46, 140, 0
	setmetatile 14, 46, 139, 0
	setmetatile 15, 46, 140, 0
	setmetatile 16, 46, 147, 0
	setmetatile 17, 46, 86, 0
	setmetatile 18, 46, 87, 0
	setmetatile 19, 46, 86, 0
	setmetatile 20, 46, 87, 0
	setmetatile 21, 46, 86, 0
	setmetatile 22, 46, 87, 0
	setmetatile 23, 46, 86, 0
	setmetatile 24, 46, 168, 0
	setmetatile 25, 46, 140, 0
	setmetatile 26, 46, 139, 0
	setmetatile 27, 46, 140, 0
	setmetatile 28, 46, 371, 0
	setmetatile 29, 46, 143, 0
	setmetatile 30, 46, 142, 0
	setmetatile 31, 46, 143, 0
	setmetatile 32, 46, 142, 0
	setmetatile 33, 46, 372, 0
	setmetatile 34, 46, 147, 0
	setmetatile 35, 46, 86, 0
	setmetatile 36, 46, 87, 0
	setmetatile 37, 46, 86, 0
	setmetatile 38, 46, 87, 0
	setmetatile 39, 46, 86, 0
	setmetatile 40, 46, 87, 0
	setmetatile 41, 46, 86, 0
	setmetatile 42, 46, 87, 0
	setmetatile 43, 46, 86, 0
	setmetatile 44, 46, 87, 0
	setmetatile 45, 46, 86, 0
	setmetatile 46, 46, 87, 0
	setmetatile 47, 46, 86, 0
	setmetatile 48, 46, 87, 0
	setmetatile 49, 46, 86, 0
	setmetatile 50, 46, 87, 0
	setmetatile 51, 46, 86, 0
	setmetatile 52, 46, 87, 0
	setmetatile 53, 46, 22, 1
	setmetatile 54, 46, 238, 1
	setmetatile 7, 47, 14, 1
	setmetatile 8, 47, 17, 1
	setmetatile 9, 47, 67, 0
	setmetatile 10, 47, 68, 0
	setmetatile 11, 47, 67, 0
	setmetatile 12, 47, 242, 0
	setmetatile 13, 47, 152, 0
	setmetatile 14, 47, 151, 0
	setmetatile 15, 47, 152, 0
	setmetatile 16, 47, 158, 0
	setmetatile 17, 47, 159, 0
	setmetatile 18, 47, 68, 0
	setmetatile 19, 47, 67, 0
	setmetatile 20, 47, 68, 0
	setmetatile 21, 47, 67, 0
	setmetatile 22, 47, 68, 0
	setmetatile 23, 47, 67, 0
	setmetatile 24, 47, 242, 0
	setmetatile 25, 47, 152, 0
	setmetatile 26, 47, 151, 0
	setmetatile 27, 47, 152, 0
	setmetatile 28, 47, 151, 0
	setmetatile 29, 47, 152, 0
	setmetatile 30, 47, 151, 0
	setmetatile 31, 47, 152, 0
	setmetatile 32, 47, 151, 0
	setmetatile 33, 47, 152, 0
	setmetatile 34, 47, 158, 0
	setmetatile 35, 47, 159, 0
	setmetatile 36, 47, 68, 0
	setmetatile 37, 47, 67, 0
	setmetatile 38, 47, 68, 0
	setmetatile 39, 47, 67, 0
	setmetatile 40, 47, 68, 0
	setmetatile 41, 47, 67, 0
	setmetatile 42, 47, 68, 0
	setmetatile 43, 47, 67, 0
	setmetatile 44, 47, 68, 0
	setmetatile 45, 47, 67, 0
	setmetatile 46, 47, 365, 0
	setmetatile 47, 47, 131, 0
	setmetatile 48, 47, 132, 0
	setmetatile 49, 47, 67, 0
	setmetatile 50, 47, 68, 0
	setmetatile 51, 47, 67, 0
	setmetatile 52, 47, 68, 0
	setmetatile 53, 47, 22, 1
	setmetatile 54, 47, 23, 1
	setmetatile 7, 48, 24, 1
	setmetatile 8, 48, 17, 1
	setmetatile 9, 48, 86, 0
	setmetatile 10, 48, 87, 0
	setmetatile 11, 48, 86, 0
	setmetatile 12, 48, 247, 0
	setmetatile 13, 48, 163, 0
	setmetatile 14, 48, 142, 0
	setmetatile 15, 48, 143, 0
	setmetatile 16, 48, 142, 0
	setmetatile 17, 48, 372, 0
	setmetatile 18, 48, 147, 0
	setmetatile 19, 48, 86, 0
	setmetatile 20, 48, 87, 0
	setmetatile 21, 48, 86, 0
	setmetatile 22, 48, 87, 0
	setmetatile 23, 48, 86, 0
	setmetatile 24, 48, 247, 0
	setmetatile 25, 48, 170, 0
	setmetatile 26, 48, 162, 0
	setmetatile 27, 48, 170, 0
	setmetatile 28, 48, 162, 0
	setmetatile 29, 48, 170, 0
	setmetatile 30, 48, 373, 0
	setmetatile 31, 48, 143, 0
	setmetatile 32, 48, 142, 0
	setmetatile 33, 48, 143, 0
	setmetatile 34, 48, 164, 0
	setmetatile 35, 48, 165, 0
	setmetatile 36, 48, 87, 0
	setmetatile 37, 48, 86, 0
	setmetatile 38, 48, 87, 0
	setmetatile 39, 48, 86, 0
	setmetatile 40, 48, 87, 0
	setmetatile 41, 48, 302, 0
	setmetatile 42, 48, 303, 0
	setmetatile 43, 48, 304, 0
	setmetatile 44, 48, 168, 0
	setmetatile 45, 48, 140, 0
	setmetatile 46, 48, 371, 0
	setmetatile 47, 48, 143, 0
	setmetatile 48, 48, 248, 0
	setmetatile 49, 48, 249, 0
	setmetatile 50, 48, 87, 0
	setmetatile 51, 48, 86, 0
	setmetatile 52, 48, 87, 0
	setmetatile 53, 48, 22, 1
	setmetatile 54, 48, 238, 1
	setmetatile 7, 49, 14, 1
	setmetatile 8, 49, 17, 1
	setmetatile 9, 49, 106, 0
	setmetatile 10, 49, 68, 0
	setmetatile 11, 49, 67, 0
	setmetatile 12, 49, 68, 0
	setmetatile 13, 49, 150, 0
	setmetatile 14, 49, 151, 0
	setmetatile 15, 49, 152, 0
	setmetatile 16, 49, 151, 0
	setmetatile 17, 49, 152, 0
	setmetatile 18, 49, 374, 0
	setmetatile 19, 49, 67, 0
	setmetatile 20, 49, 68, 0
	setmetatile 21, 49, 67, 0
	setmetatile 22, 49, 68, 0
	setmetatile 23, 49, 67, 0
	setmetatile 24, 49, 68, 0
	setmetatile 25, 49, 67, 0
	setmetatile 26, 49, 68, 0
	setmetatile 27, 49, 67, 0
	setmetatile 28, 49, 68, 0
	setmetatile 29, 49, 67, 0
	setmetatile 30, 49, 178, 0
	setmetatile 31, 49, 176, 0
	setmetatile 32, 49, 175, 0
	setmetatile 33, 49, 176, 0
	setmetatile 34, 49, 154, 0
	setmetatile 35, 49, 67, 0
	setmetatile 36, 49, 68, 0
	setmetatile 37, 49, 295, 0
	setmetatile 38, 49, 296, 0
	setmetatile 39, 49, 295, 0
	setmetatile 40, 49, 375, 0
	setmetatile 41, 49, 376, 0
	setmetatile 42, 49, 296, 0
	setmetatile 43, 49, 295, 0
	setmetatile 44, 49, 242, 0
	setmetatile 45, 49, 152, 0
	setmetatile 46, 49, 151, 0
	setmetatile 47, 49, 152, 0
	setmetatile 48, 49, 151, 0
	setmetatile 49, 49, 377, 0
	setmetatile 50, 49, 132, 0
	setmetatile 51, 49, 67, 0
	setmetatile 52, 49, 68, 0
	setmetatile 53, 49, 22, 1
	setmetatile 54, 49, 23, 1
	setmetatile 7, 50, 24, 1
	setmetatile 8, 50, 17, 1
	setmetatile 9, 50, 125, 0
	setmetatile 10, 50, 87, 0
	setmetatile 11, 50, 86, 0
	setmetatile 12, 50, 87, 0
	setmetatile 13, 50, 378, 0
	setmetatile 14, 50, 142, 0
	setmetatile 15, 50, 143, 0
	setmetatile 16, 50, 142, 0
	setmetatile 17, 50, 169, 0
	setmetatile 18, 50, 379, 0
	setmetatile 19, 50, 86, 0
	setmetatile 20, 50, 87, 0
	setmetatile 21, 50, 86, 0
	setmetatile 22, 50, 87, 0
	setmetatile 23, 50, 380, 0
	setmetatile 24, 50, 87, 0
	setmetatile 25, 50, 86, 0
	setmetatile 26, 50, 87, 0
	setmetatile 27, 50, 86, 0
	setmetatile 28, 50, 87, 0
	setmetatile 29, 50, 86, 0
	setmetatile 30, 50, 87, 0
	setmetatile 31, 50, 86, 0
	setmetatile 32, 50, 87, 0
	setmetatile 33, 50, 86, 0
	setmetatile 34, 50, 87, 0
	setmetatile 35, 50, 86, 0
	setmetatile 36, 50, 87, 0
	setmetatile 37, 50, 280, 0
	setmetatile 38, 50, 285, 0
	setmetatile 39, 50, 381, 0
	setmetatile 40, 50, 382, 0
	setmetatile 41, 50, 383, 0
	setmetatile 42, 50, 384, 0
	setmetatile 43, 50, 385, 0
	setmetatile 44, 50, 247, 0
	setmetatile 45, 50, 163, 0
	setmetatile 46, 50, 142, 0
	setmetatile 47, 50, 143, 0
	setmetatile 48, 50, 142, 0
	setmetatile 49, 50, 143, 0
	setmetatile 50, 50, 144, 0
	setmetatile 51, 50, 86, 0
	setmetatile 52, 50, 87, 0
	setmetatile 53, 50, 22, 1
	setmetatile 54, 50, 238, 1
	setmetatile 7, 51, 14, 1
	setmetatile 8, 51, 17, 1
	setmetatile 9, 51, 135, 0
	setmetatile 10, 51, 68, 0
	setmetatile 11, 51, 67, 0
	setmetatile 12, 51, 68, 0
	setmetatile 13, 51, 174, 0
	setmetatile 14, 51, 175, 0
	setmetatile 15, 51, 176, 0
	setmetatile 16, 51, 175, 0
	setmetatile 17, 51, 179, 0
	setmetatile 18, 51, 68, 0
	setmetatile 19, 51, 67, 0
	setmetatile 20, 51, 68, 0
	setmetatile 21, 51, 386, 0
	setmetatile 22, 51, 68, 0
	setmetatile 23, 51, 387, 0
	setmetatile 24, 51, 68, 0
	setmetatile 25, 51, 67, 0
	setmetatile 26, 51, 68, 0
	setmetatile 27, 51, 67, 0
	setmetatile 28, 51, 68, 0
	setmetatile 29, 51, 67, 0
	setmetatile 30, 51, 286, 0
	setmetatile 31, 51, 287, 0
	setmetatile 32, 51, 288, 0
	setmetatile 33, 51, 289, 0
	setmetatile 34, 51, 68, 0
	setmetatile 35, 51, 67, 0
	setmetatile 36, 51, 68, 0
	setmetatile 37, 51, 388, 0
	setmetatile 38, 51, 389, 0
	setmetatile 39, 51, 390, 0
	setmetatile 40, 51, 391, 0
	setmetatile 41, 51, 392, 0
	setmetatile 42, 51, 393, 0
	setmetatile 43, 51, 394, 0
	setmetatile 44, 51, 68, 0
	setmetatile 45, 51, 174, 0
	setmetatile 46, 51, 175, 0
	setmetatile 47, 51, 239, 0
	setmetatile 48, 51, 151, 0
	setmetatile 49, 51, 152, 0
	setmetatile 50, 51, 374, 0
	setmetatile 51, 51, 67, 0
	setmetatile 52, 51, 68, 0
	setmetatile 53, 51, 22, 1
	setmetatile 54, 51, 23, 1
	setmetatile 7, 52, 24, 1
	setmetatile 8, 52, 17, 1
	setmetatile 9, 52, 86, 0
	setmetatile 10, 52, 87, 0
	setmetatile 11, 52, 86, 0
	setmetatile 12, 52, 87, 0
	setmetatile 13, 52, 86, 0
	setmetatile 14, 52, 87, 0
	setmetatile 15, 52, 86, 0
	setmetatile 16, 52, 87, 0
	setmetatile 17, 52, 86, 0
	setmetatile 18, 52, 87, 0
	setmetatile 19, 52, 86, 0
	setmetatile 20, 52, 87, 0
	setmetatile 21, 52, 395, 0
	setmetatile 22, 52, 87, 0
	setmetatile 23, 52, 396, 0
	setmetatile 24, 52, 87, 0
	setmetatile 25, 52, 86, 0
	setmetatile 26, 52, 87, 0
	setmetatile 27, 52, 86, 0
	setmetatile 28, 52, 87, 0
	setmetatile 29, 52, 305, 0
	setmetatile 30, 52, 306, 0
	setmetatile 31, 52, 86, 0
	setmetatile 32, 52, 307, 0
	setmetatile 33, 52, 308, 0
	setmetatile 34, 52, 397, 0
	setmetatile 35, 52, 86, 0
	setmetatile 36, 52, 87, 0
	setmetatile 37, 52, 398, 1
	setmetatile 38, 52, 399, 1
	setmetatile 39, 52, 400, 1
	setmetatile 40, 52, 401, 1
	setmetatile 41, 52, 402, 1
	setmetatile 42, 52, 403, 1
	setmetatile 43, 52, 404, 1
	setmetatile 44, 52, 87, 0
	setmetatile 45, 52, 86, 0
	setmetatile 46, 52, 87, 0
	setmetatile 47, 52, 161, 0
	setmetatile 48, 52, 162, 0
	setmetatile 49, 52, 170, 0
	setmetatile 50, 52, 379, 0
	setmetatile 51, 52, 86, 0
	setmetatile 52, 52, 87, 0
	setmetatile 53, 52, 22, 1
	setmetatile 54, 52, 238, 1
	setmetatile 7, 53, 14, 1
	setmetatile 8, 53, 228, 1
	setmetatile 9, 53, 229, 1
	setmetatile 10, 53, 68, 0
	setmetatile 11, 53, 67, 0
	setmetatile 12, 53, 68, 0
	setmetatile 13, 53, 386, 0
	setmetatile 14, 53, 68, 0
	setmetatile 15, 53, 67, 0
	setmetatile 16, 53, 68, 0
	setmetatile 17, 53, 67, 0
	setmetatile 18, 53, 68, 0
	setmetatile 19, 53, 67, 0
	setmetatile 20, 53, 68, 0
	setmetatile 21, 53, 405, 0
	setmetatile 22, 53, 68, 0
	setmetatile 23, 53, 67, 0
	setmetatile 24, 53, 406, 0
	setmetatile 25, 53, 67, 0
	setmetatile 26, 53, 68, 0
	setmetatile 27, 53, 67, 0
	setmetatile 28, 53, 68, 0
	setmetatile 29, 53, 67, 0
	setmetatile 30, 53, 68, 0
	setmetatile 31, 53, 177, 0
	setmetatile 32, 53, 68, 0
	setmetatile 33, 53, 67, 0
	setmetatile 34, 53, 68, 0
	setmetatile 35, 53, 67, 0
	setmetatile 36, 53, 68, 0
	setmetatile 37, 53, 407, 0
	setmetatile 38, 53, 408, 1
	setmetatile 39, 53, 409, 1
	setmetatile 40, 53, 410, 1
	setmetatile 41, 53, 411, 1
	setmetatile 42, 53, 412, 1
	setmetatile 43, 53, 413, 0
	setmetatile 44, 53, 68, 0
	setmetatile 45, 53, 67, 0
	setmetatile 46, 53, 68, 0
	setmetatile 47, 53, 67, 0
	setmetatile 48, 53, 68, 0
	setmetatile 49, 53, 67, 0
	setmetatile 50, 53, 68, 0
	setmetatile 51, 53, 67, 0
	setmetatile 52, 53, 68, 0
	setmetatile 53, 53, 22, 1
	setmetatile 54, 53, 23, 1
	setmetatile 8, 54, 255, 1
	setmetatile 9, 54, 17, 1
	setmetatile 10, 54, 87, 0
	setmetatile 11, 54, 86, 0
	setmetatile 12, 54, 87, 0
	setmetatile 13, 54, 395, 0
	setmetatile 14, 54, 87, 0
	setmetatile 15, 54, 414, 0
	setmetatile 16, 54, 260, 0
	setmetatile 17, 54, 415, 0
	setmetatile 18, 54, 87, 0
	setmetatile 19, 54, 86, 0
	setmetatile 20, 54, 416, 0
	setmetatile 21, 54, 86, 0
	setmetatile 22, 54, 417, 0
	setmetatile 23, 54, 418, 0
	setmetatile 24, 54, 419, 0
	setmetatile 25, 54, 420, 0
	setmetatile 26, 54, 87, 0
	setmetatile 27, 54, 86, 0
	setmetatile 28, 54, 87, 0
	setmetatile 29, 54, 86, 0
	setmetatile 30, 54, 87, 0
	setmetatile 31, 54, 86, 0
	setmetatile 32, 54, 87, 0
	setmetatile 33, 54, 86, 0
	setmetatile 34, 54, 87, 0
	setmetatile 35, 54, 86, 0
	setmetatile 36, 54, 87, 0
	setmetatile 37, 54, 86, 0
	setmetatile 38, 54, 87, 0
	setmetatile 39, 54, 86, 0
	setmetatile 40, 54, 87, 0
	setmetatile 41, 54, 86, 0
	setmetatile 42, 54, 87, 0
	setmetatile 43, 54, 86, 0
	setmetatile 44, 54, 87, 0
	setmetatile 45, 54, 86, 0
	setmetatile 46, 54, 87, 0
	setmetatile 47, 54, 86, 0
	setmetatile 48, 54, 87, 0
	setmetatile 49, 54, 86, 0
	setmetatile 50, 54, 87, 0
	setmetatile 51, 54, 86, 0
	setmetatile 52, 54, 87, 0
	setmetatile 53, 54, 22, 1
	setmetatile 54, 54, 238, 1
	setmetatile 8, 55, 15, 1
	setmetatile 9, 55, 17, 1
	setmetatile 10, 55, 68, 0
	setmetatile 11, 55, 67, 0
	setmetatile 12, 55, 68, 0
	setmetatile 13, 55, 405, 0
	setmetatile 14, 55, 68, 0
	setmetatile 15, 55, 67, 0
	setmetatile 16, 55, 68, 0
	setmetatile 17, 55, 67, 0
	setmetatile 18, 55, 68, 0
	setmetatile 19, 55, 67, 0
	setmetatile 20, 55, 421, 0
	setmetatile 21, 55, 422, 0
	setmetatile 22, 55, 423, 0
	setmetatile 23, 55, 67, 0
	setmetatile 24, 55, 68, 0
	setmetatile 25, 55, 67, 0
	setmetatile 26, 55, 68, 0
	setmetatile 27, 55, 67, 0
	setmetatile 28, 55, 68, 0
	setmetatile 29, 55, 67, 0
	setmetatile 30, 55, 68, 0
	setmetatile 31, 55, 67, 0
	setmetatile 32, 55, 68, 0
	setmetatile 33, 55, 67, 0
	setmetatile 34, 55, 68, 0
	setmetatile 35, 55, 67, 0
	setmetatile 36, 55, 68, 0
	setmetatile 37, 55, 67, 0
	setmetatile 38, 55, 68, 0
	setmetatile 39, 55, 67, 0
	setmetatile 40, 55, 68, 0
	setmetatile 41, 55, 187, 0
	setmetatile 42, 55, 184, 0
	setmetatile 43, 55, 183, 0
	setmetatile 44, 55, 184, 0
	setmetatile 45, 55, 183, 0
	setmetatile 46, 55, 192, 0
	setmetatile 47, 55, 67, 0
	setmetatile 48, 55, 68, 0
	setmetatile 49, 55, 67, 0
	setmetatile 50, 55, 68, 0
	setmetatile 51, 55, 67, 0
	setmetatile 52, 55, 68, 0
	setmetatile 53, 55, 22, 1
	setmetatile 54, 55, 23, 1
	setmetatile 8, 56, 255, 1
	setmetatile 9, 56, 228, 1
	setmetatile 10, 56, 229, 1
	setmetatile 11, 56, 183, 0
	setmetatile 12, 56, 192, 0
	setmetatile 13, 56, 86, 0
	setmetatile 14, 56, 87, 0
	setmetatile 15, 56, 86, 0
	setmetatile 16, 56, 87, 0
	setmetatile 17, 56, 86, 0
	setmetatile 18, 56, 87, 0
	setmetatile 19, 56, 86, 0
	setmetatile 20, 56, 87, 0
	setmetatile 21, 56, 86, 0
	setmetatile 22, 56, 87, 0
	setmetatile 23, 56, 86, 0
	setmetatile 24, 56, 87, 0
	setmetatile 25, 56, 86, 0
	setmetatile 26, 56, 87, 0
	setmetatile 27, 56, 86, 0
	setmetatile 28, 56, 87, 0
	setmetatile 29, 56, 86, 0
	setmetatile 30, 56, 87, 0
	setmetatile 31, 56, 86, 0
	setmetatile 32, 56, 87, 0
	setmetatile 33, 56, 86, 0
	setmetatile 34, 56, 87, 0
	setmetatile 35, 56, 86, 0
	setmetatile 36, 56, 87, 0
	setmetatile 37, 56, 86, 0
	setmetatile 38, 56, 182, 0
	setmetatile 39, 56, 183, 0
	setmetatile 40, 56, 184, 0
	setmetatile 41, 56, 196, 0
	setmetatile 42, 56, 190, 0
	setmetatile 43, 56, 189, 0
	setmetatile 44, 56, 190, 0
	setmetatile 45, 56, 189, 0
	setmetatile 46, 56, 201, 0
	setmetatile 47, 56, 183, 0
	setmetatile 48, 56, 184, 0
	setmetatile 49, 56, 185, 0
	setmetatile 50, 56, 87, 0
	setmetatile 51, 56, 86, 0
	setmetatile 52, 56, 223, 1
	setmetatile 53, 56, 224, 1
	setmetatile 54, 56, 238, 1
	setmetatile 9, 57, 16, 1
	setmetatile 10, 57, 17, 1
	setmetatile 11, 57, 189, 0
	setmetatile 12, 57, 201, 0
	setmetatile 13, 57, 183, 0
	setmetatile 14, 57, 192, 0
	setmetatile 15, 57, 67, 0
	setmetatile 16, 57, 68, 0
	setmetatile 17, 57, 67, 0
	setmetatile 18, 57, 68, 0
	setmetatile 19, 57, 424, 0
	setmetatile 20, 57, 425, 0
	setmetatile 21, 57, 426, 0
	setmetatile 22, 57, 68, 0
	setmetatile 23, 57, 67, 0
	setmetatile 24, 57, 68, 0
	setmetatile 25, 57, 67, 0
	setmetatile 26, 57, 68, 0
	setmetatile 27, 57, 187, 0
	setmetatile 28, 57, 184, 0
	setmetatile 29, 57, 183, 0
	setmetatile 30, 57, 184, 0
	setmetatile 31, 57, 183, 0
	setmetatile 32, 57, 184, 0
	setmetatile 33, 57, 183, 0
	setmetatile 34, 57, 184, 0
	setmetatile 35, 57, 183, 0
	setmetatile 36, 57, 184, 0
	setmetatile 37, 57, 183, 0
	setmetatile 38, 57, 188, 0
	setmetatile 39, 57, 189, 0
	setmetatile 40, 57, 205, 0
	setmetatile 41, 57, 199, 0
	setmetatile 42, 57, 198, 0
	setmetatile 43, 57, 199, 0
	setmetatile 44, 57, 198, 0
	setmetatile 45, 57, 204, 0
	setmetatile 46, 57, 190, 0
	setmetatile 47, 57, 189, 0
	setmetatile 48, 57, 190, 0
	setmetatile 49, 57, 191, 0
	setmetatile 50, 57, 184, 0
	setmetatile 51, 57, 183, 0
	setmetatile 52, 57, 22, 1
	setmetatile 53, 57, 16, 1
	setmetatile 9, 58, 262, 1
	setmetatile 10, 58, 17, 1
	setmetatile 11, 58, 199, 0
	setmetatile 12, 58, 198, 0
	setmetatile 13, 58, 204, 0
	setmetatile 14, 58, 201, 0
	setmetatile 15, 58, 183, 0
	setmetatile 16, 58, 192, 0
	setmetatile 17, 58, 86, 0
	setmetatile 18, 58, 87, 0
	setmetatile 19, 58, 86, 0
	setmetatile 20, 58, 87, 0
	setmetatile 21, 58, 86, 0
	setmetatile 22, 58, 182, 0
	setmetatile 23, 58, 183, 0
	setmetatile 24, 58, 184, 0
	setmetatile 25, 58, 183, 0
	setmetatile 26, 58, 184, 0
	setmetatile 27, 58, 196, 0
	setmetatile 28, 58, 190, 0
	setmetatile 29, 58, 189, 0
	setmetatile 30, 58, 190, 0
	setmetatile 31, 58, 189, 0
	setmetatile 32, 58, 190, 0
	setmetatile 33, 58, 189, 0
	setmetatile 34, 58, 427, 0
	setmetatile 35, 58, 428, 0
	setmetatile 36, 58, 429, 0
	setmetatile 37, 58, 430, 0
	setmetatile 38, 58, 431, 0
	setmetatile 39, 58, 432, 0
	setmetatile 40, 58, 433, 0
	setmetatile 41, 58, 434, 0
	setmetatile 42, 58, 285, 0
	setmetatile 43, 58, 280, 0
	setmetatile 44, 58, 87, 0
	setmetatile 45, 58, 206, 0
	setmetatile 46, 58, 198, 0
	setmetatile 47, 58, 204, 0
	setmetatile 48, 58, 190, 0
	setmetatile 49, 58, 189, 0
	setmetatile 50, 58, 190, 0
	setmetatile 51, 58, 189, 0
	setmetatile 52, 58, 22, 1
	setmetatile 53, 58, 262, 1
	setmetatile 9, 59, 16, 1
	setmetatile 10, 59, 17, 1
	setmetatile 11, 59, 67, 0
	setmetatile 12, 59, 68, 0
	setmetatile 13, 59, 206, 0
	setmetatile 14, 59, 198, 0
	setmetatile 15, 59, 204, 0
	setmetatile 16, 59, 201, 0
	setmetatile 17, 59, 183, 0
	setmetatile 18, 59, 184, 0
	setmetatile 19, 59, 183, 0
	setmetatile 20, 59, 184, 0
	setmetatile 21, 59, 183, 0
	setmetatile 22, 59, 188, 0
	setmetatile 23, 59, 189, 0
	setmetatile 24, 59, 190, 0
	setmetatile 25, 59, 189, 0
	setmetatile 26, 59, 190, 0
	setmetatile 27, 59, 189, 0
	setmetatile 28, 59, 190, 0
	setmetatile 29, 59, 197, 0
	setmetatile 30, 59, 198, 0
	setmetatile 31, 59, 199, 0
	setmetatile 32, 59, 198, 0
	setmetatile 33, 59, 199, 0
	setmetatile 34, 59, 435, 0
	setmetatile 35, 59, 436, 0
	setmetatile 36, 59, 437, 0
	setmetatile 37, 59, 438, 0
	setmetatile 38, 59, 439, 0
	setmetatile 39, 59, 440, 0
	setmetatile 40, 59, 441, 0
	setmetatile 41, 59, 442, 0
	setmetatile 42, 59, 296, 0
	setmetatile 43, 59, 443, 0
	setmetatile 44, 59, 68, 0
	setmetatile 45, 59, 67, 0
	setmetatile 46, 59, 68, 0
	setmetatile 47, 59, 206, 0
	setmetatile 48, 59, 198, 0
	setmetatile 49, 59, 199, 0
	setmetatile 50, 59, 198, 0
	setmetatile 51, 59, 199, 0
	setmetatile 52, 59, 22, 1
	setmetatile 53, 59, 16, 1
	setmetatile 9, 60, 262, 1
	setmetatile 10, 60, 17, 1
	setmetatile 11, 60, 86, 0
	setmetatile 12, 60, 444, 1
	setmetatile 13, 60, 445, 1
	setmetatile 14, 60, 446, 1
	setmetatile 15, 60, 447, 0
	setmetatile 16, 60, 190, 0
	setmetatile 17, 60, 189, 0
	setmetatile 18, 60, 190, 0
	setmetatile 19, 60, 189, 0
	setmetatile 20, 60, 190, 0
	setmetatile 21, 60, 197, 0
	setmetatile 22, 60, 198, 0
	setmetatile 23, 60, 199, 0
	setmetatile 24, 60, 198, 0
	setmetatile 25, 60, 204, 0
	setmetatile 26, 60, 205, 0
	setmetatile 27, 60, 199, 0
	setmetatile 28, 60, 198, 0
	setmetatile 29, 60, 202, 0
	setmetatile 30, 60, 87, 0
	setmetatile 31, 60, 171, 0
	setmetatile 32, 60, 87, 0
	setmetatile 33, 60, 86, 0
	setmetatile 34, 60, 448, 0
	setmetatile 35, 60, 449, 0
	setmetatile 36, 60, 450, 0
	setmetatile 37, 60, 451, 0
	setmetatile 38, 60, 452, 0
	setmetatile 39, 60, 453, 0
	setmetatile 40, 60, 454, 0
	setmetatile 41, 60, 455, 0
	setmetatile 42, 60, 285, 0
	setmetatile 43, 60, 456, 0
	setmetatile 44, 60, 87, 0
	setmetatile 45, 60, 86, 0
	setmetatile 46, 60, 87, 0
	setmetatile 47, 60, 86, 0
	setmetatile 48, 60, 87, 0
	setmetatile 49, 60, 86, 0
	setmetatile 50, 60, 87, 0
	setmetatile 51, 60, 86, 0
	setmetatile 52, 60, 22, 1
	setmetatile 53, 60, 262, 1
	setmetatile 9, 61, 16, 1
	setmetatile 10, 61, 17, 1
	setmetatile 11, 61, 67, 0
	setmetatile 12, 61, 68, 1
	setmetatile 13, 61, 457, 1
	setmetatile 14, 61, 458, 1
	setmetatile 15, 61, 206, 0
	setmetatile 16, 61, 198, 0
	setmetatile 17, 61, 204, 0
	setmetatile 18, 61, 190, 0
	setmetatile 19, 61, 197, 0
	setmetatile 20, 61, 198, 0
	setmetatile 21, 61, 202, 0
	setmetatile 22, 61, 459, 0
	setmetatile 23, 61, 67, 0
	setmetatile 24, 61, 68, 0
	setmetatile 25, 61, 206, 0
	setmetatile 26, 61, 214, 0
	setmetatile 27, 61, 67, 0
	setmetatile 28, 61, 68, 0
	setmetatile 29, 61, 67, 0
	setmetatile 30, 61, 68, 0
	setmetatile 31, 61, 67, 0
	setmetatile 32, 61, 68, 0
	setmetatile 33, 61, 67, 0
	setmetatile 34, 61, 460, 1
	setmetatile 35, 61, 461, 1
	setmetatile 36, 61, 462, 1
	setmetatile 37, 61, 463, 1
	setmetatile 38, 61, 464, 1
	setmetatile 39, 61, 465, 1
	setmetatile 40, 61, 466, 1
	setmetatile 41, 61, 467, 1
	setmetatile 42, 61, 468, 1
	setmetatile 43, 61, 497, 0
	setmetatile 44, 61, 68, 0
	setmetatile 45, 61, 67, 0
	setmetatile 46, 61, 68, 0
	setmetatile 47, 61, 67, 0
	setmetatile 48, 61, 68, 0
	setmetatile 49, 61, 67, 0
	setmetatile 50, 61, 68, 0
	setmetatile 51, 61, 223, 1
	setmetatile 52, 61, 224, 1
	setmetatile 53, 61, 16, 1
	setmetatile 9, 62, 262, 1
	setmetatile 10, 62, 17, 1
	setmetatile 11, 62, 86, 0
	setmetatile 12, 62, 87, 0
	setmetatile 13, 62, 86, 0
	setmetatile 14, 62, 87, 0
	setmetatile 15, 62, 86, 0
	setmetatile 16, 62, 87, 0
	setmetatile 17, 62, 447, 0
	setmetatile 18, 62, 190, 0
	setmetatile 19, 62, 215, 0
	setmetatile 20, 62, 87, 0
	setmetatile 21, 62, 86, 0
	setmetatile 22, 62, 87, 0
	setmetatile 23, 62, 86, 0
	setmetatile 24, 62, 87, 0
	setmetatile 25, 62, 470, 0
	setmetatile 26, 62, 471, 0
	setmetatile 27, 62, 472, 0
	setmetatile 28, 62, 473, 0
	setmetatile 29, 62, 498, 0
	setmetatile 30, 62, 499, 0
	setmetatile 31, 62, 140, 0
	setmetatile 32, 62, 500, 0
	setmetatile 33, 62, 501, 0
	setmetatile 34, 62, 502, 1
	setmetatile 35, 62, 503, 1
	setmetatile 36, 62, 504, 1
	setmetatile 37, 62, 505, 1
	setmetatile 38, 62, 506, 1
	setmetatile 39, 62, 507, 1
	setmetatile 40, 62, 508, 1
	setmetatile 41, 62, 509, 1
	setmetatile 42, 62, 510, 1
	setmetatile 43, 62, 511, 1
	setmetatile 44, 62, 487, 1
	setmetatile 45, 62, 487, 1
	setmetatile 46, 62, 487, 1
	setmetatile 47, 62, 487, 1
	setmetatile 48, 62, 229, 1
	setmetatile 49, 62, 86, 0
	setmetatile 50, 62, 87, 0
	setmetatile 51, 62, 22, 1
	setmetatile 52, 62, 255, 1
	setmetatile 9, 63, 16, 1
	setmetatile 10, 63, 17, 1
	setmetatile 11, 63, 67, 0
	setmetatile 12, 63, 68, 0
	setmetatile 13, 63, 67, 0
	setmetatile 14, 63, 68, 0
	setmetatile 15, 63, 67, 0
	setmetatile 16, 63, 68, 0
	setmetatile 17, 63, 223, 1
	setmetatile 18, 63, 487, 1
	setmetatile 19, 63, 487, 1
	setmetatile 20, 63, 487, 1
	setmetatile 21, 63, 487, 1
	setmetatile 22, 63, 487, 1
	setmetatile 23, 63, 487, 1
	setmetatile 24, 63, 487, 1
	setmetatile 25, 63, 487, 1
	setmetatile 26, 63, 487, 1
	setmetatile 27, 63, 487, 1
	setmetatile 28, 63, 229, 1
	setmetatile 29, 63, 67, 0
	setmetatile 30, 63, 178, 0
	setmetatile 31, 63, 239, 0
	setmetatile 32, 63, 374, 0
	setmetatile 33, 63, 67, 0
	setmetatile 34, 63, 223, 1
	setmetatile 35, 63, 224, 1
	setmetatile 36, 63, 15, 1
	setmetatile 37, 63, 16, 1
	setmetatile 38, 63, 23, 1
	setmetatile 39, 63, 14, 1
	setmetatile 40, 63, 15, 1
	setmetatile 41, 63, 16, 1
	setmetatile 42, 63, 23, 1
	setmetatile 43, 63, 14, 1
	setmetatile 44, 63, 15, 1
	setmetatile 45, 63, 16, 1
	setmetatile 46, 63, 23, 1
	setmetatile 47, 63, 14, 1
	setmetatile 48, 63, 228, 1
	setmetatile 49, 63, 487, 1
	setmetatile 50, 63, 487, 1
	setmetatile 51, 63, 224, 1
	setmetatile 52, 63, 15, 1
	setmetatile 53, 63, 16, 1
	setmetatile 9, 64, 262, 1
	setmetatile 10, 64, 17, 1
	setmetatile 11, 64, 86, 0
	setmetatile 12, 64, 87, 0
	setmetatile 13, 64, 86, 0
	setmetatile 14, 64, 223, 1
	setmetatile 15, 64, 487, 1
	setmetatile 16, 64, 487, 1
	setmetatile 17, 64, 224, 1
	setmetatile 18, 64, 238, 1
	setmetatile 19, 64, 24, 1
	setmetatile 20, 64, 255, 1
	setmetatile 21, 64, 262, 1
	setmetatile 22, 64, 238, 1
	setmetatile 23, 64, 24, 1
	setmetatile 24, 64, 255, 1
	setmetatile 25, 64, 262, 1
	setmetatile 26, 64, 238, 1
	setmetatile 27, 64, 24, 1
	setmetatile 28, 64, 228, 1
	setmetatile 29, 64, 229, 1
	setmetatile 30, 64, 87, 0
	setmetatile 31, 64, 161, 0
	setmetatile 32, 64, 379, 0
	setmetatile 33, 64, 86, 0
	setmetatile 34, 64, 28, 1
	setmetatile 35, 64, 29, 1
	setmetatile 36, 64, 255, 1
	setmetatile 37, 64, 262, 1
	setmetatile 38, 64, 238, 1
	setmetatile 39, 64, 24, 1
	setmetatile 40, 64, 255, 1
	setmetatile 41, 64, 262, 1
	setmetatile 42, 64, 238, 1
	setmetatile 43, 64, 24, 1
	setmetatile 44, 64, 255, 1
	setmetatile 45, 64, 262, 1
	setmetatile 46, 64, 238, 1
	setmetatile 47, 64, 24, 1
	setmetatile 48, 64, 255, 1
	setmetatile 49, 64, 262, 1
	setmetatile 50, 64, 238, 1
	setmetatile 51, 64, 24, 1
	setmetatile 52, 64, 255, 1
	setmetatile 53, 64, 262, 1
	setmetatile 8, 65, 15, 1
	setmetatile 9, 65, 16, 1
	setmetatile 10, 65, 228, 1
	setmetatile 11, 65, 487, 1
	setmetatile 12, 65, 487, 1
	setmetatile 13, 65, 487, 1
	setmetatile 14, 65, 224, 1
	setmetatile 15, 65, 14, 1
	setmetatile 16, 65, 15, 1
	setmetatile 17, 65, 16, 1
	setmetatile 18, 65, 23, 1
	setmetatile 19, 65, 14, 1
	setmetatile 20, 65, 15, 1
	setmetatile 21, 65, 16, 1
	setmetatile 22, 65, 23, 1
	setmetatile 23, 65, 14, 1
	setmetatile 24, 65, 15, 1
	setmetatile 25, 65, 16, 1
	setmetatile 26, 65, 23, 1
	setmetatile 27, 65, 14, 1
	setmetatile 28, 65, 15, 1
	setmetatile 29, 65, 17, 1
	setmetatile 30, 65, 68, 0
	setmetatile 31, 65, 67, 0
	setmetatile 32, 65, 68, 0
	setmetatile 33, 65, 67, 0
	setmetatile 34, 65, 68, 2
	setmetatile 35, 65, 22, 1
	setmetatile 48, 65, 15, 1
	setmetatile 49, 65, 16, 1
	setmetatile 50, 65, 23, 1
	setmetatile 51, 65, 14, 1
	setmetatile 52, 65, 15, 1
	setmetatile 53, 65, 16, 1
	setmetatile 8, 66, 255, 1
	setmetatile 9, 66, 262, 1
	setmetatile 10, 66, 238, 1
	setmetatile 11, 66, 24, 1
	setmetatile 12, 66, 255, 1
	setmetatile 13, 66, 262, 1
	setmetatile 14, 66, 238, 1
	setmetatile 15, 66, 24, 1
	setmetatile 16, 66, 255, 1
	setmetatile 17, 66, 262, 1
	setmetatile 28, 66, 255, 1
	setmetatile 29, 66, 228, 1
	setmetatile 30, 66, 487, 1
	setmetatile 31, 66, 487, 1
	setmetatile 32, 66, 487, 1
	setmetatile 33, 66, 487, 1
	setmetatile 34, 66, 487, 1
	setmetatile 35, 66, 224, 1
	setmetatile 51, 66, 24, 1
	setmetatile 52, 66, 255, 1
	setmetatile 53, 66, 262, 1
	setmetatile 8, 67, 15, 1
	setmetatile 9, 67, 16, 1
	setmetatile 10, 67, 23, 1
	setmetatile 11, 67, 14, 1
	setmetatile 12, 67, 15, 1
	setmetatile 13, 67, 16, 1
	setmetatile 14, 67, 23, 1
	setmetatile 29, 67, 16, 1
	setmetatile 30, 67, 23, 1
	setmetatile 31, 67, 14, 1
	setmetatile 32, 67, 15, 1
	setmetatile 33, 67, 16, 1
	setmetatile 34, 67, 23, 1
	setmetatile 35, 67, 14, 1
	setmetatile 8, 68, 255, 1
	setmetatile 9, 68, 262, 1
	setmetatile 10, 68, 238, 1
	setmetatile 29, 68, 262, 1
	setmetatile 30, 68, 238, 1
	setmetatile 31, 68, 24, 1
	setmetatile 32, 68, 255, 1
	setmetatile 33, 68, 262, 1
	setmetatile 34, 68, 238, 1
	setmetatile 35, 68, 24, 1
	return

ChandiFlat_EventScript_Alt_s2::
	setmetatile 8, 6, 255, 1
	setmetatile 9, 6, 262, 1
	setmetatile 10, 6, 17, 1
	setmetatile 51, 6, 22, 1
	setmetatile 52, 6, 255, 1
	setmetatile 53, 6, 262, 1
	setmetatile 54, 6, 238, 1
	setmetatile 8, 7, 15, 1
	setmetatile 9, 7, 16, 1
	setmetatile 10, 7, 228, 1
	setmetatile 11, 7, 229, 1
	setmetatile 23, 7, 8, 0
	setmetatile 24, 7, 5, 0
	setmetatile 25, 7, 5, 0
	setmetatile 26, 7, 5, 0
	setmetatile 51, 7, 22, 1
	setmetatile 52, 7, 15, 1
	setmetatile 53, 7, 16, 1
	setmetatile 54, 7, 23, 1
	setmetatile 8, 8, 255, 1
	setmetatile 9, 8, 262, 1
	setmetatile 10, 8, 238, 1
	setmetatile 11, 8, 17, 1
	setmetatile 12, 8, 5, 0
	setmetatile 13, 8, 8, 0
	setmetatile 14, 8, 5, 0
	setmetatile 23, 8, 5, 0
	setmetatile 24, 8, 5, 0
	setmetatile 25, 8, 5, 0
	setmetatile 26, 8, 5, 0
	setmetatile 40, 8, 5, 0
	setmetatile 41, 8, 5, 0
	setmetatile 42, 8, 5, 0
	setmetatile 43, 8, 5, 0
	setmetatile 51, 8, 22, 1
	setmetatile 52, 8, 255, 1
	setmetatile 53, 8, 262, 1
	setmetatile 54, 8, 238, 1
	setmetatile 8, 9, 15, 1
	setmetatile 9, 9, 16, 1
	setmetatile 10, 9, 23, 1
	setmetatile 11, 9, 17, 1
	setmetatile 12, 9, 5, 0
	setmetatile 13, 9, 5, 0
	setmetatile 14, 9, 5, 0
	setmetatile 18, 9, 5, 0
	setmetatile 19, 9, 5, 0
	setmetatile 20, 9, 5, 0
	setmetatile 21, 9, 5, 0
	setmetatile 23, 9, 5, 0
	setmetatile 24, 9, 5, 0
	setmetatile 25, 9, 5, 0
	setmetatile 26, 9, 5, 0
	setmetatile 40, 9, 5, 0
	setmetatile 41, 9, 5, 0
	setmetatile 42, 9, 5, 0
	setmetatile 43, 9, 5, 0
	setmetatile 51, 9, 22, 1
	setmetatile 52, 9, 15, 1
	setmetatile 53, 9, 16, 1
	setmetatile 54, 9, 23, 1
	setmetatile 8, 10, 255, 1
	setmetatile 9, 10, 262, 1
	setmetatile 10, 10, 238, 1
	setmetatile 11, 10, 17, 1
	setmetatile 12, 10, 6, 0
	setmetatile 13, 10, 5, 0
	setmetatile 14, 10, 5, 0
	setmetatile 18, 10, 5, 0
	setmetatile 19, 10, 5, 0
	setmetatile 20, 10, 5, 0
	setmetatile 21, 10, 5, 0
	setmetatile 41, 10, 5, 0
	setmetatile 42, 10, 5, 0
	setmetatile 43, 10, 5, 0
	setmetatile 51, 10, 22, 1
	setmetatile 52, 10, 255, 1
	setmetatile 53, 10, 262, 1
	setmetatile 54, 10, 238, 1
	setmetatile 7, 11, 14, 1
	setmetatile 8, 11, 15, 1
	setmetatile 9, 11, 16, 1
	setmetatile 10, 11, 25, 1
	setmetatile 11, 11, 27, 1
	setmetatile 12, 11, 5, 0
	setmetatile 13, 11, 5, 0
	setmetatile 14, 11, 6, 0
	setmetatile 19, 11, 104, 0
	setmetatile 20, 11, 103, 0
	setmetatile 21, 11, 104, 0
	setmetatile 31, 11, 106, 0
	setmetatile 35, 11, 107, 0
	setmetatile 40, 11, 494, 0
	setmetatile 41, 11, 5, 0
	setmetatile 42, 11, 5, 0
	setmetatile 43, 11, 6, 0
	setmetatile 51, 11, 22, 1
	setmetatile 52, 11, 15, 1
	setmetatile 53, 11, 16, 1
	setmetatile 54, 11, 23, 1
	setmetatile 7, 12, 24, 1
	setmetatile 8, 12, 255, 1
	setmetatile 9, 12, 262, 1
	setmetatile 10, 12, 17, 1
	setmetatile 11, 12, 512, 0
	setmetatile 12, 12, 46, 0
	setmetatile 13, 12, 45, 0
	setmetatile 14, 12, 513, 0
	setmetatile 18, 12, 85, 0
	setmetatile 19, 12, 86, 0
	setmetatile 20, 12, 87, 0
	setmetatile 21, 12, 86, 0
	setmetatile 31, 12, 125, 0
	setmetatile 35, 12, 125, 0
	setmetatile 51, 12, 22, 1
	setmetatile 52, 12, 255, 1
	setmetatile 53, 12, 262, 1
	setmetatile 54, 12, 238, 1
	setmetatile 7, 13, 14, 1
	setmetatile 8, 13, 15, 1
	setmetatile 9, 13, 16, 1
	setmetatile 10, 13, 17, 1
	setmetatile 28, 13, 133, 0
	setmetatile 31, 13, 135, 0
	setmetatile 35, 13, 135, 0
	setmetatile 51, 13, 22, 1
	setmetatile 52, 13, 15, 1
	setmetatile 53, 13, 16, 1
	setmetatile 54, 13, 23, 1
	setmetatile 7, 14, 24, 1
	setmetatile 8, 14, 255, 1
	setmetatile 9, 14, 262, 1
	setmetatile 10, 14, 17, 1
	setmetatile 28, 14, 145, 0
	setmetatile 35, 14, 146, 0
	setmetatile 51, 14, 22, 1
	setmetatile 52, 14, 255, 1
	setmetatile 53, 14, 262, 1
	setmetatile 54, 14, 238, 1
	setmetatile 7, 15, 14, 1
	setmetatile 8, 15, 15, 1
	setmetatile 9, 15, 16, 1
	setmetatile 10, 15, 148, 1
	setmetatile 11, 15, 149, 1
	setmetatile 28, 15, 155, 0
	setmetatile 35, 15, 156, 0
	setmetatile 51, 15, 22, 1
	setmetatile 52, 15, 15, 1
	setmetatile 53, 15, 16, 1
	setmetatile 54, 15, 23, 1
	setmetatile 7, 16, 24, 1
	setmetatile 8, 16, 255, 1
	setmetatile 9, 16, 262, 1
	setmetatile 10, 16, 17, 1
	setmetatile 12, 16, 160, 0
	setmetatile 35, 16, 167, 0
	setmetatile 51, 16, 22, 1
	setmetatile 52, 16, 255, 1
	setmetatile 53, 16, 262, 1
	setmetatile 54, 16, 238, 1
	setmetatile 7, 17, 14, 1
	setmetatile 8, 17, 15, 1
	setmetatile 9, 17, 16, 1
	setmetatile 10, 17, 17, 1
	setmetatile 12, 17, 173, 0
	setmetatile 51, 17, 22, 1
	setmetatile 52, 17, 15, 1
	setmetatile 53, 17, 16, 1
	setmetatile 54, 17, 23, 1
	setmetatile 7, 18, 24, 1
	setmetatile 8, 18, 255, 1
	setmetatile 9, 18, 262, 1
	setmetatile 10, 18, 17, 1
	setmetatile 12, 18, 181, 0
	setmetatile 51, 18, 22, 1
	setmetatile 52, 18, 255, 1
	setmetatile 53, 18, 262, 1
	setmetatile 54, 18, 238, 1
	setmetatile 7, 19, 14, 1
	setmetatile 8, 19, 15, 1
	setmetatile 9, 19, 16, 1
	setmetatile 10, 19, 17, 1
	setmetatile 40, 19, 193, 0
	setmetatile 41, 19, 194, 0
	setmetatile 42, 19, 195, 0
	setmetatile 51, 19, 22, 1
	setmetatile 52, 19, 15, 1
	setmetatile 53, 19, 16, 1
	setmetatile 54, 19, 23, 1
	setmetatile 7, 20, 24, 1
	setmetatile 8, 20, 255, 1
	setmetatile 9, 20, 262, 1
	setmetatile 10, 20, 17, 1
	setmetatile 51, 20, 22, 1
	setmetatile 52, 20, 255, 1
	setmetatile 53, 20, 262, 1
	setmetatile 54, 20, 238, 1
	setmetatile 7, 21, 14, 1
	setmetatile 8, 21, 15, 1
	setmetatile 9, 21, 16, 1
	setmetatile 10, 21, 17, 1
	setmetatile 51, 21, 22, 1
	setmetatile 52, 21, 15, 1
	setmetatile 53, 21, 16, 1
	setmetatile 54, 21, 23, 1
	setmetatile 7, 22, 24, 1
	setmetatile 8, 22, 255, 1
	setmetatile 9, 22, 262, 1
	setmetatile 10, 22, 17, 1
	setmetatile 50, 22, 190, 0
	setmetatile 51, 22, 22, 1
	setmetatile 52, 22, 255, 1
	setmetatile 53, 22, 262, 1
	setmetatile 54, 22, 238, 1
	setmetatile 7, 23, 14, 1
	setmetatile 8, 23, 15, 1
	setmetatile 9, 23, 16, 1
	setmetatile 10, 23, 17, 1
	setmetatile 11, 23, 207, 0
	setmetatile 12, 23, 208, 0
	setmetatile 13, 23, 209, 0
	setmetatile 14, 23, 210, 0
	setmetatile 15, 23, 211, 0
	setmetatile 16, 23, 212, 0
	setmetatile 49, 23, 189, 0
	setmetatile 50, 23, 190, 0
	setmetatile 51, 23, 22, 1
	setmetatile 52, 23, 15, 1
	setmetatile 53, 23, 16, 1
	setmetatile 54, 23, 23, 1
	setmetatile 7, 24, 24, 1
	setmetatile 8, 24, 255, 1
	setmetatile 9, 24, 262, 1
	setmetatile 10, 24, 17, 1
	setmetatile 11, 24, 216, 0
	setmetatile 12, 24, 217, 0
	setmetatile 13, 24, 218, 0
	setmetatile 14, 24, 219, 0
	setmetatile 15, 24, 220, 0
	setmetatile 16, 24, 221, 0
	setmetatile 49, 24, 199, 0
	setmetatile 50, 24, 223, 1
	setmetatile 51, 24, 224, 1
	setmetatile 52, 24, 255, 1
	setmetatile 53, 24, 262, 1
	setmetatile 54, 24, 238, 1
	setmetatile 7, 25, 14, 1
	setmetatile 8, 25, 15, 1
	setmetatile 9, 25, 16, 1
	setmetatile 10, 25, 17, 1
	setmetatile 11, 25, 225, 1
	setmetatile 12, 25, 226, 1
	setmetatile 13, 25, 225, 1
	setmetatile 14, 25, 226, 1
	setmetatile 15, 25, 225, 1
	setmetatile 16, 25, 227, 1
	setmetatile 50, 25, 22, 1
	setmetatile 51, 25, 14, 1
	setmetatile 52, 25, 15, 1
	setmetatile 53, 25, 16, 1
	setmetatile 7, 26, 24, 1
	setmetatile 8, 26, 255, 1
	setmetatile 9, 26, 262, 1
	setmetatile 10, 26, 228, 1
	setmetatile 11, 26, 229, 1
	setmetatile 14, 26, 160, 0
	setmetatile 16, 26, 230, 0
	setmetatile 17, 26, 231, 0
	setmetatile 18, 26, 232, 0
	setmetatile 30, 26, 234, 0
	setmetatile 31, 26, 235, 0
	setmetatile 32, 26, 236, 0
	setmetatile 50, 26, 22, 1
	setmetatile 51, 26, 24, 1
	setmetatile 52, 26, 255, 1
	setmetatile 53, 26, 262, 1
	setmetatile 8, 27, 15, 1
	setmetatile 9, 27, 16, 1
	setmetatile 10, 27, 23, 1
	setmetatile 11, 27, 17, 1
	setmetatile 14, 27, 173, 0
	setmetatile 16, 27, 172, 0
	setmetatile 50, 27, 22, 1
	setmetatile 51, 27, 14, 1
	setmetatile 52, 27, 15, 1
	setmetatile 53, 27, 16, 1
	setmetatile 8, 28, 255, 1
	setmetatile 9, 28, 262, 1
	setmetatile 10, 28, 238, 1
	setmetatile 11, 28, 17, 1
	setmetatile 14, 28, 181, 0
	setmetatile 16, 28, 180, 0
	setmetatile 17, 28, 86, 0
	setmetatile 18, 28, 87, 0
	setmetatile 19, 28, 86, 0
	setmetatile 41, 28, 163, 0
	setmetatile 42, 28, 142, 0
	setmetatile 43, 28, 143, 0
	setmetatile 44, 28, 142, 0
	setmetatile 45, 28, 143, 0
	setmetatile 46, 28, 142, 0
	setmetatile 47, 28, 169, 0
	setmetatile 48, 28, 379, 0
	setmetatile 49, 28, 86, 0
	setmetatile 50, 28, 22, 1
	setmetatile 51, 28, 24, 1
	setmetatile 52, 28, 255, 1
	setmetatile 53, 28, 262, 1
	setmetatile 8, 29, 15, 1
	setmetatile 9, 29, 16, 1
	setmetatile 10, 29, 23, 1
	setmetatile 11, 29, 228, 1
	setmetatile 12, 29, 229, 1
	setmetatile 16, 29, 186, 0
	setmetatile 17, 29, 67, 0
	setmetatile 18, 29, 68, 0
	setmetatile 19, 29, 67, 0
	setmetatile 41, 29, 174, 0
	setmetatile 42, 29, 253, 0
	setmetatile 43, 29, 152, 0
	setmetatile 44, 29, 151, 0
	setmetatile 45, 29, 152, 0
	setmetatile 46, 29, 151, 0
	setmetatile 47, 29, 240, 0
	setmetatile 48, 29, 68, 0
	setmetatile 49, 29, 223, 1
	setmetatile 50, 29, 224, 1
	setmetatile 51, 29, 14, 1
	setmetatile 52, 29, 15, 1
	setmetatile 53, 29, 16, 1
	setmetatile 9, 30, 262, 1
	setmetatile 10, 30, 238, 1
	setmetatile 11, 30, 24, 1
	setmetatile 12, 30, 17, 1
	setmetatile 13, 30, 86, 0
	setmetatile 14, 30, 87, 0
	setmetatile 15, 30, 86, 0
	setmetatile 16, 30, 256, 0
	setmetatile 17, 30, 86, 0
	setmetatile 18, 30, 87, 0
	setmetatile 19, 30, 414, 0
	setmetatile 20, 30, 260, 0
	setmetatile 21, 30, 261, 0
	setmetatile 22, 30, 87, 0
	setmetatile 23, 30, 86, 0
	setmetatile 24, 30, 87, 0
	setmetatile 25, 30, 86, 0
	setmetatile 26, 30, 87, 0
	setmetatile 27, 30, 86, 0
	setmetatile 28, 30, 87, 0
	setmetatile 29, 30, 86, 0
	setmetatile 30, 30, 87, 0
	setmetatile 31, 30, 86, 0
	setmetatile 32, 30, 87, 0
	setmetatile 33, 30, 86, 0
	setmetatile 34, 30, 87, 0
	setmetatile 35, 30, 86, 0
	setmetatile 36, 30, 87, 0
	setmetatile 37, 30, 86, 0
	setmetatile 38, 30, 87, 0
	setmetatile 39, 30, 86, 0
	setmetatile 40, 30, 87, 0
	setmetatile 41, 30, 86, 0
	setmetatile 42, 30, 247, 0
	setmetatile 43, 30, 163, 0
	setmetatile 44, 30, 142, 0
	setmetatile 45, 30, 143, 0
	setmetatile 46, 30, 142, 0
	setmetatile 47, 30, 233, 0
	setmetatile 48, 30, 87, 0
	setmetatile 49, 30, 22, 1
	setmetatile 50, 30, 238, 1
	setmetatile 51, 30, 24, 1
	setmetatile 52, 30, 255, 1
	setmetatile 9, 31, 16, 1
	setmetatile 10, 31, 23, 1
	setmetatile 11, 31, 14, 1
	setmetatile 12, 31, 17, 1
	setmetatile 13, 31, 67, 0
	setmetatile 14, 31, 68, 0
	setmetatile 15, 31, 67, 0
	setmetatile 16, 31, 263, 0
	setmetatile 17, 31, 67, 0
	setmetatile 18, 31, 68, 0
	setmetatile 19, 31, 67, 0
	setmetatile 20, 31, 68, 0
	setmetatile 21, 31, 67, 0
	setmetatile 22, 31, 68, 0
	setmetatile 23, 31, 67, 0
	setmetatile 24, 31, 68, 0
	setmetatile 25, 31, 264, 0
	setmetatile 26, 31, 265, 0
	setmetatile 27, 31, 266, 0
	setmetatile 28, 31, 68, 0
	setmetatile 29, 31, 67, 0
	setmetatile 30, 31, 267, 0
	setmetatile 31, 31, 268, 0
	setmetatile 32, 31, 265, 0
	setmetatile 33, 31, 266, 0
	setmetatile 34, 31, 68, 0
	setmetatile 35, 31, 67, 0
	setmetatile 36, 31, 269, 0
	setmetatile 37, 31, 270, 0
	setmetatile 38, 31, 271, 0
	setmetatile 39, 31, 272, 0
	setmetatile 40, 31, 68, 0
	setmetatile 41, 31, 67, 0
	setmetatile 42, 31, 68, 0
	setmetatile 43, 31, 174, 0
	setmetatile 44, 31, 175, 0
	setmetatile 45, 31, 176, 0
	setmetatile 46, 31, 175, 0
	setmetatile 47, 31, 179, 0
	setmetatile 48, 31, 68, 0
	setmetatile 49, 31, 28, 1
	setmetatile 50, 31, 29, 1
	setmetatile 51, 31, 14, 1
	setmetatile 52, 31, 15, 1
	setmetatile 53, 31, 16, 1
	setmetatile 9, 32, 262, 1
	setmetatile 10, 32, 238, 1
	setmetatile 11, 32, 24, 1
	setmetatile 12, 32, 17, 1
	setmetatile 13, 32, 86, 0
	setmetatile 14, 32, 87, 0
	setmetatile 15, 32, 86, 0
	setmetatile 16, 32, 273, 0
	setmetatile 17, 32, 86, 0
	setmetatile 18, 32, 87, 0
	setmetatile 19, 32, 86, 0
	setmetatile 20, 32, 87, 0
	setmetatile 21, 32, 86, 0
	setmetatile 22, 32, 87, 0
	setmetatile 23, 32, 86, 0
	setmetatile 24, 32, 87, 0
	setmetatile 25, 32, 86, 0
	setmetatile 26, 32, 87, 0
	setmetatile 27, 32, 274, 0
	setmetatile 28, 32, 275, 0
	setmetatile 29, 32, 276, 0
	setmetatile 30, 32, 277, 0
	setmetatile 31, 32, 278, 0
	setmetatile 32, 32, 87, 0
	setmetatile 33, 32, 274, 0
	setmetatile 34, 32, 275, 0
	setmetatile 35, 32, 276, 0
	setmetatile 36, 32, 279, 0
	setmetatile 37, 32, 86, 0
	setmetatile 38, 32, 514, 0
	setmetatile 39, 32, 515, 0
	setmetatile 40, 32, 516, 0
	setmetatile 41, 32, 86, 0
	setmetatile 42, 32, 87, 0
	setmetatile 43, 32, 86, 0
	setmetatile 44, 32, 87, 0
	setmetatile 45, 32, 86, 0
	setmetatile 46, 32, 87, 0
	setmetatile 47, 32, 86, 0
	setmetatile 48, 32, 87, 0
	setmetatile 49, 32, 86, 0
	setmetatile 50, 32, 22, 1
	setmetatile 51, 32, 24, 1
	setmetatile 52, 32, 255, 1
	setmetatile 53, 32, 262, 1
	setmetatile 9, 33, 16, 1
	setmetatile 10, 33, 23, 1
	setmetatile 11, 33, 14, 1
	setmetatile 12, 33, 17, 1
	setmetatile 13, 33, 67, 0
	setmetatile 14, 33, 68, 0
	setmetatile 15, 33, 67, 0
	setmetatile 16, 33, 68, 0
	setmetatile 17, 33, 67, 0
	setmetatile 18, 33, 68, 0
	setmetatile 19, 33, 67, 0
	setmetatile 20, 33, 286, 0
	setmetatile 21, 33, 287, 0
	setmetatile 22, 33, 288, 0
	setmetatile 23, 33, 289, 0
	setmetatile 24, 33, 68, 0
	setmetatile 25, 33, 67, 0
	setmetatile 26, 33, 290, 0
	setmetatile 27, 33, 291, 0
	setmetatile 28, 33, 292, 0
	setmetatile 29, 33, 67, 0
	setmetatile 30, 33, 293, 0
	setmetatile 31, 33, 294, 0
	setmetatile 32, 33, 68, 0
	setmetatile 33, 33, 67, 0
	setmetatile 34, 33, 68, 0
	setmetatile 35, 33, 67, 0
	setmetatile 36, 33, 68, 0
	setmetatile 37, 33, 67, 0
	setmetatile 38, 33, 68, 0
	setmetatile 39, 33, 67, 0
	setmetatile 40, 33, 68, 0
	setmetatile 41, 33, 67, 0
	setmetatile 42, 33, 68, 0
	setmetatile 43, 33, 67, 0
	setmetatile 44, 33, 68, 0
	setmetatile 45, 33, 67, 0
	setmetatile 46, 33, 68, 0
	setmetatile 47, 33, 67, 0
	setmetatile 48, 33, 68, 0
	setmetatile 49, 33, 67, 0
	setmetatile 50, 33, 22, 1
	setmetatile 51, 33, 14, 1
	setmetatile 52, 33, 15, 1
	setmetatile 53, 33, 16, 1
	setmetatile 9, 34, 262, 1
	setmetatile 10, 34, 238, 1
	setmetatile 11, 34, 24, 1
	setmetatile 12, 34, 17, 1
	setmetatile 13, 34, 86, 0
	setmetatile 14, 34, 87, 0
	setmetatile 15, 34, 302, 0
	setmetatile 16, 34, 303, 0
	setmetatile 17, 34, 304, 0
	setmetatile 18, 34, 87, 0
	setmetatile 19, 34, 305, 0
	setmetatile 20, 34, 306, 0
	setmetatile 21, 34, 86, 0
	setmetatile 22, 34, 307, 0
	setmetatile 23, 34, 308, 0
	setmetatile 24, 34, 309, 0
	setmetatile 25, 34, 86, 0
	setmetatile 26, 34, 87, 0
	setmetatile 27, 34, 86, 0
	setmetatile 28, 34, 87, 0
	setmetatile 29, 34, 86, 0
	setmetatile 30, 34, 310, 0
	setmetatile 31, 34, 311, 0
	setmetatile 32, 34, 256, 0
	setmetatile 33, 34, 86, 0
	setmetatile 34, 34, 87, 0
	setmetatile 35, 34, 86, 0
	setmetatile 36, 34, 87, 0
	setmetatile 37, 34, 86, 0
	setmetatile 38, 34, 87, 0
	setmetatile 39, 34, 86, 0
	setmetatile 40, 34, 87, 0
	setmetatile 41, 34, 86, 0
	setmetatile 42, 34, 87, 0
	setmetatile 43, 34, 86, 0
	setmetatile 44, 34, 87, 0
	setmetatile 45, 34, 86, 0
	setmetatile 46, 34, 166, 0
	setmetatile 47, 34, 86, 0
	setmetatile 48, 34, 87, 0
	setmetatile 49, 34, 86, 0
	setmetatile 50, 34, 22, 1
	setmetatile 51, 34, 24, 1
	setmetatile 52, 34, 255, 1
	setmetatile 53, 34, 262, 1
	setmetatile 9, 35, 16, 1
	setmetatile 10, 35, 23, 1
	setmetatile 11, 35, 14, 1
	setmetatile 12, 35, 17, 1
	setmetatile 13, 35, 177, 0
	setmetatile 14, 35, 68, 0
	setmetatile 15, 35, 67, 0
	setmetatile 16, 35, 68, 0
	setmetatile 17, 35, 67, 0
	setmetatile 18, 35, 68, 0
	setmetatile 19, 35, 67, 0
	setmetatile 20, 35, 68, 0
	setmetatile 21, 35, 67, 0
	setmetatile 22, 35, 68, 0
	setmetatile 23, 35, 67, 0
	setmetatile 24, 35, 68, 0
	setmetatile 25, 35, 67, 0
	setmetatile 26, 35, 68, 0
	setmetatile 27, 35, 67, 0
	setmetatile 28, 35, 193, 0
	setmetatile 29, 35, 194, 0
	setmetatile 30, 35, 319, 1
	setmetatile 31, 35, 320, 1
	setmetatile 32, 35, 263, 0
	setmetatile 33, 35, 67, 0
	setmetatile 34, 35, 68, 0
	setmetatile 35, 35, 67, 0
	setmetatile 36, 35, 68, 0
	setmetatile 37, 35, 67, 0
	setmetatile 38, 35, 68, 0
	setmetatile 39, 35, 67, 0
	setmetatile 40, 35, 68, 0
	setmetatile 41, 35, 67, 0
	setmetatile 42, 35, 68, 0
	setmetatile 43, 35, 67, 0
	setmetatile 44, 35, 68, 0
	setmetatile 45, 35, 67, 0
	setmetatile 46, 35, 68, 0
	setmetatile 47, 35, 67, 0
	setmetatile 48, 35, 68, 0
	setmetatile 49, 35, 67, 0
	setmetatile 50, 35, 517, 1
	setmetatile 51, 35, 518, 1
	setmetatile 52, 35, 15, 1
	setmetatile 53, 35, 16, 1
	setmetatile 9, 36, 262, 1
	setmetatile 10, 36, 238, 1
	setmetatile 11, 36, 24, 1
	setmetatile 12, 36, 228, 1
	setmetatile 13, 36, 487, 1
	setmetatile 14, 36, 487, 1
	setmetatile 15, 36, 229, 1
	setmetatile 16, 36, 87, 0
	setmetatile 17, 36, 86, 0
	setmetatile 18, 36, 87, 0
	setmetatile 19, 36, 86, 0
	setmetatile 20, 36, 87, 0
	setmetatile 21, 36, 86, 0
	setmetatile 22, 36, 87, 0
	setmetatile 23, 36, 86, 0
	setmetatile 24, 36, 87, 0
	setmetatile 25, 36, 86, 0
	setmetatile 26, 36, 87, 0
	setmetatile 27, 36, 86, 0
	setmetatile 28, 36, 87, 0
	setmetatile 29, 36, 86, 0
	setmetatile 30, 36, 87, 0
	setmetatile 31, 36, 86, 0
	setmetatile 32, 36, 273, 0
	setmetatile 33, 36, 86, 0
	setmetatile 34, 36, 234, 0
	setmetatile 35, 36, 235, 0
	setmetatile 36, 36, 236, 0
	setmetatile 37, 36, 86, 0
	setmetatile 38, 36, 87, 0
	setmetatile 39, 36, 86, 0
	setmetatile 40, 36, 87, 0
	setmetatile 41, 36, 86, 0
	setmetatile 42, 36, 87, 0
	setmetatile 43, 36, 86, 0
	setmetatile 44, 36, 87, 0
	setmetatile 45, 36, 86, 0
	setmetatile 46, 36, 87, 0
	setmetatile 47, 36, 86, 0
	setmetatile 48, 36, 223, 1
	setmetatile 49, 36, 487, 1
	setmetatile 50, 36, 519, 1
	setmetatile 51, 36, 520, 1
	setmetatile 52, 36, 255, 1
	setmetatile 53, 36, 262, 1
	setmetatile 54, 36, 238, 1
	setmetatile 9, 37, 16, 1
	setmetatile 10, 37, 23, 1
	setmetatile 11, 37, 14, 1
	setmetatile 12, 37, 15, 1
	setmetatile 13, 37, 16, 1
	setmetatile 14, 37, 23, 1
	setmetatile 15, 37, 228, 1
	setmetatile 16, 37, 487, 1
	setmetatile 17, 37, 487, 1
	setmetatile 18, 37, 487, 1
	setmetatile 19, 37, 229, 1
	setmetatile 20, 37, 68, 0
	setmetatile 21, 37, 67, 0
	setmetatile 22, 37, 68, 0
	setmetatile 23, 37, 67, 0
	setmetatile 24, 37, 68, 0
	setmetatile 25, 37, 67, 0
	setmetatile 26, 37, 68, 0
	setmetatile 27, 37, 67, 0
	setmetatile 28, 37, 68, 0
	setmetatile 29, 37, 67, 0
	setmetatile 30, 37, 68, 0
	setmetatile 31, 37, 67, 0
	setmetatile 32, 37, 68, 0
	setmetatile 33, 37, 67, 0
	setmetatile 34, 37, 68, 0
	setmetatile 35, 37, 67, 0
	setmetatile 36, 37, 68, 0
	setmetatile 37, 37, 67, 0
	setmetatile 38, 37, 68, 0
	setmetatile 39, 37, 67, 0
	setmetatile 40, 37, 68, 0
	setmetatile 41, 37, 67, 0
	setmetatile 42, 37, 68, 0
	setmetatile 43, 37, 67, 0
	setmetatile 44, 37, 68, 0
	setmetatile 45, 37, 223, 1
	setmetatile 46, 37, 487, 1
	setmetatile 47, 37, 487, 1
	setmetatile 48, 37, 224, 1
	setmetatile 49, 37, 16, 1
	setmetatile 50, 37, 23, 1
	setmetatile 51, 37, 14, 1
	setmetatile 52, 37, 15, 1
	setmetatile 53, 37, 16, 1
	setmetatile 54, 37, 23, 1
	setmetatile 8, 38, 255, 1
	setmetatile 9, 38, 262, 1
	setmetatile 10, 38, 238, 1
	setmetatile 11, 38, 24, 1
	setmetatile 12, 38, 255, 1
	setmetatile 13, 38, 262, 1
	setmetatile 14, 38, 238, 1
	setmetatile 15, 38, 24, 1
	setmetatile 16, 38, 255, 1
	setmetatile 17, 38, 262, 1
	setmetatile 18, 38, 238, 1
	setmetatile 19, 38, 228, 1
	setmetatile 20, 38, 487, 1
	setmetatile 21, 38, 487, 1
	setmetatile 22, 38, 487, 1
	setmetatile 23, 38, 487, 1
	setmetatile 24, 38, 487, 1
	setmetatile 25, 38, 487, 1
	setmetatile 26, 38, 487, 1
	setmetatile 27, 38, 487, 1
	setmetatile 28, 38, 487, 1
	setmetatile 29, 38, 487, 1
	setmetatile 30, 38, 229, 1
	setmetatile 31, 38, 86, 0
	setmetatile 32, 38, 87, 0
	setmetatile 33, 38, 86, 0
	setmetatile 34, 38, 87, 0
	setmetatile 35, 38, 86, 0
	setmetatile 36, 38, 87, 0
	setmetatile 37, 38, 86, 0
	setmetatile 38, 38, 87, 0
	setmetatile 39, 38, 86, 0
	setmetatile 40, 38, 87, 0
	setmetatile 41, 38, 86, 0
	setmetatile 42, 38, 87, 0
	setmetatile 43, 38, 223, 1
	setmetatile 44, 38, 487, 1
	setmetatile 45, 38, 224, 1
	setmetatile 46, 38, 238, 1
	setmetatile 47, 38, 24, 1
	setmetatile 48, 38, 255, 1
	setmetatile 49, 38, 262, 1
	setmetatile 50, 38, 238, 1
	setmetatile 51, 38, 24, 1
	setmetatile 52, 38, 255, 1
	setmetatile 53, 38, 262, 1
	setmetatile 54, 38, 238, 1
	setmetatile 8, 39, 15, 1
	setmetatile 9, 39, 16, 1
	setmetatile 10, 39, 23, 1
	setmetatile 11, 39, 14, 1
	setmetatile 12, 39, 15, 1
	setmetatile 13, 39, 16, 1
	setmetatile 14, 39, 25, 1
	setmetatile 15, 39, 26, 1
	setmetatile 16, 39, 29, 1
	setmetatile 17, 39, 16, 1
	setmetatile 18, 39, 23, 1
	setmetatile 19, 39, 14, 1
	setmetatile 20, 39, 15, 1
	setmetatile 21, 39, 16, 1
	setmetatile 22, 39, 23, 1
	setmetatile 23, 39, 14, 1
	setmetatile 24, 39, 15, 1
	setmetatile 25, 39, 16, 1
	setmetatile 26, 39, 23, 1
	setmetatile 27, 39, 14, 1
	setmetatile 28, 39, 15, 1
	setmetatile 29, 39, 16, 1
	setmetatile 30, 39, 228, 1
	setmetatile 31, 39, 487, 1
	setmetatile 32, 39, 487, 1
	setmetatile 33, 39, 229, 1
	setmetatile 34, 39, 68, 0
	setmetatile 35, 39, 67, 0
	setmetatile 36, 39, 68, 0
	setmetatile 37, 39, 67, 0
	setmetatile 38, 39, 68, 0
	setmetatile 39, 39, 67, 0
	setmetatile 40, 39, 68, 0
	setmetatile 41, 39, 223, 1
	setmetatile 42, 39, 487, 1
	setmetatile 43, 39, 224, 1
	setmetatile 44, 39, 15, 1
	setmetatile 45, 39, 16, 1
	setmetatile 46, 39, 23, 1
	setmetatile 47, 39, 25, 1
	setmetatile 48, 39, 26, 1
	setmetatile 49, 39, 26, 1
	setmetatile 50, 39, 29, 1
	setmetatile 51, 39, 14, 1
	setmetatile 52, 39, 15, 1
	setmetatile 53, 39, 16, 1
	setmetatile 54, 39, 23, 1
	setmetatile 8, 40, 255, 1
	setmetatile 9, 40, 262, 1
	setmetatile 10, 40, 238, 1
	setmetatile 11, 40, 25, 1
	setmetatile 12, 40, 26, 1
	setmetatile 13, 40, 26, 1
	setmetatile 14, 40, 27, 1
	setmetatile 15, 40, 86, 0
	setmetatile 16, 40, 28, 1
	setmetatile 17, 40, 26, 1
	setmetatile 18, 40, 26, 1
	setmetatile 19, 40, 26, 1
	setmetatile 20, 40, 29, 1
	setmetatile 21, 40, 262, 1
	setmetatile 22, 40, 238, 1
	setmetatile 23, 40, 24, 1
	setmetatile 24, 40, 255, 1
	setmetatile 25, 40, 262, 1
	setmetatile 26, 40, 238, 1
	setmetatile 27, 40, 24, 1
	setmetatile 28, 40, 255, 1
	setmetatile 29, 40, 262, 1
	setmetatile 30, 40, 238, 1
	setmetatile 31, 40, 24, 1
	setmetatile 32, 40, 255, 1
	setmetatile 33, 40, 228, 1
	setmetatile 34, 40, 487, 1
	setmetatile 35, 40, 487, 1
	setmetatile 36, 40, 487, 1
	setmetatile 37, 40, 487, 1
	setmetatile 38, 40, 487, 1
	setmetatile 39, 40, 487, 1
	setmetatile 40, 40, 487, 1
	setmetatile 41, 40, 224, 1
	setmetatile 42, 40, 238, 1
	setmetatile 43, 40, 24, 1
	setmetatile 44, 40, 25, 1
	setmetatile 45, 40, 26, 1
	setmetatile 46, 40, 26, 1
	setmetatile 47, 40, 27, 1
	setmetatile 48, 40, 87, 0
	setmetatile 49, 40, 86, 0
	setmetatile 50, 40, 28, 1
	setmetatile 51, 40, 29, 1
	setmetatile 52, 40, 255, 1
	setmetatile 53, 40, 262, 1
	setmetatile 54, 40, 238, 1
	setmetatile 8, 41, 15, 1
	setmetatile 9, 41, 16, 1
	setmetatile 10, 41, 23, 1
	setmetatile 11, 41, 17, 1
	setmetatile 12, 41, 68, 0
	setmetatile 13, 41, 67, 0
	setmetatile 14, 41, 68, 0
	setmetatile 15, 41, 67, 0
	setmetatile 16, 41, 68, 0
	setmetatile 17, 41, 67, 0
	setmetatile 18, 41, 68, 0
	setmetatile 19, 41, 67, 0
	setmetatile 20, 41, 22, 1
	setmetatile 21, 41, 16, 1
	setmetatile 22, 41, 23, 1
	setmetatile 23, 41, 14, 1
	setmetatile 24, 41, 25, 1
	setmetatile 25, 41, 26, 1
	setmetatile 26, 41, 26, 1
	setmetatile 27, 41, 26, 1
	setmetatile 28, 41, 26, 1
	setmetatile 29, 41, 26, 1
	setmetatile 30, 41, 29, 1
	setmetatile 31, 41, 14, 1
	setmetatile 32, 41, 15, 1
	setmetatile 33, 41, 16, 1
	setmetatile 34, 41, 23, 1
	setmetatile 35, 41, 14, 1
	setmetatile 36, 41, 15, 1
	setmetatile 37, 41, 16, 1
	setmetatile 38, 41, 23, 1
	setmetatile 39, 41, 14, 1
	setmetatile 40, 41, 15, 1
	setmetatile 41, 41, 16, 1
	setmetatile 42, 41, 23, 1
	setmetatile 43, 41, 14, 1
	setmetatile 44, 41, 521, 1
	setmetatile 45, 41, 342, 0
	setmetatile 46, 41, 343, 0
	setmetatile 47, 41, 344, 0
	setmetatile 48, 41, 345, 0
	setmetatile 49, 41, 346, 0
	setmetatile 50, 41, 68, 0
	setmetatile 51, 41, 22, 1
	setmetatile 52, 41, 15, 1
	setmetatile 53, 41, 16, 1
	setmetatile 54, 41, 23, 1
	setmetatile 7, 42, 24, 1
	setmetatile 8, 42, 255, 1
	setmetatile 9, 42, 262, 1
	setmetatile 10, 42, 25, 1
	setmetatile 11, 42, 27, 1
	setmetatile 12, 42, 87, 0
	setmetatile 13, 42, 86, 0
	setmetatile 14, 42, 87, 0
	setmetatile 15, 42, 86, 0
	setmetatile 16, 42, 256, 0
	setmetatile 17, 42, 86, 0
	setmetatile 18, 42, 87, 0
	setmetatile 19, 42, 86, 0
	setmetatile 20, 42, 28, 1
	setmetatile 21, 42, 26, 1
	setmetatile 22, 42, 26, 1
	setmetatile 23, 42, 26, 1
	setmetatile 24, 42, 27, 1
	setmetatile 25, 42, 86, 0
	setmetatile 26, 42, 87, 0
	setmetatile 27, 42, 86, 0
	setmetatile 28, 42, 87, 0
	setmetatile 29, 42, 86, 0
	setmetatile 30, 42, 28, 1
	setmetatile 31, 42, 29, 1
	setmetatile 32, 42, 255, 1
	setmetatile 33, 42, 262, 1
	setmetatile 34, 42, 238, 1
	setmetatile 35, 42, 24, 1
	setmetatile 36, 42, 255, 1
	setmetatile 37, 42, 262, 1
	setmetatile 38, 42, 238, 1
	setmetatile 39, 42, 24, 1
	setmetatile 40, 42, 255, 1
	setmetatile 41, 42, 262, 1
	setmetatile 42, 42, 25, 1
	setmetatile 43, 42, 26, 1
	setmetatile 44, 42, 522, 1
	setmetatile 45, 42, 349, 0
	setmetatile 46, 42, 350, 0
	setmetatile 47, 42, 351, 0
	setmetatile 48, 42, 352, 0
	setmetatile 49, 42, 353, 0
	setmetatile 50, 42, 87, 0
	setmetatile 51, 42, 22, 1
	setmetatile 52, 42, 255, 1
	setmetatile 53, 42, 262, 1
	setmetatile 54, 42, 238, 1
	setmetatile 7, 43, 14, 1
	setmetatile 8, 43, 15, 1
	setmetatile 9, 43, 16, 1
	setmetatile 10, 43, 17, 1
	setmetatile 11, 43, 67, 0
	setmetatile 12, 43, 290, 0
	setmetatile 13, 43, 291, 0
	setmetatile 14, 43, 292, 0
	setmetatile 15, 43, 67, 0
	setmetatile 16, 43, 263, 0
	setmetatile 17, 43, 67, 0
	setmetatile 18, 43, 68, 0
	setmetatile 19, 43, 67, 0
	setmetatile 20, 43, 68, 0
	setmetatile 21, 43, 67, 0
	setmetatile 22, 43, 68, 0
	setmetatile 23, 43, 67, 0
	setmetatile 24, 43, 68, 0
	setmetatile 25, 43, 67, 0
	setmetatile 26, 43, 68, 0
	setmetatile 27, 43, 67, 0
	setmetatile 28, 43, 68, 0
	setmetatile 29, 43, 67, 0
	setmetatile 30, 43, 68, 0
	setmetatile 31, 43, 28, 1
	setmetatile 32, 43, 26, 1
	setmetatile 33, 43, 26, 1
	setmetatile 34, 43, 523, 1
	setmetatile 35, 43, 26, 1
	setmetatile 36, 43, 26, 1
	setmetatile 37, 43, 26, 1
	setmetatile 38, 43, 26, 1
	setmetatile 39, 43, 26, 1
	setmetatile 40, 43, 523, 1
	setmetatile 41, 43, 26, 1
	setmetatile 42, 43, 27, 1
	setmetatile 43, 43, 67, 0
	setmetatile 44, 43, 355, 1
	setmetatile 45, 43, 356, 1
	setmetatile 46, 43, 355, 1
	setmetatile 47, 43, 356, 1
	setmetatile 48, 43, 355, 1
	setmetatile 49, 43, 357, 1
	setmetatile 50, 43, 68, 0
	setmetatile 51, 43, 22, 1
	setmetatile 52, 43, 15, 1
	setmetatile 53, 43, 16, 1
	setmetatile 54, 43, 23, 1
	setmetatile 7, 44, 24, 1
	setmetatile 8, 44, 255, 1
	setmetatile 9, 44, 262, 1
	setmetatile 10, 44, 17, 1
	setmetatile 11, 44, 86, 0
	setmetatile 12, 44, 87, 0
	setmetatile 13, 44, 86, 0
	setmetatile 14, 44, 87, 0
	setmetatile 15, 44, 86, 0
	setmetatile 16, 44, 273, 0
	setmetatile 17, 44, 86, 0
	setmetatile 18, 44, 87, 0
	setmetatile 19, 44, 86, 0
	setmetatile 20, 44, 87, 0
	setmetatile 21, 44, 86, 0
	setmetatile 22, 44, 87, 0
	setmetatile 23, 44, 86, 0
	setmetatile 24, 44, 87, 0
	setmetatile 25, 44, 86, 0
	setmetatile 26, 44, 87, 0
	setmetatile 27, 44, 86, 0
	setmetatile 28, 44, 87, 0
	setmetatile 29, 44, 86, 0
	setmetatile 30, 44, 87, 0
	setmetatile 31, 44, 86, 0
	setmetatile 32, 44, 87, 0
	setmetatile 33, 44, 86, 0
	setmetatile 34, 44, 524, 1
	setmetatile 35, 44, 86, 0
	setmetatile 36, 44, 87, 0
	setmetatile 37, 44, 86, 0
	setmetatile 38, 44, 87, 0
	setmetatile 39, 44, 86, 0
	setmetatile 40, 44, 524, 1
	setmetatile 41, 44, 86, 0
	setmetatile 42, 44, 87, 0
	setmetatile 43, 44, 86, 0
	setmetatile 44, 44, 359, 0
	setmetatile 45, 44, 360, 0
	setmetatile 46, 44, 361, 0
	setmetatile 47, 44, 362, 0
	setmetatile 48, 44, 87, 0
	setmetatile 49, 44, 86, 0
	setmetatile 50, 44, 87, 0
	setmetatile 51, 44, 22, 1
	setmetatile 52, 44, 255, 1
	setmetatile 53, 44, 262, 1
	setmetatile 54, 44, 238, 1
	setmetatile 7, 45, 14, 1
	setmetatile 8, 45, 15, 1
	setmetatile 9, 45, 16, 1
	setmetatile 10, 45, 17, 1
	setmetatile 11, 45, 67, 0
	setmetatile 12, 45, 68, 0
	setmetatile 13, 45, 67, 0
	setmetatile 14, 45, 68, 0
	setmetatile 15, 45, 67, 0
	setmetatile 16, 45, 68, 0
	setmetatile 17, 45, 67, 0
	setmetatile 18, 45, 68, 0
	setmetatile 19, 45, 67, 0
	setmetatile 20, 45, 68, 0
	setmetatile 21, 45, 363, 0
	setmetatile 22, 45, 68, 0
	setmetatile 23, 45, 67, 0
	setmetatile 24, 45, 68, 0
	setmetatile 25, 45, 67, 0
	setmetatile 26, 45, 68, 0
	setmetatile 27, 45, 67, 0
	setmetatile 28, 45, 365, 0
	setmetatile 29, 45, 131, 0
	setmetatile 30, 45, 130, 0
	setmetatile 31, 45, 131, 0
	setmetatile 32, 45, 130, 0
	setmetatile 33, 45, 159, 0
	setmetatile 34, 45, 68, 0
	setmetatile 35, 45, 67, 0
	setmetatile 36, 45, 68, 0
	setmetatile 37, 45, 67, 0
	setmetatile 38, 45, 68, 0
	setmetatile 39, 45, 67, 0
	setmetatile 40, 45, 68, 0
	setmetatile 41, 45, 67, 0
	setmetatile 42, 45, 68, 0
	setmetatile 43, 45, 366, 0
	setmetatile 44, 45, 367, 0
	setmetatile 45, 45, 67, 0
	setmetatile 46, 45, 368, 0
	setmetatile 47, 45, 369, 0
	setmetatile 48, 45, 370, 0
	setmetatile 49, 45, 67, 0
	setmetatile 50, 45, 68, 0
	setmetatile 51, 45, 22, 1
	setmetatile 52, 45, 15, 1
	setmetatile 53, 45, 16, 1
	setmetatile 54, 45, 23, 1
	setmetatile 7, 46, 24, 1
	setmetatile 8, 46, 255, 1
	setmetatile 9, 46, 262, 1
	setmetatile 10, 46, 17, 1
	setmetatile 11, 46, 86, 0
	setmetatile 12, 46, 168, 0
	setmetatile 13, 46, 140, 0
	setmetatile 14, 46, 139, 0
	setmetatile 15, 46, 140, 0
	setmetatile 16, 46, 147, 0
	setmetatile 17, 46, 86, 0
	setmetatile 18, 46, 87, 0
	setmetatile 19, 46, 86, 0
	setmetatile 20, 46, 87, 0
	setmetatile 21, 46, 86, 0
	setmetatile 22, 46, 87, 0
	setmetatile 23, 46, 86, 0
	setmetatile 24, 46, 168, 0
	setmetatile 25, 46, 140, 0
	setmetatile 26, 46, 139, 0
	setmetatile 27, 46, 140, 0
	setmetatile 28, 46, 371, 0
	setmetatile 29, 46, 143, 0
	setmetatile 30, 46, 142, 0
	setmetatile 31, 46, 143, 0
	setmetatile 32, 46, 142, 0
	setmetatile 33, 46, 372, 0
	setmetatile 34, 46, 147, 0
	setmetatile 35, 46, 86, 0
	setmetatile 36, 46, 87, 0
	setmetatile 37, 46, 86, 0
	setmetatile 38, 46, 87, 0
	setmetatile 39, 46, 86, 0
	setmetatile 40, 46, 87, 0
	setmetatile 41, 46, 86, 0
	setmetatile 42, 46, 87, 0
	setmetatile 43, 46, 86, 0
	setmetatile 44, 46, 87, 0
	setmetatile 45, 46, 86, 0
	setmetatile 46, 46, 87, 0
	setmetatile 47, 46, 86, 0
	setmetatile 48, 46, 87, 0
	setmetatile 49, 46, 86, 0
	setmetatile 50, 46, 87, 0
	setmetatile 51, 46, 22, 1
	setmetatile 52, 46, 255, 1
	setmetatile 53, 46, 262, 1
	setmetatile 54, 46, 238, 1
	setmetatile 7, 47, 14, 1
	setmetatile 8, 47, 15, 1
	setmetatile 9, 47, 16, 1
	setmetatile 10, 47, 17, 1
	setmetatile 11, 47, 67, 0
	setmetatile 12, 47, 242, 0
	setmetatile 13, 47, 152, 0
	setmetatile 14, 47, 151, 0
	setmetatile 15, 47, 152, 0
	setmetatile 16, 47, 158, 0
	setmetatile 17, 47, 159, 0
	setmetatile 18, 47, 68, 0
	setmetatile 19, 47, 67, 0
	setmetatile 20, 47, 68, 0
	setmetatile 21, 47, 67, 0
	setmetatile 22, 47, 68, 0
	setmetatile 23, 47, 67, 0
	setmetatile 24, 47, 242, 0
	setmetatile 25, 47, 152, 0
	setmetatile 26, 47, 151, 0
	setmetatile 27, 47, 152, 0
	setmetatile 28, 47, 151, 0
	setmetatile 29, 47, 152, 0
	setmetatile 30, 47, 151, 0
	setmetatile 31, 47, 152, 0
	setmetatile 32, 47, 151, 0
	setmetatile 33, 47, 152, 0
	setmetatile 34, 47, 158, 0
	setmetatile 35, 47, 159, 0
	setmetatile 36, 47, 68, 0
	setmetatile 37, 47, 67, 0
	setmetatile 38, 47, 68, 0
	setmetatile 39, 47, 67, 0
	setmetatile 40, 47, 68, 0
	setmetatile 41, 47, 67, 0
	setmetatile 42, 47, 68, 0
	setmetatile 43, 47, 67, 0
	setmetatile 44, 47, 68, 0
	setmetatile 45, 47, 67, 0
	setmetatile 46, 47, 365, 0
	setmetatile 47, 47, 131, 0
	setmetatile 48, 47, 132, 0
	setmetatile 49, 47, 67, 0
	setmetatile 50, 47, 68, 0
	setmetatile 51, 47, 22, 1
	setmetatile 52, 47, 15, 1
	setmetatile 53, 47, 16, 1
	setmetatile 54, 47, 23, 1
	setmetatile 7, 48, 24, 1
	setmetatile 8, 48, 255, 1
	setmetatile 9, 48, 262, 1
	setmetatile 10, 48, 17, 1
	setmetatile 11, 48, 86, 0
	setmetatile 12, 48, 247, 0
	setmetatile 13, 48, 163, 0
	setmetatile 14, 48, 142, 0
	setmetatile 15, 48, 143, 0
	setmetatile 16, 48, 142, 0
	setmetatile 17, 48, 372, 0
	setmetatile 18, 48, 147, 0
	setmetatile 19, 48, 86, 0
	setmetatile 20, 48, 87, 0
	setmetatile 21, 48, 86, 0
	setmetatile 22, 48, 87, 0
	setmetatile 23, 48, 86, 0
	setmetatile 24, 48, 247, 0
	setmetatile 25, 48, 170, 0
	setmetatile 26, 48, 162, 0
	setmetatile 27, 48, 170, 0
	setmetatile 28, 48, 162, 0
	setmetatile 29, 48, 170, 0
	setmetatile 30, 48, 373, 0
	setmetatile 31, 48, 143, 0
	setmetatile 32, 48, 142, 0
	setmetatile 33, 48, 143, 0
	setmetatile 34, 48, 164, 0
	setmetatile 35, 48, 165, 0
	setmetatile 36, 48, 87, 0
	setmetatile 37, 48, 86, 0
	setmetatile 38, 48, 87, 0
	setmetatile 39, 48, 86, 0
	setmetatile 40, 48, 87, 0
	setmetatile 41, 48, 302, 0
	setmetatile 42, 48, 303, 0
	setmetatile 43, 48, 304, 0
	setmetatile 44, 48, 168, 0
	setmetatile 45, 48, 140, 0
	setmetatile 46, 48, 371, 0
	setmetatile 47, 48, 143, 0
	setmetatile 48, 48, 248, 0
	setmetatile 49, 48, 249, 0
	setmetatile 50, 48, 87, 0
	setmetatile 51, 48, 22, 1
	setmetatile 52, 48, 255, 1
	setmetatile 53, 48, 262, 1
	setmetatile 54, 48, 238, 1
	setmetatile 7, 49, 14, 1
	setmetatile 8, 49, 15, 1
	setmetatile 9, 49, 16, 1
	setmetatile 10, 49, 17, 1
	setmetatile 11, 49, 67, 0
	setmetatile 12, 49, 68, 0
	setmetatile 13, 49, 150, 0
	setmetatile 14, 49, 151, 0
	setmetatile 15, 49, 152, 0
	setmetatile 16, 49, 151, 0
	setmetatile 17, 49, 152, 0
	setmetatile 18, 49, 374, 0
	setmetatile 19, 49, 67, 0
	setmetatile 20, 49, 68, 0
	setmetatile 21, 49, 67, 0
	setmetatile 22, 49, 68, 0
	setmetatile 23, 49, 67, 0
	setmetatile 24, 49, 68, 0
	setmetatile 25, 49, 67, 0
	setmetatile 26, 49, 68, 0
	setmetatile 27, 49, 67, 0
	setmetatile 28, 49, 68, 0
	setmetatile 29, 49, 67, 0
	setmetatile 30, 49, 178, 0
	setmetatile 31, 49, 176, 0
	setmetatile 32, 49, 175, 0
	setmetatile 33, 49, 176, 0
	setmetatile 34, 49, 154, 0
	setmetatile 35, 49, 67, 0
	setmetatile 36, 49, 68, 0
	setmetatile 37, 49, 67, 0
	setmetatile 38, 49, 68, 0
	setmetatile 39, 49, 67, 0
	setmetatile 40, 49, 68, 0
	setmetatile 41, 49, 67, 0
	setmetatile 42, 49, 68, 0
	setmetatile 43, 49, 67, 0
	setmetatile 44, 49, 242, 0
	setmetatile 45, 49, 152, 0
	setmetatile 46, 49, 151, 0
	setmetatile 47, 49, 152, 0
	setmetatile 48, 49, 151, 0
	setmetatile 49, 49, 240, 0
	setmetatile 50, 49, 68, 0
	setmetatile 51, 49, 22, 1
	setmetatile 52, 49, 15, 1
	setmetatile 53, 49, 16, 1
	setmetatile 54, 49, 23, 1
	setmetatile 7, 50, 24, 1
	setmetatile 8, 50, 255, 1
	setmetatile 9, 50, 262, 1
	setmetatile 10, 50, 17, 1
	setmetatile 11, 50, 86, 0
	setmetatile 12, 50, 87, 0
	setmetatile 13, 50, 378, 0
	setmetatile 14, 50, 142, 0
	setmetatile 15, 50, 143, 0
	setmetatile 16, 50, 142, 0
	setmetatile 17, 50, 169, 0
	setmetatile 18, 50, 379, 0
	setmetatile 19, 50, 86, 0
	setmetatile 20, 50, 87, 0
	setmetatile 21, 50, 86, 0
	setmetatile 22, 50, 87, 0
	setmetatile 23, 50, 380, 0
	setmetatile 24, 50, 87, 0
	setmetatile 25, 50, 86, 0
	setmetatile 26, 50, 87, 0
	setmetatile 27, 50, 86, 0
	setmetatile 28, 50, 87, 0
	setmetatile 29, 50, 86, 0
	setmetatile 30, 50, 87, 0
	setmetatile 31, 50, 86, 0
	setmetatile 32, 50, 87, 0
	setmetatile 33, 50, 86, 0
	setmetatile 34, 50, 87, 0
	setmetatile 35, 50, 86, 0
	setmetatile 36, 50, 87, 0
	setmetatile 37, 50, 86, 0
	setmetatile 38, 50, 87, 0
	setmetatile 39, 50, 86, 0
	setmetatile 40, 50, 87, 0
	setmetatile 41, 50, 86, 0
	setmetatile 42, 50, 87, 0
	setmetatile 43, 50, 86, 0
	setmetatile 44, 50, 247, 0
	setmetatile 45, 50, 163, 0
	setmetatile 46, 50, 142, 0
	setmetatile 47, 50, 143, 0
	setmetatile 48, 50, 142, 0
	setmetatile 49, 50, 233, 0
	setmetatile 50, 50, 87, 0
	setmetatile 51, 50, 22, 1
	setmetatile 52, 50, 255, 1
	setmetatile 53, 50, 262, 1
	setmetatile 54, 50, 238, 1
	setmetatile 7, 51, 14, 1
	setmetatile 8, 51, 15, 1
	setmetatile 9, 51, 16, 1
	setmetatile 10, 51, 17, 1
	setmetatile 11, 51, 67, 0
	setmetatile 12, 51, 68, 0
	setmetatile 13, 51, 174, 0
	setmetatile 14, 51, 175, 0
	setmetatile 15, 51, 176, 0
	setmetatile 16, 51, 175, 0
	setmetatile 17, 51, 179, 0
	setmetatile 18, 51, 68, 0
	setmetatile 19, 51, 67, 0
	setmetatile 20, 51, 68, 0
	setmetatile 21, 51, 386, 0
	setmetatile 22, 51, 68, 0
	setmetatile 23, 51, 387, 0
	setmetatile 24, 51, 68, 0
	setmetatile 25, 51, 67, 0
	setmetatile 26, 51, 68, 0
	setmetatile 27, 51, 67, 0
	setmetatile 28, 51, 68, 0
	setmetatile 29, 51, 67, 0
	setmetatile 30, 51, 286, 0
	setmetatile 31, 51, 287, 0
	setmetatile 32, 51, 288, 0
	setmetatile 33, 51, 289, 0
	setmetatile 34, 51, 68, 0
	setmetatile 35, 51, 67, 0
	setmetatile 36, 51, 68, 0
	setmetatile 37, 51, 67, 0
	setmetatile 38, 51, 68, 0
	setmetatile 39, 51, 67, 0
	setmetatile 40, 51, 68, 0
	setmetatile 41, 51, 67, 0
	setmetatile 42, 51, 68, 0
	setmetatile 43, 51, 67, 0
	setmetatile 44, 51, 68, 0
	setmetatile 45, 51, 174, 0
	setmetatile 46, 51, 175, 0
	setmetatile 47, 51, 239, 0
	setmetatile 48, 51, 151, 0
	setmetatile 49, 51, 240, 0
	setmetatile 50, 51, 68, 0
	setmetatile 51, 51, 22, 1
	setmetatile 52, 51, 15, 1
	setmetatile 53, 51, 16, 1
	setmetatile 54, 51, 23, 1
	setmetatile 7, 52, 24, 1
	setmetatile 8, 52, 255, 1
	setmetatile 9, 52, 262, 1
	setmetatile 10, 52, 17, 1
	setmetatile 11, 52, 86, 0
	setmetatile 12, 52, 87, 0
	setmetatile 13, 52, 86, 0
	setmetatile 14, 52, 87, 0
	setmetatile 15, 52, 86, 0
	setmetatile 16, 52, 87, 0
	setmetatile 17, 52, 86, 0
	setmetatile 18, 52, 87, 0
	setmetatile 19, 52, 86, 0
	setmetatile 20, 52, 87, 0
	setmetatile 21, 52, 395, 0
	setmetatile 22, 52, 87, 0
	setmetatile 23, 52, 396, 0
	setmetatile 24, 52, 87, 0
	setmetatile 25, 52, 86, 0
	setmetatile 26, 52, 87, 0
	setmetatile 27, 52, 86, 0
	setmetatile 28, 52, 87, 0
	setmetatile 29, 52, 305, 0
	setmetatile 30, 52, 306, 0
	setmetatile 31, 52, 86, 0
	setmetatile 32, 52, 307, 0
	setmetatile 33, 52, 308, 0
	setmetatile 34, 52, 397, 0
	setmetatile 35, 52, 86, 0
	setmetatile 36, 52, 87, 0
	setmetatile 37, 52, 86, 0
	setmetatile 38, 52, 87, 0
	setmetatile 39, 52, 86, 0
	setmetatile 40, 52, 87, 0
	setmetatile 41, 52, 86, 0
	setmetatile 42, 52, 87, 0
	setmetatile 43, 52, 86, 0
	setmetatile 44, 52, 87, 0
	setmetatile 45, 52, 86, 0
	setmetatile 46, 52, 87, 0
	setmetatile 47, 52, 161, 0
	setmetatile 48, 52, 162, 0
	setmetatile 49, 52, 165, 0
	setmetatile 50, 52, 87, 0
	setmetatile 51, 52, 22, 1
	setmetatile 52, 52, 255, 1
	setmetatile 53, 52, 262, 1
	setmetatile 54, 52, 238, 1
	setmetatile 7, 53, 14, 1
	setmetatile 8, 53, 15, 1
	setmetatile 9, 53, 16, 1
	setmetatile 10, 53, 228, 1
	setmetatile 11, 53, 229, 1
	setmetatile 12, 53, 68, 0
	setmetatile 13, 53, 386, 0
	setmetatile 14, 53, 68, 0
	setmetatile 15, 53, 67, 0
	setmetatile 16, 53, 68, 0
	setmetatile 17, 53, 67, 0
	setmetatile 18, 53, 68, 0
	setmetatile 19, 53, 67, 0
	setmetatile 20, 53, 68, 0
	setmetatile 21, 53, 405, 0
	setmetatile 22, 53, 68, 0
	setmetatile 23, 53, 67, 0
	setmetatile 24, 53, 406, 0
	setmetatile 25, 53, 67, 0
	setmetatile 26, 53, 68, 0
	setmetatile 27, 53, 67, 0
	setmetatile 28, 53, 68, 0
	setmetatile 29, 53, 67, 0
	setmetatile 30, 53, 68, 0
	setmetatile 31, 53, 177, 0
	setmetatile 32, 53, 68, 0
	setmetatile 33, 53, 67, 0
	setmetatile 34, 53, 68, 0
	setmetatile 35, 53, 67, 0
	setmetatile 36, 53, 68, 0
	setmetatile 37, 53, 67, 0
	setmetatile 38, 53, 68, 0
	setmetatile 39, 53, 67, 0
	setmetatile 40, 53, 68, 0
	setmetatile 41, 53, 525, 0
	setmetatile 42, 53, 68, 0
	setmetatile 43, 53, 67, 0
	setmetatile 44, 53, 68, 0
	setmetatile 45, 53, 67, 0
	setmetatile 46, 53, 68, 0
	setmetatile 47, 53, 67, 0
	setmetatile 48, 53, 68, 0
	setmetatile 49, 53, 67, 0
	setmetatile 50, 53, 68, 0
	setmetatile 51, 53, 22, 1
	setmetatile 52, 53, 15, 1
	setmetatile 53, 53, 16, 1
	setmetatile 54, 53, 23, 1
	setmetatile 8, 54, 255, 1
	setmetatile 9, 54, 262, 1
	setmetatile 10, 54, 238, 1
	setmetatile 11, 54, 17, 1
	setmetatile 12, 54, 87, 0
	setmetatile 13, 54, 395, 0
	setmetatile 14, 54, 87, 0
	setmetatile 15, 54, 414, 0
	setmetatile 16, 54, 260, 0
	setmetatile 17, 54, 415, 0
	setmetatile 18, 54, 87, 0
	setmetatile 19, 54, 86, 0
	setmetatile 20, 54, 416, 0
	setmetatile 21, 54, 86, 0
	setmetatile 22, 54, 417, 0
	setmetatile 23, 54, 418, 0
	setmetatile 24, 54, 419, 0
	setmetatile 25, 54, 420, 0
	setmetatile 26, 54, 87, 0
	setmetatile 27, 54, 86, 0
	setmetatile 28, 54, 87, 0
	setmetatile 29, 54, 86, 0
	setmetatile 30, 54, 87, 0
	setmetatile 31, 54, 86, 0
	setmetatile 32, 54, 87, 0
	setmetatile 33, 54, 86, 0
	setmetatile 34, 54, 87, 0
	setmetatile 35, 54, 86, 0
	setmetatile 36, 54, 87, 0
	setmetatile 37, 54, 86, 0
	setmetatile 38, 54, 87, 0
	setmetatile 39, 54, 86, 0
	setmetatile 40, 54, 87, 0
	setmetatile 41, 54, 86, 0
	setmetatile 42, 54, 87, 0
	setmetatile 43, 54, 86, 0
	setmetatile 44, 54, 87, 0
	setmetatile 45, 54, 86, 0
	setmetatile 46, 54, 87, 0
	setmetatile 47, 54, 86, 0
	setmetatile 48, 54, 87, 0
	setmetatile 49, 54, 86, 0
	setmetatile 50, 54, 87, 0
	setmetatile 51, 54, 22, 1
	setmetatile 52, 54, 255, 1
	setmetatile 53, 54, 262, 1
	setmetatile 54, 54, 238, 1
	setmetatile 8, 55, 15, 1
	setmetatile 9, 55, 16, 1
	setmetatile 10, 55, 23, 1
	setmetatile 11, 55, 17, 1
	setmetatile 12, 55, 68, 0
	setmetatile 13, 55, 405, 0
	setmetatile 14, 55, 68, 0
	setmetatile 15, 55, 67, 0
	setmetatile 16, 55, 68, 0
	setmetatile 17, 55, 67, 0
	setmetatile 18, 55, 68, 0
	setmetatile 19, 55, 67, 0
	setmetatile 20, 55, 421, 0
	setmetatile 21, 55, 422, 0
	setmetatile 22, 55, 423, 0
	setmetatile 23, 55, 67, 0
	setmetatile 24, 55, 68, 0
	setmetatile 25, 55, 67, 0
	setmetatile 26, 55, 68, 0
	setmetatile 27, 55, 67, 0
	setmetatile 28, 55, 68, 0
	setmetatile 29, 55, 67, 0
	setmetatile 30, 55, 68, 0
	setmetatile 31, 55, 67, 0
	setmetatile 32, 55, 68, 0
	setmetatile 33, 55, 67, 0
	setmetatile 34, 55, 68, 0
	setmetatile 35, 55, 67, 0
	setmetatile 36, 55, 68, 0
	setmetatile 37, 55, 67, 0
	setmetatile 38, 55, 68, 0
	setmetatile 39, 55, 67, 0
	setmetatile 40, 55, 68, 0
	setmetatile 41, 55, 223, 1
	setmetatile 42, 55, 487, 1
	setmetatile 43, 55, 487, 1
	setmetatile 44, 55, 487, 1
	setmetatile 45, 55, 487, 1
	setmetatile 46, 55, 229, 1
	setmetatile 47, 55, 67, 0
	setmetatile 48, 55, 68, 0
	setmetatile 49, 55, 67, 0
	setmetatile 50, 55, 68, 0
	setmetatile 51, 55, 22, 1
	setmetatile 52, 55, 15, 1
	setmetatile 53, 55, 16, 1
	setmetatile 54, 55, 23, 1
	setmetatile 8, 56, 255, 1
	setmetatile 9, 56, 262, 1
	setmetatile 10, 56, 238, 1
	setmetatile 11, 56, 228, 1
	setmetatile 12, 56, 229, 1
	setmetatile 13, 56, 86, 0
	setmetatile 14, 56, 87, 0
	setmetatile 15, 56, 86, 0
	setmetatile 16, 56, 87, 0
	setmetatile 17, 56, 86, 0
	setmetatile 18, 56, 87, 0
	setmetatile 19, 56, 86, 0
	setmetatile 20, 56, 87, 0
	setmetatile 21, 56, 86, 0
	setmetatile 22, 56, 87, 0
	setmetatile 23, 56, 86, 0
	setmetatile 24, 56, 87, 0
	setmetatile 25, 56, 86, 0
	setmetatile 26, 56, 87, 0
	setmetatile 27, 56, 86, 0
	setmetatile 28, 56, 87, 0
	setmetatile 29, 56, 86, 0
	setmetatile 30, 56, 87, 0
	setmetatile 31, 56, 86, 0
	setmetatile 32, 56, 87, 0
	setmetatile 33, 56, 86, 0
	setmetatile 34, 56, 87, 0
	setmetatile 35, 56, 86, 0
	setmetatile 36, 56, 87, 0
	setmetatile 37, 56, 86, 0
	setmetatile 38, 56, 223, 1
	setmetatile 39, 56, 487, 1
	setmetatile 40, 56, 487, 1
	setmetatile 41, 56, 224, 1
	setmetatile 42, 56, 238, 1
	setmetatile 43, 56, 24, 1
	setmetatile 44, 56, 255, 1
	setmetatile 45, 56, 262, 1
	setmetatile 46, 56, 228, 1
	setmetatile 47, 56, 487, 1
	setmetatile 48, 56, 487, 1
	setmetatile 49, 56, 487, 1
	setmetatile 50, 56, 487, 1
	setmetatile 51, 56, 224, 1
	setmetatile 52, 56, 255, 1
	setmetatile 53, 56, 262, 1
	setmetatile 54, 56, 238, 1
	setmetatile 9, 57, 16, 1
	setmetatile 10, 57, 23, 1
	setmetatile 11, 57, 14, 1
	setmetatile 12, 57, 228, 1
	setmetatile 13, 57, 487, 1
	setmetatile 14, 57, 229, 1
	setmetatile 15, 57, 67, 0
	setmetatile 16, 57, 68, 0
	setmetatile 17, 57, 67, 0
	setmetatile 18, 57, 68, 0
	setmetatile 19, 57, 424, 0
	setmetatile 20, 57, 425, 0
	setmetatile 21, 57, 426, 0
	setmetatile 22, 57, 68, 0
	setmetatile 23, 57, 67, 0
	setmetatile 24, 57, 68, 0
	setmetatile 25, 57, 67, 0
	setmetatile 26, 57, 68, 0
	setmetatile 27, 57, 223, 1
	setmetatile 28, 57, 487, 1
	setmetatile 29, 57, 487, 1
	setmetatile 30, 57, 487, 1
	setmetatile 31, 57, 487, 1
	setmetatile 32, 57, 487, 1
	setmetatile 33, 57, 487, 1
	setmetatile 34, 57, 487, 1
	setmetatile 35, 57, 487, 1
	setmetatile 36, 57, 487, 1
	setmetatile 37, 57, 487, 1
	setmetatile 38, 57, 224, 1
	setmetatile 39, 57, 14, 1
	setmetatile 40, 57, 15, 1
	setmetatile 41, 57, 16, 1
	setmetatile 42, 57, 23, 1
	setmetatile 43, 57, 14, 1
	setmetatile 44, 57, 15, 1
	setmetatile 45, 57, 16, 1
	setmetatile 46, 57, 23, 1
	setmetatile 47, 57, 14, 1
	setmetatile 48, 57, 15, 1
	setmetatile 49, 57, 16, 1
	setmetatile 50, 57, 23, 1
	setmetatile 51, 57, 14, 1
	setmetatile 52, 57, 15, 1
	setmetatile 53, 57, 16, 1
	setmetatile 9, 58, 262, 1
	setmetatile 10, 58, 238, 1
	setmetatile 11, 58, 24, 1
	setmetatile 12, 58, 255, 1
	setmetatile 13, 58, 262, 1
	setmetatile 14, 58, 228, 1
	setmetatile 15, 58, 487, 1
	setmetatile 16, 58, 229, 1
	setmetatile 17, 58, 86, 0
	setmetatile 18, 58, 87, 0
	setmetatile 19, 58, 86, 0
	setmetatile 20, 58, 87, 0
	setmetatile 21, 58, 86, 0
	setmetatile 22, 58, 223, 1
	setmetatile 23, 58, 487, 1
	setmetatile 24, 58, 487, 1
	setmetatile 25, 58, 487, 1
	setmetatile 26, 58, 487, 1
	setmetatile 27, 58, 224, 1
	setmetatile 28, 58, 255, 1
	setmetatile 29, 58, 262, 1
	setmetatile 30, 58, 238, 1
	setmetatile 31, 58, 24, 1
	setmetatile 32, 58, 255, 1
	setmetatile 33, 58, 262, 1
	setmetatile 34, 58, 526, 1
	setmetatile 35, 58, 527, 1
	setmetatile 36, 58, 528, 1
	setmetatile 37, 58, 529, 1
	setmetatile 38, 58, 530, 1
	setmetatile 39, 58, 531, 1
	setmetatile 40, 58, 532, 1
	setmetatile 41, 58, 533, 1
	setmetatile 42, 58, 534, 1
	setmetatile 43, 58, 534, 1
	setmetatile 44, 58, 26, 1
	setmetatile 45, 58, 29, 1
	setmetatile 46, 58, 238, 1
	setmetatile 47, 58, 24, 1
	setmetatile 48, 58, 255, 1
	setmetatile 49, 58, 262, 1
	setmetatile 50, 58, 238, 1
	setmetatile 51, 58, 24, 1
	setmetatile 52, 58, 255, 1
	setmetatile 53, 58, 262, 1
	setmetatile 9, 59, 16, 1
	setmetatile 10, 59, 23, 1
	setmetatile 11, 59, 14, 1
	setmetatile 12, 59, 15, 1
	setmetatile 13, 59, 16, 1
	setmetatile 14, 59, 23, 1
	setmetatile 15, 59, 14, 1
	setmetatile 16, 59, 228, 1
	setmetatile 17, 59, 487, 1
	setmetatile 18, 59, 487, 1
	setmetatile 19, 59, 487, 1
	setmetatile 20, 59, 487, 1
	setmetatile 21, 59, 487, 1
	setmetatile 22, 59, 224, 1
	setmetatile 23, 59, 14, 1
	setmetatile 24, 59, 15, 1
	setmetatile 25, 59, 16, 1
	setmetatile 26, 59, 23, 1
	setmetatile 27, 59, 14, 1
	setmetatile 28, 59, 15, 1
	setmetatile 29, 59, 16, 1
	setmetatile 30, 59, 23, 1
	setmetatile 31, 59, 14, 1
	setmetatile 32, 59, 15, 1
	setmetatile 33, 59, 16, 1
	setmetatile 34, 59, 535, 1
	setmetatile 35, 59, 536, 1
	setmetatile 36, 59, 537, 1
	setmetatile 37, 59, 538, 1
	setmetatile 38, 59, 539, 1
	setmetatile 39, 59, 540, 1
	setmetatile 40, 59, 541, 1
	setmetatile 41, 59, 442, 0
	setmetatile 42, 59, 296, 0
	setmetatile 43, 59, 443, 0
	setmetatile 44, 59, 68, 0
	setmetatile 45, 59, 28, 1
	setmetatile 46, 59, 26, 1
	setmetatile 47, 59, 29, 1
	setmetatile 48, 59, 15, 1
	setmetatile 49, 59, 16, 1
	setmetatile 50, 59, 23, 1
	setmetatile 51, 59, 14, 1
	setmetatile 52, 59, 15, 1
	setmetatile 53, 59, 16, 1
	setmetatile 9, 60, 262, 1
	setmetatile 10, 60, 238, 1
	setmetatile 11, 60, 24, 1
	setmetatile 12, 60, 542, 1
	setmetatile 13, 60, 543, 1
	setmetatile 14, 60, 544, 1
	setmetatile 15, 60, 29, 1
	setmetatile 16, 60, 255, 1
	setmetatile 17, 60, 262, 1
	setmetatile 18, 60, 238, 1
	setmetatile 19, 60, 24, 1
	setmetatile 20, 60, 255, 1
	setmetatile 21, 60, 262, 1
	setmetatile 22, 60, 238, 1
	setmetatile 23, 60, 24, 1
	setmetatile 24, 60, 255, 1
	setmetatile 25, 60, 262, 1
	setmetatile 26, 60, 238, 1
	setmetatile 27, 60, 24, 1
	setmetatile 28, 60, 255, 1
	setmetatile 29, 60, 25, 1
	setmetatile 30, 60, 26, 1
	setmetatile 31, 60, 26, 1
	setmetatile 32, 60, 26, 1
	setmetatile 33, 60, 26, 1
	setmetatile 34, 60, 545, 1
	setmetatile 35, 60, 546, 1
	setmetatile 36, 60, 547, 1
	setmetatile 37, 60, 548, 1
	setmetatile 38, 60, 549, 1
	setmetatile 39, 60, 550, 1
	setmetatile 40, 60, 454, 0
	setmetatile 41, 60, 455, 0
	setmetatile 42, 60, 285, 0
	setmetatile 43, 60, 456, 0
	setmetatile 44, 60, 87, 0
	setmetatile 45, 60, 86, 0
	setmetatile 46, 60, 87, 0
	setmetatile 47, 60, 28, 1
	setmetatile 48, 60, 26, 1
	setmetatile 49, 60, 29, 1
	setmetatile 50, 60, 238, 1
	setmetatile 51, 60, 24, 1
	setmetatile 52, 60, 255, 1
	setmetatile 53, 60, 262, 1
	setmetatile 9, 61, 16, 1
	setmetatile 10, 61, 23, 1
	setmetatile 11, 61, 14, 1
	setmetatile 12, 61, 4, 0
	setmetatile 13, 61, 457, 1
	setmetatile 14, 61, 458, 1
	setmetatile 15, 61, 22, 1
	setmetatile 16, 61, 15, 1
	setmetatile 17, 61, 16, 1
	setmetatile 18, 61, 23, 1
	setmetatile 19, 61, 14, 1
	setmetatile 20, 61, 15, 1
	setmetatile 21, 61, 25, 1
	setmetatile 22, 61, 26, 1
	setmetatile 23, 61, 26, 1
	setmetatile 24, 61, 26, 1
	setmetatile 25, 61, 29, 1
	setmetatile 26, 61, 25, 1
	setmetatile 27, 61, 26, 1
	setmetatile 28, 61, 26, 1
	setmetatile 29, 61, 27, 1
	setmetatile 30, 61, 68, 0
	setmetatile 31, 61, 67, 0
	setmetatile 32, 61, 68, 0
	setmetatile 33, 61, 67, 0
	setmetatile 34, 61, 460, 1
	setmetatile 35, 61, 551, 1
	setmetatile 36, 61, 552, 1
	setmetatile 37, 61, 553, 1
	setmetatile 38, 61, 464, 1
	setmetatile 39, 61, 465, 1
	setmetatile 40, 61, 466, 1
	setmetatile 41, 61, 467, 1
	setmetatile 42, 61, 468, 1
	setmetatile 43, 61, 497, 0
	setmetatile 44, 61, 68, 0
	setmetatile 45, 61, 67, 0
	setmetatile 46, 61, 68, 0
	setmetatile 47, 61, 67, 0
	setmetatile 48, 61, 68, 0
	setmetatile 49, 61, 22, 1
	setmetatile 50, 61, 23, 1
	setmetatile 51, 61, 14, 1
	setmetatile 52, 61, 15, 1
	setmetatile 53, 61, 16, 1
	setmetatile 9, 62, 262, 1
	setmetatile 10, 62, 238, 1
	setmetatile 11, 62, 24, 1
	setmetatile 12, 62, 17, 1
	setmetatile 13, 62, 86, 0
	setmetatile 14, 62, 87, 0
	setmetatile 15, 62, 28, 1
	setmetatile 16, 62, 26, 1
	setmetatile 17, 62, 29, 1
	setmetatile 18, 62, 238, 1
	setmetatile 19, 62, 24, 1
	setmetatile 20, 62, 255, 1
	setmetatile 21, 62, 17, 1
	setmetatile 22, 62, 87, 0
	setmetatile 23, 62, 86, 0
	setmetatile 24, 62, 87, 0
	setmetatile 25, 62, 554, 1
	setmetatile 26, 62, 555, 1
	setmetatile 27, 62, 472, 0
	setmetatile 28, 62, 473, 0
	setmetatile 29, 62, 556, 0
	setmetatile 30, 62, 557, 0
	setmetatile 31, 62, 140, 0
	setmetatile 32, 62, 500, 0
	setmetatile 33, 62, 501, 0
	setmetatile 34, 62, 502, 1
	setmetatile 35, 62, 558, 1
	setmetatile 36, 62, 559, 1
	setmetatile 37, 62, 560, 1
	setmetatile 38, 62, 506, 1
	setmetatile 39, 62, 507, 1
	setmetatile 40, 62, 508, 1
	setmetatile 41, 62, 509, 1
	setmetatile 42, 62, 510, 1
	setmetatile 43, 62, 511, 1
	setmetatile 44, 62, 487, 1
	setmetatile 45, 62, 487, 1
	setmetatile 46, 62, 487, 1
	setmetatile 47, 62, 487, 1
	setmetatile 48, 62, 487, 1
	setmetatile 49, 62, 224, 1
	setmetatile 50, 62, 238, 1
	setmetatile 51, 62, 24, 1
	setmetatile 52, 62, 255, 1
	setmetatile 9, 63, 16, 1
	setmetatile 10, 63, 23, 1
	setmetatile 11, 63, 14, 1
	setmetatile 12, 63, 17, 1
	setmetatile 13, 63, 67, 0
	setmetatile 14, 63, 68, 0
	setmetatile 15, 63, 67, 0
	setmetatile 16, 63, 68, 0
	setmetatile 17, 63, 22, 1
	setmetatile 18, 63, 23, 1
	setmetatile 19, 63, 14, 1
	setmetatile 20, 63, 15, 1
	setmetatile 21, 63, 228, 1
	setmetatile 22, 63, 487, 1
	setmetatile 23, 63, 487, 1
	setmetatile 24, 63, 487, 1
	setmetatile 25, 63, 224, 1
	setmetatile 26, 63, 228, 1
	setmetatile 27, 63, 487, 1
	setmetatile 28, 63, 229, 1
	setmetatile 29, 63, 67, 0
	setmetatile 30, 63, 178, 0
	setmetatile 31, 63, 239, 0
	setmetatile 32, 63, 374, 0
	setmetatile 33, 63, 67, 0
	setmetatile 34, 63, 223, 1
	setmetatile 35, 63, 224, 1
	setmetatile 36, 63, 15, 1
	setmetatile 37, 63, 16, 1
	setmetatile 38, 63, 23, 1
	setmetatile 39, 63, 14, 1
	setmetatile 40, 63, 15, 1
	setmetatile 41, 63, 16, 1
	setmetatile 42, 63, 23, 1
	setmetatile 43, 63, 14, 1
	setmetatile 44, 63, 15, 1
	setmetatile 45, 63, 16, 1
	setmetatile 46, 63, 23, 1
	setmetatile 47, 63, 14, 1
	setmetatile 48, 63, 15, 1
	setmetatile 49, 63, 16, 1
	setmetatile 50, 63, 23, 1
	setmetatile 51, 63, 14, 1
	setmetatile 52, 63, 15, 1
	setmetatile 53, 63, 16, 1
	setmetatile 9, 64, 262, 1
	setmetatile 10, 64, 238, 1
	setmetatile 11, 64, 24, 1
	setmetatile 12, 64, 17, 1
	setmetatile 13, 64, 86, 0
	setmetatile 14, 64, 223, 1
	setmetatile 15, 64, 487, 1
	setmetatile 16, 64, 487, 1
	setmetatile 17, 64, 224, 1
	setmetatile 18, 64, 238, 1
	setmetatile 19, 64, 24, 1
	setmetatile 20, 64, 255, 1
	setmetatile 21, 64, 262, 1
	setmetatile 22, 64, 238, 1
	setmetatile 23, 64, 24, 1
	setmetatile 24, 64, 255, 1
	setmetatile 25, 64, 262, 1
	setmetatile 26, 64, 238, 1
	setmetatile 27, 64, 24, 1
	setmetatile 28, 64, 228, 1
	setmetatile 29, 64, 229, 1
	setmetatile 30, 64, 87, 0
	setmetatile 31, 64, 161, 0
	setmetatile 32, 64, 379, 0
	setmetatile 33, 64, 86, 0
	setmetatile 34, 64, 28, 1
	setmetatile 35, 64, 29, 1
	setmetatile 36, 64, 255, 1
	setmetatile 37, 64, 262, 1
	setmetatile 38, 64, 238, 1
	setmetatile 39, 64, 24, 1
	setmetatile 40, 64, 255, 1
	setmetatile 41, 64, 262, 1
	setmetatile 42, 64, 238, 1
	setmetatile 43, 64, 24, 1
	setmetatile 44, 64, 255, 1
	setmetatile 45, 64, 262, 1
	setmetatile 46, 64, 238, 1
	setmetatile 47, 64, 24, 1
	setmetatile 48, 64, 255, 1
	setmetatile 49, 64, 262, 1
	setmetatile 50, 64, 238, 1
	setmetatile 51, 64, 24, 1
	setmetatile 52, 64, 255, 1
	setmetatile 53, 64, 262, 1
	setmetatile 8, 65, 15, 1
	setmetatile 9, 65, 16, 1
	setmetatile 10, 65, 23, 1
	setmetatile 11, 65, 14, 1
	setmetatile 12, 65, 228, 1
	setmetatile 13, 65, 487, 1
	setmetatile 14, 65, 224, 1
	setmetatile 15, 65, 14, 1
	setmetatile 16, 65, 15, 1
	setmetatile 17, 65, 16, 1
	setmetatile 18, 65, 23, 1
	setmetatile 19, 65, 14, 1
	setmetatile 20, 65, 15, 1
	setmetatile 21, 65, 16, 1
	setmetatile 22, 65, 23, 1
	setmetatile 23, 65, 14, 1
	setmetatile 24, 65, 15, 1
	setmetatile 25, 65, 16, 1
	setmetatile 26, 65, 23, 1
	setmetatile 27, 65, 14, 1
	setmetatile 28, 65, 15, 1
	setmetatile 29, 65, 17, 1
	setmetatile 30, 65, 68, 0
	setmetatile 31, 65, 67, 0
	setmetatile 32, 65, 68, 0
	setmetatile 33, 65, 67, 0
	setmetatile 34, 65, 68, 2
	setmetatile 35, 65, 22, 1
	setmetatile 48, 65, 15, 1
	setmetatile 49, 65, 16, 1
	setmetatile 50, 65, 23, 1
	setmetatile 51, 65, 14, 1
	setmetatile 52, 65, 15, 1
	setmetatile 53, 65, 16, 1
	setmetatile 8, 66, 255, 1
	setmetatile 9, 66, 262, 1
	setmetatile 10, 66, 238, 1
	setmetatile 11, 66, 24, 1
	setmetatile 12, 66, 255, 1
	setmetatile 13, 66, 262, 1
	setmetatile 14, 66, 238, 1
	setmetatile 15, 66, 24, 1
	setmetatile 16, 66, 255, 1
	setmetatile 17, 66, 262, 1
	setmetatile 28, 66, 255, 1
	setmetatile 29, 66, 228, 1
	setmetatile 30, 66, 487, 1
	setmetatile 31, 66, 487, 1
	setmetatile 32, 66, 487, 1
	setmetatile 33, 66, 487, 1
	setmetatile 34, 66, 487, 1
	setmetatile 35, 66, 224, 1
	setmetatile 51, 66, 24, 1
	setmetatile 52, 66, 255, 1
	setmetatile 53, 66, 262, 1
	setmetatile 8, 67, 15, 1
	setmetatile 9, 67, 16, 1
	setmetatile 10, 67, 23, 1
	setmetatile 11, 67, 14, 1
	setmetatile 12, 67, 15, 1
	setmetatile 13, 67, 16, 1
	setmetatile 14, 67, 23, 1
	setmetatile 29, 67, 16, 1
	setmetatile 30, 67, 23, 1
	setmetatile 31, 67, 14, 1
	setmetatile 32, 67, 15, 1
	setmetatile 33, 67, 16, 1
	setmetatile 34, 67, 23, 1
	setmetatile 35, 67, 14, 1
	setmetatile 8, 68, 255, 1
	setmetatile 9, 68, 262, 1
	setmetatile 10, 68, 238, 1
	setmetatile 29, 68, 262, 1
	setmetatile 30, 68, 238, 1
	setmetatile 31, 68, 24, 1
	setmetatile 32, 68, 255, 1
	setmetatile 33, 68, 262, 1
	setmetatile 34, 68, 238, 1
	setmetatile 35, 68, 24, 1
	return

ChandiFlat_EventScript_Alt_s3::
	setmetatile 8, 6, 255, 1
	setmetatile 9, 6, 262, 1
	setmetatile 10, 6, 17, 1
	setmetatile 51, 6, 22, 1
	setmetatile 52, 6, 255, 1
	setmetatile 53, 6, 262, 1
	setmetatile 54, 6, 238, 1
	setmetatile 8, 7, 15, 1
	setmetatile 9, 7, 16, 1
	setmetatile 10, 7, 228, 1
	setmetatile 11, 7, 229, 1
	setmetatile 23, 7, 8, 0
	setmetatile 24, 7, 5, 0
	setmetatile 25, 7, 5, 0
	setmetatile 26, 7, 5, 0
	setmetatile 51, 7, 22, 1
	setmetatile 52, 7, 15, 1
	setmetatile 53, 7, 16, 1
	setmetatile 54, 7, 23, 1
	setmetatile 8, 8, 255, 1
	setmetatile 9, 8, 262, 1
	setmetatile 10, 8, 238, 1
	setmetatile 11, 8, 17, 1
	setmetatile 12, 8, 5, 0
	setmetatile 13, 8, 8, 0
	setmetatile 14, 8, 5, 0
	setmetatile 23, 8, 5, 0
	setmetatile 24, 8, 5, 0
	setmetatile 25, 8, 5, 0
	setmetatile 26, 8, 5, 0
	setmetatile 40, 8, 5, 0
	setmetatile 41, 8, 5, 0
	setmetatile 42, 8, 5, 0
	setmetatile 43, 8, 5, 0
	setmetatile 51, 8, 22, 1
	setmetatile 52, 8, 255, 1
	setmetatile 53, 8, 262, 1
	setmetatile 54, 8, 238, 1
	setmetatile 8, 9, 15, 1
	setmetatile 9, 9, 16, 1
	setmetatile 10, 9, 23, 1
	setmetatile 11, 9, 17, 1
	setmetatile 12, 9, 5, 0
	setmetatile 13, 9, 5, 0
	setmetatile 14, 9, 5, 0
	setmetatile 18, 9, 5, 0
	setmetatile 19, 9, 5, 0
	setmetatile 20, 9, 5, 0
	setmetatile 21, 9, 5, 0
	setmetatile 23, 9, 5, 0
	setmetatile 24, 9, 5, 0
	setmetatile 25, 9, 5, 0
	setmetatile 26, 9, 5, 0
	setmetatile 40, 9, 5, 0
	setmetatile 41, 9, 5, 0
	setmetatile 42, 9, 5, 0
	setmetatile 43, 9, 5, 0
	setmetatile 51, 9, 22, 1
	setmetatile 52, 9, 15, 1
	setmetatile 53, 9, 16, 1
	setmetatile 54, 9, 23, 1
	setmetatile 8, 10, 255, 1
	setmetatile 9, 10, 262, 1
	setmetatile 10, 10, 238, 1
	setmetatile 11, 10, 17, 1
	setmetatile 12, 10, 6, 0
	setmetatile 13, 10, 5, 0
	setmetatile 14, 10, 5, 0
	setmetatile 18, 10, 5, 0
	setmetatile 19, 10, 5, 0
	setmetatile 20, 10, 5, 0
	setmetatile 21, 10, 5, 0
	setmetatile 41, 10, 5, 0
	setmetatile 42, 10, 5, 0
	setmetatile 43, 10, 5, 0
	setmetatile 51, 10, 22, 1
	setmetatile 52, 10, 255, 1
	setmetatile 53, 10, 262, 1
	setmetatile 54, 10, 238, 1
	setmetatile 7, 11, 14, 1
	setmetatile 8, 11, 15, 1
	setmetatile 9, 11, 16, 1
	setmetatile 10, 11, 25, 1
	setmetatile 11, 11, 27, 1
	setmetatile 12, 11, 5, 0
	setmetatile 13, 11, 5, 0
	setmetatile 14, 11, 6, 0
	setmetatile 19, 11, 104, 0
	setmetatile 20, 11, 103, 0
	setmetatile 21, 11, 104, 0
	setmetatile 31, 11, 67, 0
	setmetatile 35, 11, 136, 0
	setmetatile 40, 11, 494, 0
	setmetatile 41, 11, 5, 0
	setmetatile 42, 11, 5, 0
	setmetatile 43, 11, 6, 0
	setmetatile 51, 11, 22, 1
	setmetatile 52, 11, 15, 1
	setmetatile 53, 11, 16, 1
	setmetatile 54, 11, 23, 1
	setmetatile 7, 12, 24, 1
	setmetatile 8, 12, 255, 1
	setmetatile 9, 12, 262, 1
	setmetatile 10, 12, 17, 1
	setmetatile 11, 12, 512, 0
	setmetatile 12, 12, 46, 0
	setmetatile 13, 12, 45, 0
	setmetatile 14, 12, 513, 0
	setmetatile 18, 12, 85, 0
	setmetatile 19, 12, 86, 0
	setmetatile 20, 12, 87, 0
	setmetatile 21, 12, 86, 0
	setmetatile 31, 12, 86, 0
	setmetatile 35, 12, 86, 0
	setmetatile 51, 12, 22, 1
	setmetatile 52, 12, 255, 1
	setmetatile 53, 12, 262, 1
	setmetatile 54, 12, 238, 1
	setmetatile 7, 13, 14, 1
	setmetatile 8, 13, 15, 1
	setmetatile 9, 13, 16, 1
	setmetatile 10, 13, 17, 1
	setmetatile 28, 13, 68, 0
	setmetatile 31, 13, 67, 0
	setmetatile 35, 13, 67, 0
	setmetatile 51, 13, 22, 1
	setmetatile 52, 13, 15, 1
	setmetatile 53, 13, 16, 1
	setmetatile 54, 13, 23, 1
	setmetatile 7, 14, 24, 1
	setmetatile 8, 14, 255, 1
	setmetatile 9, 14, 262, 1
	setmetatile 10, 14, 17, 1
	setmetatile 28, 14, 87, 0
	setmetatile 35, 14, 86, 0
	setmetatile 51, 14, 22, 1
	setmetatile 52, 14, 255, 1
	setmetatile 53, 14, 262, 1
	setmetatile 54, 14, 238, 1
	setmetatile 7, 15, 14, 1
	setmetatile 8, 15, 15, 1
	setmetatile 9, 15, 16, 1
	setmetatile 10, 15, 148, 1
	setmetatile 11, 15, 149, 1
	setmetatile 28, 15, 68, 0
	setmetatile 35, 15, 67, 0
	setmetatile 51, 15, 22, 1
	setmetatile 52, 15, 15, 1
	setmetatile 53, 15, 16, 1
	setmetatile 54, 15, 23, 1
	setmetatile 7, 16, 24, 1
	setmetatile 8, 16, 255, 1
	setmetatile 9, 16, 262, 1
	setmetatile 10, 16, 17, 1
	setmetatile 12, 16, 87, 0
	setmetatile 35, 16, 86, 0
	setmetatile 51, 16, 22, 1
	setmetatile 52, 16, 255, 1
	setmetatile 53, 16, 262, 1
	setmetatile 54, 16, 238, 1
	setmetatile 7, 17, 14, 1
	setmetatile 8, 17, 15, 1
	setmetatile 9, 17, 16, 1
	setmetatile 10, 17, 17, 1
	setmetatile 12, 17, 68, 0
	setmetatile 51, 17, 22, 1
	setmetatile 52, 17, 15, 1
	setmetatile 53, 17, 16, 1
	setmetatile 54, 17, 23, 1
	setmetatile 7, 18, 24, 1
	setmetatile 8, 18, 255, 1
	setmetatile 9, 18, 262, 1
	setmetatile 10, 18, 17, 1
	setmetatile 12, 18, 87, 0
	setmetatile 51, 18, 22, 1
	setmetatile 52, 18, 255, 1
	setmetatile 53, 18, 262, 1
	setmetatile 54, 18, 238, 1
	setmetatile 7, 19, 14, 1
	setmetatile 8, 19, 15, 1
	setmetatile 9, 19, 16, 1
	setmetatile 10, 19, 17, 1
	setmetatile 40, 19, 68, 0
	setmetatile 41, 19, 67, 0
	setmetatile 42, 19, 68, 0
	setmetatile 51, 19, 22, 1
	setmetatile 52, 19, 15, 1
	setmetatile 53, 19, 16, 1
	setmetatile 54, 19, 23, 1
	setmetatile 7, 20, 24, 1
	setmetatile 8, 20, 255, 1
	setmetatile 9, 20, 262, 1
	setmetatile 10, 20, 17, 1
	setmetatile 51, 20, 22, 1
	setmetatile 52, 20, 255, 1
	setmetatile 53, 20, 262, 1
	setmetatile 54, 20, 238, 1
	setmetatile 7, 21, 14, 1
	setmetatile 8, 21, 15, 1
	setmetatile 9, 21, 16, 1
	setmetatile 10, 21, 17, 1
	setmetatile 51, 21, 22, 1
	setmetatile 52, 21, 15, 1
	setmetatile 53, 21, 16, 1
	setmetatile 54, 21, 23, 1
	setmetatile 7, 22, 24, 1
	setmetatile 8, 22, 255, 1
	setmetatile 9, 22, 262, 1
	setmetatile 10, 22, 17, 1
	setmetatile 50, 22, 190, 0
	setmetatile 51, 22, 22, 1
	setmetatile 52, 22, 255, 1
	setmetatile 53, 22, 262, 1
	setmetatile 54, 22, 238, 1
	setmetatile 7, 23, 14, 1
	setmetatile 8, 23, 15, 1
	setmetatile 9, 23, 16, 1
	setmetatile 10, 23, 17, 1
	setmetatile 11, 23, 199, 0
	setmetatile 12, 23, 214, 0
	setmetatile 13, 23, 67, 0
	setmetatile 14, 23, 68, 0
	setmetatile 15, 23, 206, 0
	setmetatile 16, 23, 198, 0
	setmetatile 49, 23, 189, 0
	setmetatile 50, 23, 190, 0
	setmetatile 51, 23, 22, 1
	setmetatile 52, 23, 15, 1
	setmetatile 53, 23, 16, 1
	setmetatile 54, 23, 23, 1
	setmetatile 7, 24, 24, 1
	setmetatile 8, 24, 255, 1
	setmetatile 9, 24, 262, 1
	setmetatile 10, 24, 17, 1
	setmetatile 11, 24, 86, 0
	setmetatile 12, 24, 87, 0
	setmetatile 13, 24, 86, 0
	setmetatile 14, 24, 87, 0
	setmetatile 15, 24, 86, 0
	setmetatile 16, 24, 87, 0
	setmetatile 49, 24, 199, 0
	setmetatile 50, 24, 223, 1
	setmetatile 51, 24, 224, 1
	setmetatile 52, 24, 255, 1
	setmetatile 53, 24, 262, 1
	setmetatile 54, 24, 238, 1
	setmetatile 7, 25, 14, 1
	setmetatile 8, 25, 15, 1
	setmetatile 9, 25, 16, 1
	setmetatile 10, 25, 17, 1
	setmetatile 11, 25, 67, 0
	setmetatile 12, 25, 68, 0
	setmetatile 13, 25, 67, 0
	setmetatile 14, 25, 68, 0
	setmetatile 15, 25, 67, 0
	setmetatile 16, 25, 68, 0
	setmetatile 50, 25, 22, 1
	setmetatile 51, 25, 14, 1
	setmetatile 52, 25, 15, 1
	setmetatile 53, 25, 16, 1
	setmetatile 7, 26, 24, 1
	setmetatile 8, 26, 255, 1
	setmetatile 9, 26, 262, 1
	setmetatile 10, 26, 228, 1
	setmetatile 11, 26, 229, 1
	setmetatile 14, 26, 87, 0
	setmetatile 16, 26, 87, 0
	setmetatile 17, 26, 86, 0
	setmetatile 18, 26, 87, 0
	setmetatile 30, 26, 87, 0
	setmetatile 31, 26, 86, 0
	setmetatile 32, 26, 87, 0
	setmetatile 50, 26, 22, 1
	setmetatile 51, 26, 24, 1
	setmetatile 52, 26, 255, 1
	setmetatile 53, 26, 262, 1
	setmetatile 8, 27, 15, 1
	setmetatile 9, 27, 16, 1
	setmetatile 10, 27, 23, 1
	setmetatile 11, 27, 17, 1
	setmetatile 14, 27, 68, 0
	setmetatile 16, 27, 68, 0
	setmetatile 50, 27, 22, 1
	setmetatile 51, 27, 14, 1
	setmetatile 52, 27, 15, 1
	setmetatile 53, 27, 16, 1
	setmetatile 8, 28, 255, 1
	setmetatile 9, 28, 262, 1
	setmetatile 10, 28, 238, 1
	setmetatile 11, 28, 17, 1
	setmetatile 14, 28, 87, 0
	setmetatile 16, 28, 87, 0
	setmetatile 17, 28, 86, 0
	setmetatile 18, 28, 87, 0
	setmetatile 19, 28, 86, 0
	setmetatile 41, 28, 170, 0
	setmetatile 42, 28, 162, 0
	setmetatile 43, 28, 170, 0
	setmetatile 44, 28, 162, 0
	setmetatile 45, 28, 170, 0
	setmetatile 46, 28, 162, 0
	setmetatile 47, 28, 170, 0
	setmetatile 48, 28, 379, 0
	setmetatile 49, 28, 86, 0
	setmetatile 50, 28, 22, 1
	setmetatile 51, 28, 24, 1
	setmetatile 52, 28, 255, 1
	setmetatile 53, 28, 262, 1
	setmetatile 8, 29, 15, 1
	setmetatile 9, 29, 16, 1
	setmetatile 10, 29, 23, 1
	setmetatile 11, 29, 228, 1
	setmetatile 12, 29, 229, 1
	setmetatile 16, 29, 68, 0
	setmetatile 17, 29, 67, 0
	setmetatile 18, 29, 68, 0
	setmetatile 19, 29, 67, 0
	setmetatile 41, 29, 67, 0
	setmetatile 42, 29, 68, 0
	setmetatile 43, 29, 67, 0
	setmetatile 44, 29, 68, 0
	setmetatile 45, 29, 67, 0
	setmetatile 46, 29, 68, 0
	setmetatile 47, 29, 67, 0
	setmetatile 48, 29, 68, 0
	setmetatile 49, 29, 223, 1
	setmetatile 50, 29, 224, 1
	setmetatile 51, 29, 14, 1
	setmetatile 52, 29, 15, 1
	setmetatile 53, 29, 16, 1
	setmetatile 9, 30, 262, 1
	setmetatile 10, 30, 238, 1
	setmetatile 11, 30, 24, 1
	setmetatile 12, 30, 228, 1
	setmetatile 13, 30, 487, 1
	setmetatile 14, 30, 487, 1
	setmetatile 15, 30, 487, 1
	setmetatile 16, 30, 487, 1
	setmetatile 17, 30, 487, 1
	setmetatile 18, 30, 487, 1
	setmetatile 19, 30, 487, 1
	setmetatile 20, 30, 487, 1
	setmetatile 21, 30, 487, 1
	setmetatile 22, 30, 487, 1
	setmetatile 23, 30, 487, 1
	setmetatile 24, 30, 487, 1
	setmetatile 25, 30, 487, 1
	setmetatile 26, 30, 487, 1
	setmetatile 27, 30, 487, 1
	setmetatile 28, 30, 487, 1
	setmetatile 29, 30, 487, 1
	setmetatile 30, 30, 487, 1
	setmetatile 31, 30, 487, 1
	setmetatile 32, 30, 487, 1
	setmetatile 33, 30, 487, 1
	setmetatile 34, 30, 487, 1
	setmetatile 35, 30, 487, 1
	setmetatile 36, 30, 487, 1
	setmetatile 37, 30, 487, 1
	setmetatile 38, 30, 487, 1
	setmetatile 39, 30, 487, 1
	setmetatile 40, 30, 487, 1
	setmetatile 41, 30, 487, 1
	setmetatile 42, 30, 487, 1
	setmetatile 43, 30, 487, 1
	setmetatile 44, 30, 487, 1
	setmetatile 45, 30, 487, 1
	setmetatile 46, 30, 487, 1
	setmetatile 47, 30, 487, 1
	setmetatile 48, 30, 487, 1
	setmetatile 49, 30, 224, 1
	setmetatile 50, 30, 238, 1
	setmetatile 51, 30, 24, 1
	setmetatile 52, 30, 255, 1
	setmetatile 9, 31, 16, 1
	setmetatile 10, 31, 23, 1
	setmetatile 11, 31, 14, 1
	setmetatile 12, 31, 15, 1
	setmetatile 13, 31, 16, 1
	setmetatile 14, 31, 23, 1
	setmetatile 15, 31, 14, 1
	setmetatile 16, 31, 15, 1
	setmetatile 17, 31, 16, 1
	setmetatile 18, 31, 23, 1
	setmetatile 19, 31, 14, 1
	setmetatile 20, 31, 15, 1
	setmetatile 21, 31, 16, 1
	setmetatile 22, 31, 23, 1
	setmetatile 23, 31, 14, 1
	setmetatile 24, 31, 15, 1
	setmetatile 25, 31, 16, 1
	setmetatile 26, 31, 23, 1
	setmetatile 27, 31, 14, 1
	setmetatile 28, 31, 15, 1
	setmetatile 29, 31, 16, 1
	setmetatile 30, 31, 561, 1
	setmetatile 31, 31, 562, 1
	setmetatile 32, 31, 15, 1
	setmetatile 33, 31, 16, 1
	setmetatile 34, 31, 23, 1
	setmetatile 35, 31, 14, 1
	setmetatile 36, 31, 15, 1
	setmetatile 37, 31, 16, 1
	setmetatile 38, 31, 23, 1
	setmetatile 39, 31, 14, 1
	setmetatile 40, 31, 15, 1
	setmetatile 41, 31, 16, 1
	setmetatile 42, 31, 23, 1
	setmetatile 43, 31, 14, 1
	setmetatile 44, 31, 15, 1
	setmetatile 45, 31, 16, 1
	setmetatile 46, 31, 23, 1
	setmetatile 47, 31, 14, 1
	setmetatile 48, 31, 15, 1
	setmetatile 49, 31, 16, 1
	setmetatile 50, 31, 23, 1
	setmetatile 51, 31, 14, 1
	setmetatile 52, 31, 15, 1
	setmetatile 53, 31, 16, 1
	setmetatile 9, 32, 262, 1
	setmetatile 10, 32, 238, 1
	setmetatile 11, 32, 24, 1
	setmetatile 12, 32, 255, 1
	setmetatile 13, 32, 262, 1
	setmetatile 14, 32, 238, 1
	setmetatile 15, 32, 24, 1
	setmetatile 16, 32, 255, 1
	setmetatile 17, 32, 262, 1
	setmetatile 18, 32, 238, 1
	setmetatile 19, 32, 24, 1
	setmetatile 20, 32, 255, 1
	setmetatile 21, 32, 262, 1
	setmetatile 22, 32, 238, 1
	setmetatile 23, 32, 24, 1
	setmetatile 24, 32, 255, 1
	setmetatile 25, 32, 262, 1
	setmetatile 26, 32, 238, 1
	setmetatile 27, 32, 24, 1
	setmetatile 28, 32, 255, 1
	setmetatile 29, 32, 262, 1
	setmetatile 30, 32, 563, 1
	setmetatile 31, 32, 564, 1
	setmetatile 32, 32, 255, 1
	setmetatile 33, 32, 262, 1
	setmetatile 34, 32, 238, 1
	setmetatile 35, 32, 24, 1
	setmetatile 36, 32, 255, 1
	setmetatile 37, 32, 262, 1
	setmetatile 38, 32, 238, 1
	setmetatile 39, 32, 24, 1
	setmetatile 40, 32, 255, 1
	setmetatile 41, 32, 262, 1
	setmetatile 42, 32, 238, 1
	setmetatile 43, 32, 24, 1
	setmetatile 44, 32, 255, 1
	setmetatile 45, 32, 262, 1
	setmetatile 46, 32, 238, 1
	setmetatile 47, 32, 24, 1
	setmetatile 48, 32, 255, 1
	setmetatile 49, 32, 262, 1
	setmetatile 50, 32, 238, 1
	setmetatile 51, 32, 24, 1
	setmetatile 52, 32, 255, 1
	setmetatile 53, 32, 262, 1
	setmetatile 9, 33, 16, 1
	setmetatile 10, 33, 23, 1
	setmetatile 11, 33, 14, 1
	setmetatile 12, 33, 15, 1
	setmetatile 13, 33, 16, 1
	setmetatile 14, 33, 23, 1
	setmetatile 15, 33, 14, 1
	setmetatile 16, 33, 15, 1
	setmetatile 17, 33, 16, 1
	setmetatile 18, 33, 23, 1
	setmetatile 19, 33, 14, 1
	setmetatile 20, 33, 15, 1
	setmetatile 21, 33, 16, 1
	setmetatile 22, 33, 23, 1
	setmetatile 23, 33, 14, 1
	setmetatile 24, 33, 15, 1
	setmetatile 25, 33, 16, 1
	setmetatile 26, 33, 23, 1
	setmetatile 27, 33, 14, 1
	setmetatile 28, 33, 15, 1
	setmetatile 29, 33, 16, 1
	setmetatile 30, 33, 565, 1
	setmetatile 31, 33, 566, 1
	setmetatile 32, 33, 15, 1
	setmetatile 33, 33, 16, 1
	setmetatile 34, 33, 23, 1
	setmetatile 35, 33, 14, 1
	setmetatile 36, 33, 15, 1
	setmetatile 37, 33, 16, 1
	setmetatile 38, 33, 23, 1
	setmetatile 39, 33, 14, 1
	setmetatile 40, 33, 15, 1
	setmetatile 41, 33, 16, 1
	setmetatile 42, 33, 23, 1
	setmetatile 43, 33, 14, 1
	setmetatile 44, 33, 15, 1
	setmetatile 45, 33, 16, 1
	setmetatile 46, 33, 23, 1
	setmetatile 47, 33, 14, 1
	setmetatile 48, 33, 15, 1
	setmetatile 49, 33, 16, 1
	setmetatile 50, 33, 23, 1
	setmetatile 51, 33, 14, 1
	setmetatile 52, 33, 15, 1
	setmetatile 53, 33, 16, 1
	setmetatile 9, 34, 262, 1
	setmetatile 10, 34, 238, 1
	setmetatile 11, 34, 24, 1
	setmetatile 12, 34, 255, 1
	setmetatile 13, 34, 262, 1
	setmetatile 14, 34, 238, 1
	setmetatile 15, 34, 24, 1
	setmetatile 16, 34, 255, 1
	setmetatile 17, 34, 262, 1
	setmetatile 18, 34, 238, 1
	setmetatile 19, 34, 24, 1
	setmetatile 20, 34, 255, 1
	setmetatile 21, 34, 262, 1
	setmetatile 22, 34, 238, 1
	setmetatile 23, 34, 24, 1
	setmetatile 24, 34, 255, 1
	setmetatile 25, 34, 262, 1
	setmetatile 26, 34, 238, 1
	setmetatile 27, 34, 24, 1
	setmetatile 28, 34, 255, 1
	setmetatile 29, 34, 262, 1
	setmetatile 30, 34, 567, 1
	setmetatile 31, 34, 568, 1
	setmetatile 32, 34, 255, 1
	setmetatile 33, 34, 262, 1
	setmetatile 34, 34, 238, 1
	setmetatile 35, 34, 24, 1
	setmetatile 36, 34, 255, 1
	setmetatile 37, 34, 262, 1
	setmetatile 38, 34, 238, 1
	setmetatile 39, 34, 24, 1
	setmetatile 40, 34, 255, 1
	setmetatile 41, 34, 262, 1
	setmetatile 42, 34, 238, 1
	setmetatile 43, 34, 24, 1
	setmetatile 44, 34, 255, 1
	setmetatile 45, 34, 262, 1
	setmetatile 46, 34, 238, 1
	setmetatile 47, 34, 24, 1
	setmetatile 48, 34, 255, 1
	setmetatile 49, 34, 262, 1
	setmetatile 50, 34, 238, 1
	setmetatile 51, 34, 24, 1
	setmetatile 52, 34, 255, 1
	setmetatile 53, 34, 262, 1
	setmetatile 9, 35, 16, 1
	setmetatile 10, 35, 23, 1
	setmetatile 11, 35, 14, 1
	setmetatile 12, 35, 15, 1
	setmetatile 13, 35, 16, 1
	setmetatile 14, 35, 23, 1
	setmetatile 15, 35, 14, 1
	setmetatile 16, 35, 15, 1
	setmetatile 17, 35, 16, 1
	setmetatile 18, 35, 23, 1
	setmetatile 19, 35, 14, 1
	setmetatile 20, 35, 15, 1
	setmetatile 21, 35, 16, 1
	setmetatile 22, 35, 23, 1
	setmetatile 23, 35, 14, 1
	setmetatile 24, 35, 15, 1
	setmetatile 25, 35, 16, 1
	setmetatile 26, 35, 23, 1
	setmetatile 27, 35, 14, 1
	setmetatile 28, 35, 15, 1
	setmetatile 29, 35, 16, 1
	setmetatile 30, 35, 12, 0
	setmetatile 31, 35, 569, 1
	setmetatile 32, 35, 570, 1
	setmetatile 33, 35, 16, 1
	setmetatile 34, 35, 23, 1
	setmetatile 35, 35, 14, 1
	setmetatile 36, 35, 15, 1
	setmetatile 37, 35, 16, 1
	setmetatile 38, 35, 23, 1
	setmetatile 39, 35, 14, 1
	setmetatile 40, 35, 15, 1
	setmetatile 41, 35, 16, 1
	setmetatile 42, 35, 23, 1
	setmetatile 43, 35, 14, 1
	setmetatile 44, 35, 15, 1
	setmetatile 45, 35, 16, 1
	setmetatile 46, 35, 23, 1
	setmetatile 47, 35, 14, 1
	setmetatile 48, 35, 15, 1
	setmetatile 49, 35, 16, 1
	setmetatile 50, 35, 23, 1
	setmetatile 51, 35, 14, 1
	setmetatile 52, 35, 15, 1
	setmetatile 53, 35, 16, 1
	setmetatile 9, 36, 262, 1
	setmetatile 10, 36, 238, 1
	setmetatile 11, 36, 24, 1
	setmetatile 12, 36, 255, 1
	setmetatile 13, 36, 262, 1
	setmetatile 14, 36, 238, 1
	setmetatile 15, 36, 24, 1
	setmetatile 16, 36, 255, 1
	setmetatile 17, 36, 262, 1
	setmetatile 18, 36, 238, 1
	setmetatile 19, 36, 24, 1
	setmetatile 20, 36, 255, 1
	setmetatile 21, 36, 262, 1
	setmetatile 22, 36, 238, 1
	setmetatile 23, 36, 24, 1
	setmetatile 24, 36, 255, 1
	setmetatile 25, 36, 262, 1
	setmetatile 26, 36, 238, 1
	setmetatile 27, 36, 3, 1
	setmetatile 28, 36, 0, 1
	setmetatile 29, 36, 1, 1
	setmetatile 30, 36, 2, 1
	setmetatile 31, 36, 24, 1
	setmetatile 32, 36, 255, 1
	setmetatile 33, 36, 262, 1
	setmetatile 34, 36, 238, 1
	setmetatile 35, 36, 24, 1
	setmetatile 36, 36, 255, 1
	setmetatile 37, 36, 262, 1
	setmetatile 38, 36, 238, 1
	setmetatile 39, 36, 24, 1
	setmetatile 40, 36, 255, 1
	setmetatile 41, 36, 262, 1
	setmetatile 42, 36, 238, 1
	setmetatile 43, 36, 24, 1
	setmetatile 44, 36, 255, 1
	setmetatile 45, 36, 262, 1
	setmetatile 46, 36, 238, 1
	setmetatile 47, 36, 24, 1
	setmetatile 48, 36, 255, 1
	setmetatile 49, 36, 262, 1
	setmetatile 50, 36, 238, 1
	setmetatile 51, 36, 24, 1
	setmetatile 52, 36, 255, 1
	setmetatile 53, 36, 262, 1
	setmetatile 54, 36, 238, 1
	setmetatile 9, 37, 16, 1
	setmetatile 10, 37, 23, 1
	setmetatile 11, 37, 14, 1
	setmetatile 12, 37, 15, 1
	setmetatile 13, 37, 16, 1
	setmetatile 14, 37, 23, 1
	setmetatile 15, 37, 14, 1
	setmetatile 16, 37, 15, 1
	setmetatile 17, 37, 16, 1
	setmetatile 18, 37, 23, 1
	setmetatile 19, 37, 14, 1
	setmetatile 20, 37, 15, 1
	setmetatile 21, 37, 16, 1
	setmetatile 22, 37, 23, 1
	setmetatile 23, 37, 14, 1
	setmetatile 24, 37, 15, 1
	setmetatile 25, 37, 16, 1
	setmetatile 26, 37, 23, 1
	setmetatile 27, 37, 14, 1
	setmetatile 28, 37, 15, 1
	setmetatile 29, 37, 16, 1
	setmetatile 30, 37, 23, 1
	setmetatile 31, 37, 14, 1
	setmetatile 32, 37, 15, 1
	setmetatile 33, 37, 16, 1
	setmetatile 34, 37, 23, 1
	setmetatile 35, 37, 14, 1
	setmetatile 36, 37, 15, 1
	setmetatile 37, 37, 16, 1
	setmetatile 38, 37, 23, 1
	setmetatile 39, 37, 14, 1
	setmetatile 40, 37, 15, 1
	setmetatile 41, 37, 16, 1
	setmetatile 42, 37, 23, 1
	setmetatile 43, 37, 14, 1
	setmetatile 44, 37, 15, 1
	setmetatile 45, 37, 16, 1
	setmetatile 46, 37, 23, 1
	setmetatile 47, 37, 14, 1
	setmetatile 48, 37, 15, 1
	setmetatile 49, 37, 16, 1
	setmetatile 50, 37, 23, 1
	setmetatile 51, 37, 14, 1
	setmetatile 52, 37, 15, 1
	setmetatile 53, 37, 16, 1
	setmetatile 54, 37, 23, 1
	setmetatile 8, 38, 255, 1
	setmetatile 9, 38, 262, 1
	setmetatile 10, 38, 238, 1
	setmetatile 11, 38, 24, 1
	setmetatile 12, 38, 255, 1
	setmetatile 13, 38, 262, 1
	setmetatile 14, 38, 238, 1
	setmetatile 15, 38, 24, 1
	setmetatile 16, 38, 255, 1
	setmetatile 17, 38, 262, 1
	setmetatile 18, 38, 238, 1
	setmetatile 19, 38, 24, 1
	setmetatile 20, 38, 255, 1
	setmetatile 21, 38, 262, 1
	setmetatile 22, 38, 238, 1
	setmetatile 23, 38, 24, 1
	setmetatile 24, 38, 255, 1
	setmetatile 25, 38, 262, 1
	setmetatile 26, 38, 238, 1
	setmetatile 27, 38, 24, 1
	setmetatile 28, 38, 255, 1
	setmetatile 29, 38, 262, 1
	setmetatile 30, 38, 238, 1
	setmetatile 31, 38, 24, 1
	setmetatile 32, 38, 255, 1
	setmetatile 33, 38, 262, 1
	setmetatile 34, 38, 238, 1
	setmetatile 35, 38, 24, 1
	setmetatile 36, 38, 255, 1
	setmetatile 37, 38, 262, 1
	setmetatile 38, 38, 238, 1
	setmetatile 39, 38, 24, 1
	setmetatile 40, 38, 255, 1
	setmetatile 41, 38, 262, 1
	setmetatile 42, 38, 238, 1
	setmetatile 43, 38, 24, 1
	setmetatile 44, 38, 255, 1
	setmetatile 45, 38, 262, 1
	setmetatile 46, 38, 238, 1
	setmetatile 47, 38, 24, 1
	setmetatile 48, 38, 255, 1
	setmetatile 49, 38, 262, 1
	setmetatile 50, 38, 238, 1
	setmetatile 51, 38, 24, 1
	setmetatile 52, 38, 255, 1
	setmetatile 53, 38, 262, 1
	setmetatile 54, 38, 238, 1
	setmetatile 8, 39, 15, 1
	setmetatile 9, 39, 16, 1
	setmetatile 10, 39, 23, 1
	setmetatile 11, 39, 14, 1
	setmetatile 12, 39, 15, 1
	setmetatile 13, 39, 16, 1
	setmetatile 14, 39, 23, 1
	setmetatile 15, 39, 14, 1
	setmetatile 16, 39, 15, 1
	setmetatile 17, 39, 16, 1
	setmetatile 18, 39, 23, 1
	setmetatile 19, 39, 14, 1
	setmetatile 20, 39, 15, 1
	setmetatile 21, 39, 16, 1
	setmetatile 22, 39, 23, 1
	setmetatile 23, 39, 14, 1
	setmetatile 24, 39, 15, 1
	setmetatile 25, 39, 16, 1
	setmetatile 26, 39, 23, 1
	setmetatile 27, 39, 14, 1
	setmetatile 28, 39, 15, 1
	setmetatile 29, 39, 16, 1
	setmetatile 30, 39, 23, 1
	setmetatile 31, 39, 14, 1
	setmetatile 32, 39, 15, 1
	setmetatile 33, 39, 16, 1
	setmetatile 34, 39, 23, 1
	setmetatile 35, 39, 14, 1
	setmetatile 36, 39, 15, 1
	setmetatile 37, 39, 16, 1
	setmetatile 38, 39, 23, 1
	setmetatile 39, 39, 14, 1
	setmetatile 40, 39, 15, 1
	setmetatile 41, 39, 16, 1
	setmetatile 42, 39, 23, 1
	setmetatile 43, 39, 14, 1
	setmetatile 44, 39, 15, 1
	setmetatile 45, 39, 16, 1
	setmetatile 46, 39, 23, 1
	setmetatile 47, 39, 14, 1
	setmetatile 48, 39, 15, 1
	setmetatile 49, 39, 16, 1
	setmetatile 50, 39, 23, 1
	setmetatile 51, 39, 14, 1
	setmetatile 52, 39, 15, 1
	setmetatile 53, 39, 16, 1
	setmetatile 54, 39, 23, 1
	setmetatile 8, 40, 255, 1
	setmetatile 9, 40, 262, 1
	setmetatile 10, 40, 238, 1
	setmetatile 11, 40, 24, 1
	setmetatile 12, 40, 255, 1
	setmetatile 13, 40, 262, 1
	setmetatile 14, 40, 238, 1
	setmetatile 15, 40, 24, 1
	setmetatile 16, 40, 255, 1
	setmetatile 17, 40, 262, 1
	setmetatile 18, 40, 238, 1
	setmetatile 19, 40, 24, 1
	setmetatile 20, 40, 255, 1
	setmetatile 21, 40, 262, 1
	setmetatile 22, 40, 238, 1
	setmetatile 23, 40, 24, 1
	setmetatile 24, 40, 255, 1
	setmetatile 25, 40, 262, 1
	setmetatile 26, 40, 238, 1
	setmetatile 27, 40, 24, 1
	setmetatile 28, 40, 255, 1
	setmetatile 29, 40, 262, 1
	setmetatile 30, 40, 238, 1
	setmetatile 31, 40, 24, 1
	setmetatile 32, 40, 255, 1
	setmetatile 33, 40, 262, 1
	setmetatile 34, 40, 238, 1
	setmetatile 35, 40, 24, 1
	setmetatile 36, 40, 255, 1
	setmetatile 37, 40, 262, 1
	setmetatile 38, 40, 238, 1
	setmetatile 39, 40, 24, 1
	setmetatile 40, 40, 255, 1
	setmetatile 41, 40, 262, 1
	setmetatile 42, 40, 238, 1
	setmetatile 43, 40, 24, 1
	setmetatile 44, 40, 255, 1
	setmetatile 45, 40, 262, 1
	setmetatile 46, 40, 238, 1
	setmetatile 47, 40, 24, 1
	setmetatile 48, 40, 255, 1
	setmetatile 49, 40, 262, 1
	setmetatile 50, 40, 238, 1
	setmetatile 51, 40, 24, 1
	setmetatile 52, 40, 255, 1
	setmetatile 53, 40, 262, 1
	setmetatile 54, 40, 238, 1
	setmetatile 8, 41, 15, 1
	setmetatile 9, 41, 16, 1
	setmetatile 10, 41, 23, 1
	setmetatile 11, 41, 14, 1
	setmetatile 12, 41, 15, 1
	setmetatile 13, 41, 16, 1
	setmetatile 14, 41, 23, 1
	setmetatile 15, 41, 14, 1
	setmetatile 16, 41, 15, 1
	setmetatile 17, 41, 16, 1
	setmetatile 18, 41, 23, 1
	setmetatile 19, 41, 14, 1
	setmetatile 20, 41, 15, 1
	setmetatile 21, 41, 16, 1
	setmetatile 22, 41, 23, 1
	setmetatile 23, 41, 14, 1
	setmetatile 24, 41, 15, 1
	setmetatile 25, 41, 16, 1
	setmetatile 26, 41, 23, 1
	setmetatile 27, 41, 14, 1
	setmetatile 28, 41, 15, 1
	setmetatile 29, 41, 16, 1
	setmetatile 30, 41, 23, 1
	setmetatile 31, 41, 14, 1
	setmetatile 32, 41, 15, 1
	setmetatile 33, 41, 16, 1
	setmetatile 34, 41, 23, 1
	setmetatile 35, 41, 14, 1
	setmetatile 36, 41, 15, 1
	setmetatile 37, 41, 16, 1
	setmetatile 38, 41, 23, 1
	setmetatile 39, 41, 14, 1
	setmetatile 40, 41, 15, 1
	setmetatile 41, 41, 16, 1
	setmetatile 42, 41, 23, 1
	setmetatile 43, 41, 14, 1
	setmetatile 44, 41, 15, 1
	setmetatile 45, 41, 16, 1
	setmetatile 46, 41, 23, 1
	setmetatile 47, 41, 14, 1
	setmetatile 48, 41, 15, 1
	setmetatile 49, 41, 16, 1
	setmetatile 50, 41, 23, 1
	setmetatile 51, 41, 14, 1
	setmetatile 52, 41, 15, 1
	setmetatile 53, 41, 16, 1
	setmetatile 54, 41, 23, 1
	setmetatile 7, 42, 24, 1
	setmetatile 8, 42, 255, 1
	setmetatile 9, 42, 262, 1
	setmetatile 10, 42, 238, 1
	setmetatile 11, 42, 24, 1
	setmetatile 12, 42, 255, 1
	setmetatile 13, 42, 262, 1
	setmetatile 14, 42, 238, 1
	setmetatile 15, 42, 24, 1
	setmetatile 16, 42, 255, 1
	setmetatile 17, 42, 262, 1
	setmetatile 18, 42, 238, 1
	setmetatile 19, 42, 24, 1
	setmetatile 20, 42, 255, 1
	setmetatile 21, 42, 262, 1
	setmetatile 22, 42, 238, 1
	setmetatile 23, 42, 24, 1
	setmetatile 24, 42, 255, 1
	setmetatile 25, 42, 262, 1
	setmetatile 26, 42, 238, 1
	setmetatile 27, 42, 24, 1
	setmetatile 28, 42, 255, 1
	setmetatile 29, 42, 262, 1
	setmetatile 30, 42, 238, 1
	setmetatile 31, 42, 24, 1
	setmetatile 32, 42, 255, 1
	setmetatile 33, 42, 262, 1
	setmetatile 34, 42, 238, 1
	setmetatile 35, 42, 24, 1
	setmetatile 36, 42, 255, 1
	setmetatile 37, 42, 262, 1
	setmetatile 38, 42, 238, 1
	setmetatile 39, 42, 24, 1
	setmetatile 40, 42, 255, 1
	setmetatile 41, 42, 262, 1
	setmetatile 42, 42, 238, 1
	setmetatile 43, 42, 24, 1
	setmetatile 44, 42, 255, 1
	setmetatile 45, 42, 262, 1
	setmetatile 46, 42, 238, 1
	setmetatile 47, 42, 24, 1
	setmetatile 48, 42, 255, 1
	setmetatile 49, 42, 262, 1
	setmetatile 50, 42, 238, 1
	setmetatile 51, 42, 24, 1
	setmetatile 52, 42, 255, 1
	setmetatile 53, 42, 262, 1
	setmetatile 54, 42, 238, 1
	setmetatile 7, 43, 14, 1
	setmetatile 8, 43, 15, 1
	setmetatile 9, 43, 16, 1
	setmetatile 10, 43, 23, 1
	setmetatile 11, 43, 14, 1
	setmetatile 12, 43, 15, 1
	setmetatile 13, 43, 16, 1
	setmetatile 14, 43, 23, 1
	setmetatile 15, 43, 14, 1
	setmetatile 16, 43, 15, 1
	setmetatile 17, 43, 16, 1
	setmetatile 18, 43, 23, 1
	setmetatile 19, 43, 14, 1
	setmetatile 20, 43, 15, 1
	setmetatile 21, 43, 16, 1
	setmetatile 22, 43, 23, 1
	setmetatile 23, 43, 14, 1
	setmetatile 24, 43, 15, 1
	setmetatile 25, 43, 16, 1
	setmetatile 26, 43, 23, 1
	setmetatile 27, 43, 14, 1
	setmetatile 28, 43, 15, 1
	setmetatile 29, 43, 16, 1
	setmetatile 30, 43, 23, 1
	setmetatile 31, 43, 14, 1
	setmetatile 32, 43, 15, 1
	setmetatile 33, 43, 16, 1
	setmetatile 34, 43, 23, 1
	setmetatile 35, 43, 14, 1
	setmetatile 36, 43, 15, 1
	setmetatile 37, 43, 16, 1
	setmetatile 38, 43, 23, 1
	setmetatile 39, 43, 14, 1
	setmetatile 40, 43, 15, 1
	setmetatile 41, 43, 16, 1
	setmetatile 42, 43, 23, 1
	setmetatile 43, 43, 14, 1
	setmetatile 44, 43, 15, 1
	setmetatile 45, 43, 16, 1
	setmetatile 46, 43, 23, 1
	setmetatile 47, 43, 14, 1
	setmetatile 48, 43, 15, 1
	setmetatile 49, 43, 16, 1
	setmetatile 50, 43, 23, 1
	setmetatile 51, 43, 14, 1
	setmetatile 52, 43, 15, 1
	setmetatile 53, 43, 16, 1
	setmetatile 54, 43, 23, 1
	setmetatile 7, 44, 24, 1
	setmetatile 8, 44, 255, 1
	setmetatile 9, 44, 262, 1
	setmetatile 10, 44, 238, 1
	setmetatile 11, 44, 24, 1
	setmetatile 12, 44, 255, 1
	setmetatile 13, 44, 262, 1
	setmetatile 14, 44, 238, 1
	setmetatile 15, 44, 24, 1
	setmetatile 16, 44, 255, 1
	setmetatile 17, 44, 262, 1
	setmetatile 18, 44, 238, 1
	setmetatile 19, 44, 24, 1
	setmetatile 20, 44, 255, 1
	setmetatile 21, 44, 262, 1
	setmetatile 22, 44, 238, 1
	setmetatile 23, 44, 24, 1
	setmetatile 24, 44, 255, 1
	setmetatile 25, 44, 262, 1
	setmetatile 26, 44, 238, 1
	setmetatile 27, 44, 24, 1
	setmetatile 28, 44, 255, 1
	setmetatile 29, 44, 262, 1
	setmetatile 30, 44, 238, 1
	setmetatile 31, 44, 24, 1
	setmetatile 32, 44, 255, 1
	setmetatile 33, 44, 262, 1
	setmetatile 34, 44, 238, 1
	setmetatile 35, 44, 24, 1
	setmetatile 36, 44, 255, 1
	setmetatile 37, 44, 262, 1
	setmetatile 38, 44, 238, 1
	setmetatile 39, 44, 24, 1
	setmetatile 40, 44, 255, 1
	setmetatile 41, 44, 262, 1
	setmetatile 42, 44, 238, 1
	setmetatile 43, 44, 24, 1
	setmetatile 44, 44, 255, 1
	setmetatile 45, 44, 262, 1
	setmetatile 46, 44, 238, 1
	setmetatile 47, 44, 24, 1
	setmetatile 48, 44, 255, 1
	setmetatile 49, 44, 262, 1
	setmetatile 50, 44, 238, 1
	setmetatile 51, 44, 24, 1
	setmetatile 52, 44, 255, 1
	setmetatile 53, 44, 262, 1
	setmetatile 54, 44, 238, 1
	setmetatile 7, 45, 14, 1
	setmetatile 8, 45, 15, 1
	setmetatile 9, 45, 16, 1
	setmetatile 10, 45, 23, 1
	setmetatile 11, 45, 14, 1
	setmetatile 12, 45, 15, 1
	setmetatile 13, 45, 16, 1
	setmetatile 14, 45, 23, 1
	setmetatile 15, 45, 14, 1
	setmetatile 16, 45, 15, 1
	setmetatile 17, 45, 16, 1
	setmetatile 18, 45, 23, 1
	setmetatile 19, 45, 14, 1
	setmetatile 20, 45, 15, 1
	setmetatile 21, 45, 16, 1
	setmetatile 22, 45, 23, 1
	setmetatile 23, 45, 14, 1
	setmetatile 24, 45, 15, 1
	setmetatile 25, 45, 16, 1
	setmetatile 26, 45, 23, 1
	setmetatile 27, 45, 14, 1
	setmetatile 28, 45, 15, 1
	setmetatile 29, 45, 16, 1
	setmetatile 30, 45, 23, 1
	setmetatile 31, 45, 14, 1
	setmetatile 32, 45, 15, 1
	setmetatile 33, 45, 16, 1
	setmetatile 34, 45, 23, 1
	setmetatile 35, 45, 14, 1
	setmetatile 36, 45, 15, 1
	setmetatile 37, 45, 16, 1
	setmetatile 38, 45, 23, 1
	setmetatile 39, 45, 14, 1
	setmetatile 40, 45, 15, 1
	setmetatile 41, 45, 16, 1
	setmetatile 42, 45, 23, 1
	setmetatile 43, 45, 14, 1
	setmetatile 44, 45, 15, 1
	setmetatile 45, 45, 16, 1
	setmetatile 46, 45, 23, 1
	setmetatile 47, 45, 14, 1
	setmetatile 48, 45, 15, 1
	setmetatile 49, 45, 16, 1
	setmetatile 50, 45, 23, 1
	setmetatile 51, 45, 14, 1
	setmetatile 52, 45, 15, 1
	setmetatile 53, 45, 16, 1
	setmetatile 54, 45, 23, 1
	setmetatile 7, 46, 24, 1
	setmetatile 8, 46, 255, 1
	setmetatile 9, 46, 262, 1
	setmetatile 10, 46, 238, 1
	setmetatile 11, 46, 24, 1
	setmetatile 12, 46, 255, 1
	setmetatile 13, 46, 262, 1
	setmetatile 14, 46, 238, 1
	setmetatile 15, 46, 24, 1
	setmetatile 16, 46, 255, 1
	setmetatile 17, 46, 262, 1
	setmetatile 18, 46, 238, 1
	setmetatile 19, 46, 24, 1
	setmetatile 20, 46, 255, 1
	setmetatile 21, 46, 262, 1
	setmetatile 22, 46, 238, 1
	setmetatile 23, 46, 24, 1
	setmetatile 24, 46, 255, 1
	setmetatile 25, 46, 262, 1
	setmetatile 26, 46, 238, 1
	setmetatile 27, 46, 24, 1
	setmetatile 28, 46, 255, 1
	setmetatile 29, 46, 262, 1
	setmetatile 30, 46, 238, 1
	setmetatile 31, 46, 24, 1
	setmetatile 32, 46, 255, 1
	setmetatile 33, 46, 262, 1
	setmetatile 34, 46, 238, 1
	setmetatile 35, 46, 24, 1
	setmetatile 36, 46, 255, 1
	setmetatile 37, 46, 262, 1
	setmetatile 38, 46, 238, 1
	setmetatile 39, 46, 24, 1
	setmetatile 40, 46, 255, 1
	setmetatile 41, 46, 262, 1
	setmetatile 42, 46, 238, 1
	setmetatile 43, 46, 24, 1
	setmetatile 44, 46, 255, 1
	setmetatile 45, 46, 262, 1
	setmetatile 46, 46, 238, 1
	setmetatile 47, 46, 24, 1
	setmetatile 48, 46, 255, 1
	setmetatile 49, 46, 262, 1
	setmetatile 50, 46, 238, 1
	setmetatile 51, 46, 24, 1
	setmetatile 52, 46, 255, 1
	setmetatile 53, 46, 262, 1
	setmetatile 54, 46, 238, 1
	setmetatile 7, 47, 14, 1
	setmetatile 8, 47, 15, 1
	setmetatile 9, 47, 16, 1
	setmetatile 10, 47, 23, 1
	setmetatile 11, 47, 14, 1
	setmetatile 12, 47, 15, 1
	setmetatile 13, 47, 16, 1
	setmetatile 14, 47, 23, 1
	setmetatile 15, 47, 14, 1
	setmetatile 16, 47, 15, 1
	setmetatile 17, 47, 16, 1
	setmetatile 18, 47, 23, 1
	setmetatile 19, 47, 14, 1
	setmetatile 20, 47, 15, 1
	setmetatile 21, 47, 16, 1
	setmetatile 22, 47, 23, 1
	setmetatile 23, 47, 14, 1
	setmetatile 24, 47, 15, 1
	setmetatile 25, 47, 16, 1
	setmetatile 26, 47, 23, 1
	setmetatile 27, 47, 14, 1
	setmetatile 28, 47, 15, 1
	setmetatile 29, 47, 16, 1
	setmetatile 30, 47, 23, 1
	setmetatile 31, 47, 14, 1
	setmetatile 32, 47, 15, 1
	setmetatile 33, 47, 16, 1
	setmetatile 34, 47, 23, 1
	setmetatile 35, 47, 14, 1
	setmetatile 36, 47, 15, 1
	setmetatile 37, 47, 16, 1
	setmetatile 38, 47, 23, 1
	setmetatile 39, 47, 14, 1
	setmetatile 40, 47, 15, 1
	setmetatile 41, 47, 16, 1
	setmetatile 42, 47, 23, 1
	setmetatile 43, 47, 14, 1
	setmetatile 44, 47, 15, 1
	setmetatile 45, 47, 16, 1
	setmetatile 46, 47, 23, 1
	setmetatile 47, 47, 14, 1
	setmetatile 48, 47, 15, 1
	setmetatile 49, 47, 16, 1
	setmetatile 50, 47, 23, 1
	setmetatile 51, 47, 14, 1
	setmetatile 52, 47, 15, 1
	setmetatile 53, 47, 16, 1
	setmetatile 54, 47, 23, 1
	setmetatile 7, 48, 24, 1
	setmetatile 8, 48, 255, 1
	setmetatile 9, 48, 262, 1
	setmetatile 10, 48, 238, 1
	setmetatile 11, 48, 24, 1
	setmetatile 12, 48, 255, 1
	setmetatile 13, 48, 262, 1
	setmetatile 14, 48, 238, 1
	setmetatile 15, 48, 24, 1
	setmetatile 16, 48, 255, 1
	setmetatile 17, 48, 262, 1
	setmetatile 18, 48, 238, 1
	setmetatile 19, 48, 24, 1
	setmetatile 20, 48, 255, 1
	setmetatile 21, 48, 262, 1
	setmetatile 22, 48, 238, 1
	setmetatile 23, 48, 24, 1
	setmetatile 24, 48, 255, 1
	setmetatile 25, 48, 262, 1
	setmetatile 26, 48, 238, 1
	setmetatile 27, 48, 24, 1
	setmetatile 28, 48, 255, 1
	setmetatile 29, 48, 262, 1
	setmetatile 30, 48, 238, 1
	setmetatile 31, 48, 24, 1
	setmetatile 32, 48, 255, 1
	setmetatile 33, 48, 262, 1
	setmetatile 34, 48, 238, 1
	setmetatile 35, 48, 24, 1
	setmetatile 36, 48, 255, 1
	setmetatile 37, 48, 262, 1
	setmetatile 38, 48, 238, 1
	setmetatile 39, 48, 24, 1
	setmetatile 40, 48, 255, 1
	setmetatile 41, 48, 262, 1
	setmetatile 42, 48, 238, 1
	setmetatile 43, 48, 24, 1
	setmetatile 44, 48, 255, 1
	setmetatile 45, 48, 262, 1
	setmetatile 46, 48, 238, 1
	setmetatile 47, 48, 24, 1
	setmetatile 48, 48, 255, 1
	setmetatile 49, 48, 262, 1
	setmetatile 50, 48, 238, 1
	setmetatile 51, 48, 24, 1
	setmetatile 52, 48, 255, 1
	setmetatile 53, 48, 262, 1
	setmetatile 54, 48, 238, 1
	setmetatile 7, 49, 14, 1
	setmetatile 8, 49, 15, 1
	setmetatile 9, 49, 16, 1
	setmetatile 10, 49, 23, 1
	setmetatile 11, 49, 14, 1
	setmetatile 12, 49, 15, 1
	setmetatile 13, 49, 16, 1
	setmetatile 14, 49, 23, 1
	setmetatile 15, 49, 14, 1
	setmetatile 16, 49, 15, 1
	setmetatile 17, 49, 16, 1
	setmetatile 18, 49, 23, 1
	setmetatile 19, 49, 14, 1
	setmetatile 20, 49, 15, 1
	setmetatile 21, 49, 16, 1
	setmetatile 22, 49, 23, 1
	setmetatile 23, 49, 14, 1
	setmetatile 24, 49, 15, 1
	setmetatile 25, 49, 16, 1
	setmetatile 26, 49, 23, 1
	setmetatile 27, 49, 14, 1
	setmetatile 28, 49, 15, 1
	setmetatile 29, 49, 16, 1
	setmetatile 30, 49, 23, 1
	setmetatile 31, 49, 14, 1
	setmetatile 32, 49, 15, 1
	setmetatile 33, 49, 16, 1
	setmetatile 34, 49, 23, 1
	setmetatile 35, 49, 14, 1
	setmetatile 36, 49, 15, 1
	setmetatile 37, 49, 16, 1
	setmetatile 38, 49, 23, 1
	setmetatile 39, 49, 14, 1
	setmetatile 40, 49, 15, 1
	setmetatile 41, 49, 16, 1
	setmetatile 42, 49, 23, 1
	setmetatile 43, 49, 14, 1
	setmetatile 44, 49, 15, 1
	setmetatile 45, 49, 16, 1
	setmetatile 46, 49, 23, 1
	setmetatile 47, 49, 14, 1
	setmetatile 48, 49, 15, 1
	setmetatile 49, 49, 16, 1
	setmetatile 50, 49, 23, 1
	setmetatile 51, 49, 14, 1
	setmetatile 52, 49, 15, 1
	setmetatile 53, 49, 16, 1
	setmetatile 54, 49, 23, 1
	setmetatile 7, 50, 24, 1
	setmetatile 8, 50, 255, 1
	setmetatile 9, 50, 262, 1
	setmetatile 10, 50, 238, 1
	setmetatile 11, 50, 24, 1
	setmetatile 12, 50, 255, 1
	setmetatile 13, 50, 262, 1
	setmetatile 14, 50, 238, 1
	setmetatile 15, 50, 24, 1
	setmetatile 16, 50, 255, 1
	setmetatile 17, 50, 262, 1
	setmetatile 18, 50, 238, 1
	setmetatile 19, 50, 24, 1
	setmetatile 20, 50, 255, 1
	setmetatile 21, 50, 262, 1
	setmetatile 22, 50, 238, 1
	setmetatile 23, 50, 24, 1
	setmetatile 24, 50, 255, 1
	setmetatile 25, 50, 262, 1
	setmetatile 26, 50, 238, 1
	setmetatile 27, 50, 24, 1
	setmetatile 28, 50, 255, 1
	setmetatile 29, 50, 262, 1
	setmetatile 30, 50, 238, 1
	setmetatile 31, 50, 24, 1
	setmetatile 32, 50, 255, 1
	setmetatile 33, 50, 262, 1
	setmetatile 34, 50, 238, 1
	setmetatile 35, 50, 24, 1
	setmetatile 36, 50, 255, 1
	setmetatile 37, 50, 262, 1
	setmetatile 38, 50, 238, 1
	setmetatile 39, 50, 24, 1
	setmetatile 40, 50, 255, 1
	setmetatile 41, 50, 262, 1
	setmetatile 42, 50, 238, 1
	setmetatile 43, 50, 24, 1
	setmetatile 44, 50, 255, 1
	setmetatile 45, 50, 262, 1
	setmetatile 46, 50, 238, 1
	setmetatile 47, 50, 24, 1
	setmetatile 48, 50, 255, 1
	setmetatile 49, 50, 262, 1
	setmetatile 50, 50, 238, 1
	setmetatile 51, 50, 24, 1
	setmetatile 52, 50, 255, 1
	setmetatile 53, 50, 262, 1
	setmetatile 54, 50, 238, 1
	setmetatile 7, 51, 14, 1
	setmetatile 8, 51, 15, 1
	setmetatile 9, 51, 16, 1
	setmetatile 10, 51, 23, 1
	setmetatile 11, 51, 14, 1
	setmetatile 12, 51, 15, 1
	setmetatile 13, 51, 16, 1
	setmetatile 14, 51, 23, 1
	setmetatile 15, 51, 14, 1
	setmetatile 16, 51, 15, 1
	setmetatile 17, 51, 16, 1
	setmetatile 18, 51, 23, 1
	setmetatile 19, 51, 14, 1
	setmetatile 20, 51, 15, 1
	setmetatile 21, 51, 16, 1
	setmetatile 22, 51, 23, 1
	setmetatile 23, 51, 14, 1
	setmetatile 24, 51, 15, 1
	setmetatile 25, 51, 16, 1
	setmetatile 26, 51, 23, 1
	setmetatile 27, 51, 14, 1
	setmetatile 28, 51, 15, 1
	setmetatile 29, 51, 16, 1
	setmetatile 30, 51, 23, 1
	setmetatile 31, 51, 14, 1
	setmetatile 32, 51, 15, 1
	setmetatile 33, 51, 16, 1
	setmetatile 34, 51, 23, 1
	setmetatile 35, 51, 14, 1
	setmetatile 36, 51, 15, 1
	setmetatile 37, 51, 16, 1
	setmetatile 38, 51, 23, 1
	setmetatile 39, 51, 14, 1
	setmetatile 40, 51, 15, 1
	setmetatile 41, 51, 16, 1
	setmetatile 42, 51, 23, 1
	setmetatile 43, 51, 14, 1
	setmetatile 44, 51, 15, 1
	setmetatile 45, 51, 16, 1
	setmetatile 46, 51, 23, 1
	setmetatile 47, 51, 14, 1
	setmetatile 48, 51, 15, 1
	setmetatile 49, 51, 16, 1
	setmetatile 50, 51, 23, 1
	setmetatile 51, 51, 14, 1
	setmetatile 52, 51, 15, 1
	setmetatile 53, 51, 16, 1
	setmetatile 54, 51, 23, 1
	setmetatile 7, 52, 24, 1
	setmetatile 8, 52, 255, 1
	setmetatile 9, 52, 262, 1
	setmetatile 10, 52, 238, 1
	setmetatile 11, 52, 24, 1
	setmetatile 12, 52, 255, 1
	setmetatile 13, 52, 262, 1
	setmetatile 14, 52, 238, 1
	setmetatile 15, 52, 24, 1
	setmetatile 16, 52, 255, 1
	setmetatile 17, 52, 262, 1
	setmetatile 18, 52, 238, 1
	setmetatile 19, 52, 24, 1
	setmetatile 20, 52, 255, 1
	setmetatile 21, 52, 262, 1
	setmetatile 22, 52, 238, 1
	setmetatile 23, 52, 24, 1
	setmetatile 24, 52, 255, 1
	setmetatile 25, 52, 262, 1
	setmetatile 26, 52, 238, 1
	setmetatile 27, 52, 24, 1
	setmetatile 28, 52, 255, 1
	setmetatile 29, 52, 262, 1
	setmetatile 30, 52, 238, 1
	setmetatile 31, 52, 24, 1
	setmetatile 32, 52, 255, 1
	setmetatile 33, 52, 262, 1
	setmetatile 34, 52, 238, 1
	setmetatile 35, 52, 24, 1
	setmetatile 36, 52, 255, 1
	setmetatile 37, 52, 262, 1
	setmetatile 38, 52, 238, 1
	setmetatile 39, 52, 24, 1
	setmetatile 40, 52, 255, 1
	setmetatile 41, 52, 262, 1
	setmetatile 42, 52, 238, 1
	setmetatile 43, 52, 24, 1
	setmetatile 44, 52, 255, 1
	setmetatile 45, 52, 262, 1
	setmetatile 46, 52, 238, 1
	setmetatile 47, 52, 24, 1
	setmetatile 48, 52, 255, 1
	setmetatile 49, 52, 262, 1
	setmetatile 50, 52, 238, 1
	setmetatile 51, 52, 24, 1
	setmetatile 52, 52, 255, 1
	setmetatile 53, 52, 262, 1
	setmetatile 54, 52, 238, 1
	setmetatile 7, 53, 14, 1
	setmetatile 8, 53, 15, 1
	setmetatile 9, 53, 16, 1
	setmetatile 10, 53, 23, 1
	setmetatile 11, 53, 14, 1
	setmetatile 12, 53, 15, 1
	setmetatile 13, 53, 16, 1
	setmetatile 14, 53, 23, 1
	setmetatile 15, 53, 14, 1
	setmetatile 16, 53, 15, 1
	setmetatile 17, 53, 16, 1
	setmetatile 18, 53, 23, 1
	setmetatile 19, 53, 14, 1
	setmetatile 20, 53, 15, 1
	setmetatile 21, 53, 16, 1
	setmetatile 22, 53, 23, 1
	setmetatile 23, 53, 14, 1
	setmetatile 24, 53, 15, 1
	setmetatile 25, 53, 16, 1
	setmetatile 26, 53, 23, 1
	setmetatile 27, 53, 14, 1
	setmetatile 28, 53, 15, 1
	setmetatile 29, 53, 16, 1
	setmetatile 30, 53, 23, 1
	setmetatile 31, 53, 14, 1
	setmetatile 32, 53, 15, 1
	setmetatile 33, 53, 16, 1
	setmetatile 34, 53, 23, 1
	setmetatile 35, 53, 14, 1
	setmetatile 36, 53, 15, 1
	setmetatile 37, 53, 16, 1
	setmetatile 38, 53, 23, 1
	setmetatile 39, 53, 14, 1
	setmetatile 40, 53, 15, 1
	setmetatile 41, 53, 16, 1
	setmetatile 42, 53, 23, 1
	setmetatile 43, 53, 14, 1
	setmetatile 44, 53, 15, 1
	setmetatile 45, 53, 16, 1
	setmetatile 46, 53, 23, 1
	setmetatile 47, 53, 14, 1
	setmetatile 48, 53, 15, 1
	setmetatile 49, 53, 16, 1
	setmetatile 50, 53, 23, 1
	setmetatile 51, 53, 14, 1
	setmetatile 52, 53, 15, 1
	setmetatile 53, 53, 16, 1
	setmetatile 54, 53, 23, 1
	setmetatile 8, 54, 255, 1
	setmetatile 9, 54, 262, 1
	setmetatile 10, 54, 238, 1
	setmetatile 11, 54, 24, 1
	setmetatile 12, 54, 255, 1
	setmetatile 13, 54, 262, 1
	setmetatile 14, 54, 238, 1
	setmetatile 15, 54, 24, 1
	setmetatile 16, 54, 255, 1
	setmetatile 17, 54, 262, 1
	setmetatile 18, 54, 238, 1
	setmetatile 19, 54, 24, 1
	setmetatile 20, 54, 255, 1
	setmetatile 21, 54, 262, 1
	setmetatile 22, 54, 238, 1
	setmetatile 23, 54, 24, 1
	setmetatile 24, 54, 255, 1
	setmetatile 25, 54, 262, 1
	setmetatile 26, 54, 238, 1
	setmetatile 27, 54, 24, 1
	setmetatile 28, 54, 255, 1
	setmetatile 29, 54, 262, 1
	setmetatile 30, 54, 238, 1
	setmetatile 31, 54, 24, 1
	setmetatile 32, 54, 255, 1
	setmetatile 33, 54, 262, 1
	setmetatile 34, 54, 238, 1
	setmetatile 35, 54, 24, 1
	setmetatile 36, 54, 255, 1
	setmetatile 37, 54, 262, 1
	setmetatile 38, 54, 238, 1
	setmetatile 39, 54, 24, 1
	setmetatile 40, 54, 255, 1
	setmetatile 41, 54, 262, 1
	setmetatile 42, 54, 238, 1
	setmetatile 43, 54, 24, 1
	setmetatile 44, 54, 255, 1
	setmetatile 45, 54, 262, 1
	setmetatile 46, 54, 238, 1
	setmetatile 47, 54, 24, 1
	setmetatile 48, 54, 255, 1
	setmetatile 49, 54, 262, 1
	setmetatile 50, 54, 238, 1
	setmetatile 51, 54, 24, 1
	setmetatile 52, 54, 255, 1
	setmetatile 53, 54, 262, 1
	setmetatile 54, 54, 238, 1
	setmetatile 8, 55, 15, 1
	setmetatile 9, 55, 16, 1
	setmetatile 10, 55, 23, 1
	setmetatile 11, 55, 14, 1
	setmetatile 12, 55, 15, 1
	setmetatile 13, 55, 16, 1
	setmetatile 14, 55, 23, 1
	setmetatile 15, 55, 14, 1
	setmetatile 16, 55, 15, 1
	setmetatile 17, 55, 16, 1
	setmetatile 18, 55, 23, 1
	setmetatile 19, 55, 14, 1
	setmetatile 20, 55, 15, 1
	setmetatile 21, 55, 16, 1
	setmetatile 22, 55, 23, 1
	setmetatile 23, 55, 14, 1
	setmetatile 24, 55, 15, 1
	setmetatile 25, 55, 16, 1
	setmetatile 26, 55, 23, 1
	setmetatile 27, 55, 14, 1
	setmetatile 28, 55, 15, 1
	setmetatile 29, 55, 16, 1
	setmetatile 30, 55, 23, 1
	setmetatile 31, 55, 14, 1
	setmetatile 32, 55, 15, 1
	setmetatile 33, 55, 16, 1
	setmetatile 34, 55, 23, 1
	setmetatile 35, 55, 14, 1
	setmetatile 36, 55, 15, 1
	setmetatile 37, 55, 16, 1
	setmetatile 38, 55, 23, 1
	setmetatile 39, 55, 14, 1
	setmetatile 40, 55, 15, 1
	setmetatile 41, 55, 16, 1
	setmetatile 42, 55, 23, 1
	setmetatile 43, 55, 14, 1
	setmetatile 44, 55, 15, 1
	setmetatile 45, 55, 16, 1
	setmetatile 46, 55, 23, 1
	setmetatile 47, 55, 14, 1
	setmetatile 48, 55, 15, 1
	setmetatile 49, 55, 16, 1
	setmetatile 50, 55, 23, 1
	setmetatile 51, 55, 14, 1
	setmetatile 52, 55, 15, 1
	setmetatile 53, 55, 16, 1
	setmetatile 54, 55, 23, 1
	setmetatile 8, 56, 255, 1
	setmetatile 9, 56, 262, 1
	setmetatile 10, 56, 238, 1
	setmetatile 11, 56, 24, 1
	setmetatile 12, 56, 255, 1
	setmetatile 13, 56, 262, 1
	setmetatile 14, 56, 238, 1
	setmetatile 15, 56, 24, 1
	setmetatile 16, 56, 255, 1
	setmetatile 17, 56, 262, 1
	setmetatile 18, 56, 238, 1
	setmetatile 19, 56, 24, 1
	setmetatile 20, 56, 255, 1
	setmetatile 21, 56, 262, 1
	setmetatile 22, 56, 238, 1
	setmetatile 23, 56, 24, 1
	setmetatile 24, 56, 255, 1
	setmetatile 25, 56, 262, 1
	setmetatile 26, 56, 238, 1
	setmetatile 27, 56, 24, 1
	setmetatile 28, 56, 255, 1
	setmetatile 29, 56, 262, 1
	setmetatile 30, 56, 238, 1
	setmetatile 31, 56, 24, 1
	setmetatile 32, 56, 255, 1
	setmetatile 33, 56, 262, 1
	setmetatile 34, 56, 238, 1
	setmetatile 35, 56, 24, 1
	setmetatile 36, 56, 255, 1
	setmetatile 37, 56, 262, 1
	setmetatile 38, 56, 238, 1
	setmetatile 39, 56, 24, 1
	setmetatile 40, 56, 255, 1
	setmetatile 41, 56, 262, 1
	setmetatile 42, 56, 238, 1
	setmetatile 43, 56, 24, 1
	setmetatile 44, 56, 255, 1
	setmetatile 45, 56, 262, 1
	setmetatile 46, 56, 238, 1
	setmetatile 47, 56, 24, 1
	setmetatile 48, 56, 255, 1
	setmetatile 49, 56, 262, 1
	setmetatile 50, 56, 238, 1
	setmetatile 51, 56, 24, 1
	setmetatile 52, 56, 255, 1
	setmetatile 53, 56, 262, 1
	setmetatile 54, 56, 238, 1
	setmetatile 9, 57, 16, 1
	setmetatile 10, 57, 23, 1
	setmetatile 11, 57, 14, 1
	setmetatile 12, 57, 15, 1
	setmetatile 13, 57, 16, 1
	setmetatile 14, 57, 23, 1
	setmetatile 15, 57, 14, 1
	setmetatile 16, 57, 15, 1
	setmetatile 17, 57, 16, 1
	setmetatile 18, 57, 23, 1
	setmetatile 19, 57, 14, 1
	setmetatile 20, 57, 15, 1
	setmetatile 21, 57, 16, 1
	setmetatile 22, 57, 23, 1
	setmetatile 23, 57, 14, 1
	setmetatile 24, 57, 15, 1
	setmetatile 25, 57, 16, 1
	setmetatile 26, 57, 23, 1
	setmetatile 27, 57, 14, 1
	setmetatile 28, 57, 15, 1
	setmetatile 29, 57, 16, 1
	setmetatile 30, 57, 23, 1
	setmetatile 31, 57, 14, 1
	setmetatile 32, 57, 15, 1
	setmetatile 33, 57, 16, 1
	setmetatile 34, 57, 23, 1
	setmetatile 35, 57, 14, 1
	setmetatile 36, 57, 15, 1
	setmetatile 37, 57, 16, 1
	setmetatile 38, 57, 23, 1
	setmetatile 39, 57, 14, 1
	setmetatile 40, 57, 15, 1
	setmetatile 41, 57, 16, 1
	setmetatile 42, 57, 23, 1
	setmetatile 43, 57, 14, 1
	setmetatile 44, 57, 15, 1
	setmetatile 45, 57, 16, 1
	setmetatile 46, 57, 23, 1
	setmetatile 47, 57, 14, 1
	setmetatile 48, 57, 15, 1
	setmetatile 49, 57, 16, 1
	setmetatile 50, 57, 23, 1
	setmetatile 51, 57, 14, 1
	setmetatile 52, 57, 15, 1
	setmetatile 53, 57, 16, 1
	setmetatile 9, 58, 262, 1
	setmetatile 10, 58, 238, 1
	setmetatile 11, 58, 24, 1
	setmetatile 12, 58, 255, 1
	setmetatile 13, 58, 262, 1
	setmetatile 14, 58, 238, 1
	setmetatile 15, 58, 24, 1
	setmetatile 16, 58, 255, 1
	setmetatile 17, 58, 262, 1
	setmetatile 18, 58, 238, 1
	setmetatile 19, 58, 24, 1
	setmetatile 20, 58, 255, 1
	setmetatile 21, 58, 262, 1
	setmetatile 22, 58, 238, 1
	setmetatile 23, 58, 24, 1
	setmetatile 24, 58, 255, 1
	setmetatile 25, 58, 262, 1
	setmetatile 26, 58, 238, 1
	setmetatile 27, 58, 24, 1
	setmetatile 28, 58, 255, 1
	setmetatile 29, 58, 262, 1
	setmetatile 30, 58, 238, 1
	setmetatile 31, 58, 24, 1
	setmetatile 32, 58, 255, 1
	setmetatile 33, 58, 262, 1
	setmetatile 34, 58, 238, 1
	setmetatile 35, 58, 24, 1
	setmetatile 36, 58, 255, 1
	setmetatile 37, 58, 262, 1
	setmetatile 38, 58, 238, 1
	setmetatile 39, 58, 24, 1
	setmetatile 40, 58, 255, 1
	setmetatile 41, 58, 262, 1
	setmetatile 42, 58, 238, 1
	setmetatile 43, 58, 24, 1
	setmetatile 44, 58, 255, 1
	setmetatile 45, 58, 262, 1
	setmetatile 46, 58, 238, 1
	setmetatile 47, 58, 24, 1
	setmetatile 48, 58, 255, 1
	setmetatile 49, 58, 262, 1
	setmetatile 50, 58, 238, 1
	setmetatile 51, 58, 24, 1
	setmetatile 52, 58, 255, 1
	setmetatile 53, 58, 262, 1
	setmetatile 9, 59, 16, 1
	setmetatile 10, 59, 23, 1
	setmetatile 11, 59, 14, 1
	setmetatile 12, 59, 15, 1
	setmetatile 13, 59, 16, 1
	setmetatile 14, 59, 23, 1
	setmetatile 15, 59, 14, 1
	setmetatile 16, 59, 15, 1
	setmetatile 17, 59, 16, 1
	setmetatile 18, 59, 23, 1
	setmetatile 19, 59, 14, 1
	setmetatile 20, 59, 15, 1
	setmetatile 21, 59, 16, 1
	setmetatile 22, 59, 23, 1
	setmetatile 23, 59, 14, 1
	setmetatile 24, 59, 15, 1
	setmetatile 25, 59, 16, 1
	setmetatile 26, 59, 23, 1
	setmetatile 27, 59, 14, 1
	setmetatile 28, 59, 15, 1
	setmetatile 29, 59, 16, 1
	setmetatile 30, 59, 23, 1
	setmetatile 31, 59, 14, 1
	setmetatile 32, 59, 15, 1
	setmetatile 33, 59, 16, 1
	setmetatile 34, 59, 23, 1
	setmetatile 35, 59, 14, 1
	setmetatile 36, 59, 15, 1
	setmetatile 37, 59, 16, 1
	setmetatile 38, 59, 23, 1
	setmetatile 39, 59, 14, 1
	setmetatile 40, 59, 15, 1
	setmetatile 41, 59, 16, 1
	setmetatile 42, 59, 23, 1
	setmetatile 43, 59, 14, 1
	setmetatile 44, 59, 15, 1
	setmetatile 45, 59, 16, 1
	setmetatile 46, 59, 23, 1
	setmetatile 47, 59, 14, 1
	setmetatile 48, 59, 15, 1
	setmetatile 49, 59, 16, 1
	setmetatile 50, 59, 23, 1
	setmetatile 51, 59, 14, 1
	setmetatile 52, 59, 15, 1
	setmetatile 53, 59, 16, 1
	setmetatile 9, 60, 262, 1
	setmetatile 10, 60, 238, 1
	setmetatile 11, 60, 24, 1
	setmetatile 12, 60, 255, 1
	setmetatile 13, 60, 262, 1
	setmetatile 14, 60, 238, 1
	setmetatile 15, 60, 24, 1
	setmetatile 16, 60, 255, 1
	setmetatile 17, 60, 262, 1
	setmetatile 18, 60, 238, 1
	setmetatile 19, 60, 24, 1
	setmetatile 20, 60, 255, 1
	setmetatile 21, 60, 262, 1
	setmetatile 22, 60, 238, 1
	setmetatile 23, 60, 24, 1
	setmetatile 24, 60, 255, 1
	setmetatile 25, 60, 262, 1
	setmetatile 26, 60, 238, 1
	setmetatile 27, 60, 24, 1
	setmetatile 28, 60, 255, 1
	setmetatile 29, 60, 262, 1
	setmetatile 30, 60, 238, 1
	setmetatile 31, 60, 24, 1
	setmetatile 32, 60, 255, 1
	setmetatile 33, 60, 262, 1
	setmetatile 34, 60, 238, 1
	setmetatile 35, 60, 24, 1
	setmetatile 36, 60, 255, 1
	setmetatile 37, 60, 262, 1
	setmetatile 38, 60, 238, 1
	setmetatile 39, 60, 24, 1
	setmetatile 40, 60, 255, 1
	setmetatile 41, 60, 262, 1
	setmetatile 42, 60, 238, 1
	setmetatile 43, 60, 24, 1
	setmetatile 44, 60, 255, 1
	setmetatile 45, 60, 262, 1
	setmetatile 46, 60, 238, 1
	setmetatile 47, 60, 24, 1
	setmetatile 48, 60, 255, 1
	setmetatile 49, 60, 262, 1
	setmetatile 50, 60, 238, 1
	setmetatile 51, 60, 24, 1
	setmetatile 52, 60, 255, 1
	setmetatile 53, 60, 262, 1
	setmetatile 9, 61, 16, 1
	setmetatile 10, 61, 23, 1
	setmetatile 11, 61, 14, 1
	setmetatile 12, 61, 15, 1
	setmetatile 13, 61, 16, 1
	setmetatile 14, 61, 23, 1
	setmetatile 15, 61, 14, 1
	setmetatile 16, 61, 15, 1
	setmetatile 17, 61, 16, 1
	setmetatile 18, 61, 23, 1
	setmetatile 19, 61, 14, 1
	setmetatile 20, 61, 15, 1
	setmetatile 21, 61, 16, 1
	setmetatile 22, 61, 23, 1
	setmetatile 23, 61, 14, 1
	setmetatile 24, 61, 15, 1
	setmetatile 25, 61, 16, 1
	setmetatile 26, 61, 23, 1
	setmetatile 27, 61, 14, 1
	setmetatile 28, 61, 15, 1
	setmetatile 29, 61, 16, 1
	setmetatile 30, 61, 23, 1
	setmetatile 31, 61, 14, 1
	setmetatile 32, 61, 15, 1
	setmetatile 33, 61, 16, 1
	setmetatile 34, 61, 23, 1
	setmetatile 35, 61, 14, 1
	setmetatile 36, 61, 15, 1
	setmetatile 37, 61, 16, 1
	setmetatile 38, 61, 23, 1
	setmetatile 39, 61, 14, 1
	setmetatile 40, 61, 15, 1
	setmetatile 41, 61, 16, 1
	setmetatile 42, 61, 23, 1
	setmetatile 43, 61, 14, 1
	setmetatile 44, 61, 15, 1
	setmetatile 45, 61, 16, 1
	setmetatile 46, 61, 23, 1
	setmetatile 47, 61, 14, 1
	setmetatile 48, 61, 15, 1
	setmetatile 49, 61, 16, 1
	setmetatile 50, 61, 23, 1
	setmetatile 51, 61, 14, 1
	setmetatile 52, 61, 15, 1
	setmetatile 53, 61, 16, 1
	setmetatile 9, 62, 262, 1
	setmetatile 10, 62, 238, 1
	setmetatile 11, 62, 24, 1
	setmetatile 12, 62, 255, 1
	setmetatile 13, 62, 262, 1
	setmetatile 14, 62, 238, 1
	setmetatile 15, 62, 24, 1
	setmetatile 16, 62, 255, 1
	setmetatile 17, 62, 262, 1
	setmetatile 18, 62, 238, 1
	setmetatile 19, 62, 24, 1
	setmetatile 20, 62, 255, 1
	setmetatile 21, 62, 262, 1
	setmetatile 22, 62, 238, 1
	setmetatile 23, 62, 24, 1
	setmetatile 24, 62, 255, 1
	setmetatile 25, 62, 262, 1
	setmetatile 26, 62, 238, 1
	setmetatile 27, 62, 24, 1
	setmetatile 28, 62, 255, 1
	setmetatile 29, 62, 262, 1
	setmetatile 30, 62, 238, 1
	setmetatile 31, 62, 24, 1
	setmetatile 32, 62, 255, 1
	setmetatile 33, 62, 262, 1
	setmetatile 34, 62, 238, 1
	setmetatile 35, 62, 24, 1
	setmetatile 36, 62, 255, 1
	setmetatile 37, 62, 262, 1
	setmetatile 38, 62, 238, 1
	setmetatile 39, 62, 24, 1
	setmetatile 40, 62, 255, 1
	setmetatile 41, 62, 262, 1
	setmetatile 42, 62, 238, 1
	setmetatile 43, 62, 24, 1
	setmetatile 44, 62, 255, 1
	setmetatile 45, 62, 262, 1
	setmetatile 46, 62, 238, 1
	setmetatile 47, 62, 24, 1
	setmetatile 48, 62, 255, 1
	setmetatile 49, 62, 262, 1
	setmetatile 50, 62, 238, 1
	setmetatile 51, 62, 24, 1
	setmetatile 52, 62, 255, 1
	setmetatile 9, 63, 16, 1
	setmetatile 10, 63, 23, 1
	setmetatile 11, 63, 14, 1
	setmetatile 12, 63, 15, 1
	setmetatile 13, 63, 16, 1
	setmetatile 14, 63, 23, 1
	setmetatile 15, 63, 14, 1
	setmetatile 16, 63, 15, 1
	setmetatile 17, 63, 16, 1
	setmetatile 18, 63, 23, 1
	setmetatile 19, 63, 14, 1
	setmetatile 20, 63, 15, 1
	setmetatile 21, 63, 16, 1
	setmetatile 22, 63, 23, 1
	setmetatile 23, 63, 14, 1
	setmetatile 24, 63, 15, 1
	setmetatile 25, 63, 16, 1
	setmetatile 26, 63, 23, 1
	setmetatile 27, 63, 14, 1
	setmetatile 28, 63, 15, 1
	setmetatile 29, 63, 16, 1
	setmetatile 30, 63, 23, 1
	setmetatile 31, 63, 14, 1
	setmetatile 32, 63, 15, 1
	setmetatile 33, 63, 16, 1
	setmetatile 34, 63, 23, 1
	setmetatile 35, 63, 14, 1
	setmetatile 36, 63, 15, 1
	setmetatile 37, 63, 16, 1
	setmetatile 38, 63, 23, 1
	setmetatile 39, 63, 14, 1
	setmetatile 40, 63, 15, 1
	setmetatile 41, 63, 16, 1
	setmetatile 42, 63, 23, 1
	setmetatile 43, 63, 14, 1
	setmetatile 44, 63, 15, 1
	setmetatile 45, 63, 16, 1
	setmetatile 46, 63, 23, 1
	setmetatile 47, 63, 14, 1
	setmetatile 48, 63, 15, 1
	setmetatile 49, 63, 16, 1
	setmetatile 50, 63, 23, 1
	setmetatile 51, 63, 14, 1
	setmetatile 52, 63, 15, 1
	setmetatile 53, 63, 16, 1
	setmetatile 9, 64, 262, 1
	setmetatile 10, 64, 238, 1
	setmetatile 11, 64, 24, 1
	setmetatile 12, 64, 255, 1
	setmetatile 13, 64, 262, 1
	setmetatile 14, 64, 238, 1
	setmetatile 15, 64, 24, 1
	setmetatile 16, 64, 255, 1
	setmetatile 17, 64, 262, 1
	setmetatile 18, 64, 238, 1
	setmetatile 19, 64, 24, 1
	setmetatile 20, 64, 255, 1
	setmetatile 21, 64, 262, 1
	setmetatile 22, 64, 238, 1
	setmetatile 23, 64, 24, 1
	setmetatile 24, 64, 255, 1
	setmetatile 25, 64, 262, 1
	setmetatile 26, 64, 238, 1
	setmetatile 27, 64, 24, 1
	setmetatile 28, 64, 255, 1
	setmetatile 29, 64, 262, 1
	setmetatile 30, 64, 238, 1
	setmetatile 31, 64, 24, 1
	setmetatile 32, 64, 255, 1
	setmetatile 33, 64, 262, 1
	setmetatile 34, 64, 238, 1
	setmetatile 35, 64, 24, 1
	setmetatile 36, 64, 255, 1
	setmetatile 37, 64, 262, 1
	setmetatile 38, 64, 238, 1
	setmetatile 39, 64, 24, 1
	setmetatile 40, 64, 255, 1
	setmetatile 41, 64, 262, 1
	setmetatile 42, 64, 238, 1
	setmetatile 43, 64, 24, 1
	setmetatile 44, 64, 255, 1
	setmetatile 45, 64, 262, 1
	setmetatile 46, 64, 238, 1
	setmetatile 47, 64, 24, 1
	setmetatile 48, 64, 255, 1
	setmetatile 49, 64, 262, 1
	setmetatile 50, 64, 238, 1
	setmetatile 51, 64, 24, 1
	setmetatile 52, 64, 255, 1
	setmetatile 53, 64, 262, 1
	setmetatile 8, 65, 15, 1
	setmetatile 9, 65, 16, 1
	setmetatile 10, 65, 23, 1
	setmetatile 11, 65, 14, 1
	setmetatile 12, 65, 15, 1
	setmetatile 13, 65, 16, 1
	setmetatile 14, 65, 23, 1
	setmetatile 15, 65, 14, 1
	setmetatile 16, 65, 15, 1
	setmetatile 17, 65, 16, 1
	setmetatile 18, 65, 23, 1
	setmetatile 19, 65, 14, 1
	setmetatile 20, 65, 15, 1
	setmetatile 21, 65, 16, 1
	setmetatile 22, 65, 23, 1
	setmetatile 23, 65, 14, 1
	setmetatile 24, 65, 15, 1
	setmetatile 25, 65, 16, 1
	setmetatile 26, 65, 23, 1
	setmetatile 27, 65, 14, 1
	setmetatile 28, 65, 15, 1
	setmetatile 29, 65, 16, 1
	setmetatile 30, 65, 23, 1
	setmetatile 31, 65, 14, 1
	setmetatile 32, 65, 15, 1
	setmetatile 33, 65, 16, 1
	setmetatile 34, 65, 23, 1
	setmetatile 35, 65, 14, 1
	setmetatile 48, 65, 15, 1
	setmetatile 49, 65, 16, 1
	setmetatile 50, 65, 23, 1
	setmetatile 51, 65, 14, 1
	setmetatile 52, 65, 15, 1
	setmetatile 53, 65, 16, 1
	setmetatile 8, 66, 255, 1
	setmetatile 9, 66, 262, 1
	setmetatile 10, 66, 238, 1
	setmetatile 11, 66, 24, 1
	setmetatile 12, 66, 255, 1
	setmetatile 13, 66, 262, 1
	setmetatile 14, 66, 238, 1
	setmetatile 15, 66, 24, 1
	setmetatile 16, 66, 255, 1
	setmetatile 17, 66, 262, 1
	setmetatile 28, 66, 255, 1
	setmetatile 29, 66, 262, 1
	setmetatile 30, 66, 238, 1
	setmetatile 31, 66, 24, 1
	setmetatile 32, 66, 255, 1
	setmetatile 33, 66, 262, 1
	setmetatile 34, 66, 238, 1
	setmetatile 35, 66, 24, 1
	setmetatile 51, 66, 24, 1
	setmetatile 52, 66, 255, 1
	setmetatile 53, 66, 262, 1
	setmetatile 8, 67, 15, 1
	setmetatile 9, 67, 16, 1
	setmetatile 10, 67, 23, 1
	setmetatile 11, 67, 14, 1
	setmetatile 12, 67, 15, 1
	setmetatile 13, 67, 16, 1
	setmetatile 14, 67, 23, 1
	setmetatile 29, 67, 16, 1
	setmetatile 30, 67, 23, 1
	setmetatile 31, 67, 14, 1
	setmetatile 32, 67, 15, 1
	setmetatile 33, 67, 16, 1
	setmetatile 34, 67, 23, 1
	setmetatile 35, 67, 14, 1
	setmetatile 8, 68, 255, 1
	setmetatile 9, 68, 262, 1
	setmetatile 10, 68, 238, 1
	setmetatile 29, 68, 262, 1
	setmetatile 30, 68, 238, 1
	setmetatile 31, 68, 24, 1
	setmetatile 32, 68, 255, 1
	setmetatile 33, 68, 262, 1
	setmetatile 34, 68, 238, 1
	setmetatile 35, 68, 24, 1
	return

ChandiFlat_Text_1:
	.string "The light’s going. The bell’s been, and\n"
	.string "everybody’s walking the same way, with\l"
	.string "their shoes in their hands. You walk\l"
	.string "with them.$"

ChandiFlat_Text_2:
	.string "There’s a small round hole in the sand. A\n"
	.string "bubble comes up out of it, and goes\l"
	.string "“pop”.$"

ChandiFlat_Text_3:
	.string "Dig?$"

ChandiFlat_Text_4:
	.string "It’s a sandal. It’s got somebody’s phone\n"
	.string "number on it. You ring it, later, and a\l"
	.string "man in Cuttack cries down the\l"
	.string "telephone.$"

ChandiFlat_Text_5:
	.string "It’s a good bell. It’s off a ship. When\n"
	.string "you hear it, you’ve got twenty minutes.\l"
	.string "I ring it, and I walk in behind\l"
	.string "everybody, and I count.$"

ChandiFlat_Text_6:
	.string "He’s got two watches on. One of them’s\n"
	.string "going.$"

ChandiFlat_Text_7:
	.string "Forty-five years, and I’ve never been\n"
	.string "late. They say, “It’s only\l"
	.string "Baidhar-time.” Let them. You can set\l"
	.string "your clock by a person like that.$"

ChandiFlat_Text_8:
	.string "Go IN! Go on, go in, it’s-$"

ChandiFlat_Movement_9:
	walk_in_place_faster_left
	step_end

ChandiFlat_Text_10:
	.string "They think there’s twenty minutes in it.\n"
	.string "There’s always twenty minutes in it. I\l"
	.string "put them there! I put them there so\l"
	.string "that there’d always BE-$"

ChandiFlat_Text_11:
	.string "I’ve taught them not to hurry.$"

ChandiFlat_Text_12:
	.string "You go. You’ve got the legs. I’m not\n"
	.string "coming in till it says sixty-six!$"

ChandiFlat_Text_13:
	.string "I ring it at the time, now. On the dot.\n"
	.string "And they run like RABBITS.$"

ChandiFlat_Text_14:
	.string "Kanha’s got the other watch. He says it\n"
	.string "gains. I told him, “That’s all right. It’s\l"
	.string "got some catching up to do.”$"

ChandiFlat_Text_15:
	.string "This is MY ship. I found it. Everybody’s\n"
	.string "found it, but I found it on a Tuesday.$"

ChandiFlat_Text_16:
	.string "There’s a chain, look, and it goes down\n"
	.string "and down, and there’s got to be\l"
	.string "something on the other end. That’s just\l"
	.string "how chains work.$"

ChandiFlat_Text_17:
	.string "I’m allowed as far as the chain. And I’ve\n"
	.string "got to look at the watch every time I\l"
	.string "blink.$"

ChandiFlat_Text_18:
	.string "It’s much too big for him. It’s on over\n"
	.string "his sleeve. You can hear it from here.$"

ChandiFlat_Text_19:
	.string "He’s got windows. He’s got a flag. He’s\n"
	.string "looking at the sea, and he’s got his\l"
	.string "mouth open.$"

ChandiFlat_Text_20:
	.string "Left a bit. Your OTHER left. Chin. No.\n"
	.string "That’s somebody else’s chin. …Hello!\l"
	.string "You’re in my picture. It’s better. Stay\l"
	.string "there. No, FIGHT me, that’s better still!$"

ChandiFlat_Text_21:
	.string "Got it. That’s the one. That’s my face,\n"
	.string "going like that.$"

ChandiFlat_Text_22:
	.string "I do weddings. Four hundred and six. You\n"
	.string "know what I look for? It’s not the big\l"
	.string "smile. It’s just after, when they think\l"
	.string "I’ve finished.$"

ChandiFlat_Text_23:
	.string "Don’t move! The light’s gone all silver!\n"
	.string "It’s FANTASTIC, what IS that, it’s like a\l"
	.string "mirror coming-$"

ChandiFlat_Text_24:
	.string "You turn his camera round by the lens.\n"
	.string "Very gently. Until it’s pointing at the\l"
	.string "horizon.$"

ChandiFlat_Text_25:
	.string "…That’s not the horizon.$"

ChandiFlat_Movement_26:
	emote_exclamation_mark
	step_end

ChandiFlat_Text_27:
	.string "That’s not the horizon. SWATI! RITWIK!\n"
	.string "Leave the shoes! LEAVE THE SHOES!$"

ChandiFlat_Movement_28:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_29:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_30:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Text_31:
	.string "They’ve left the shoes. They’ve left\n"
	.string "them in a neat pair, side by side.$"

ChandiFlat_Text_32:
	.string "We’re getting married on Thursday. We\n"
	.string "were at school together, and he never\l"
	.string "said a word to me. Then he moved to\l"
	.string "Pune, and sent me a map of the stars\l"
	.string "with one star crossed out.\p"
	.string "I still don’t know what it meant. I’ve\n"
	.string "said yes, in case.$"

ChandiFlat_Text_33:
	.string "It meant, “That one’s taken.” It was a\n"
	.string "JOKE. I’d practised it for a year.\p"
	.string "Don’t tell her. She’s got a much better\n"
	.string "idea of it.$"

ChandiFlat_Text_34:
	.string "He’s called King. You’ve got to say hello\n"
	.string "to him or he gets low.$"

ChandiFlat_Text_35:
	.string "You say hello to the castle. A bit of the\n"
	.string "left tower slides down, quite slowly,\l"
	.string "and goes back up again.$"

ChandiFlat_Text_36:
	.string "She’s got both arms round the castle.\n"
	.string "She isn’t going anywhere.$"

ChandiFlat_Text_37:
	.string "He can’t WALK! I didn’t make him any\n"
	.string "LEGS! I made him windows!$"

ChandiFlat_Text_38:
	.string "The castle’s looking at the sea. It’s\n"
	.string "got its mouth open. You hadn’t known it\l"
	.string "had a mouth.$"

ChandiFlat_Text_39:
	.string "Here! HERE! Put him on the mat!$"

ChandiFlat_Text_40:
	.string "It’s the cricket mat. There are four of\n"
	.string "them on one side of it, and there’s you\l"
	.string "on the other. Somebody says “Three”,\l"
	.string "and nobody’s said “One”.$"

ChandiFlat_Text_41:
	.string "King goes up the beach like a maharaja,\n"
	.string "backwards, with four people pulling and\l"
	.string "one person telling him he’s being very\l"
	.string "brave.$"

ChandiFlat_Text_42:
	.string "They’ve thrown the mat back for you.\n"
	.string "“FOR THE BIKE!”$"

ChandiFlat_Text_43:
	.string "Gola! Ice gola! I carry the block out on\n"
	.string "my head, and I sell till it’s gone. By two\l"
	.string "o’clock I’m selling water.$"

ChandiFlat_Text_44:
	.string "The lime one on the end’s not for sale.\n"
	.string "It’s my daughter’s. She’s in the Navy.\l"
	.string "There’s no lime on a ship. I put one by,\l"
	.string "every day, in case the tide’s kind.$"

ChandiFlat_Text_45:
	.string "Rule one, if it goes in a puddle it’s two\n"
	.string "runs. Rule two, if a Krabby gets it, it’s\l"
	.string "OUT. Rule three, there’s no tea till\l"
	.string "somebody cries.$"

ChandiFlat_Text_46:
	.string "It’s only Baidhar! There’s twenty\n"
	.string "minutes! There’s ALWAYS- …What are all\l"
	.string "those crabs doing?\p"
	.string "Mithi won’t come. She’s got hold of King.\n"
	.string "You ask her. We’ll bring the mat!$"

ChandiFlat_Text_47:
	.string "You can’t get a good pitch anywhere\n"
	.string "else. It’s rolled TWICE A DAY. Lord’s\l"
	.string "hasn’t got that.$"

ChandiFlat_Text_48:
	.string "I was on a HAT-TRICK.$"

ChandiFlat_Text_49:
	.string "Ludhiana! Two thousand kilometres!\n"
	.string "She’s a 1974, she doesn’t like hills, she\l"
	.string "doesn’t like rain, and she doesn’t like\l"
	.string "ME.$"

ChandiFlat_Text_50:
	.string "There’s a second helmet, strapped on\n"
	.string "the back seat. It’s an old one. It’s been\l"
	.string "polished.$"

ChandiFlat_Text_51:
	.string "He always said, “When I retire, we’ll ride\n"
	.string "her to the sea.” He was going to retire\l"
	.string "in March.$"

ChandiFlat_Text_52:
	.string "So I’m riding him to the sea. It turns\n"
	.string "out it goes AWAY! He’d have laughed till\l"
	.string "he fell off.$"

ChandiFlat_Text_53:
	.string "The back wheel’s gone in, right up to\n"
	.string "the chain. He’s got his shoulder against\l"
	.string "the seat.$"

ChandiFlat_Text_54:
	.string "Go on! I’m fine! It’s only a bit of sand!\n"
	.string "Go ON!$"

ChandiFlat_Text_55:
	.string "You push. It goes in deeper. It wants\n"
	.string "something flat under the wheel.$"

ChandiFlat_Text_56:
	.string "You throw the mat down in front of the\n"
	.string "wheel. You put your back against the\l"
	.string "helmet. It’s still got the strap done up.$"

ChandiFlat_Text_57:
	.string "She coughs. She thinks about it. She\n"
	.string "says something very rude, all along the\l"
	.string "beach, and then she just GOES.$"

ChandiFlat_Movement_58:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Text_59:
	.string "A long way up the sand, you can see him\n"
	.string "leaning over to one side, the way you do\l"
	.string "when there’s somebody sitting behind\l"
	.string "you.$"

ChandiFlat_Text_60:
	.string "All three? You turned them by the edge?\n"
	.string "Not by the tail? …Good. Then you were\l"
	.string "properly brought up, whatever they say.$"

ChandiFlat_Text_61:
	.string "They’ve been doing it for four hundred\n"
	.string "million years. They were here before\l"
	.string "there were flowers. And they STILL\l"
	.string "can’t turn over.$"

ChandiFlat_Text_62:
	.string "So somebody walks along in the morning.\n"
	.string "My mother did it. I expect somebody did\l"
	.string "it for the first one.$"

ChandiFlat_Text_63:
	.string "One of them hasn’t gone back. It’s\n"
	.string "sitting on your foot. It’s the right way\l"
	.string "up, and it seems to think that’s your\l"
	.string "doing.$"

ChandiFlat_Text_64:
	.string "Take Kabuto along?$"

ChandiFlat_Text_65:
	.string "Kabuto is coming with you. It’s in no\n"
	.string "hurry about it.$"

ChandiFlat_Text_66:
	.string "Your team’s full, so Kabuto’s gone to\n"
	.string "your box. It doesn’t mind. It’s good at\l"
	.string "waiting.$"

ChandiFlat_Text_67:
	.string "You’ve no room. Never mind. It’s waited\n"
	.string "longer.$"

ChandiFlat_Text_68:
	.string "You see one on its back, you turn it\n"
	.string "over. That’s all. That’s the whole job. By\l"
	.string "the edge, mind. Not by the tail. You\l"
	.string "wouldn’t like it.$"

ChandiFlat_Text_69:
	.string "There’s three more this morning. There’s\n"
	.string "always three more. Isn’t it LOVELY?$"

ChandiFlat_Text_70:
	.string "Kabuto’s on its back. All its legs are\n"
	.string "going. It isn’t getting anywhere, but\l"
	.string "you can’t say it’s not trying.$"

ChandiFlat_Text_71:
	.string "Turn it over?$"

ChandiFlat_Movement_72:
	jump_up
	walk_in_place_faster_down
	step_end

ChandiFlat_Text_73:
	.string "By the edge. Not by the tail. It stops,\n"
	.string "and it looks at the world the right way\l"
	.string "up, and it seems to find it a bit much.$"

ChandiFlat_Movement_74:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

ChandiFlat_Text_75:
	.string "Kabuto’s on its back. All its legs are\n"
	.string "going. It isn’t getting anywhere, but\l"
	.string "you can’t say it’s not trying.$"

ChandiFlat_Text_76:
	.string "Turn it over?$"

ChandiFlat_Movement_77:
	jump_up
	walk_in_place_faster_down
	step_end

ChandiFlat_Text_78:
	.string "By the edge. Not by the tail. It stops,\n"
	.string "and it looks at the world the right way\l"
	.string "up, and it seems to find it a bit much.$"

ChandiFlat_Movement_79:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

ChandiFlat_Text_80:
	.string "Kabuto’s on its back. All its legs are\n"
	.string "going. It isn’t getting anywhere, but\l"
	.string "you can’t say it’s not trying.$"

ChandiFlat_Text_81:
	.string "Turn it over?$"

ChandiFlat_Movement_82:
	jump_up
	walk_in_place_faster_down
	step_end

ChandiFlat_Text_83:
	.string "By the edge. Not by the tail. It stops,\n"
	.string "and it looks at the world the right way\l"
	.string "up, and it seems to find it a bit much.$"

ChandiFlat_Movement_84:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

ChandiFlat_Text_85:
	.string "{SPEAKER SP_NAME_NETTER}You put the net up when there isn’t any\n"
	.string "sea, and you go home and have your\l"
	.string "breakfast, and the sea comes and fills\l"
	.string "it in. It’s not fishing. It’s more like\l"
	.string "having a servant. Come on, I’ve got till\l"
	.string "high water!$"

ChandiFlat_Text_86:
	.string "And that’s why I let the SEA do it.$"

ChandiFlat_Text_87:
	.string "I had a boat. I sold it, when my girl got\n"
	.string "into the college. She does the sums for\l"
	.string "bridges.\p"
	.string "She rang me up. “Papa, I’ve made one\n"
	.string "that moves with the water.” I said,\l"
	.string "“So’s mine.”$"

ChandiFlat_Text_88:
	.string "{SPEAKER SP_NAME_WHEELS}You can go in ANY DIRECTION. Do you\n"
	.string "understand? There aren’t any ROADS! I’m\l"
	.string "going to do an eight. Watch. …All right,\l"
	.string "battle me, and THEN watch!$"

ChandiFlat_Text_89:
	.string "Straight in the puddle.$"

ChandiFlat_Text_90:
	.string "I live on the fourth floor. I learned to\n"
	.string "ride in a corridor. I can only turn left.\p"
	.string "That’s why I come here. By the time I’ve\n"
	.string "run out of beach I’ve gone all the way\l"
	.string "round.$"

ChandiFlat_Text_91:
	.string "Can’t stop! No, really, I can’t, it hasn’t\n"
	.string "got any!$"

ChandiFlat_Text_92:
	.string "I’m a judge, in Bhubaneswar. All week I\n"
	.string "sit still. On Sundays I come here, and I\l"
	.string "do THIS.$"

ChandiFlat_Text_93:
	.string "My doctor said, “Take up something\n"
	.string "gentle.” So I come out here, and I go\l"
	.string "for the horizon.\p"
	.string "I’ve nearly had it, twice.$"

ChandiFlat_Text_94:
	.string "Mummy’s stopped holding the seat. She\n"
	.string "thinks I haven’t noticed. I noticed on\l"
	.string "THURSDAY.$"

ChandiFlat_Text_95:
	.string "I used to have a shop. I sold helmets. I\n"
	.string "know every single thing that can\l"
	.string "happen to a person. …Isn’t it a\l"
	.string "beautiful day?$"

ChandiFlat_Text_96:
	.string "I let go of the saddle on Wednesday.\n"
	.string "I’ve been running along behind him ever\l"
	.string "since with my hand out. He mustn’t know.$"

ChandiFlat_Text_97:
	.string "Pyukumuku. Somebody’s put it back in\n"
	.string "the water nine times this morning. It\l"
	.string "keeps coming out to see who it was.$"

ChandiFlat_Text_98:
	.string "A ship, or the ribs of her. The tide’s\n"
	.string "taken everything you could lift.\l"
	.string "There’s a brass plate, worn nearly\l"
	.string "smooth. “…OF BALASORE. 1866.”\p"
	.string "You can put your finger in the holes\n"
	.string "where the names were.$"

ChandiFlat_Text_99:
	.string "Something’s humming. It’s in your bag.\n"
	.string "It’s the Dhwani, and nobody’s touched\l"
	.string "it.$"

ChandiFlat_Movement_100:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_101:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_102:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_103:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_104:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Movement_105:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

ChandiFlat_Text_106:
	.string "Crabs. All of them. They go round your\n"
	.string "feet as if you were a post. They’re all\l"
	.string "going the same way, and it isn’t towards\l"
	.string "the sea.$"

ChandiFlat_Text_107:
	.string "The bell. Here and there, somebody looks\n"
	.string "up.$"

ChandiFlat_Text_108:
	.string "…And they look at their watches, and\n"
	.string "smile, and go back to what they were\l"
	.string "doing.$"

ChandiFlat_Text_109:
	.string "The ones who grew up here have gone\n"
	.string "already. They saw the crabs.$"

ChandiFlat_Text_110:
	.string "It’s the others.$"

ChandiFlat_Text_111:
	.string "Thirty-eight. Thirty-nine.$"

ChandiFlat_Text_112:
	.string "Thirty-nine. There’s one out. It’s the\n"
	.string "small red one. I only lent it to him\l"
	.string "because he’d got nobody to- It’s KANHA.\l"
	.string "He’ll be at the wreck. He’s ALWAYS at the\l"
	.string "wreck!$"

ChandiFlat_Text_113:
	.string "Never mind the cycles, where are the\n"
	.string "PEOPLE? There’s still some lot out by\l"
	.string "the middle, the bike and the castle, and\l"
	.string "the wedding’s right out past the second\l"
	.string "water!$"

ChandiFlat_Movement_114:
	emote_exclamation_mark
	step_end

ChandiFlat_Text_115:
	.string "I told you there was something on the\n"
	.string "end of it!$"

ChandiFlat_Text_116:
	.string "The chain’s gone tight. It’s round the\n"
	.string "back wheel of a small red bicycle. It’s\l"
	.string "round his ankle, as well. It wasn’t there\l"
	.string "a minute ago.$"

ChandiFlat_Text_117:
	.string "Out past the ribs, the sand’s lifting.\n"
	.string "Something’s been asleep down there\l"
	.string "since 1866, and it can feel the sea\l"
	.string "coming.$"

ChandiFlat_Text_118:
	.string "It lets go. It isn’t angry. It only\n"
	.string "wanted something to hold on to.$"

ChandiFlat_Text_119:
	.string "Can we go now, please.$"

ChandiFlat_Text_120:
	.string "Behind you, it’s blue.$"

ChandiFlat_Text_121:
	.string "It didn’t come from in front. It came\n"
	.string "round by the sides, the way it does, and\l"
	.string "filled in the low bits first. There’s\l"
	.string "sand here, and there’s sand over there,\l"
	.string "and there’s a whole river in the middle.$"

ChandiFlat_Text_122:
	.string "He’s still ringing it. Is he ringing it for\n"
	.string "ME?$"

ChandiFlat_Movement_123:
	disable_anim
	step_end

ChandiFlat_Movement_124:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

ChandiFlat_Movement_125:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

ChandiFlat_Text_126:
	.string "It’s a flat boat, for six. You know the\n"
	.string "person with the oar.$"

ChandiFlat_Movement_127:
	emote_exclamation_mark
	step_end

ChandiFlat_Text_128:
	.string "…You.$"

ChandiFlat_Text_129:
	.string "Get in.$"

ChandiFlat_Text_130:
	.string "Come BACK! You can’t just- Come BACK!$"

ChandiFlat_Text_131:
	.string "There isn’t any beach. There’s a post,\n"
	.string "with four bands showing, and there were\l"
	.string "eight. There’s somebody holding on to\l"
	.string "it, with his eyes shut.$"

ChandiFlat_Text_132:
	.string "Give me your hand.$"

ChandiFlat_Text_133:
	.string "There’s one more.$"

ChandiFlat_Text_134:
	.string "Give me your HAND!$"

ChandiFlat_Text_135:
	.string "There’s one more. I’ve got sixty-five. I\n"
	.string "looked it up. It said eleven-forty, it\l"
	.string "was PRINTED, I told him he’d got plenty\l"
	.string "of- I’m not going in. I’m not going in\l"
	.string "without-$"

ChandiFlat_Movement_136:
	emote_exclamation_mark
	step_end

ChandiFlat_Text_137:
	.string "It’s me! It’s ME! I’m the one more!$"

ChandiFlat_Text_138:
	.string "He opens his eyes.$"

ChandiFlat_Text_139:
	.string "…What time d’you call this?$"

ChandiFlat_Movement_140:
	emote_exclamation_mark
	step_end

ChandiFlat_Text_141:
	.string "Saji’s got his arm out. It’s shaking. You\n"
	.string "don’t think it’s the oar.$"

ChandiFlat_Text_142:
	.string "Baidhar looks at the hand. He lets go of\n"
	.string "the rope, and he takes it.$"

ChandiFlat_Text_143:
	.string "It’s a boat for six. There’s room.$"

ChandiFlat_Text_144:
	.string "Saji’s got the oar again. His lips are\n"
	.string "moving. He’s counting something, very\l"
	.string "quietly, a long way up. You can only hear\l"
	.string "the end of it.$"

ChandiFlat_Text_145:
	.string "…sixty-five.$"

ChandiFlat_Text_146:
	.string "Sixty-six.$"

ChandiFlat_Text_147:
	.string "Nobody asks him what he means by it.$"

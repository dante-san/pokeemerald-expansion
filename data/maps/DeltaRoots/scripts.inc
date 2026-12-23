@ Written by world/build.py. Edit world/, not this file.
DeltaRoots_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DeltaRoots_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, DeltaRoots_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, DeltaRoots_OnFrame
	.byte 0

DeltaRoots_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_PALE_AWAY, DeltaRoots_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_NEST_HATCHED, DeltaRoots_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_HATCH3, DeltaRoots_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_set FLAG_CH_PALE_SIT, DeltaRoots_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_set FLAG_CH_NOBODY_W, DeltaRoots_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_set FLAG_CH_NOBODY_E, DeltaRoots_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_NOBODY_R, DeltaRoots_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_eq VAR_0x8000, TIME_EVENING, DeltaRoots_EventScript_Show_TEMP_19
	call_if_eq VAR_0x8000, TIME_NIGHT, DeltaRoots_EventScript_Show_TEMP_19
	call_if_eq VAR_0x8000, TIME_NIGHT, DeltaRoots_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_eq VAR_0x8000, TIME_NIGHT, DeltaRoots_EventScript_Show_TEMP_1A
	call_if_eq VAR_0x8000, TIME_EVENING, DeltaRoots_EventScript_Show_TEMP_1A
	call_if_eq VAR_0x8000, TIME_NIGHT, DeltaRoots_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_eq VAR_0x8000, TIME_NIGHT, DeltaRoots_EventScript_Show_TEMP_1B
	call_if_eq VAR_0x8000, TIME_EVENING, DeltaRoots_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call_if_set FLAG_CH_NOBODY_A, DeltaRoots_EventScript_Show_TEMP_1C
	call_if_set FLAG_CH_PALE_FREE, DeltaRoots_EventScript_Home
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, DeltaRoots_EventScript_Three
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, DeltaRoots_EventScript_Time
	gettimeofday
	call DeltaRoots_EventScript_Boats
	call_if_set FLAG_UNUSED_0x927, DeltaRoots_EventScript_LuxGone
	call_if_set FLAG_UNUSED_0x928, DeltaRoots_EventScript_LieGone
	call_if_set FLAG_UNUSED_0x929, DeltaRoots_EventScript_ShiGone
	call_if_eq VAR_0x8009, 120, DeltaRoots_EventScript_Set
	end

DeltaRoots_OnLoad:
	call_if_set FLAG_CH_NEST_SEEN, DeltaRoots_EventScript_Alt_nest
	call_if_set FLAG_CH_NEST_HATCHED, DeltaRoots_EventScript_Alt_hatched
	end

DeltaRoots_OnFrame:
	map_script_2 VAR_0x8009, 110, DeltaRoots_EventScript_CotDawn
	map_script_2 VAR_0x8009, 111, DeltaRoots_EventScript_CotNoon
	map_script_2 VAR_0x8009, 112, DeltaRoots_EventScript_CotDusk
	map_script_2 VAR_0x8009, 113, DeltaRoots_EventScript_CotNight
	map_script_2 VAR_0x8009, 120, DeltaRoots_EventScript_Release
	.2byte 0

DeltaRoots_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

DeltaRoots_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

DeltaRoots_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

DeltaRoots_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

DeltaRoots_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

DeltaRoots_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

DeltaRoots_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

DeltaRoots_EventScript_Show_TEMP_19::
	clearflag FLAG_TEMP_19
	return

DeltaRoots_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

DeltaRoots_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

DeltaRoots_EventScript_Show_TEMP_1C::
	clearflag FLAG_TEMP_1C
	return

DeltaRoots_EventScript_Sign1::
	msgbox DeltaRoots_Text_1, MSGBOX_SIGN
	end

DeltaRoots_EventScript_Sign2::
	msgbox DeltaRoots_Text_2, MSGBOX_SIGN
	end

DeltaRoots_EventScript_Binapani::
	trainerbattle_single TRAINER_CH_BINAPANI, DeltaRoots_Text_3, DeltaRoots_Text_4
	setspeaker Name_Binapani
	msgbox DeltaRoots_Text_5, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Kanhu::
	trainerbattle_single TRAINER_CH_KANHU, DeltaRoots_Text_6, DeltaRoots_Text_7
	setspeaker Name_Kanhu
	msgbox DeltaRoots_Text_8, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Jhumi::
	trainerbattle_single TRAINER_CH_JHUMI, DeltaRoots_Text_9, DeltaRoots_Text_10
	setspeaker Name_Jhumi
	msgbox DeltaRoots_Text_11, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Damodar::
	trainerbattle_single TRAINER_CH_DAMODAR, DeltaRoots_Text_12, DeltaRoots_Text_13
	setspeaker Name_Damodar
	msgbox DeltaRoots_Text_14, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Peli::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Peli2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Peli3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Bask::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_18, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Bask2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FERALIGATR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Bask3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_20, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Croak::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CROAGUNK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Whis::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WHISCASH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Chandu::
	lock
	faceplayer
	goto_if_set FLAG_CH_NEST_HATCHED, DeltaRoots_EventScript_Chandu_hatched
	goto_if_set FLAG_CH_DHIRA, DeltaRoots_EventScript_Chandu_again
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_26, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_CHANDU, DeltaRoots_Movement_27
	waitmovement 0
	delay 40
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_28, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_29, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_Chandu_no
	setflag FLAG_CH_DHIRA
	applymovement LOCALID_DELTA_ROOTS_CHANDU, DeltaRoots_Movement_30
	waitmovement 0
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_32, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Chandu_no::
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_33, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Chandu_again::
	goto_if_set FLAG_CH_NEST_SEEN, DeltaRoots_EventScript_Chandu_nest
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_34, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Chandu_nest::
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_36, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Chandu_hatched::
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Chandu
	msgbox DeltaRoots_Text_38, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Mount::
	lockall
	goto_if_set FLAG_CH_RODE, DeltaRoots_EventScript_Mount_go
	setflag FLAG_CH_RODE
	waitse
	playmoncry SPECIES_QUAGSIRE, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox DeltaRoots_Text_39, MSGBOX_DEFAULT
	waitmoncry
DeltaRoots_EventScript_Mount_go::
	closemessage
	dofieldeffect FLDEFF_USE_SURF
	releaseall
	end

DeltaRoots_EventScript_Time::
	goto_if_unset FLAG_CH_NEST_SEEN, DeltaRoots_EventScript_Time_no
	setflag FLAG_CH_NEST_HATCHED
DeltaRoots_EventScript_Time_no::
	return

DeltaRoots_EventScript_Home::
	clearflag FLAG_CH_PALE_AWAY
	setobjectxyperm LOCALID_DELTA_ROOTS_PALE, 43, 34
	return

DeltaRoots_EventScript_Pale::
	lock
	goto_if_set FLAG_CH_PALE_FREE, DeltaRoots_EventScript_Pale_friend
	goto_if_set FLAG_CH_NEST_SEEN, DeltaRoots_EventScript_Pale_friend
	waitse
	playmoncry SPECIES_FERALIGATR, CRY_MODE_ROAR_2
	setspeaker NULL
	msgbox DeltaRoots_Text_40, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox DeltaRoots_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_42, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_43, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_Pale_back
	closemessage
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	call_if_eq VAR_TEMP_1, 42, DeltaRoots_EventScript_Pale_left
	call_if_eq VAR_TEMP_1, 44, DeltaRoots_EventScript_Pale_right
	call_if_eq VAR_TEMP_2, 35, DeltaRoots_EventScript_Pale_top
	applymovement LOCALID_DELTA_ROOTS_PALE, DeltaRoots_Movement_44
	waitmovement 0
	playmoncry SPECIES_FERALIGATR, CRY_MODE_ROAR_1
	delay 30
	setwildbattle SPECIES_FERALIGATR_PALE, 24, ITEM_NONE
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, DeltaRoots_EventScript_Pale_caught
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, DeltaRoots_EventScript_Pale_ran
	setflag FLAG_CH_NEST_SEEN
	call DeltaRoots_EventScript_Alt_nest
	applymovement LOCALID_DELTA_ROOTS_PALE, DeltaRoots_Movement_45
	waitmovement 0
	special DrawWholeMapView
	delay 50
	setspeaker NULL
	msgbox DeltaRoots_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker NULL
	msgbox DeltaRoots_Text_48, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_50
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox DeltaRoots_Text_51, MSGBOX_DEFAULT
	setflag FLAG_CH_PALE_FREE
	release
	end
DeltaRoots_EventScript_Pale_left::
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_52
	waitmovement 0
	return
DeltaRoots_EventScript_Pale_right::
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_53
	waitmovement 0
	return
DeltaRoots_EventScript_Pale_top::
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_54
	waitmovement 0
	return
DeltaRoots_EventScript_Pale_ran::
	setspeaker NULL
	msgbox DeltaRoots_Text_55, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Pale_back::
	setspeaker NULL
	msgbox DeltaRoots_Text_56, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Pale_caught::
	setflag FLAG_CH_NEST_SEEN
	setflag FLAG_CH_PALE_AWAY
	call DeltaRoots_EventScript_Alt_nest
	special DrawWholeMapView
	removeobject LOCALID_DELTA_ROOTS_PALE
	delay 60
	setspeaker NULL
	msgbox DeltaRoots_Text_57, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_58, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox DeltaRoots_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_60, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_Pale_keep
	setvar VAR_0x8004, 1
	callnative ChakraDelta_TakePale
	goto_if_ne VAR_RESULT, 1, DeltaRoots_EventScript_Pale_only
	closemessage
	playse SE_BALL_OPEN
	setobjectxyperm LOCALID_DELTA_ROOTS_PALE, 43, 34
	clearflag FLAG_CH_PALE_AWAY
	addobject LOCALID_DELTA_ROOTS_PALE
	delay 40
	playmoncry SPECIES_FERALIGATR, CRY_MODE_WEAK
	waitmoncry
	applymovement LOCALID_DELTA_ROOTS_PALE, DeltaRoots_Movement_61
	waitmovement 0
	setspeaker NULL
	msgbox DeltaRoots_Text_62, MSGBOX_DEFAULT
	setflag FLAG_CH_PALE_FREE
	release
	end
DeltaRoots_EventScript_Pale_only::
	setspeaker NULL
	msgbox DeltaRoots_Text_63, MSGBOX_DEFAULT
DeltaRoots_EventScript_Pale_keep::
	setflag FLAG_CH_PALE_KEPT
	setspeaker NULL
	msgbox DeltaRoots_Text_64, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_65, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Pale_friend::
	goto_if_set FLAG_CH_NEST_HATCHED, DeltaRoots_EventScript_Pale_three
	faceplayer
	playmoncry SPECIES_FERALIGATR, CRY_MODE_WEAK
	setspeaker NULL
	msgbox DeltaRoots_Text_66, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox DeltaRoots_Text_67, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Pale_three::
	faceplayer
	playmoncry SPECIES_FERALIGATR, CRY_MODE_WEAK
	setspeaker NULL
	msgbox DeltaRoots_Text_68, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Hatch::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DeltaRoots_Text_69, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DeltaRoots_EventScript_Third::
	lock
	faceplayer
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox DeltaRoots_Text_70, MSGBOX_DEFAULT
	waitmoncry
	setspeaker NULL
	msgbox DeltaRoots_Text_71, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_72, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_73, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_Third_no
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, DeltaRoots_EventScript_Third_box
DeltaRoots_EventScript_Third_take::
	givemon SPECIES_TOTODILE, 5, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, DeltaRoots_EventScript_Third_no
	setflag FLAG_CH_THIRD
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message DeltaRoots_Text_74
	waitfanfare
	waitmessage
	waitbuttonpress
	removeobject LOCALID_DELTA_ROOTS_THIRD
	setspeaker NULL
	msgbox DeltaRoots_Text_75, MSGBOX_DEFAULT
	release
	end
DeltaRoots_EventScript_Third_box::
	setspeaker NULL
	msgbox DeltaRoots_Text_76, MSGBOX_DEFAULT
	goto DeltaRoots_EventScript_Third_take
DeltaRoots_EventScript_Third_no::
	setspeaker NULL
	msgbox DeltaRoots_Text_77, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Three::
	clearflag FLAG_CH_HATCH3
	goto_if_unset FLAG_CH_NEST_SEEN, DeltaRoots_EventScript_Three_no
	goto_if_unset FLAG_CH_PALE_FREE, DeltaRoots_EventScript_Three_no
	goto_if_set FLAG_CH_THIRD, DeltaRoots_EventScript_Three_no
	setflag FLAG_CH_HATCH3
	clearflag FLAG_TEMP_14
DeltaRoots_EventScript_Three_no::
	return

DeltaRoots_EventScript_Sitting::
	lock
	faceplayer
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_78, MSGBOX_DEFAULT
	release
	end

DeltaRoots_EventScript_Boats::
	goto_if_ne VAR_0x8000, TIME_EVENING, DeltaRoots_EventScript_Boats_no
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_ge VAR_TEMP_1, 43, DeltaRoots_EventScript_Boats_east
	clearflag FLAG_TEMP_16
	return
DeltaRoots_EventScript_Boats_east::
	clearflag FLAG_TEMP_17
DeltaRoots_EventScript_Boats_no::
	return

DeltaRoots_EventScript_RideW::
	lockall
	goto_if_ne VAR_FACING, DIR_EAST, DeltaRoots_EventScript_RideW_no
	goto_if_set FLAG_TEMP_16, DeltaRoots_EventScript_RideW_no
	goto_if_set FLAG_CH_ARA_MET, DeltaRoots_EventScript_RideW_known
	setflag FLAG_CH_ARA_MET
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_79, MSGBOX_DEFAULT
	goto DeltaRoots_EventScript_RideW_ask
DeltaRoots_EventScript_RideW_known::
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_80, MSGBOX_DEFAULT
DeltaRoots_EventScript_RideW_ask::
	setspeaker NULL
	msgbox DeltaRoots_Text_81, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_RideW_stay
	closemessage
	hidefollower
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_82
	waitmovement 0
	playse SE_PUDDLE
	delay 30
	fadeoutbgm 4
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_83
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_84
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_85
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_86
	waitmovement 0
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_87
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_88
	waitmovement 0
	goto_if_set FLAG_CH_ARA_TALE, DeltaRoots_EventScript_RideW_tales
	goto_if_unset FLAG_CH_PALE_FREE, DeltaRoots_EventScript_RideW_tales
	setflag FLAG_CH_ARA_TALE
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_89, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_90
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_91
	waitmovement 0
	delay 30
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_92, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_93, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_94
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_95
	waitmovement 0
	delay 30
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_96, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_97, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_98
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_99
	waitmovement 0
	delay 60
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_100, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_101, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_102
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_103
	waitmovement 0
	goto DeltaRoots_EventScript_RideW_light
DeltaRoots_EventScript_RideW_tales::
	call_if_unset FLAG_CH_ARA1, DeltaRoots_EventScript_RideW_s1
	goto_if_eq VAR_RESULT, 77, DeltaRoots_EventScript_RideW_told
	call_if_unset FLAG_CH_ARA2, DeltaRoots_EventScript_RideW_s2
	goto_if_eq VAR_RESULT, 77, DeltaRoots_EventScript_RideW_told
	call_if_unset FLAG_CH_ARA3, DeltaRoots_EventScript_RideW_s3
DeltaRoots_EventScript_RideW_told::
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_104
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_105
	waitmovement 0
DeltaRoots_EventScript_RideW_light::
	goto_if_unset FLAG_CH_RAIKOU, DeltaRoots_EventScript_RideW_flash
	random 4
	goto_if_ne VAR_RESULT, 0, DeltaRoots_EventScript_RideW_quiet
DeltaRoots_EventScript_RideW_flash::
	setflag FLAG_CH_RAIKOU
	playse SE_THUNDER
	delay 50
	playse SE_THUNDER2
	fadescreenswapbuffers FADE_TO_WHITE
	addobject LOCALID_DELTA_ROOTS_RAIKOU
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement LOCALID_DELTA_ROOTS_RAIKOU, DeltaRoots_Movement_106
	waitmovement 0
	delay 40
	waitse
	playmoncry SPECIES_RAIKOU, CRY_MODE_NORMAL
	delay 40
	applymovement LOCALID_DELTA_ROOTS_RAIKOU, DeltaRoots_Movement_107
	waitmovement 0
	playse SE_THUNDER
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_DELTA_ROOTS_RAIKOU
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmoncry
	delay 60
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_108, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_109, MSGBOX_DEFAULT
	closemessage
	goto DeltaRoots_EventScript_RideW_on
DeltaRoots_EventScript_RideW_quiet::
	setspeaker NULL
	msgbox DeltaRoots_Text_110, MSGBOX_DEFAULT
	closemessage
DeltaRoots_EventScript_RideW_on::
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_111
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_112
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_113
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_114
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_W, DeltaRoots_Movement_115
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_116
	waitmovement 0
	delay 20
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_117, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_118
	waitmovement 0
	fadedefaultbgm
	releaseall
	end
DeltaRoots_EventScript_RideW_s1::
	setflag FLAG_CH_ARA1
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_119, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_120, MSGBOX_DEFAULT
	setvar VAR_RESULT, 77
	return
DeltaRoots_EventScript_RideW_s2::
	setflag FLAG_CH_ARA2
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_121, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_122, MSGBOX_DEFAULT
	setvar VAR_RESULT, 77
	return
DeltaRoots_EventScript_RideW_s3::
	setflag FLAG_CH_ARA3
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_123, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_124, MSGBOX_DEFAULT
	return
DeltaRoots_EventScript_RideW_stay::
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_125, MSGBOX_DEFAULT
DeltaRoots_EventScript_RideW_no::
	releaseall
	end

DeltaRoots_EventScript_RideE::
	lockall
	goto_if_ne VAR_FACING, DIR_WEST, DeltaRoots_EventScript_RideE_no
	goto_if_set FLAG_TEMP_17, DeltaRoots_EventScript_RideE_no
	goto_if_set FLAG_CH_ARA_MET, DeltaRoots_EventScript_RideE_known
	setflag FLAG_CH_ARA_MET
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_126, MSGBOX_DEFAULT
	goto DeltaRoots_EventScript_RideE_ask
DeltaRoots_EventScript_RideE_known::
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_127, MSGBOX_DEFAULT
DeltaRoots_EventScript_RideE_ask::
	setspeaker NULL
	msgbox DeltaRoots_Text_128, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaRoots_EventScript_RideE_stay
	closemessage
	hidefollower
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_129
	waitmovement 0
	playse SE_PUDDLE
	delay 30
	fadeoutbgm 4
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_130
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_131
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_132
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_133
	waitmovement 0
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_134
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_135
	waitmovement 0
	goto_if_set FLAG_CH_ARA_TALE, DeltaRoots_EventScript_RideE_tales
	goto_if_unset FLAG_CH_PALE_FREE, DeltaRoots_EventScript_RideE_tales
	setflag FLAG_CH_ARA_TALE
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_136, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_137
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_138
	waitmovement 0
	delay 30
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_139, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_140, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_141
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_142
	waitmovement 0
	delay 30
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_143, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_144, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_145
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_146
	waitmovement 0
	delay 60
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_147, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_148, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_149
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_150
	waitmovement 0
	goto DeltaRoots_EventScript_RideE_light
DeltaRoots_EventScript_RideE_tales::
	call_if_unset FLAG_CH_ARA1, DeltaRoots_EventScript_RideE_s1
	goto_if_eq VAR_RESULT, 77, DeltaRoots_EventScript_RideE_told
	call_if_unset FLAG_CH_ARA2, DeltaRoots_EventScript_RideE_s2
	goto_if_eq VAR_RESULT, 77, DeltaRoots_EventScript_RideE_told
	call_if_unset FLAG_CH_ARA3, DeltaRoots_EventScript_RideE_s3
DeltaRoots_EventScript_RideE_told::
	closemessage
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_151
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_152
	waitmovement 0
DeltaRoots_EventScript_RideE_light::
	goto_if_unset FLAG_CH_RAIKOU, DeltaRoots_EventScript_RideE_flash
	random 4
	goto_if_ne VAR_RESULT, 0, DeltaRoots_EventScript_RideE_quiet
DeltaRoots_EventScript_RideE_flash::
	setflag FLAG_CH_RAIKOU
	playse SE_THUNDER
	delay 50
	playse SE_THUNDER2
	fadescreenswapbuffers FADE_TO_WHITE
	addobject LOCALID_DELTA_ROOTS_RAIKOU
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement LOCALID_DELTA_ROOTS_RAIKOU, DeltaRoots_Movement_153
	waitmovement 0
	delay 40
	waitse
	playmoncry SPECIES_RAIKOU, CRY_MODE_NORMAL
	delay 40
	applymovement LOCALID_DELTA_ROOTS_RAIKOU, DeltaRoots_Movement_154
	waitmovement 0
	playse SE_THUNDER
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject LOCALID_DELTA_ROOTS_RAIKOU
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmoncry
	delay 60
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_155, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_156, MSGBOX_DEFAULT
	closemessage
	goto DeltaRoots_EventScript_RideE_on
DeltaRoots_EventScript_RideE_quiet::
	setspeaker NULL
	msgbox DeltaRoots_Text_157, MSGBOX_DEFAULT
	closemessage
DeltaRoots_EventScript_RideE_on::
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_158
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_159
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_160
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_161
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_BOAT_E, DeltaRoots_Movement_162
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_163
	waitmovement 0
	delay 20
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_164, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, DeltaRoots_Movement_165
	waitmovement 0
	fadedefaultbgm
	releaseall
	end
DeltaRoots_EventScript_RideE_s1::
	setflag FLAG_CH_ARA1
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_166, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_167, MSGBOX_DEFAULT
	setvar VAR_RESULT, 77
	return
DeltaRoots_EventScript_RideE_s2::
	setflag FLAG_CH_ARA2
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_168, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_169, MSGBOX_DEFAULT
	setvar VAR_RESULT, 77
	return
DeltaRoots_EventScript_RideE_s3::
	setflag FLAG_CH_ARA3
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_170, MSGBOX_DEFAULT
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_171, MSGBOX_DEFAULT
	return
DeltaRoots_EventScript_RideE_stay::
	setspeaker Name_Arakhita
	msgbox DeltaRoots_Text_172, MSGBOX_DEFAULT
DeltaRoots_EventScript_RideE_no::
	releaseall
	end

DeltaRoots_EventScript_Ladder::
	lockall
	setspeaker NULL
	msgbox DeltaRoots_Text_173, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DeltaRoots_EventScript_Cot::
	lockall
	message DeltaRoots_EventScript_Cot_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, DeltaRoots_EventScript_Cot_t0, DeltaRoots_EventScript_Cot_t1, DeltaRoots_EventScript_Cot_t2, DeltaRoots_EventScript_Cot_t3, DeltaRoots_EventScript_Cot_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, DeltaRoots_EventScript_Cot_h0
	goto_if_eq VAR_RESULT, 1, DeltaRoots_EventScript_Cot_h1
	goto_if_eq VAR_RESULT, 2, DeltaRoots_EventScript_Cot_h2
	goto_if_eq VAR_RESULT, 3, DeltaRoots_EventScript_Cot_h3
	releaseall
	end
DeltaRoots_EventScript_Cot_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto DeltaRoots_EventScript_Cot_sit
DeltaRoots_EventScript_Cot_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto DeltaRoots_EventScript_Cot_sit
DeltaRoots_EventScript_Cot_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto DeltaRoots_EventScript_Cot_sit
DeltaRoots_EventScript_Cot_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto DeltaRoots_EventScript_Cot_sit
DeltaRoots_EventScript_Cot_sit::
	setspeaker NULL
	msgbox DeltaRoots_Text_174, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_DELTA_ROOTS, 10, 23
	waitstate
	releaseall
	end
DeltaRoots_EventScript_Cot_ask::
	.string "Lie down until…$"
DeltaRoots_EventScript_Cot_t0::
	.string "Dawn$"
DeltaRoots_EventScript_Cot_t1::
	.string "Noon$"
DeltaRoots_EventScript_Cot_t2::
	.string "Dusk$"
DeltaRoots_EventScript_Cot_t3::
	.string "Night$"
DeltaRoots_EventScript_Cot_t4::
	.string "Not now$"

DeltaRoots_EventScript_CotDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox DeltaRoots_Text_175, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, DeltaRoots_EventScript_CotDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox DeltaRoots_Text_176, MSGBOX_DEFAULT
DeltaRoots_EventScript_CotDawn_told::
	closemessage
	releaseall
	end

DeltaRoots_EventScript_CotNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox DeltaRoots_Text_177, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, DeltaRoots_EventScript_CotNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox DeltaRoots_Text_178, MSGBOX_DEFAULT
DeltaRoots_EventScript_CotNoon_told::
	closemessage
	releaseall
	end

DeltaRoots_EventScript_CotDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox DeltaRoots_Text_179, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, DeltaRoots_EventScript_CotDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox DeltaRoots_Text_180, MSGBOX_DEFAULT
DeltaRoots_EventScript_CotDusk_told::
	closemessage
	releaseall
	end

DeltaRoots_EventScript_CotNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox DeltaRoots_Text_181, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, DeltaRoots_EventScript_CotNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox DeltaRoots_Text_182, MSGBOX_DEFAULT
DeltaRoots_EventScript_CotNight_told::
	closemessage
	releaseall
	end

DeltaRoots_EventScript_Lux::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUXIO, CRY_MODE_ENCOUNTER
	setspeaker NULL
	msgbox DeltaRoots_Text_183, MSGBOX_DEFAULT
	closemessage
	waitmoncry
	setflag FLAG_UNUSED_0x927
	setwildbattle SPECIES_LUXIO, 20
	dowildbattle
	removeobject LOCALID_DELTA_ROOTS_LUX
	release
	end

DeltaRoots_EventScript_LuxGone::
	setflag FLAG_TEMP_19
	return

DeltaRoots_EventScript_Lie::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LIEPARD, CRY_MODE_ENCOUNTER
	setspeaker NULL
	msgbox DeltaRoots_Text_184, MSGBOX_DEFAULT
	closemessage
	waitmoncry
	setflag FLAG_UNUSED_0x928
	setwildbattle SPECIES_LIEPARD, 21
	dowildbattle
	removeobject LOCALID_DELTA_ROOTS_LIE
	release
	end

DeltaRoots_EventScript_LieGone::
	setflag FLAG_TEMP_1A
	return

DeltaRoots_EventScript_Shi::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHINX, CRY_MODE_ENCOUNTER
	setspeaker NULL
	msgbox DeltaRoots_Text_185, MSGBOX_DEFAULT
	closemessage
	waitmoncry
	setflag FLAG_UNUSED_0x929
	setwildbattle SPECIES_SHINX, 18
	dowildbattle
	removeobject LOCALID_DELTA_ROOTS_SHI
	release
	end

DeltaRoots_EventScript_ShiGone::
	setflag FLAG_TEMP_1B
	return

DeltaRoots_EventScript_Set::
	clearflag FLAG_TEMP_1C
	return

DeltaRoots_EventScript_Release::
	lockall
	setvar VAR_0x8009, 0
	fadeoutbgm 4
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 40
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_186, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_187
	waitmovement 0
	delay 60
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_188
	waitmovement 0
	delay 40
	playmoncry SPECIES_FERALIGATR, CRY_MODE_WEAK
	waitmoncry
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_189
	waitmovement 0
	delay 20
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_190
	waitmovement 0
	playse SE_PUDDLE
	delay 20
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_191
	waitmovement 0
	delay 40
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_192
	waitmovement 0
	delay 70
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_193, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_194
	waitmovement 0
	applymovement LOCALID_DELTA_ROOTS_PALE_OUT, DeltaRoots_Movement_195
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox DeltaRoots_Text_196, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaRoots_Text_197, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_198, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_199, MSGBOX_DEFAULT
	closemessage
	delay 40
	setflag FLAG_CH_PALE_FREE
	clearflag FLAG_CH_PALE_SIT
	clearflag FLAG_CH_PALE_KEPT
	setflag FLAG_CH_PALE_LETTER
	setflag FLAG_CH_PALE_READ
	fadeinbgm 4
	setspeaker Name_Anwesha
	msgbox DeltaRoots_Text_200, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_DELTA_ROOTS_ANW_OUT
	removeobject LOCALID_DELTA_ROOTS_PALE_OUT
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

DeltaRoots_EventScript_Alt_nest::
	setmetatile 42, 35, 958, 0
	setmetatile 43, 35, 959, 0
	setmetatile 44, 35, 960, 0
	setmetatile 42, 36, 961, 1
	setmetatile 43, 36, 962, 1
	setmetatile 44, 36, 963, 1
	return

DeltaRoots_EventScript_Alt_hatched::
	setmetatile 42, 35, 964, 0
	setmetatile 43, 35, 965, 0
	setmetatile 44, 35, 960, 0
	setmetatile 42, 36, 961, 1
	setmetatile 43, 36, 966, 1
	setmetatile 44, 36, 963, 1
	return

DeltaRoots_Text_1:
	.string "THREE WAYS OVER\p"
	.string "The boards, if you want to look down on\n"
	.string "it. The water, if you know somebody who\l"
	.string "swims. Or wait for dusk, and the old man.$"

DeltaRoots_Text_2:
	.string "NEITHER LAND NOR WATER. Twice a day it\n"
	.string "changes its mind. Please don’t shout at\l"
	.string "it.$"

DeltaRoots_Text_3:
	.string "{SPEAKER SP_NAME_BINAPANI}Don’t scare them! I’m looking for one\n"
	.string "with a red ring on its leg. …You weren’t\l"
	.string "looking up at all, were you? Right.\l"
	.string "Battle.$"

DeltaRoots_Text_4:
	.string "You ARE quick.$"

DeltaRoots_Text_5:
	.string "I put that ring on the day my daughter\n"
	.string "flew to Canada. The very same morning.\l"
	.string "The bird comes back every winter.\p"
	.string "I’ve got a red ring, too. She sent it.\n"
	.string "It’s for my phone, so I don’t drop it\l"
	.string "when we talk. Four years. I’ve never\l"
	.string "once dropped it.$"

DeltaRoots_Text_6:
	.string "{SPEAKER SP_NAME_KANHU}One lakh and six. One lakh and seven.\n"
	.string "Mind that seedling! …You made me lose\l"
	.string "count. That’s a battle, that is.$"

DeltaRoots_Text_7:
	.string "Fine. One lakh and SEVEN. I remember\n"
	.string "now.$"

DeltaRoots_Text_8:
	.string "You just drop them. See? They fall like\n"
	.string "a dart, and they stand up by\l"
	.string "themselves.\p"
	.string "My school’s out there. Third wave from\n"
	.string "the left. I sat by the window. So that’s\l"
	.string "the row I’m planting first.$"

DeltaRoots_Text_9:
	.string "{SPEAKER SP_NAME_JHUMI}Say something! Anything! I’m recording!\n"
	.string "…No, a BATTLE would be better, do that!$"

DeltaRoots_Text_10:
	.string "Got it! Got all of it! Even the bit where\n"
	.string "I lost!$"

DeltaRoots_Text_11:
	.string "It’s for my brother. He can’t see, so I\n"
	.string "bring him places. He’s had the bus\l"
	.string "station, and a wedding, and rain on six\l"
	.string "different roofs.\p"
	.string "He says this one needs more frogs.$"

DeltaRoots_Text_12:
	.string "{SPEAKER SP_NAME_DAMODAR}Nine fingers! Go on, count them,\n"
	.string "everybody does. A Krabby had the other.\l"
	.string "We’re friends now. Shall we show you?$"

DeltaRoots_Text_13:
	.string "Ha! He let you win. He does that with me.$"

DeltaRoots_Text_14:
	.string "I threw him back, you know, the one that\n"
	.string "did it. He was only frightened.\p"
	.string "He was there again the next morning.\n"
	.string "Same place. Holding it out to me.$"

DeltaRoots_Text_15:
	.string "Pelipper’s beak is full. Something in\n"
	.string "there is singing.$"

DeltaRoots_Text_16:
	.string "Wingull’s waiting for Pelipper to yawn.$"

DeltaRoots_Text_17:
	.string "Pelipper’s beak is full. Something in\n"
	.string "there is singing.$"

DeltaRoots_Text_18:
	.string "Totodile’s lying in the sun with its\n"
	.string "mouth wide open. It isn’t angry. It’s\l"
	.string "airing it.$"

DeltaRoots_Text_19:
	.string "You could take it for a log, if logs\n"
	.string "looked back.$"

DeltaRoots_Text_20:
	.string "It’s copying the big one. It’s nearly\n"
	.string "got the eyes right.$"

DeltaRoots_Text_21:
	.string "Croagunk’s cheeks go in, and out. It’s\n"
	.string "keeping time with something, and it\l"
	.string "isn’t you.$"

DeltaRoots_Text_22:
	.string "Whiscash shivers its whiskers, once,\n"
	.string "and looks south. They say it knows\l"
	.string "before the ground does.$"

DeltaRoots_Text_23:
	.string "Shhh. He’s thinking.$"

DeltaRoots_Text_24:
	.string "There’s a Quagsire in the water, under\n"
	.string "the boards. All you can see is the top\l"
	.string "of its head. It’s looking at the road.$"

DeltaRoots_Text_25:
	.string "This is Dhira. It means slow. My brother\n"
	.string "named him. He used to ride him over to\l"
	.string "the stop, for the five o’clock bus, and\l"
	.string "Dhira would wait there, and bring him\l"
	.string "home.$"

DeltaRoots_Text_26:
	.string "He’s in Surat now. My brother. He does\n"
	.string "the sleeves. Only sleeves! He says\l"
	.string "there’s a man next to him who only does\l"
	.string "collars.$"

DeltaRoots_Movement_27:
	walk_in_place_faster_right
	step_end

DeltaRoots_Text_28:
	.string "The bus doesn’t even stop there any\n"
	.string "more. I’ve TOLD him.$"

DeltaRoots_Text_29:
	.string "“He’d take you. He likes having\n"
	.string "somebody on. Do you want to?”$"

DeltaRoots_Movement_30:
	walk_in_place_faster_down
	step_end

DeltaRoots_Text_31:
	.string "Just go to the edge, anywhere, and look\n"
	.string "at the water. He comes up.$"

DeltaRoots_Text_32:
	.string "You don’t steer him. You sort of lean.\n"
	.string "And if he stops, he’s not tired, he’s\l"
	.string "seen something. So LOOK.$"

DeltaRoots_Text_33:
	.string "That’s all right. He’s not in a hurry. It’s\n"
	.string "his whole name.$"

DeltaRoots_Text_34:
	.string "Did he go round by the far mud bank? He\n"
	.string "always does. He won’t go up on it. He\l"
	.string "goes past really slowly, with his head\l"
	.string "down, like when you go past the head\l"
	.string "teacher’s room.$"

DeltaRoots_Text_35:
	.string "You SAW it? The white one? My brother\n"
	.string "saw it, once. Nobody believed him.$"

DeltaRoots_Text_36:
	.string "I’m going to ring him. I’m going to ring\n"
	.string "him TONIGHT. He’s going to go mad.$"

DeltaRoots_Text_37:
	.string "He’s coming home! For the rains! He says\n"
	.string "the sleeves can wait!$"

DeltaRoots_Text_38:
	.string "Dhira doesn’t know. I haven’t told him. I\n"
	.string "want to see his face. …It’ll be the same\l"
	.string "face. But I’ll KNOW.$"

DeltaRoots_Text_39:
	.string "The top of a blue head comes up out of\n"
	.string "the water, without a ripple. It isn’t\l"
	.string "looking at you. It’s just… there, at\l"
	.string "exactly the right height.$"

DeltaRoots_Text_40:
	.string "It’s enormous, and it’s white. Not white\n"
	.string "like snow. White like something that has\l"
	.string "been out in the weather for longer than\l"
	.string "anybody.$"

DeltaRoots_Text_41:
	.string "It’s lying right across something. You\n"
	.string "can see a bit of it between the claws.\l"
	.string "It’s pale, and round. There are feathers\l"
	.string "everywhere in the mud.$"

DeltaRoots_Text_42:
	.string "An egg. It’s got somebody’s EGG.$"

DeltaRoots_Text_43:
	.string "Get in between them?$"

DeltaRoots_Movement_44:
	walk_in_place_faster_down
	step_end

DeltaRoots_Movement_45:
	lock_facing_direction
	walk_up
	walk_up
	unlock_facing_direction
	step_end

DeltaRoots_Text_46:
	.string "It goes down on its front legs. You wait\n"
	.string "for it to go, back into the water, the\l"
	.string "way they do.$"

DeltaRoots_Text_47:
	.string "It doesn’t go. It gets up. It’s hurt, and\n"
	.string "it’s old, and it turns round, and it puts\l"
	.string "itself back between you and the egg.$"

DeltaRoots_Text_48:
	.string "…Eggs. There are three of them. They’re\n"
	.string "long, not round. The feathers are only\l"
	.string "the lining.$"

DeltaRoots_Text_49:
	.string "They’re hers.$"

DeltaRoots_Movement_50:
	walk_down
	step_end

DeltaRoots_Text_51:
	.string "You take a step back. She watches you\n"
	.string "do it. Then, very slowly, she shuts her\l"
	.string "mouth.$"

DeltaRoots_Movement_52:
	walk_left
	walk_in_place_faster_right
	step_end

DeltaRoots_Movement_53:
	walk_right
	walk_in_place_faster_left
	step_end

DeltaRoots_Movement_54:
	walk_left
	walk_left
	walk_in_place_faster_right
	step_end

DeltaRoots_Text_55:
	.string "You’re on the other side of the mud\n"
	.string "before you’ve stopped to think. It\l"
	.string "hasn’t come after you. It hasn’t moved\l"
	.string "at all.$"

DeltaRoots_Text_56:
	.string "You don’t. It doesn’t look away until\n"
	.string "you’ve gone.$"

DeltaRoots_Text_57:
	.string "And it’s quiet. There’s only the egg.$"

DeltaRoots_Text_58:
	.string "Eggs. There are three of them, long, and\n"
	.string "still warm, with feathers tucked in all\l"
	.string "round. Not a crack in them anywhere.$"

DeltaRoots_Text_59:
	.string "Nobody was eating anything. She was\n"
	.string "just in the way.$"

DeltaRoots_Text_60:
	.string "Let her out of the ball?$"

DeltaRoots_Movement_61:
	walk_in_place_faster_down
	step_end

DeltaRoots_Text_62:
	.string "She looks at you. She looks at the ball,\n"
	.string "in the mud. She puts one foot on it, and\l"
	.string "it goes crack, and then she turns her\l"
	.string "back on you and sits down.$"

DeltaRoots_Text_63:
	.string "You can’t. She’s the only one who can\n"
	.string "stand up with you now. It’s a long way\l"
	.string "back through the roots.$"

DeltaRoots_Text_64:
	.string "You put your jacket over the eggs. It\n"
	.string "isn’t as warm as she was.$"

DeltaRoots_Text_65:
	.string "Somebody ought to know about this.\n"
	.string "There was a light, in the hut on the far\l"
	.string "bank.$"

DeltaRoots_Text_66:
	.string "She lets you come as far as here. Not\n"
	.string "one step more. You find you’re proud of\l"
	.string "it.$"

DeltaRoots_Text_67:
	.string "When the tide turns she opens her\n"
	.string "mouth, and holds it open, facing the\l"
	.string "sea, and her throat moves. You can’t\l"
	.string "hear a thing.$"

DeltaRoots_Text_68:
	.string "There’s one on her head. There’s one in\n"
	.string "her mouth, looking out, very pleased\l"
	.string "with the view.$"

DeltaRoots_Text_69:
	.string "It’s biting your shoe. It’s got no teeth\n"
	.string "yet, so it’s only sort of holding it.$"

DeltaRoots_Text_70:
	.string "This one’s the third. It’s a bit paler\n"
	.string "than the others. It walks all the way\l"
	.string "round you, once, and sits on your foot.$"

DeltaRoots_Text_71:
	.string "You put it back with the others. It\n"
	.string "comes back. You put it back again. It\l"
	.string "comes back.$"

DeltaRoots_Text_72:
	.string "The old one’s watching. She’s got a face\n"
	.string "like a cliff. She could’ve stopped it,\l"
	.string "three times now.$"

DeltaRoots_Text_73:
	.string "Take it with you?$"

DeltaRoots_Text_74:
	.string "The third one came with {PLAYER}!$"

DeltaRoots_Text_75:
	.string "She turns her head away, out to sea.\n"
	.string "After a bit, very low, you feel it in the\l"
	.string "soles of your feet. She’s saying\l"
	.string "something. It isn’t to you.$"

DeltaRoots_Text_76:
	.string "There’s no room to walk with you just\n"
	.string "now. It’d be asleep in the box by\l"
	.string "tonight.$"

DeltaRoots_Text_77:
	.string "It’ll be here. It’s got a whole swamp to\n"
	.string "practise biting on.$"

DeltaRoots_Text_78:
	.string "They have to be turned, twice a day, a\n"
	.string "quarter turn. I’ve got an alarm for it.\l"
	.string "I’ve got a lamp, and a thermometer, and\l"
	.string "a blanket.\p"
	.string "She did it with her chin.$"

DeltaRoots_Text_79:
	.string "Going over? So am I. Sit in the middle. If\n"
	.string "you see something looking at you, it was\l"
	.string "here first.$"

DeltaRoots_Text_80:
	.string "There you are. She’s low tonight. It’s\n"
	.string "all right, she’s only listening.$"

DeltaRoots_Text_81:
	.string "Get in?$"

DeltaRoots_Movement_82:
	jump_2_right
	step_end

DeltaRoots_Movement_83:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_84:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_85:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

DeltaRoots_Movement_86:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

DeltaRoots_Movement_87:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_88:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Text_89:
	.string "You’ve been up on the mud. You’ve got\n"
	.string "her on your trousers. …She let you go\l"
	.string "down again. She doesn’t always.$"

DeltaRoots_Movement_90:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_91:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Text_92:
	.string "I’ll tell you, then. When there were\n"
	.string "ships here, they went to Bali for the\l"
	.string "winter, and in spring they had to find\l"
	.string "the way home. Eleven weeks of nothing\l"
	.string "but water.$"

DeltaRoots_Text_93:
	.string "There was a whale. White. It used to go\n"
	.string "on ahead, and sing. One line. And do you\l"
	.string "know what the line was? “The sea is\l"
	.string "coming.”$"

DeltaRoots_Movement_94:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_95:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Text_96:
	.string "That’s all it says! It’s only got the one\n"
	.string "thing to tell you. So the sailors sang\l"
	.string "back. The whole ship, down to the cook.\l"
	.string "So it’d know that somebody’d heard.$"

DeltaRoots_Text_97:
	.string "And then it would stop. That’s the bit\n"
	.string "people leave out. When you answered, it\l"
	.string "could stop.$"

DeltaRoots_Movement_98:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_99:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Text_100:
	.string "The ships went. She didn’t. She was a\n"
	.string "little blue thing, under the jetty, with\l"
	.string "her mouth open. She heard the whole\l"
	.string "crew do it.$"

DeltaRoots_Text_101:
	.string "So when it goes by, she does our bit.\n"
	.string "She’s got no voice for it. But she knows\l"
	.string "where it goes.$"

DeltaRoots_Movement_102:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_103:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_104:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_105:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_106:
	walk_in_place_faster_left
	step_end

DeltaRoots_Movement_107:
	jump_2_left
	step_end

DeltaRoots_Text_108:
	.string "…$"

DeltaRoots_Text_109:
	.string "You didn’t see that. I’ve not been\n"
	.string "seeing it for sixty years.$"

DeltaRoots_Text_110:
	.string "The lamp goes along with you, upside\n"
	.string "down, in the water. There’s nothing to\l"
	.string "say, and neither of you says it.$"

DeltaRoots_Movement_111:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_112:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_113:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

DeltaRoots_Movement_114:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

DeltaRoots_Movement_115:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Movement_116:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

DeltaRoots_Text_117:
	.string "Here we are. Mind the third plank. It’s\n"
	.string "not broken, it’s just had enough.$"

DeltaRoots_Movement_118:
	jump_2_right
	step_end

DeltaRoots_Text_119:
	.string "My name? Arakhita. It means nobody’s\n"
	.string "looking after this one.$"

DeltaRoots_Text_120:
	.string "My mother had three before me, and lost\n"
	.string "three. So she gave me a name like a\l"
	.string "broken pot, so that nothing would\l"
	.string "bother to take me. …Eighty-one years.\l"
	.string "It must be a very good name.$"

DeltaRoots_Text_121:
	.string "See the gap, there, between those two?\n"
	.string "That’s the old channel. You could get a\l"
	.string "big ship through. I didn’t see that. My\l"
	.string "grandfather’s grandfather’s boy saw it.$"

DeltaRoots_Text_122:
	.string "Every one of these trees came after.\n"
	.string "They walked in. Give them long enough\l"
	.string "and they’ll walk to Cuttack.$"

DeltaRoots_Text_123:
	.string "I don’t charge. People ask. I tell them\n"
	.string "I’m going this way.$"

DeltaRoots_Text_124:
	.string "My wife liked to be on the water when\n"
	.string "the lamps come on. So I bring her. She\l"
	.string "doesn’t come any more, but I’d got used\l"
	.string "to the time.$"

DeltaRoots_Text_125:
	.string "I’m not going anywhere. Well. I am. But\n"
	.string "slowly.$"

DeltaRoots_Text_126:
	.string "Going over? So am I. Sit in the middle. If\n"
	.string "you see something looking at you, it was\l"
	.string "here first.$"

DeltaRoots_Text_127:
	.string "There you are. She’s low tonight. It’s\n"
	.string "all right, she’s only listening.$"

DeltaRoots_Text_128:
	.string "Get in?$"

DeltaRoots_Movement_129:
	jump_2_left
	step_end

DeltaRoots_Movement_130:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_131:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_132:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

DeltaRoots_Movement_133:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

DeltaRoots_Movement_134:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_135:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Text_136:
	.string "You’ve been up on the mud. You’ve got\n"
	.string "her on your trousers. …She let you go\l"
	.string "down again. She doesn’t always.$"

DeltaRoots_Movement_137:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_138:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Text_139:
	.string "I’ll tell you, then. When there were\n"
	.string "ships here, they went to Bali for the\l"
	.string "winter, and in spring they had to find\l"
	.string "the way home. Eleven weeks of nothing\l"
	.string "but water.$"

DeltaRoots_Text_140:
	.string "There was a whale. White. It used to go\n"
	.string "on ahead, and sing. One line. And do you\l"
	.string "know what the line was? “The sea is\l"
	.string "coming.”$"

DeltaRoots_Movement_141:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_142:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Text_143:
	.string "That’s all it says! It’s only got the one\n"
	.string "thing to tell you. So the sailors sang\l"
	.string "back. The whole ship, down to the cook.\l"
	.string "So it’d know that somebody’d heard.$"

DeltaRoots_Text_144:
	.string "And then it would stop. That’s the bit\n"
	.string "people leave out. When you answered, it\l"
	.string "could stop.$"

DeltaRoots_Movement_145:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_146:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Text_147:
	.string "The ships went. She didn’t. She was a\n"
	.string "little blue thing, under the jetty, with\l"
	.string "her mouth open. She heard the whole\l"
	.string "crew do it.$"

DeltaRoots_Text_148:
	.string "So when it goes by, she does our bit.\n"
	.string "She’s got no voice for it. But she knows\l"
	.string "where it goes.$"

DeltaRoots_Movement_149:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_150:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_151:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_152:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_153:
	walk_in_place_faster_left
	step_end

DeltaRoots_Movement_154:
	jump_2_left
	step_end

DeltaRoots_Text_155:
	.string "…$"

DeltaRoots_Text_156:
	.string "You didn’t see that. I’ve not been\n"
	.string "seeing it for sixty years.$"

DeltaRoots_Text_157:
	.string "The lamp goes along with you, upside\n"
	.string "down, in the water. There’s nothing to\l"
	.string "say, and neither of you says it.$"

DeltaRoots_Movement_158:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_159:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_160:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

DeltaRoots_Movement_161:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

DeltaRoots_Movement_162:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_163:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Text_164:
	.string "Here we are. Mind the third plank. It’s\n"
	.string "not broken, it’s just had enough.$"

DeltaRoots_Movement_165:
	jump_2_left
	step_end

DeltaRoots_Text_166:
	.string "My name? Arakhita. It means nobody’s\n"
	.string "looking after this one.$"

DeltaRoots_Text_167:
	.string "My mother had three before me, and lost\n"
	.string "three. So she gave me a name like a\l"
	.string "broken pot, so that nothing would\l"
	.string "bother to take me. …Eighty-one years.\l"
	.string "It must be a very good name.$"

DeltaRoots_Text_168:
	.string "See the gap, there, between those two?\n"
	.string "That’s the old channel. You could get a\l"
	.string "big ship through. I didn’t see that. My\l"
	.string "grandfather’s grandfather’s boy saw it.$"

DeltaRoots_Text_169:
	.string "Every one of these trees came after.\n"
	.string "They walked in. Give them long enough\l"
	.string "and they’ll walk to Cuttack.$"

DeltaRoots_Text_170:
	.string "I don’t charge. People ask. I tell them\n"
	.string "I’m going this way.$"

DeltaRoots_Text_171:
	.string "My wife liked to be on the water when\n"
	.string "the lamps come on. So I bring her. She\l"
	.string "doesn’t come any more, but I’d got used\l"
	.string "to the time.$"

DeltaRoots_Text_172:
	.string "I’m not going anywhere. Well. I am. But\n"
	.string "slowly.$"

DeltaRoots_Text_173:
	.string "The curtain’s down. There’s a slate on\n"
	.string "the ladder: “OUT. BACK WHEN THE LAMPS\l"
	.string "ARE LIT. A.”$"

DeltaRoots_Text_174:
	.string "Somebody’s left a cot out, for\n"
	.string "whoever’s next. It smells of salt and\l"
	.string "sun.$"

DeltaRoots_Text_175:
	.string "The mud’s steaming. Something small has\n"
	.string "walked all the way round your cot, and\l"
	.string "gone home.$"

DeltaRoots_Text_176:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

DeltaRoots_Text_177:
	.string "Too hot to move. Even the crabs have\n"
	.string "stopped arguing.$"

DeltaRoots_Text_178:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

DeltaRoots_Text_179:
	.string "The water’s gone the colour of tea, and\n"
	.string "down at the jetty somebody’s lighting a\l"
	.string "lamp.$"

DeltaRoots_Text_180:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

DeltaRoots_Text_181:
	.string "It isn’t quiet at all. It’s only that\n"
	.string "nobody’s talking to YOU.$"

DeltaRoots_Text_182:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

DeltaRoots_Text_183:
	.string "Two gold eyes in the long grass. They go\n"
	.string "out. Then they come on again, closer.$"

DeltaRoots_Text_184:
	.string "Something’s walking along beside you,\n"
	.string "on the other side of the leaves. It’s\l"
	.string "been doing it for a while.$"

DeltaRoots_Text_185:
	.string "It’s stalking a crab. The crab knows.$"

DeltaRoots_Text_186:
	.string "Go on, then. It’s only down there. You\n"
	.string "know where it is better than I do.$"

DeltaRoots_Movement_187:
	walk_in_place_faster_left
	step_end

DeltaRoots_Movement_188:
	walk_in_place_faster_right
	step_end

DeltaRoots_Movement_189:
	walk_in_place_faster_left
	step_end

DeltaRoots_Movement_190:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_191:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_192:
	walk_in_place_faster_right
	step_end

DeltaRoots_Text_193:
	.string "She’s looking at the ladder. He used to\n"
	.string "sit on the ladder.$"

DeltaRoots_Movement_194:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

DeltaRoots_Movement_195:
	set_invisible
	step_end

DeltaRoots_Text_196:
	.string "Then you feel it, before you hear it. The\n"
	.string "boards hum. It goes on for as long as a\l"
	.string "line in a song. And it stops, and there’s\l"
	.string "the gap.$"

DeltaRoots_Text_197:
	.string "And out in the roots, somebody takes\n"
	.string "her turn.$"

DeltaRoots_Text_198:
	.string "…It’s stopped. It never stops there. It\n"
	.string "always goes round again.$"

DeltaRoots_Text_199:
	.string "That’s all it wants. It wants to be\n"
	.string "ANSWERED.$"

DeltaRoots_Text_200:
	.string "I’m going to need another notebook.$"

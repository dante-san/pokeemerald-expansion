@ Written by world/build.py. Edit world/, not this file.
Rourkela_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Rourkela_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Rourkela_OnFrame
	.byte 0

Rourkela_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, Rourkela_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, Rourkela_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, Rourkela_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_MORNING, Rourkela_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_DAY, Rourkela_EventScript_Show_TEMP_15
	call_if_eq VAR_0x8000, TIME_EVENING, Rourkela_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Rourkela_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_set FLAG_CH_GUEST, Rourkela_EventScript_Show_TEMP_17
	setflag FLAG_CH_SEEN_ROURKELA
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL5, Rourkela_EventScript_Arrive
	setvar VAR_TEMP_7, 0
	call_if_set FLAG_CH_LUNCHBELL, Rourkela_EventScript_OldCooks
	setflag FLAG_CH_NOEATERS
	setflag FLAG_CH_NOSTARS
	setflag FLAG_CH_NOTRAIN
	end

Rourkela_OnFrame:
	map_script_2 VAR_0x8009, 98, Rourkela_EventScript_Night
	map_script_2 VAR_0x8009, 96, Rourkela_EventScript_Boards
	map_script_2 VAR_0x8009, 99, Rourkela_EventScript_Back
	.2byte 0

Rourkela_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Rourkela_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Rourkela_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Rourkela_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Rourkela_EventScript_Show_TEMP_16::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI6, Rourkela_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
	return

Rourkela_EventScript_Show_TEMP_16No::
	return

Rourkela_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Rourkela_EventScript_Arrive::
	setvar VAR_ACT1_STATE, ACT1_ROURKELA
	return

Rourkela_EventScript_Sign1::
	msgbox Rourkela_Text_1, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign2::
	msgbox Rourkela_Text_2, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign3::
	msgbox Rourkela_Text_3, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign4::
	msgbox Rourkela_Text_4, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign5::
	msgbox Rourkela_Text_5, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign6::
	msgbox Rourkela_Text_6, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign7::
	msgbox Rourkela_Text_7, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign8::
	msgbox Rourkela_Text_8, MSGBOX_SIGN
	end

Rourkela_EventScript_Kuntala::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Kuntala_c0
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_9, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Kuntala_c0::
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_10, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot0::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot0_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot0_after
	goto_if_eq VAR_TEMP_1, 1, Rourkela_EventScript_Pot0_again
	applymovement LOCALID_ROURKELA_KUNTALA, Rourkela_Movement_11
	waitmovement 0
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_12, MSGBOX_DEFAULT
	setvar VAR_TEMP_1, 1
	setspeaker NULL
	msgbox Rourkela_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Shampa
	msgbox Rourkela_Text_14, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot0_again::
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_15, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot0_after::
	setspeaker NULL
	msgbox Rourkela_Text_16, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot0_night::
	setspeaker NULL
	msgbox Rourkela_Text_17, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Shampa::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Shampa_c0
	setspeaker Name_Shampa
	msgbox Rourkela_Text_18, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Shampa_c0::
	setspeaker Name_Shampa
	msgbox Rourkela_Text_19, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot1::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot1_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot1_after
	goto_if_eq VAR_TEMP_2, 1, Rourkela_EventScript_Pot1_again
	applymovement LOCALID_ROURKELA_SHAMPA, Rourkela_Movement_20
	waitmovement 0
	setspeaker Name_Shampa
	msgbox Rourkela_Text_21, MSGBOX_DEFAULT
	setvar VAR_TEMP_2, 1
	setspeaker NULL
	msgbox Rourkela_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_23, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot1_again::
	setspeaker Name_Shampa
	msgbox Rourkela_Text_24, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot1_after::
	setspeaker NULL
	msgbox Rourkela_Text_25, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot1_night::
	setspeaker NULL
	msgbox Rourkela_Text_26, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Munna::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Munna_c0
	setspeaker Name_Munna
	msgbox Rourkela_Text_27, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Munna_c0::
	setspeaker Name_Munna
	msgbox Rourkela_Text_28, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot2::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot2_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot2_after
	goto_if_eq VAR_TEMP_3, 1, Rourkela_EventScript_Pot2_again
	applymovement LOCALID_ROURKELA_MUNNA, Rourkela_Movement_29
	waitmovement 0
	setspeaker Name_Munna
	msgbox Rourkela_Text_30, MSGBOX_DEFAULT
	setvar VAR_TEMP_3, 1
	setspeaker NULL
	msgbox Rourkela_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox Rourkela_Text_32, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot2_again::
	setspeaker Name_Munna
	msgbox Rourkela_Text_33, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot2_after::
	setspeaker NULL
	msgbox Rourkela_Text_34, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot2_night::
	setspeaker NULL
	msgbox Rourkela_Text_35, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Selvi::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Selvi_c0
	setspeaker Name_Selvi
	msgbox Rourkela_Text_36, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Selvi_c0::
	setspeaker Name_Selvi
	msgbox Rourkela_Text_37, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot3::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot3_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot3_after
	goto_if_eq VAR_TEMP_4, 1, Rourkela_EventScript_Pot3_again
	applymovement LOCALID_ROURKELA_SELVI, Rourkela_Movement_38
	waitmovement 0
	setspeaker Name_Selvi
	msgbox Rourkela_Text_39, MSGBOX_DEFAULT
	setvar VAR_TEMP_4, 1
	setspeaker NULL
	msgbox Rourkela_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Munna
	msgbox Rourkela_Text_41, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot3_again::
	setspeaker Name_Selvi
	msgbox Rourkela_Text_42, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot3_after::
	setspeaker NULL
	msgbox Rourkela_Text_43, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot3_night::
	setspeaker NULL
	msgbox Rourkela_Text_44, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Manjula::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Manjula_c0
	setspeaker Name_Manjula
	msgbox Rourkela_Text_45, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Manjula_c0::
	setspeaker Name_Manjula
	msgbox Rourkela_Text_46, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot4::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot4_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot4_after
	goto_if_eq VAR_TEMP_5, 1, Rourkela_EventScript_Pot4_again
	applymovement LOCALID_ROURKELA_MANJULA, Rourkela_Movement_47
	waitmovement 0
	setspeaker Name_Manjula
	msgbox Rourkela_Text_48, MSGBOX_DEFAULT
	setvar VAR_TEMP_5, 1
	setspeaker NULL
	msgbox Rourkela_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_50, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot4_again::
	setspeaker Name_Manjula
	msgbox Rourkela_Text_51, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot4_after::
	setspeaker NULL
	msgbox Rourkela_Text_52, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot4_night::
	setspeaker NULL
	msgbox Rourkela_Text_53, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Jignesh::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Jignesh_c0
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_54, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Jignesh_c0::
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_55, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pot5::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Pot5_night
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Pot5_after
	goto_if_eq VAR_TEMP_6, 1, Rourkela_EventScript_Pot5_again
	applymovement LOCALID_ROURKELA_JIGNESH, Rourkela_Movement_56
	waitmovement 0
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_57, MSGBOX_DEFAULT
	setvar VAR_TEMP_6, 1
	setspeaker NULL
	msgbox Rourkela_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Manjula
	msgbox Rourkela_Text_59, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot5_again::
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_60, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot5_after::
	setspeaker NULL
	msgbox Rourkela_Text_61, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Pot5_night::
	setspeaker NULL
	msgbox Rourkela_Text_62, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_OldCooks::
	setflag FLAG_CH_COOKED
	return

Rourkela_EventScript_Agnes::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_PLATES, Rourkela_EventScript_Agnes_no_PlatesAfter
	goto Rourkela_EventScript_PlatesAfter
Rourkela_EventScript_Agnes_no_PlatesAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, Rourkela_EventScript_Agnes_no_Plates
	goto_if_unset FLAG_CH_COOKED, Rourkela_EventScript_Agnes_no_Plates
	goto_if_unset FLAG_CH_MINE_HOME, Rourkela_EventScript_Agnes_no_Plates
	goto_if_set FLAG_CH_MET_PLATES, Rourkela_EventScript_Agnes_no_Plates
	goto Rourkela_EventScript_Plates
Rourkela_EventScript_Agnes_no_Plates::
	goto_if_set FLAG_CH_COOKED, Rourkela_EventScript_Agnes_after
	goto_if_eq VAR_TEMP_1, 0, Rourkela_EventScript_Agnes_more
	goto_if_eq VAR_TEMP_2, 0, Rourkela_EventScript_Agnes_more
	goto_if_eq VAR_TEMP_3, 0, Rourkela_EventScript_Agnes_more
	goto_if_eq VAR_TEMP_4, 0, Rourkela_EventScript_Agnes_more
	goto_if_eq VAR_TEMP_5, 0, Rourkela_EventScript_Agnes_more
	goto_if_eq VAR_TEMP_6, 0, Rourkela_EventScript_Agnes_more
	setspeaker Name_Agnes
	msgbox Rourkela_Text_63, MSGBOX_DEFAULT
	message Rourkela_EventScript_Agnes_which
	waitmessage
	dynmultichoice 0, 0, TRUE, 7, 0, DYN_MULTICHOICE_CB_NONE, Rourkela_EventScript_Agnes_t0, Rourkela_EventScript_Agnes_t1, Rourkela_EventScript_Agnes_t2, Rourkela_EventScript_Agnes_t3, Rourkela_EventScript_Agnes_t4, Rourkela_EventScript_Agnes_t5, Rourkela_EventScript_Agnes_t6
	closemessage
	copyvar VAR_TEMP_8, VAR_RESULT
	goto_if_eq VAR_TEMP_8, 6, Rourkela_EventScript_Agnes_all
	call_if_eq VAR_TEMP_8, 0, Rourkela_EventScript_Agnes_j0
	call_if_eq VAR_TEMP_8, 1, Rourkela_EventScript_Agnes_j1
	call_if_eq VAR_TEMP_8, 2, Rourkela_EventScript_Agnes_j2
	call_if_eq VAR_TEMP_8, 3, Rourkela_EventScript_Agnes_j3
	call_if_eq VAR_TEMP_8, 4, Rourkela_EventScript_Agnes_j4
	call_if_eq VAR_TEMP_8, 5, Rourkela_EventScript_Agnes_j5
	setspeaker NULL
	msgbox Rourkela_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Munna
	msgbox Rourkela_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox Rourkela_Text_66, MSGBOX_DEFAULT
	goto Rourkela_EventScript_Agnes_siren
Rourkela_EventScript_Agnes_all::
	applymovement LOCALID_ROURKELA_KUNTALA, Rourkela_Movement_67
	applymovement LOCALID_ROURKELA_SHAMPA, Rourkela_Movement_68
	applymovement LOCALID_ROURKELA_MUNNA, Rourkela_Movement_69
	applymovement LOCALID_ROURKELA_SELVI, Rourkela_Movement_70
	applymovement LOCALID_ROURKELA_MANJULA, Rourkela_Movement_71
	applymovement LOCALID_ROURKELA_JIGNESH, Rourkela_Movement_72
	waitmovement 0
	setspeaker Name_Manjula
	msgbox Rourkela_Text_73, MSGBOX_DEFAULT
	setspeaker Name_Jignesh
	msgbox Rourkela_Text_74, MSGBOX_DEFAULT
Rourkela_EventScript_Agnes_siren::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 60
	applymovement LOCALID_ROURKELA_AGNES, Rourkela_Movement_75
	waitmovement 0
	setspeaker Name_Agnes
	msgbox Rourkela_Text_76, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_CH_NOEATERS
	addobject LOCALID_ROURKELA_EATER1
	addobject LOCALID_ROURKELA_EATER2
	addobject LOCALID_ROURKELA_EATER3
	applymovement LOCALID_ROURKELA_EATER1, Rourkela_Movement_77
	applymovement LOCALID_ROURKELA_EATER2, Rourkela_Movement_78
	applymovement LOCALID_ROURKELA_EATER3, Rourkela_Movement_79
	waitmovement 0
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Rourkela_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_81, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_KUNTALA, Rourkela_Movement_82
	applymovement LOCALID_ROURKELA_SHAMPA, Rourkela_Movement_83
	applymovement LOCALID_ROURKELA_MUNNA, Rourkela_Movement_84
	applymovement LOCALID_ROURKELA_SELVI, Rourkela_Movement_85
	applymovement LOCALID_ROURKELA_MANJULA, Rourkela_Movement_86
	applymovement LOCALID_ROURKELA_JIGNESH, Rourkela_Movement_87
	waitmovement 0
	setspeaker NULL
	msgbox Rourkela_Text_88, MSGBOX_DEFAULT
	setspeaker Name_Kunu
	msgbox Rourkela_Text_89, MSGBOX_DEFAULT
	setspeaker Name_Selvi
	msgbox Rourkela_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Kunu
	msgbox Rourkela_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Rourkela_Text_92, MSGBOX_DEFAULT
	setspeaker Name_Kuntala
	msgbox Rourkela_Text_93, MSGBOX_DEFAULT
	setspeaker Name_Agnes
	msgbox Rourkela_Text_94, MSGBOX_DEFAULT
	setflag FLAG_CH_COOKED
	closemessage
	applymovement LOCALID_ROURKELA_EATER1, Rourkela_Movement_95
	applymovement LOCALID_ROURKELA_EATER3, Rourkela_Movement_96
	waitmovement 0
	setspeaker Name_Agnes
	msgbox Rourkela_Text_97, MSGBOX_DEFAULT
Rourkela_EventScript_Agnes_prize::
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	goto_if_eq VAR_RESULT, FALSE, Rourkela_EventScript_Agnes_bagfull
	setflag FLAG_CH_LUNCHBELL
Rourkela_EventScript_Agnes_sign::
	release
	end
Rourkela_EventScript_Agnes_bagfull::
	setspeaker Name_Agnes
	msgbox Rourkela_Text_98, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Agnes_more::
	setspeaker Name_Agnes
	msgbox Rourkela_Text_99, MSGBOX_DEFAULT
	setspeaker Name_Agnes
	msgbox Rourkela_Text_100, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Agnes_after::
	goto_if_unset FLAG_CH_LUNCHBELL, Rourkela_EventScript_Agnes_prize
	goto_if_unset FLAG_CH_STARS, Rourkela_EventScript_Agnes_plain
	goto_if_set FLAG_CH_L_HOSTEL, Rourkela_EventScript_Agnes_plain
	setspeaker Name_Agnes
	msgbox Rourkela_Text_101, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_102, MSGBOX_DEFAULT
	setspeaker Name_Agnes
	msgbox Rourkela_Text_103, MSGBOX_DEFAULT
	setspeaker Name_Agnes
	msgbox Rourkela_Text_104, MSGBOX_DEFAULT
	setflag FLAG_CH_L_HOSTEL
	release
	end
Rourkela_EventScript_Agnes_plain::
	setspeaker Name_Agnes
	msgbox Rourkela_Text_105, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Agnes_j0::
	applymovement LOCALID_ROURKELA_KUNTALA, Rourkela_Movement_106
	waitmovement 0
	return
Rourkela_EventScript_Agnes_j1::
	applymovement LOCALID_ROURKELA_SHAMPA, Rourkela_Movement_107
	waitmovement 0
	return
Rourkela_EventScript_Agnes_j2::
	applymovement LOCALID_ROURKELA_MUNNA, Rourkela_Movement_108
	waitmovement 0
	return
Rourkela_EventScript_Agnes_j3::
	applymovement LOCALID_ROURKELA_SELVI, Rourkela_Movement_109
	waitmovement 0
	return
Rourkela_EventScript_Agnes_j4::
	applymovement LOCALID_ROURKELA_MANJULA, Rourkela_Movement_110
	waitmovement 0
	return
Rourkela_EventScript_Agnes_j5::
	applymovement LOCALID_ROURKELA_JIGNESH, Rourkela_Movement_111
	waitmovement 0
	return
Rourkela_EventScript_Agnes_which::
	.string "Whose is it to be?$"
Rourkela_EventScript_Agnes_t0::
	.string "Kuntala’s khechudi$"
Rourkela_EventScript_Agnes_t1::
	.string "Shampa’s khichuri$"
Rourkela_EventScript_Agnes_t2::
	.string "Munna’s khichdi$"
Rourkela_EventScript_Agnes_t3::
	.string "Selvi’s pongal$"
Rourkela_EventScript_Agnes_t4::
	.string "Manjula’s bisi bele$"
Rourkela_EventScript_Agnes_t5::
	.string "Jignesh’s kadhi$"
Rourkela_EventScript_Agnes_t6::
	.string "All of them$"

Rourkela_EventScript_Taster::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Rourkela_Text_112, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Rourkela_EventScript_Ghana::
	lock
	faceplayer
	goto_if_set FLAG_CH_STARRY, Rourkela_EventScript_Ghana_c0
	setspeaker Name_Ghana
	msgbox Rourkela_Text_113, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Ghana_c0::
	setspeaker Name_Ghana
	msgbox Rourkela_Text_114, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Manoj::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Rourkela_EventScript_Manoj_c0
	setspeaker Name_Manoj
	msgbox Rourkela_Text_115, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Manoj_c0::
	setspeaker Name_Manoj
	msgbox Rourkela_Text_116, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Learner::
	lock
	faceplayer
	setspeaker Name_Learner
	msgbox Rourkela_Text_117, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Pihu::
	lock
	faceplayer
	setspeaker Name_Pihu
	msgbox Rourkela_Text_118, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Carrom1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_119, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Carrom2::
	lock
	faceplayer
	setspeaker Name_Carrom2
	msgbox Rourkela_Text_120, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Gatekeep::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Rourkela_Text_121, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Rourkela_EventScript_ShiftA::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_122, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_ShiftB::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_123, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_ShiftC::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_124, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Carrier::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Rourkela_Text_125, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Rourkela_EventScript_Cyclist::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_126, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Fixer::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Rourkela_Text_127, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Rourkela_EventScript_Doze::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Rourkela_Text_128, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Rourkela_EventScript_NightTea::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_129, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_NightKid::
	lock
	faceplayer
	setspeaker NULL
	msgbox Rourkela_Text_130, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Sign15::
	msgbox Rourkela_Text_131, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign16::
	msgbox Rourkela_Text_132, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign17::
	msgbox Rourkela_Text_133, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign18::
	msgbox Rourkela_Text_134, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign19::
	msgbox Rourkela_Text_135, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign20::
	msgbox Rourkela_Text_136, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign21::
	msgbox Rourkela_Text_137, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign22::
	msgbox Rourkela_Text_138, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign23::
	msgbox Rourkela_Text_139, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign24::
	msgbox Rourkela_Text_140, MSGBOX_SIGN
	end

Rourkela_EventScript_Sign25::
	msgbox Rourkela_Text_141, MSGBOX_SIGN
	end

Rourkela_EventScript_Tara::
	lock
	faceplayer
	goto_if_set FLAG_CH_STARRY, Rourkela_EventScript_Tara_after
	goto_if_set FLAG_CH_STARS, Rourkela_EventScript_Tara_asked
	setspeaker Name_Tara
	msgbox Rourkela_Text_142, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_143, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_144, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_145, MSGBOX_DEFAULT
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_146
	waitmovement 0
	delay 30
	setspeaker Name_Tara
	msgbox Rourkela_Text_147, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_148, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_149, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Rourkela_EventScript_Tara_no
	setflag FLAG_CH_STARS
	setspeaker Name_Tara
	msgbox Rourkela_Text_150, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_151, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_no::
	setspeaker Name_Tara
	msgbox Rourkela_Text_152, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_asked::
	goto_if_unset FLAG_CH_L_TURF, Rourkela_EventScript_Tara_more
	goto_if_unset FLAG_CH_L_HOSTEL, Rourkela_EventScript_Tara_more
	goto_if_unset FLAG_CH_L_RAIL, Rourkela_EventScript_Tara_more
	goto_if_unset FLAG_CH_L_WORKS, Rourkela_EventScript_Tara_more
	setspeaker Name_Tara
	msgbox Rourkela_Text_153, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_154
	waitmovement 0
	delay 40
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_155
	waitmovement 0
	setspeaker Name_Tara
	msgbox Rourkela_Text_156, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_157, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Rourkela_EventScript_Tara_later
	setspeaker Name_Tara
	msgbox Rourkela_Text_158, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 50
	setvar VAR_0x8004, 22
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 98
	warp MAP_ROURKELA, 62, 59
	waitstate
	releaseall
	end
Rourkela_EventScript_Tara_later::
	setspeaker Name_Tara
	msgbox Rourkela_Text_159, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_more::
	setspeaker Name_Tara
	msgbox Rourkela_Text_160, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_after::
	random 3
	goto_if_eq VAR_RESULT, 0, Rourkela_EventScript_Tara_a
	goto_if_eq VAR_RESULT, 1, Rourkela_EventScript_Tara_b
	setspeaker Name_Tara
	msgbox Rourkela_Text_161, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_a::
	setspeaker Name_Tara
	msgbox Rourkela_Text_162, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Tara_b::
	setspeaker Name_Tara
	msgbox Rourkela_Text_163, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Scope::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Scope_day
	setspeaker NULL
	msgbox Rourkela_Text_164, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Scope_day::
	setspeaker NULL
	msgbox Rourkela_Text_165, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Night::
	lockall
	setvar VAR_0x8009, 0
	clearflag FLAG_CH_NOSTARS
	addobject LOCALID_ROURKELA_MOTHER
	addobject LOCALID_ROURKELA_WATCH1
	addobject LOCALID_ROURKELA_WATCH2
	addobject LOCALID_ROURKELA_WATCH3
	addobject LOCALID_ROURKELA_WATCH4
	addobject LOCALID_ROURKELA_WATCH5
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Rourkela_Text_166, MSGBOX_DEFAULT
	setspeaker Name_Sushila
	msgbox Rourkela_Text_167, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_168, MSGBOX_DEFAULT
	setspeaker Name_Sushila
	msgbox Rourkela_Text_169, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_CLICK
	setvar VAR_0x8004, 1
	callnative ChakraLights
	delay 20
	applymovement LOCALID_ROURKELA_WATCH1, Rourkela_Movement_170
	waitmovement 0
	setspeaker NULL
	msgbox Rourkela_Text_171, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	setvar VAR_0x8004, 2
	callnative ChakraLights
	delay 30
	setspeaker NULL
	msgbox Rourkela_Text_172, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker NULL
	msgbox Rourkela_Text_173, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	setvar VAR_0x8004, 3
	callnative ChakraLights
	delay 70
	fadeoutbgm 2
	fadescreenswapbuffers FADE_TO_BLACK
	delay 60
	callnative ChakraPicture_Stars
	waitstate
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 40
	setspeaker NULL
	msgbox Rourkela_Text_174, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_175, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Tara
	msgbox Rourkela_Text_176, MSGBOX_DEFAULT
	setspeaker Name_Sushila
	msgbox Rourkela_Text_177, MSGBOX_DEFAULT
	closemessage
	delay 50
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_178
	waitmovement 0
	setspeaker Name_Tara
	msgbox Rourkela_Text_179, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_M_HYPER_BEAM2
	setvar VAR_0x8004, 1
	callnative ChakraLights
	delay 6
	setvar VAR_0x8004, 4
	callnative ChakraLights
	delay 10
	fadedefaultbgm
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_180
	applymovement LOCALID_ROURKELA_WATCH3, Rourkela_Movement_181
	applymovement LOCALID_ROURKELA_WATCH4, Rourkela_Movement_182
	waitmovement 0
	setspeaker NULL
	msgbox Rourkela_Text_183, MSGBOX_DEFAULT
	setspeaker Name_Tara
	msgbox Rourkela_Text_184, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 0
	callnative ChakraLights
	applymovement LOCALID_ROURKELA_TARA, Rourkela_Movement_185
	applymovement LOCALID_ROURKELA_WATCH5, Rourkela_Movement_186
	applymovement LOCALID_ROURKELA_WATCH1, Rourkela_Movement_187
	waitmovement 0
	playse SE_APPLAUSE
	delay 60
	setspeaker Name_Tara
	msgbox Rourkela_Text_188, MSGBOX_DEFAULT
	setflag FLAG_CH_STARRY
Rourkela_EventScript_Night_prize::
	setspeaker NULL
	giveitem ITEM_WIDE_LENS
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_ROURKELA_MOTHER
	removeobject LOCALID_ROURKELA_WATCH1
	removeobject LOCALID_ROURKELA_WATCH2
	removeobject LOCALID_ROURKELA_WATCH3
	removeobject LOCALID_ROURKELA_WATCH4
	removeobject LOCALID_ROURKELA_WATCH5
	delay 30
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

Rourkela_EventScript_Master::
	lock
	faceplayer
	goto_if_unset FLAG_CH_STARS, Rourkela_EventScript_Master_train
	goto_if_set FLAG_CH_L_RAIL, Rourkela_EventScript_Master_train
	goto Rourkela_EventScript_Master_lamps
Rourkela_EventScript_Master_train::
	goto_if_set FLAG_CH_NIGHTMAIL, Rourkela_EventScript_Master_again
	setspeaker Name_Master
	msgbox Rourkela_Text_189, MSGBOX_DEFAULT
	playse SE_RG_SS_ANNE_HORN
	delay 60
	setspeaker Name_Master
	msgbox Rourkela_Text_190, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_191, MSGBOX_YESNO
	goto Rourkela_EventScript_Master_ask
Rourkela_EventScript_Master_again::
	setspeaker Name_Master
	msgbox Rourkela_Text_192, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_193, MSGBOX_YESNO
Rourkela_EventScript_Master_ask::
	goto_if_eq VAR_RESULT, NO, Rourkela_EventScript_Master_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 96
	warp MAP_ROURKELA, 43, 65
	waitstate
	releaseall
	end
Rourkela_EventScript_Master_no::
	setspeaker Name_Master
	msgbox Rourkela_Text_194, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Master_lamps::
	setspeaker Name_Master
	msgbox Rourkela_Text_195, MSGBOX_DEFAULT
	setspeaker Name_Master
	msgbox Rourkela_Text_196, MSGBOX_DEFAULT
	setflag FLAG_CH_L_RAIL
	release
	end

Rourkela_EventScript_Boards::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setspeaker NULL
	msgbox Rourkela_Text_197, MSGBOX_DEFAULT
	closemessage
	delay 50
	playse SE_RG_SS_ANNE_HORN
	delay 70
	clearflag FLAG_CH_NOTRAIN
	addobject LOCALID_ROURKELA_ENGINE
	addobject LOCALID_ROURKELA_MAIL1
	addobject LOCALID_ROURKELA_MAIL2
	addobject LOCALID_ROURKELA_MAIL3
	playse SE_TRUCK_MOVE
	applymovement LOCALID_ROURKELA_ENGINE, Rourkela_Movement_198
	delay 32
	applymovement LOCALID_ROURKELA_MAIL1, Rourkela_Movement_199
	delay 32
	applymovement LOCALID_ROURKELA_MAIL2, Rourkela_Movement_200
	delay 32
	applymovement LOCALID_ROURKELA_MAIL3, Rourkela_Movement_201
	waitmovement 0
	waitmovement 0
	playse SE_TRUCK_STOP
	delay 40
	goto_if_set FLAG_CH_NIGHTMAIL, Rourkela_EventScript_Boards_known
	setspeaker NULL
	msgbox Rourkela_Text_202, MSGBOX_DEFAULT
	setspeaker Name_Master
	msgbox Rourkela_Text_203, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_204, MSGBOX_DEFAULT
	setspeaker Name_Master
	msgbox Rourkela_Text_205, MSGBOX_DEFAULT
	goto Rourkela_EventScript_Boards_on
Rourkela_EventScript_Boards_known::
	setspeaker NULL
	msgbox Rourkela_Text_206, MSGBOX_DEFAULT
Rourkela_EventScript_Boards_on::
	closemessage
	applymovement LOCALID_PLAYER, Rourkela_Movement_207
	waitmovement 0
	delay 20
	playse SE_TRUCK_DOOR
	delay 30
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_ROURKELA_ENGINE
	removeobject LOCALID_ROURKELA_MAIL1
	removeobject LOCALID_ROURKELA_MAIL2
	removeobject LOCALID_ROURKELA_MAIL3
	delay 30
	setvar VAR_0x8009, 97
	warp MAP_ROURKELA_CAR, 11, 5
	waitstate
	releaseall
	end

Rourkela_EventScript_Back::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setspeaker Name_Master
	msgbox Rourkela_Text_208, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_209, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Rourkela_EventScript_Mini::
	lockall
	applymovement LOCALID_ROURKELA_MINI, Rourkela_Movement_210
	waitmovement 0
	setspeaker Name_Mini
	msgbox Rourkela_Text_211, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_212, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_213, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_214, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_215, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_216, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_MINI
	trainerbattle_no_intro TRAINER_CH_MINI6, Rourkela_Text_217
	setspeaker Name_Mini
	msgbox Rourkela_Text_218, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_219, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Mini
	msgbox Rourkela_Text_220, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_221, MSGBOX_DEFAULT
	setspeaker Name_Mini
	msgbox Rourkela_Text_222, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_MINI6
	closemessage
	applymovement LOCALID_ROURKELA_MINI, Rourkela_Movement_223
	delay 90
	removeobject LOCALID_ROURKELA_MINI
	releaseall
	end

Rourkela_EventScript_Clock::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Rourkela_EventScript_Clock_night
	setspeaker NULL
	msgbox Rourkela_Text_224, MSGBOX_DEFAULT
	releaseall
	end
Rourkela_EventScript_Clock_night::
	playse SE_M_HYPER_BEAM2
	delay 90
	setspeaker NULL
	msgbox Rourkela_Text_225, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_226, MSGBOX_DEFAULT
	releaseall
	end

Rourkela_EventScript_Song::
	goto_if_set FLAG_CH_SONG_ROURKELA, Rourkela_EventScript_Song_had
	setflag FLAG_CH_SONG_ROURKELA
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Rourkela_Text_227, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Rourkela_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Rourkela_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Rourkela_EventScript_Song_first
	setspeaker NULL
	msgbox Rourkela_Text_228, MSGBOX_DEFAULT
	return
Rourkela_EventScript_Song_first::
	setspeaker NULL
	msgbox Rourkela_Text_229, MSGBOX_DEFAULT
	return
Rourkela_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Rourkela_EventScript_Song_had::
	setspeaker NULL
	msgbox Rourkela_Text_230, MSGBOX_DEFAULT
	return

Rourkela_EventScript_Birsa::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_ROURKELA, Rourkela_EventScript_Birsa_c0
	setspeaker Name_Birsa
	msgbox Rourkela_Text_231, MSGBOX_DEFAULT
	release
	end
Rourkela_EventScript_Birsa_c0::
	setspeaker Name_Birsa
	msgbox Rourkela_Text_232, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Plates::
	setspeaker Name_Agnes
	msgbox Rourkela_Text_233, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Rourkela_Text_234, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Rourkela_EventScript_Agnes_no_Plates
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_ROURKELA_PLATES, 17, 37
	waitstate
	release
	end

Rourkela_EventScript_PlatesAfter::
	setspeaker Name_Agnes
	msgbox Rourkela_Text_235, MSGBOX_DEFAULT
	release
	end

Rourkela_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Rourkela_Movement_236
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Rourkela_Text_237, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Rourkela_EventScript_Sit_alone
	addobject LOCALID_ROURKELA_GUEST
	applymovement LOCALID_ROURKELA_GUEST, Rourkela_Movement_238
	waitmovement 0
	waitse
	playmoncry SPECIES_BELDUM, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Rourkela_Text_239, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Rourkela_EventScript_Sit_still
	closemessage
	removeobject LOCALID_ROURKELA_GUEST
	applymovement LOCALID_CAMERA, Rourkela_Movement_240
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_BELDUM, 28
	dowildbattle
	releaseall
	end
Rourkela_EventScript_Sit_still::
	setspeaker NULL
	msgbox Rourkela_Text_241, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_ROURKELA_GUEST
Rourkela_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Rourkela_Movement_242
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Rourkela_Text_1:
	.string "ROURKELA\p"
	.string "A SHIFT: 6 to 2. B SHIFT: 2 to 10. C\n"
	.string "SHIFT: 10 to 6. There isn’t a D shift.\l"
	.string "That’s just people who can’t sleep.$"

Rourkela_Text_2:
	.string "SECTOR 1. SECTOR 2 is behind it. SECTOR\n"
	.string "3 is behind that. Nobody’s ever been\l"
	.string "lost in Rourkela. They’ve only been in\l"
	.string "the wrong sector.$"

Rourkela_Text_3:
	.string "TO THE STATION. One train a day, two on\n"
	.string "Sundays.\p"
	.string "Somebody’s added “+ 1”, very small, and\n"
	.string "somebody else has tried to rub it out.$"

Rourkela_Text_4:
	.string "HOSTEL No. 6. Two hundred and twelve\n"
	.string "workers, six states, one kitchen.\p"
	.string "“Please do not ask what’s for lunch. We\n"
	.string "are trying to find out.”$"

Rourkela_Text_5:
	.string "STADIUM, THAT WAY. You could also just\n"
	.string "follow the shouting.$"

Rourkela_Text_6:
	.string "THE FIRST LADLE. It poured the first\n"
	.string "steel this city ever made. Four hundred\l"
	.string "people say they were holding the lever.\l"
	.string "We’ve measured it. There’s room for two.$"

Rourkela_Text_7:
	.string "A clock with three little windows under\n"
	.string "it: A, B, C. All three say NOW.$"

Rourkela_Text_8:
	.string "NOTICES. “LOST: one left glove. FOUND:\n"
	.string "eleven left gloves.” “TUBA LESSONS.\l"
	.string "Sector 9. Please, somebody.”\p"
	.string "“STAR COUNTING CLUB. Meets nightly.\n"
	.string "Members: 1. Stars: 0.”$"

Rourkela_Text_9:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_10:
	.string "Everybody went back for more of MINE.\n"
	.string "They went back for more of everybody’s.\l"
	.string "But they went back for mine FASTER.$"

Rourkela_Movement_11:
	jump_in_place_down
	step_end

Rourkela_Text_12:
	.string "KHECHUDI. From HERE. Rice, moong, a bit\n"
	.string "of ghee, and you leave it ALONE. That’s\l"
	.string "the recipe. The recipe’s leaving it\l"
	.string "alone.$"

Rourkela_Text_13:
	.string "You try it. It’s soft, and yellow, and it\n"
	.string "tastes the way being let off school\l"
	.string "feels.$"

Rourkela_Text_14:
	.string "You left it alone because you FORGOT\n"
	.string "about it.$"

Rourkela_Text_15:
	.string "Leave it ALONE.$"

Rourkela_Text_16:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_17:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_18:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_19:
	.string "It’s raining! …It’s the pump. It’s near\n"
	.string "enough. I’m making it.$"

Rourkela_Movement_20:
	jump_in_place_down
	step_end

Rourkela_Text_21:
	.string "Bengal. KHICHURI. You only make it when\n"
	.string "it rains. …It’s raining SOMEWHERE.$"

Rourkela_Text_22:
	.string "You try it. There’s cauliflower in it, and\n"
	.string "peas, and an entire weather.$"

Rourkela_Text_23:
	.string "It’s khechudi with a cold.$"

Rourkela_Text_24:
	.string "You’ve had yours. It’s only raining a\n"
	.string "bit.$"

Rourkela_Text_25:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_26:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_27:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_28:
	.string "I’ve been thinking. It hasn’t got four\n"
	.string "friends. It’s got NINE. It’s got four,\l"
	.string "and five other pots.$"

Rourkela_Movement_29:
	jump_in_place_down
	step_end

Rourkela_Text_30:
	.string "Bihar! KHICHDI! And its four friends,\n"
	.string "who go everywhere with it: ghee, papad,\l"
	.string "curd and pickle. You don’t eat it alone.\l"
	.string "It’d be LONELY.$"

Rourkela_Text_31:
	.string "You try it. It’s all four friends at once.\n"
	.string "You’re a bit out of breath.$"

Rourkela_Text_32:
	.string "If your rice needs four friends, ask it\n"
	.string "what it did.$"

Rourkela_Text_33:
	.string "He’s back! That’s FIVE friends!$"

Rourkela_Text_34:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_35:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_36:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_37:
	.string "A man called it khichdi, and I only stood\n"
	.string "outside for ten minutes.$"

Rourkela_Movement_38:
	jump_in_place_down
	step_end

Rourkela_Text_39:
	.string "Tamil Nadu. PONGAL. Pepper, cashews,\n"
	.string "cumin. It isn’t khichdi. If anybody calls\l"
	.string "it khichdi, I shall go and stand outside.$"

Rourkela_Text_40:
	.string "You try it. Black pepper, like a small\n"
	.string "polite firework. Then a cashew.$"

Rourkela_Text_41:
	.string "It’s khichdi.$"

Rourkela_Text_42:
	.string "You may look at it.$"

Rourkela_Text_43:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_44:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_45:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_46:
	.string "I’ve told Selvi the twentieth spice. Not\n"
	.string "the twenty-first. I’ve only known her\l"
	.string "six years.$"

Rourkela_Movement_47:
	jump_in_place_down
	step_end

Rourkela_Text_48:
	.string "Karnataka. BISI BELE BATH. Twenty-one\n"
	.string "spices. I’ll tell you nineteen.$"

Rourkela_Text_49:
	.string "You try it. You count eleven. Then you\n"
	.string "can’t feel eleven through nineteen.\l"
	.string "It’s wonderful.$"

Rourkela_Text_50:
	.string "The other two are regret.$"

Rourkela_Text_51:
	.string "You’re sweating. Good. That’s number\n"
	.string "twelve.$"

Rourkela_Text_52:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_53:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_54:
	.string "From the front! You taste it from the\n"
	.string "FRONT! What are you doing round the\l"
	.string "back, are you a SPY?$"

Rourkela_Text_55:
	.string "They’ve all started putting kadhi on\n"
	.string "theirs. They say they haven’t. There’s\l"
	.string "none left. So.$"

Rourkela_Movement_56:
	jump_in_place_down
	step_end

Rourkela_Text_57:
	.string "Gujarat. Khichdi, with KADHI over it. You\n"
	.string "see? It’s got a drink on. Nobody else\l"
	.string "has given theirs a drink.$"

Rourkela_Text_58:
	.string "You try it. It’s mild and sweet, and then\n"
	.string "it’s very quietly sour, like an uncle.$"

Rourkela_Text_59:
	.string "It’s soup that lost its way.$"

Rourkela_Text_60:
	.string "Another one? It hasn’t finished its\n"
	.string "drink.$"

Rourkela_Text_61:
	.string "You have a spoonful, on the way past.\n"
	.string "Nobody minds. They only want to know\l"
	.string "which one you had FIRST.$"

Rourkela_Text_62:
	.string "Six pots, scrubbed, upside down, in a\n"
	.string "row. They’ve all been put exactly the\l"
	.string "same distance apart, by somebody who\l"
	.string "didn’t want any more trouble.$"

Rourkela_Text_63:
	.string "All six? You’re a brave child. Now, then.\n"
	.string "The winner cooks for the whole hostel,\l"
	.string "every day, till the monsoon. The rest of\l"
	.string "them do the washing up.$"

Rourkela_Text_64:
	.string "One cook jumps in the air. The other\n"
	.string "five look at you as if you’d sat on a\l"
	.string "birthday cake.$"

Rourkela_Text_65:
	.string "RECOUNT!$"

Rourkela_Text_66:
	.string "The child had pepper in its EYES!$"

Rourkela_Movement_67:
	emote_question_mark
	step_end

Rourkela_Movement_68:
	emote_question_mark
	step_end

Rourkela_Movement_69:
	emote_question_mark
	step_end

Rourkela_Movement_70:
	emote_question_mark
	step_end

Rourkela_Movement_71:
	emote_question_mark
	step_end

Rourkela_Movement_72:
	emote_question_mark
	step_end

Rourkela_Text_73:
	.string "“All of them” isn’t an ANSWER!$"

Rourkela_Text_74:
	.string "It’s the answer you give your MOTHER!$"

Rourkela_Movement_75:
	walk_in_place_faster_right
	emote_exclamation_mark
	step_end

Rourkela_Text_76:
	.string "That’s the shift. That’s two hundred\n"
	.string "and twelve people who’ve been standing\l"
	.string "next to a furnace since breakfast, and\l"
	.string "nobody’s told them there’s an argument.$"

Rourkela_Movement_77:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

Rourkela_Movement_78:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

Rourkela_Movement_79:
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

Rourkela_Text_80:
	.string "The first one takes a plate. She has a\n"
	.string "spoon from the first pot. Then she has\l"
	.string "a spoon from the second. She goes right\l"
	.string "down the table, one of each, and she\l"
	.string "doesn’t look up.$"

Rourkela_Text_81:
	.string "Then she stirs it.$"

Rourkela_Movement_82:
	emote_exclamation_mark
	step_end

Rourkela_Movement_83:
	emote_exclamation_mark
	step_end

Rourkela_Movement_84:
	emote_exclamation_mark
	step_end

Rourkela_Movement_85:
	emote_exclamation_mark
	step_end

Rourkela_Movement_86:
	emote_exclamation_mark
	step_end

Rourkela_Movement_87:
	emote_exclamation_mark
	step_end

Rourkela_Text_88:
	.string "Six people breathe in.$"

Rourkela_Text_89:
	.string "Mm. Good khichdi today.$"

Rourkela_Text_90:
	.string "It is NOT-$"

Rourkela_Text_91:
	.string "What d’you call it, then?$"

Rourkela_Text_92:
	.string "They look at the plate. They look at\n"
	.string "each other. It’s the first time all\l"
	.string "morning that anybody’s had to think.$"

Rourkela_Text_93:
	.string "…It’s lunch.$"

Rourkela_Text_94:
	.string "LUNCH. I’ll put that on the board. “All\n"
	.string "of it.” They can ALL cook, and they can\l"
	.string "ALL wash up. There. That took six years.$"

Rourkela_Movement_95:
	jump_up
	step_end

Rourkela_Movement_96:
	jump_up
	step_end

Rourkela_Text_97:
	.string "Here. We ring it when it’s ready. We’ve\n"
	.string "not once been able to ring it. You have\l"
	.string "it. I’ve got a hundred and ninety people\l"
	.string "behind that door, I shan’t need a BELL.$"

Rourkela_Text_98:
	.string "Your bag’s as bad as their kitchen. Come\n"
	.string "back when there’s room for a bell.$"

Rourkela_Text_99:
	.string "Six cooks, six states, and ONE kitchen.\n"
	.string "They’ve each made lunch. They won’t let\l"
	.string "anybody eat till somebody says whose is\l"
	.string "best, and I’m the warden, I’ve got to\l"
	.string "LIVE here.$"

Rourkela_Text_100:
	.string "You’re passing through. You’re perfect.\n"
	.string "Have a spoon of each, from the front.\l"
	.string "All six! If you miss one, they’ll know.$"

Rourkela_Text_101:
	.string "The hostel sign? Off? Whatever for?$"

Rourkela_Text_102:
	.string "You tell her about Tara.$"

Rourkela_Text_103:
	.string "…Never? Not ONE? She’s lived opposite\n"
	.string "my sign since she was born. I picked\l"
	.string "those bulbs. I was so pleased with them.$"

Rourkela_Text_104:
	.string "It’s got a switch. It’s behind the flour.\n"
	.string "I’ll stand on something. You just say\l"
	.string "when.$"

Rourkela_Text_105:
	.string "“TODAY: ALL OF IT.” I’ve had it painted.\n"
	.string "I shan’t ever have to paint it again.$"

Rourkela_Movement_106:
	jump_in_place_down
	step_end

Rourkela_Movement_107:
	jump_in_place_down
	step_end

Rourkela_Movement_108:
	jump_in_place_down
	step_end

Rourkela_Movement_109:
	jump_in_place_down
	step_end

Rourkela_Movement_110:
	jump_in_place_down
	step_end

Rourkela_Movement_111:
	jump_in_place_down
	step_end

Rourkela_Text_112:
	.string "Munchlax has a spoon. Nobody gave it a\n"
	.string "spoon. It’s come from somewhere with\l"
	.string "its OWN SPOON.$"

Rourkela_Text_113:
	.string "Good morning! …It’s always good\n"
	.string "morning. Somebody’s just got up. You\l"
	.string "can’t go wrong with it.\p"
	.string "I did forty-one years on C shift. I’ve\n"
	.string "had breakfast at every hour there is,\l"
	.string "and I can tell you, it’s best at four.$"

Rourkela_Text_114:
	.string "I’ve lived here since the first pour, and\n"
	.string "I’d forgotten. I stood out on the step\l"
	.string "with my mouth open. A Pidove could’ve\l"
	.string "got in.$"

Rourkela_Text_115:
	.string "Is this YOUR ladder? No? It’s got\n"
	.string "“RETURN TO JAGU” on it. I’ve asked.\l"
	.string "We’ve got eleven Jagus in Sector 5\l"
	.string "alone. I’ve had them all round. Not one\l"
	.string "of them’s lost a ladder, and four of\l"
	.string "them stayed to tea.\p"
	.string "One rung was loose. I put a new one on,\n"
	.string "it’s good steel, that’ll see out the\l"
	.string "ladder. Next door wants it on Friday.$"

Rourkela_Text_116:
	.string "It’s gone. There was a man from\n"
	.string "Sambalpur, with a loom he couldn’t reach\l"
	.string "the top of. “Friday,” he said.\p"
	.string "I miss it. You get used to having\n"
	.string "something to give back.$"

Rourkela_Text_117:
	.string "The left one’s the brake. The right\n"
	.string "one’s the OTHER brake. And if you turn\l"
	.string "the handle, it GOES.\p"
	.string "I’ve not turned the handle. I’ve been\n"
	.string "sat on it since Sunday.$"

Rourkela_Text_118:
	.string "Those are all the SAME shirt. It’s\n"
	.string "Papa’s, and Uncle’s, and everybody’s.\l"
	.string "You put them on the line, and you take\l"
	.string "down the one that’s nearest.\p"
	.string "Papa’s been Uncle since Tuesday.$"

Rourkela_Text_119:
	.string "I’m not losing. I’m letting it look like\n"
	.string "that. It’s called TACTICS.$"

Rourkela_Text_120:
	.string "He’s been letting it look like that since\n"
	.string "1986.$"

Rourkela_Text_121:
	.string "Growlithe’s sniffing everybody’s lunch\n"
	.string "boxes on the way in. It’s for safety.\l"
	.string "It’s ALSO for lunch.$"

Rourkela_Text_122:
	.string "In at six, out at two, and I’ve still got\n"
	.string "the whole day. And my neighbour’s got\l"
	.string "the whole night. We’ve never met. We’ve\l"
	.string "got the same newspaper.$"

Rourkela_Text_123:
	.string "Forty-one thousand tons this month.\n"
	.string "Every bridge you’ve been over since\l"
	.string "Cuttack, there’s a bit of here in it. I\l"
	.string "don’t say anything. I just walk across a\l"
	.string "bit slower.$"

Rourkela_Text_124:
	.string "We’re pouring at eleven. If you’re out,\n"
	.string "look up. You’ll see your own shadow, on\l"
	.string "the ground, in the middle of the night.\p"
	.string "I’ve been doing it nineteen years, and I\n"
	.string "still go outside to look.$"

Rourkela_Text_125:
	.string "Machop’s got a gas bottle on each\n"
	.string "shoulder. It’s whistling, a bit.$"

Rourkela_Text_126:
	.string "It’s got no chain. It doesn’t need one.\n"
	.string "It’s downhill to work, and it’s downhill\l"
	.string "to hockey.\p"
	.string "…It’s uphill home. I hadn’t thought\n"
	.string "about it till you asked.$"

Rourkela_Text_127:
	.string "It’s stuck to the lamp post. It isn’t\n"
	.string "trying to get off. It’s made its mind up\l"
	.string "about this lamp post.$"

Rourkela_Text_128:
	.string "Skitty sleeps outside the Centre door,\n"
	.string "so that everybody has to step over it.\l"
	.string "Nobody’s ever been let in without\l"
	.string "stepping over Skitty.$"

Rourkela_Text_129:
	.string "Two in the morning, and I’ve sold sixty\n"
	.string "cups. People ask me when I sleep. I say,\l"
	.string "“When do YOU?” Then we both think\l"
	.string "about it, and they buy another cup.$"

Rourkela_Text_130:
	.string "It’s not past my bedtime! Papa’s just\n"
	.string "had BREAKFAST! So it’s MORNING! It’s\l"
	.string "SCIENCE!$"

Rourkela_Text_131:
	.string "Somebody’s asleep. On the door: “C\n"
	.string "SHIFT. If you’re the postman, WHISPER.”$"

Rourkela_Text_132:
	.string "“Left! LEFT! Shoot! …Oh, you BANANA!”\n"
	.string "It’s the television. It’s a repeat. From\l"
	.string "1998.$"

Rourkela_Text_133:
	.string "A row of boots, in order of size. The\n"
	.string "last pair’s as long as your thumb.$"

Rourkela_Text_134:
	.string "It smells of rice, and floor polish, and\n"
	.string "somebody’s big day.$"

Rourkela_Text_135:
	.string "A brass plate: “1964 to 2004. FORTY\n"
	.string "YEARS, NO ACCIDENTS.” Under it: “(ONE\l"
	.string "BUCKET.)”$"

Rourkela_Text_136:
	.string "Three alarm clocks go off, one after\n"
	.string "another. Nobody gets up. They’re only\l"
	.string "checking.$"

Rourkela_Text_137:
	.string "“Is it the ladder?” says somebody, very\n"
	.string "hopefully. “Is it FRIDAY?”$"

Rourkela_Text_138:
	.string "Somebody’s learning the tuba. They’ve\n"
	.string "got to the second note.$"

Rourkela_Text_139:
	.string "A stick by the door, with the grip worn\n"
	.string "through, and a new one next to it, half\l"
	.string "the size.$"

Rourkela_Text_140:
	.string "A note: “BACK AT 6.” It doesn’t say\n"
	.string "which 6. In Rourkela you’ve got to ask.$"

Rourkela_Text_141:
	.string "Two people are saying goodnight and\n"
	.string "good morning to each other, at the same\l"
	.string "time.$"

Rourkela_Text_142:
	.string "You’re standing in Saturn.$"

Rourkela_Text_143:
	.string "You step to one side.$"

Rourkela_Text_144:
	.string "Thank you. Well, you’re standing where\n"
	.string "Saturn WOULD be.$"

Rourkela_Text_145:
	.string "It’s a good telescope. It was for my\n"
	.string "birthday. I’ve seen the top of chimney\l"
	.string "four. I’ve seen right up a Pidove. I’ve\l"
	.string "never seen a star.$"

Rourkela_Movement_146:
	walk_in_place_faster_up
	step_end

Rourkela_Text_147:
	.string "It’s the orange. It goes all the way up.\n"
	.string "That’s my Papa. He’s C shift, he does the\l"
	.string "pour, and the whole sky goes WHOOSH.\l"
	.string "Everybody says it’s the best orange in\l"
	.string "India.$"

Rourkela_Text_148:
	.string "I don’t want it off. I only want it off\n"
	.string "for a MINUTE.$"

Rourkela_Text_149:
	.string "“Would you ask them? You’re from\n"
	.string "somewhere else. People from somewhere\l"
	.string "else are allowed to ask for things.”$"

Rourkela_Text_150:
	.string "There’s four that do it. I’ve drawn a\n"
	.string "map. There’s the floodlights, at the\l"
	.string "turf. There’s the hostel sign. There’s\l"
	.string "the railway yard. And there’s the works.$"

Rourkela_Text_151:
	.string "The works is the hard one. It’s two\n"
	.string "hundred tons.$"

Rourkela_Text_152:
	.string "That’s what I’d say, too. It’s all right.\n"
	.string "I’m doing the chimneys. I’ve got to four.$"

Rourkela_Text_153:
	.string "All four. ALL FOUR? The WORKS said yes?$"

Rourkela_Movement_154:
	walk_in_place_faster_up
	step_end

Rourkela_Movement_155:
	walk_in_place_faster_down
	step_end

Rourkela_Text_156:
	.string "What if I look, and there’s nothing\n"
	.string "there?$"

Rourkela_Text_157:
	.string "“Will you stay? It’s tonight. It’s ten\n"
	.string "o’clock. It’s only a minute.”$"

Rourkela_Text_158:
	.string "You have to stand THERE. Not in Saturn.$"

Rourkela_Text_159:
	.string "That’s all right. They’ve been there\n"
	.string "four billion years. They can do\l"
	.string "Thursday.$"

Rourkela_Text_160:
	.string "The floodlights, the hostel, the\n"
	.string "railway, the works. I tick them off when\l"
	.string "they say yes. I’ve got a special pencil.$"

Rourkela_Text_161:
	.string "I counted four hundred and eleven. In a\n"
	.string "MINUTE. So there’s more than that.\l"
	.string "That’s how it works.$"

Rourkela_Text_162:
	.string "I can see orange, and I know what’s\n"
	.string "behind it now. It’s like when somebody’s\l"
	.string "put a cloth over a cage. They’re still in\l"
	.string "there. They’re only asleep.$"

Rourkela_Text_163:
	.string "Everybody comes and asks when the\n"
	.string "next one is. I’ve had to put the club up\l"
	.string "to two hundred and six members. I’m the\l"
	.string "TREASURER.$"

Rourkela_Text_164:
	.string "You look. It’s orange. It’s extremely\n"
	.string "well-focused orange.$"

Rourkela_Text_165:
	.string "You look. A Pidove, enormous, looks\n"
	.string "back.$"

Rourkela_Text_166:
	.string "It’s nine fifty-nine. It’s orange.$"

Rourkela_Text_167:
	.string "Papa’s got his hand on it. He’s been\n"
	.string "practising all day with a spoon.$"

Rourkela_Text_168:
	.string "What if they forget?$"

Rourkela_Text_169:
	.string "It’s Rourkela, baby. Nobody here’s ever\n"
	.string "been late for a shift in their life.$"

Rourkela_Movement_170:
	emote_exclamation_mark
	step_end

Rourkela_Text_171:
	.string "Far off, behind the houses, the turf\n"
	.string "goes out. You’d stopped noticing that\l"
	.string "it hummed.$"

Rourkela_Text_172:
	.string "The hostel sign. The yard lamps, one\n"
	.string "after another, all the way down the\l"
	.string "line, like somebody blowing out a very\l"
	.string "long cake.$"

Rourkela_Text_173:
	.string "And then the sky.$"

Rourkela_Text_174:
	.string "Nobody says anything. Somebody’s\n"
	.string "Growlithe sits down.$"

Rourkela_Text_175:
	.string "…There’s so MANY.$"

Rourkela_Text_176:
	.string "Where do they go in the day?$"

Rourkela_Text_177:
	.string "Same as your father. They’re on nights.$"

Rourkela_Movement_178:
	walk_in_place_faster_down
	step_end

Rourkela_Text_179:
	.string "They’re on C SHIFT!$"

Rourkela_Movement_180:
	jump_in_place_up
	step_end

Rourkela_Movement_181:
	emote_exclamation_mark
	step_end

Rourkela_Movement_182:
	emote_exclamation_mark
	step_end

Rourkela_Text_183:
	.string "And up it goes, orange, from one end of\n"
	.string "the city to the other. And from every\l"
	.string "roof, all at once, people cheer.$"

Rourkela_Text_184:
	.string "THAT’S MY PAPA!$"

Rourkela_Movement_185:
	jump_up
	jump_in_place_up
	jump_up
	step_end

Rourkela_Movement_186:
	jump_in_place_up
	step_end

Rourkela_Movement_187:
	jump_in_place_up
	step_end

Rourkela_Text_188:
	.string "You can have this. It’s the spare eye.\n"
	.string "It goes on the end. You just look at\l"
	.string "something, and it’s MORE.$"

Rourkela_Text_189:
	.string "There’s no train now. There’s one a day,\n"
	.string "and it’s gone. You can look at the board.\l"
	.string "I’ve got it up in brass.$"

Rourkela_Text_190:
	.string "That’s the wind.$"

Rourkela_Text_191:
	.string "“…You could sit down for a minute, if\n"
	.string "you like. While there’s no train.”$"

Rourkela_Text_192:
	.string "No trains tonight. None at all. I’ve just\n"
	.string "put the signal to green, so that\l"
	.string "nothing can get by safely.$"

Rourkela_Text_193:
	.string "“Would you like to sit down, while it\n"
	.string "doesn’t come?”$"

Rourkela_Text_194:
	.string "Very wise. You’d only have been on time.$"

Rourkela_Text_195:
	.string "The yard lamps? For a child to see a\n"
	.string "star?$"

Rourkela_Text_196:
	.string "I can’t touch the signals. Signals are\n"
	.string "signals. But a yard lamp is only a lamp. I\l"
	.string "shall have to put a reason in the log.\l"
	.string "I’ll put “moth”.$"

Rourkela_Text_197:
	.string "You sit. The lamps hum. There’s nothing\n"
	.string "on the board after 22:40.$"

Rourkela_Movement_198:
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
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_right
	step_end

Rourkela_Movement_199:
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
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_right
	step_end

Rourkela_Movement_200:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_right
	step_end

Rourkela_Movement_201:
	walk_fast_right
	walk_fast_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_slow_right
	step_end

Rourkela_Text_202:
	.string "There aren’t any people in it. There’s a\n"
	.string "light in every window, and in every\l"
	.string "window there’s somebody. Two round\l"
	.string "eyes. A tail. An acorn, held up to the\l"
	.string "glass, so that you can see it.$"

Rourkela_Text_203:
	.string "I don’t see a train. Do you see a train?$"

Rourkela_Text_204:
	.string "A door opens, right in front of you. A\n"
	.string "Sentret in the doorway moves its\l"
	.string "suitcase over. It’s a leaf.$"

Rourkela_Text_205:
	.string "Mind the gap. There isn’t one.$"

Rourkela_Text_206:
	.string "It’s in. They’ve kept you a seat. There’s\n"
	.string "a leaf on it.$"

Rourkela_Movement_207:
	walk_down
	walk_down
	set_invisible
	step_end

Rourkela_Text_208:
	.string "Still nothing. It’s been a very quiet\n"
	.string "night.$"

Rourkela_Text_209:
	.string "He’s got a seed stuck to his sleeve. He\n"
	.string "sees you looking at it, and he puts it in\l"
	.string "his pocket, and buttons it.$"

Rourkela_Movement_210:
	emote_exclamation_mark
	step_end

Rourkela_Text_211:
	.string "{PLAYER}! I heard them! I was at the\n"
	.string "STATION, and I heard eleven thousand\l"
	.string "people shouting your name! I told the\l"
	.string "man, “I know that name!” He said\l"
	.string "everybody did, NOW.$"

Rourkela_Text_212:
	.string "I came on the train. The one that’s on\n"
	.string "the board. I’ve been to the forest, and\l"
	.string "the red hill, and I’ve been writing it\l"
	.string "down. Look. Two columns.$"

Rourkela_Text_213:
	.string "She holds out a school book. On the\n"
	.string "left: places that got hurt. On the right:\l"
	.string "places that need the rain.$"

Rourkela_Text_214:
	.string "There’s a man at Gopalpur who lost his\n"
	.string "boat, and his brother. And there’s a\l"
	.string "lady up the hill with eleven hundred\l"
	.string "little trees, and she looks at the sky\l"
	.string "every morning like it’s a LETTER.$"

Rourkela_Text_215:
	.string "They’re the same length. The columns. I\n"
	.string "kept thinking one’d get longer.$"

Rourkela_Text_216:
	.string "It’s too much thinking. I’ve got four of\n"
	.string "us now. Battle me, quick, before I add it\l"
	.string "up again.$"

Rourkela_Text_217:
	.string "Four of us, and you STILL…! That was SO\n"
	.string "good!$"

Rourkela_Text_218:
	.string "I nearly had you on the third one. You\n"
	.string "saw. You went like THAT with your mouth.$"

Rourkela_Text_219:
	.string "I still had my hand up, you know. After\n"
	.string "Balugaon. In my head. Every night I’d\l"
	.string "check, and it’d still be up.$"

Rourkela_Text_220:
	.string "It’s got a bit tired. That’s all. It isn’t\n"
	.string "down.\p"
	.string "I phoned him. Mister Prasanta. He picked\n"
	.string "up! He asked if I’d eaten. I didn’t know\l"
	.string "what to say after that. He sounded so\l"
	.string "NORMAL.$"

Rourkela_Text_221:
	.string "I’m going to see the big dam. They say\n"
	.string "there’s a wheel there, and if you turn it\l"
	.string "one way somebody gets water, and\l"
	.string "somebody else doesn’t. I want to see\l"
	.string "who turns it.$"

Rourkela_Text_222:
	.string "Tiger, come ON. He’s found the lunch.$"

Rourkela_Movement_223:
	walk_down
	walk_down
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
	step_end

Rourkela_Text_224:
	.string "A clock with three little windows under\n"
	.string "it: A, B, C. All three say NOW. There’s a\l"
	.string "fourth window. It’s been painted over.$"

Rourkela_Text_225:
	.string "A siren. Everybody on the road stops\n"
	.string "where they are, until it’s finished. Then\l"
	.string "they go on again.$"

Rourkela_Text_226:
	.string "It isn’t six, and it isn’t two, and it\n"
	.string "isn’t ten. You look up at the clock.\l"
	.string "Behind the paint, in the fourth window,\l"
	.string "there’s a light on.$"

Rourkela_Text_227:
	.string "Every hooter in the works goes off,\n"
	.string "very softly, all on one note. Nobody’s\l"
	.string "touched them. In the window under the\l"
	.string "clock, where it says A, B, C, there’s a D.$"

Rourkela_Text_228:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Rourkela_Text_229:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Rourkela_Text_230:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Rourkela_Text_231:
	.string "Every twelfth night there’s a fourth\n"
	.string "hooter. Four hundred kilometres from\l"
	.string "the sea, and it sounds like the sea. We\l"
	.string "call it the D shift.\p"
	.string "I go in for it. There’s nothing to do. I\n"
	.string "just don’t like to think of it working\l"
	.string "alone.$"

Rourkela_Text_232:
	.string "There’s a D shift. I TOLD them there was\n"
	.string "a D shift. …Who’s ON it?$"

Rourkela_Text_233:
	.string "We’re a hundred and ninety, tonight, and\n"
	.string "I’ve put out two hundred and nine. You\l"
	.string "were down there. You know who the rest\l"
	.string "are for.$"

Rourkela_Text_234:
	.string "Stay for dinner?$"

Rourkela_Text_235:
	.string "I tried to give the railway its plates\n"
	.string "back. The Station Master says they’re\l"
	.string "not his. He says he’s never seen them\l"
	.string "before in his life. He was CRYING, the\l"
	.string "silly man.$"

Rourkela_Movement_236:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Rourkela_Text_237:
	.string "The hum’s so big you’d stopped hearing\n"
	.string "it. Now you can hear it, it’s got a tune.$"

Rourkela_Movement_238:
	walk_slow_left
	step_end

Rourkela_Text_239:
	.string "Beldum. It hasn’t seen you. Move?$"

Rourkela_Movement_240:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Rourkela_Text_241:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Rourkela_Movement_242:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

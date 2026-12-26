@ Written by world/build.py. Edit world/, not this file.
CuttackRupa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackRupa_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, CuttackRupa_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CuttackRupa_OnFrame
	.byte 0

CuttackRupa_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, CuttackRupa_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, CuttackRupa_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_DAY, CuttackRupa_EventScript_Show_TEMP_14
	call_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call CuttackRupa_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call CuttackRupa_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call CuttackRupa_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call CuttackRupa_EventScript_Show_TEMP_18
	call_if_eq VAR_0x8009, 121, CuttackRupa_EventScript_SetF
	end

CuttackRupa_OnLoad:
	call_if_set FLAG_CH_POSTERN, CuttackRupa_EventScript_Alt_postern
	call CuttackRupa_EventScript_Lit
	end

CuttackRupa_OnFrame:
	map_script_2 VAR_0x8009, 121, CuttackRupa_EventScript_Four
	.2byte 0

CuttackRupa_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

CuttackRupa_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

CuttackRupa_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

CuttackRupa_EventScript_Show_TEMP_15::
	goto_if_unset FLAG_CH_TINK, CuttackRupa_EventScript_Show_TEMP_15No
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
CuttackRupa_EventScript_Show_TEMP_15No:
	return

CuttackRupa_EventScript_Show_TEMP_16::
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Show_TEMP_160
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Show_TEMP_160
	goto CuttackRupa_EventScript_Show_TEMP_16No
CuttackRupa_EventScript_Show_TEMP_160:
	goto_if_unset FLAG_CH_FOUR, CuttackRupa_EventScript_Show_TEMP_16No
	goto_if_set FLAG_CH_TINKMINE, CuttackRupa_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
CuttackRupa_EventScript_Show_TEMP_16No:
	return

CuttackRupa_EventScript_Show_TEMP_17::
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Show_TEMP_170
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Show_TEMP_170
	goto CuttackRupa_EventScript_Show_TEMP_17No
CuttackRupa_EventScript_Show_TEMP_170:
	goto_if_unset FLAG_CH_FOUR, CuttackRupa_EventScript_Show_TEMP_17No
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL5, CuttackRupa_EventScript_Show_TEMP_17No
	clearflag FLAG_TEMP_17
CuttackRupa_EventScript_Show_TEMP_17No:
	return

CuttackRupa_EventScript_Show_TEMP_18::
	goto_if_unset FLAG_CH_HALL, CuttackRupa_EventScript_Show_TEMP_18No
	goto_if_set FLAG_CH_PTOLD, CuttackRupa_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
CuttackRupa_EventScript_Show_TEMP_18No:
	return

CuttackRupa_EventScript_Lit::
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Lit_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Lit_lit
	return
CuttackRupa_EventScript_Lit_lit::
	call CuttackRupa_EventScript_Alt_night
	return

CuttackRupa_EventScript_Kanhei::
	lock
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Kanhei_after
	goto_if_set FLAG_CH_KANHEI, CuttackRupa_EventScript_Kanhei_again
	setflag FLAG_CH_KANHEI
	setspeaker NULL
	msgbox CuttackRupa_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRupa_EventScript_Kanhei_no
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_5, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Kanhei_no::
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_7, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Kanhei_again::
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Kanhei_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, CuttackRupa_EventScript_Kanhei_home
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_11, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Kanhei_home::
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_12, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Rupali::
	lock
	faceplayer
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Rupali_after
	goto_if_set FLAG_CH_KANHEI, CuttackRupa_EventScript_Rupali_more
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_13, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Rupali_more::
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_16, MSGBOX_DEFAULT
	setflag FLAG_CH_RUPALI
	release
	end
CuttackRupa_EventScript_Rupali_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, CuttackRupa_EventScript_Rupali_home
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_17, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Rupali_home::
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_18, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Ear::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WHISMUR, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Ear_c0
	setspeaker NULL
	msgbox CuttackRupa_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end
CuttackRupa_EventScript_Ear_c0::
	setspeaker NULL
	msgbox CuttackRupa_Text_20, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Bhagi::
	lock
	faceplayer
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Bhagi_c0
	setspeaker Name_Bhagi
	msgbox CuttackRupa_Text_21, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Bhagi_c0::
	setspeaker Name_Bhagi
	msgbox CuttackRupa_Text_22, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Suresh::
	lock
	faceplayer
	goto_if_set FLAG_CH_FOUR, CuttackRupa_EventScript_Suresh_c0
	setspeaker Name_Suresh
	msgbox CuttackRupa_Text_23, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Suresh_c0::
	setspeaker Name_Suresh
	msgbox CuttackRupa_Text_24, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Filings::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ARON, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Pramoda::
	lock
	faceplayer
	setspeaker Name_Pramoda
	msgbox CuttackRupa_Text_26, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Faruk::
	lock
	faceplayer
	setspeaker Name_Faruk
	msgbox CuttackRupa_Text_27, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Madhab::
	lock
	faceplayer
	setspeaker Name_Madhab
	msgbox CuttackRupa_Text_28, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Fatik::
	lock
	faceplayer
	setspeaker Name_Fatik
	msgbox CuttackRupa_Text_29, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Bride::
	lock
	faceplayer
	setspeaker Name_Bride
	msgbox CuttackRupa_Text_30, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Couple1::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackRupa_Text_31, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Coin::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GIMMIGHOUL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_32, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Moth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MURKROW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_33, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Stall37_26::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall37_26_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall37_26_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_34, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall37_26_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_35, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall41_26::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall41_26_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall41_26_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_36, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall41_26_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_37, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall53_26::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall53_26_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall53_26_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_38, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall53_26_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_39, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall57_26::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall57_26_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall57_26_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_40, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall57_26_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_41, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall39_32::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall39_32_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall39_32_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_42, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall39_32_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_43, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall43_32::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall43_32_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall43_32_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_44, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall43_32_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_45, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall51_32::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall51_32_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall51_32_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_46, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall51_32_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_47, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall55_32::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall55_32_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall55_32_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_48, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall55_32_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_49, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall61_26::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall61_26_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall61_26_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_50, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall61_26_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_51, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Stall60_32::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Stall60_32_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Stall60_32_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_52, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Stall60_32_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_53, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Annada::
	lock
	faceplayer
	setspeaker Name_Annada
	msgbox CuttackRupa_Text_54, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Sweep::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MINCCINO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_55, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Nap::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackRupa_Text_56, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Nap2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KLINK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_57, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Tutul::
	lock
	faceplayer
	setspeaker Name_Tutul
	msgbox CuttackRupa_Text_58, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Watch::
	lock
	faceplayer
	goto_if_set FLAG_CH_HALL, CuttackRupa_EventScript_Watch_c0
	setspeaker NULL
	msgbox CuttackRupa_Text_59, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Watch_c0::
	setspeaker NULL
	msgbox CuttackRupa_Text_60, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Sign31::
	msgbox CuttackRupa_Text_61, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign32::
	msgbox CuttackRupa_Text_62, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Gopabandhu::
	trainerbattle_single TRAINER_CH_GOPABANDHU, CuttackRupa_Text_63, CuttackRupa_Text_64
	setspeaker Name_Gopabandhu
	msgbox CuttackRupa_Text_65, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Dhiren::
	trainerbattle_single TRAINER_CH_DHIREN, CuttackRupa_Text_66, CuttackRupa_Text_67
	setspeaker Name_Dhiren
	msgbox CuttackRupa_Text_68, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Jhili::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAPA, CuttackRupa_EventScript_Jhili_plays
	setspeaker Name_Jhili
	msgbox CuttackRupa_Text_69, MSGBOX_DEFAULT
	setspeaker Name_Jhili
	msgbox CuttackRupa_Text_70, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Jhili_plays::
	setspeaker Name_Jhili
	msgbox CuttackRupa_Text_71, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Batsman::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackRupa_Text_72, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Fielder::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_YAMPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_73, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Papa::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAPA, CuttackRupa_EventScript_Papa_after
	setspeaker Name_Papa
	msgbox CuttackRupa_Text_74, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_LASTOVER, CuttackRupa_EventScript_Papa_end
	setspeaker NULL
	msgbox CuttackRupa_Text_75, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRupa_EventScript_Papa_end
	setspeaker NULL
	msgbox CuttackRupa_Text_76, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Papa
	msgbox CuttackRupa_Text_77, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_78, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Papa
	msgbox CuttackRupa_Text_79, MSGBOX_DEFAULT
	setflag FLAG_CH_PAPA
CuttackRupa_EventScript_Papa_end::
	release
	end
CuttackRupa_EventScript_Papa_after::
	setspeaker Name_Papa
	msgbox CuttackRupa_Text_80, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Moat::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRupa_Text_81, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRupa_EventScript_Bapuni::
	lock
	faceplayer
	setspeaker Name_Bapuni
	msgbox CuttackRupa_Text_82, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Mehrun::
	trainerbattle_single TRAINER_CH_MEHRUN, CuttackRupa_Text_83, CuttackRupa_Text_84
	setspeaker Name_Mehrun
	msgbox CuttackRupa_Text_85, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Niranjan::
	trainerbattle_single TRAINER_CH_NIRANJAN, CuttackRupa_Text_86, CuttackRupa_Text_87
	setspeaker Name_Niranjan
	msgbox CuttackRupa_Text_88, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_NightSit::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackRupa_Text_89, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Sign33::
	msgbox CuttackRupa_Text_90, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign34::
	msgbox CuttackRupa_Text_91, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign35::
	msgbox CuttackRupa_Text_92, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign36::
	msgbox CuttackRupa_Text_93, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign37::
	msgbox CuttackRupa_Text_94, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign38::
	msgbox CuttackRupa_Text_95, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign39::
	msgbox CuttackRupa_Text_96, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign40::
	msgbox CuttackRupa_Text_97, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Sign41::
	msgbox CuttackRupa_Text_98, MSGBOX_SIGN
	end

CuttackRupa_EventScript_Tink::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, CuttackRupa_EventScript_Tink_lit
	goto_if_eq VAR_0x8000, TIME_EVENING, CuttackRupa_EventScript_Tink_lit
	setspeaker NULL
	msgbox CuttackRupa_Text_99, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_100, MSGBOX_DEFAULT
	releaseall
	end
CuttackRupa_EventScript_Tink_lit::
	setspeaker NULL
	msgbox CuttackRupa_Text_101, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_102, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_103, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRupa_EventScript_Tink_no
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8009, 121
	warp MAP_CUTTACK_RUPA, 48, 29
	waitstate
	release
	end
CuttackRupa_EventScript_Tink_no::
	setspeaker NULL
	msgbox CuttackRupa_Text_104, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_SetF::
	setobjectxyperm LOCALID_CUTTACK_RUPA_TINK, 47, 28
	return

CuttackRupa_EventScript_Four::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_CUTTACK_RUPA_TINK, CuttackRupa_Movement_105
	waitmovement 0
	delay 30
	playse SE_NOTE_G
	delay 32
	playse SE_NOTE_G
	delay 32
	playse SE_NOTE_G
	delay 32
	playse SE_NOTE_C_HIGH
	applymovement LOCALID_CUTTACK_RUPA_TINK, CuttackRupa_Movement_106
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox CuttackRupa_Text_107, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_108, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_110, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_111, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_112, MSGBOX_DEFAULT
	applymovement LOCALID_CUTTACK_RUPA_TINK, CuttackRupa_Movement_113
	waitmovement 0
	applymovement LOCALID_CUTTACK_RUPA_TINK, CuttackRupa_Movement_114
	waitmovement 0
	applymovement LOCALID_CUTTACK_RUPA_TINK, CuttackRupa_Movement_115
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox CuttackRupa_Text_116, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_117, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_118, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_119, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_120, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_TOLD, CuttackRupa_EventScript_Four_told
	setspeaker NULL
	msgbox CuttackRupa_Text_121, MSGBOX_DEFAULT
	goto CuttackRupa_EventScript_Four_go
CuttackRupa_EventScript_Four_told::
	setspeaker NULL
	msgbox CuttackRupa_Text_122, MSGBOX_DEFAULT
CuttackRupa_EventScript_Four_go::
	setspeaker NULL
	msgbox CuttackRupa_Text_123, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_124, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_125, MSGBOX_DEFAULT
	setspeaker Name_Rupali
	msgbox CuttackRupa_Text_126, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_127, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_WALL_HIT
	delay 32
	playse SE_WALL_HIT
	delay 32
	playse SE_WALL_HIT
	delay 110
	setspeaker NULL
	msgbox CuttackRupa_Text_128, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_NOTE_C_HIGH
	delay 90
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_CH_FOUR
	delay 60
	removeobject LOCALID_CUTTACK_RUPA_TINK
	clearflag FLAG_TEMP_16
	addobject LOCALID_CUTTACK_RUPA_TINK2
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox CuttackRupa_Text_129, MSGBOX_DEFAULT
	setspeaker Name_Kanhei
	msgbox CuttackRupa_Text_130, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_METAL_COAT
	setspeaker NULL
	msgbox CuttackRupa_Text_131, MSGBOX_DEFAULT
	releaseall
	end

CuttackRupa_EventScript_Tink2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TINKATINK, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox CuttackRupa_Text_132, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_133, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_134, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRupa_EventScript_Tink2_no
	setspeaker NULL
	msgbox CuttackRupa_Text_135, MSGBOX_DEFAULT
	setvar VAR_TEMP_1, SPECIES_TINKATINK
	givemon SPECIES_TINKATINK, 20, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, CuttackRupa_EventScript_Tink2_full
	setflag FLAG_CH_TINKMINE
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message CuttackRupa_Text_136
	waitfanfare
	waitmessage
	waitbuttonpress
	closemessage
	removeobject LOCALID_CUTTACK_RUPA_TINK2
	setspeaker NULL
	msgbox CuttackRupa_Text_137, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Tink2_full::
	setspeaker NULL
	msgbox CuttackRupa_Text_138, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Tink2_no::
	setspeaker NULL
	msgbox CuttackRupa_Text_139, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Sarat::
	lock
	faceplayer
	goto_if_set FLAG_CH_HALL, CuttackRupa_EventScript_Sarat_after
	setspeaker Name_Sarat
	msgbox CuttackRupa_Text_140, MSGBOX_DEFAULT
	setspeaker Name_Sarat
	msgbox CuttackRupa_Text_141, MSGBOX_DEFAULT
	setspeaker Name_Sarat
	msgbox CuttackRupa_Text_142, MSGBOX_DEFAULT
	setspeaker Name_Sarat
	msgbox CuttackRupa_Text_143, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Sarat_after::
	setspeaker Name_Sarat
	msgbox CuttackRupa_Text_144, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Prasanta::
	lock
	faceplayer
	goto_if_set FLAG_CH_PTOLD, CuttackRupa_EventScript_Prasanta_done
	goto_if_set FLAG_CH_PRAS_RUPA, CuttackRupa_EventScript_Prasanta_ask
	setflag FLAG_CH_PRAS_RUPA
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_145, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_146, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_147, MSGBOX_DEFAULT
CuttackRupa_EventScript_Prasanta_ask::
	setspeaker NULL
	msgbox CuttackRupa_Text_148, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRupa_EventScript_Prasanta_no
	setspeaker NULL
	msgbox CuttackRupa_Text_149, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_150, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_151, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_152, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_153, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRupa_Text_154, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTTACK_RUPA_PRASANTA, CuttackRupa_Movement_155
	waitmovement 0
	delay 90
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_156, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_157, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_158, MSGBOX_DEFAULT
	applymovement LOCALID_CUTTACK_RUPA_PRASANTA, CuttackRupa_Movement_159
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_160, MSGBOX_DEFAULT
	setflag FLAG_CH_PTOLD
	release
	end
CuttackRupa_EventScript_Prasanta_no::
	setspeaker NULL
	msgbox CuttackRupa_Text_161, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_162, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_163, MSGBOX_DEFAULT
	release
	end
CuttackRupa_EventScript_Prasanta_done::
	setspeaker Name_Prasanta
	msgbox CuttackRupa_Text_164, MSGBOX_DEFAULT
	release
	end

CuttackRupa_EventScript_Alt_night::
	setmetatile 37, 26, 640, 0
	setmetatile 38, 26, 641, 0
	setmetatile 39, 26, 642, 0
	setmetatile 41, 26, 643, 0
	setmetatile 42, 26, 644, 0
	setmetatile 43, 26, 645, 0
	setmetatile 53, 26, 646, 0
	setmetatile 54, 26, 647, 0
	setmetatile 55, 26, 648, 0
	setmetatile 57, 26, 640, 0
	setmetatile 58, 26, 641, 0
	setmetatile 59, 26, 642, 0
	setmetatile 61, 26, 643, 0
	setmetatile 62, 26, 644, 0
	setmetatile 63, 26, 645, 0
	setmetatile 37, 27, 649, 1
	setmetatile 38, 27, 650, 1
	setmetatile 39, 27, 651, 1
	setmetatile 41, 27, 652, 1
	setmetatile 42, 27, 653, 1
	setmetatile 43, 27, 654, 1
	setmetatile 53, 27, 655, 1
	setmetatile 54, 27, 656, 1
	setmetatile 55, 27, 657, 1
	setmetatile 57, 27, 658, 1
	setmetatile 58, 27, 659, 1
	setmetatile 59, 27, 660, 1
	setmetatile 61, 27, 655, 1
	setmetatile 62, 27, 656, 1
	setmetatile 63, 27, 657, 1
	setmetatile 37, 28, 661, 1
	setmetatile 38, 28, 662, 1
	setmetatile 39, 28, 663, 1
	setmetatile 41, 28, 664, 1
	setmetatile 42, 28, 665, 1
	setmetatile 43, 28, 666, 1
	setmetatile 53, 28, 667, 1
	setmetatile 54, 28, 662, 1
	setmetatile 55, 28, 668, 1
	setmetatile 57, 28, 669, 1
	setmetatile 58, 28, 670, 1
	setmetatile 59, 28, 671, 1
	setmetatile 61, 28, 672, 1
	setmetatile 62, 28, 673, 1
	setmetatile 63, 28, 674, 1
	setmetatile 39, 32, 646, 0
	setmetatile 40, 32, 647, 0
	setmetatile 41, 32, 648, 0
	setmetatile 43, 32, 640, 0
	setmetatile 44, 32, 641, 0
	setmetatile 45, 32, 642, 0
	setmetatile 51, 32, 643, 0
	setmetatile 52, 32, 644, 0
	setmetatile 53, 32, 645, 0
	setmetatile 55, 32, 646, 0
	setmetatile 56, 32, 647, 0
	setmetatile 57, 32, 648, 0
	setmetatile 60, 32, 675, 0
	setmetatile 61, 32, 676, 0
	setmetatile 62, 32, 677, 0
	setmetatile 39, 33, 652, 1
	setmetatile 40, 33, 653, 1
	setmetatile 41, 33, 654, 1
	setmetatile 43, 33, 655, 1
	setmetatile 44, 33, 656, 1
	setmetatile 45, 33, 657, 1
	setmetatile 51, 33, 658, 1
	setmetatile 52, 33, 659, 1
	setmetatile 53, 33, 660, 1
	setmetatile 55, 33, 649, 1
	setmetatile 56, 33, 650, 1
	setmetatile 57, 33, 651, 1
	setmetatile 60, 33, 678, 1
	setmetatile 61, 33, 679, 1
	setmetatile 62, 33, 680, 1
	setmetatile 39, 34, 681, 1
	setmetatile 40, 34, 682, 1
	setmetatile 41, 34, 683, 1
	setmetatile 43, 34, 684, 1
	setmetatile 44, 34, 685, 1
	setmetatile 45, 34, 686, 1
	setmetatile 51, 34, 687, 1
	setmetatile 52, 34, 688, 1
	setmetatile 53, 34, 689, 1
	setmetatile 55, 34, 690, 1
	setmetatile 56, 34, 691, 1
	setmetatile 57, 34, 692, 1
	setmetatile 60, 34, 693, 1
	setmetatile 61, 34, 694, 1
	setmetatile 62, 34, 695, 1
	return

CuttackRupa_EventScript_Alt_postern::
	setmetatile 24, 15, 696, 1
	setmetatile 25, 15, 697, 1
	setmetatile 24, 16, 698, 0
	setmetatile 25, 16, 699, 0
	return

CuttackRupa_Text_1:
	.string "One. Two. Three. Then he lifts the\n"
	.string "hammer, and doesn’t bring it down, and\l"
	.string "looks at everybody’s face.$"

CuttackRupa_Text_2:
	.string "Everybody nods. He brings it down again.\n"
	.string "One.$"

CuttackRupa_Text_3:
	.string "You’re new. YOU’LL tell me. Was there\n"
	.string "anything, just then? In the gap?$"

CuttackRupa_Text_4:
	.string "Nod?$"

CuttackRupa_Text_5:
	.string "Good. That’s good. …They all do that,\n"
	.string "you know. Same nod. I taught half of\l"
	.string "them to solder, I know what they look\l"
	.string "like when they’ve burnt it.$"

CuttackRupa_Text_6:
	.string "No.$"

CuttackRupa_Text_7:
	.string "Thank you. Nine years, and you’re the\n"
	.string "first one.$"

CuttackRupa_Text_8:
	.string "SPEAK UP. …No, don’t. It doesn’t help.\n"
	.string "Stand where I can see you.$"

CuttackRupa_Text_9:
	.string "He isn’t looking at you. He’s got his\n"
	.string "bare foot flat on the stone.$"

CuttackRupa_Text_10:
	.string "He’s coming on the Friday train. I said,\n"
	.string "I can’t hear you, boy. And he said, I\l"
	.string "KNOW. Rupali wrote it down for me.$"

CuttackRupa_Text_11:
	.string "I’ve put a second hook up. It was up.\n"
	.string "I’ve dusted it.$"

CuttackRupa_Text_12:
	.string "He holds it too near the end. I showed\n"
	.string "him when he was SIX. …Look at that. Look\l"
	.string "how even that is.$"

CuttackRupa_Text_13:
	.string "Don’t talk in the gap, please.\n"
	.string "Everyone’s allowed to talk in the other\l"
	.string "three.$"

CuttackRupa_Text_14:
	.string "They hammered all night, once. In the\n"
	.string "flood. It was so somebody could find\l"
	.string "their way back by it. I was seven. I\l"
	.string "slept straight through. It’s the best\l"
	.string "I’ve ever slept.$"

CuttackRupa_Text_15:
	.string "They’ve done it every night since, and\n"
	.string "they leave the last one out, and he\l"
	.string "watches us. So we nod. My mother\l"
	.string "nodded. I just… carried on.$"

CuttackRupa_Text_16:
	.string "I do his phone for him. It rings on\n"
	.string "Sundays. He picks it up and tells it\l"
	.string "about the market, what sold, who’s\l"
	.string "getting married.\p"
	.string "There’s never anybody there. There’s\n"
	.string "only this sort of tapping, on the line. I\l"
	.string "haven’t told him.$"

CuttackRupa_Text_17:
	.string "Nine years of Sundays. I told the phone\n"
	.string "company it was a FAULT.$"

CuttackRupa_Text_18:
	.string "They haven’t said one word to each\n"
	.string "other since he got off the train. It’s\l"
	.string "lovely. I’ve never heard such a racket.$"

CuttackRupa_Text_19:
	.string "Whismur’s got one ear on the ground.\n"
	.string "Every so often it jumps, and looks at\l"
	.string "everybody. Nobody else has moved.$"

CuttackRupa_Text_20:
	.string "Whismur’s asleep. Its ears are still\n"
	.string "going, one, two, three, four.$"

CuttackRupa_Text_21:
	.string "I don’t look up. If I look up, I’ll have to\n"
	.string "nod.\p"
	.string "My first earrings were so bad, he bought\n"
	.string "them himself. He’s still got them in the\l"
	.string "drawer. He thinks I don’t know.$"

CuttackRupa_Text_22:
	.string "I’ve been nodding at that man since\n"
	.string "before I was married. My neck doesn’t\l"
	.string "know what to do with itself.$"

CuttackRupa_Text_23:
	.string "Eight months I’ve been here. They won’t\n"
	.string "let me do wire yet. They let me do the\l"
	.string "beat. They say if you can’t leave a gap\l"
	.string "you can’t do wire.$"

CuttackRupa_Text_24:
	.string "It came in on FOUR. I dropped my tongs.\n"
	.string "Nobody was even cross.$"

CuttackRupa_Text_25:
	.string "Aron’s allowed the sweepings. Aron isn’t\n"
	.string "allowed the spoons.\p"
	.string "It looks at the spoons. It looks at you.\n"
	.string "It could be anybody who took a spoon.$"

CuttackRupa_Text_26:
	.string "Silver boats! Twelve oars, look, all of\n"
	.string "them move. You could row it across a cup\l"
	.string "of tea.\p"
	.string "No, that’s not a mistake. There’s always\n"
	.string "a place left at the front. My brother’s\l"
	.string "crew was twelve, and he was the one who\l"
	.string "shouted.\p"
	.string "You can put your thumb there.\n"
	.string "Everybody does.$"

CuttackRupa_Text_27:
	.string "Every size there is, down to a baby’s.\n"
	.string "Not that one. That one’s not for sale,\l"
	.string "it’s only on the tray to keep the row\l"
	.string "straight.\p"
	.string "I made it smaller four times. She was\n"
	.string "getting thin. The fourth time, she said,\l"
	.string "leave it, it’ll fit again.\p"
	.string "So I left it.$"

CuttackRupa_Text_28:
	.string "Mynas, egrets, one owl. They’ve all got\n"
	.string "one wing shut. People ask me to do them\l"
	.string "flying. I say, I can’t get the wire to\l"
	.string "hold.\p"
	.string "I can. It’s easy, open wings. My wife\n"
	.string "used to say, make them all like that, and\l"
	.string "who’ll be here in the morning?$"

CuttackRupa_Text_29:
	.string "I’m minding the bells for Mother. You\n"
	.string "ring every one before you shut the box.\l"
	.string "If one sounds lonely you put it next to\l"
	.string "another one.\p"
	.string "There’s a man who comes and buys one\n"
	.string "whenever a boat’s late. He’s bought\l"
	.string "four since June. He always buys it\l"
	.string "AFTER it’s come back.$"

CuttackRupa_Text_30:
	.string "It’s my granddaughter’s wedding, and\n"
	.string "I’ve come to buy silver. I’m eighty-one.\l"
	.string "I walk up, I walk down, I say it’s all too\l"
	.string "dear, I go home.\p"
	.string "I’ve been doing it since I was nine. I’ve\n"
	.string "never bought so much as a pin. They\l"
	.string "keep a stool for me.$"

CuttackRupa_Text_31:
	.string "She said, choose anything. So I chose\n"
	.string "the bench. We’ve been sitting on it\l"
	.string "since seven.$"

CuttackRupa_Text_32:
	.string "Gimmighoul has set out its own stall.\n"
	.string "There’s one coin on it. It’s asking for\l"
	.string "two.$"

CuttackRupa_Text_33:
	.string "Murkrow hasn’t blinked since the lamps\n"
	.string "were lit. This is the best place in the\l"
	.string "world and it can’t carry any of it.$"

CuttackRupa_Text_34:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_35:
	.string "A silver boat. The oars move. So does\n"
	.string "the rudder, if you blow.$"

CuttackRupa_Text_36:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_37:
	.string "Rings in rows, small to large. One place\n"
	.string "in the third row has a ring in it, and a\l"
	.string "bit of thread tied round it.$"

CuttackRupa_Text_38:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_39:
	.string "Silver birds, wings shut.$"

CuttackRupa_Text_40:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_41:
	.string "Bells the size of a chickpea. The whole\n"
	.string "table hums when somebody walks past.$"

CuttackRupa_Text_42:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_43:
	.string "Toe rings, in pairs. One pair’s been put\n"
	.string "together wrong. Somebody’s written\l"
	.string "“LEFT ONES. HALF PRICE. ASK FOR GOPAL’S\l"
	.string "AUNT.”$"

CuttackRupa_Text_44:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_45:
	.string "Silver birds, wings shut. The owl’s\n"
	.string "looking at you.$"

CuttackRupa_Text_46:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_47:
	.string "Anklets with bells on. A card says\n"
	.string "“QUIET ONES AT THE BACK, FOR\l"
	.string "TEENAGERS.”$"

CuttackRupa_Text_48:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_49:
	.string "A silver boat in a bottle. The bottle was\n"
	.string "easy, says a card. Getting the river out\l"
	.string "was hard.$"

CuttackRupa_Text_50:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_51:
	.string "A silver parrot, saying nothing.$"

CuttackRupa_Text_52:
	.string "A stall under its sheet. The knot’s one\n"
	.string "you’d need to be shown.$"

CuttackRupa_Text_53:
	.string "Rings on a stick. “TRY ONE. IF IT WON’T\n"
	.string "COME OFF, WE’RE HERE TILL TWO.”$"

CuttackRupa_Text_54:
	.string "Mind your feet, love, you’re standing on\n"
	.string "my doctor.\p"
	.string "Silver dust. It gets down between the\n"
	.string "stones, you see, off the files. You\l"
	.string "brush it up, you wash it, you melt it.\l"
	.string "Forty years I’ve swept this market. A\l"
	.string "spoonful a month.\p"
	.string "There’s a boy of mine in the big hospital\n"
	.string "at Rourkela. His sister’s an engineer.\l"
	.string "The other two, I’m still sweeping.$"

CuttackRupa_Text_55:
	.string "Minccino does the edges. It keeps\n"
	.string "nothing. It shows her every speck, one\l"
	.string "at a time, and she says “Oh, LOVELY”\l"
	.string "every time.$"

CuttackRupa_Text_56:
	.string "Zzz… nnh… that’s not hallmarked, sir…\n"
	.string "zzz.$"

CuttackRupa_Text_57:
	.string "Klink’s been left running. Without\n"
	.string "somebody to polish for, it goes round\l"
	.string "very, very slowly, like a person humming.$"

CuttackRupa_Text_58:
	.string "There’s nobody here in the day! It’s\n"
	.string "MINE. I’m the queen of it till five\l"
	.string "o’clock.\p"
	.string "I’ve sold nine leaves and a stone. The\n"
	.string "stone was to Papa. He said it was too\l"
	.string "dear. He bought it, though.$"

CuttackRupa_Text_59:
	.string "The market sleeps till five. Come back\n"
	.string "when it’s dark. You’ll hear it before you\l"
	.string "see it.\p"
	.string "One, two, three. Don’t ask me what’s\n"
	.string "wrong with four.$"

CuttackRupa_Text_60:
	.string "Did you see some people go by? Blue\n"
	.string "capes, wet to the knee. One of them had\l"
	.string "a door on his back. An actual DOOR. He\l"
	.string "said good morning.$"

CuttackRupa_Text_61:
	.string "RUPA SAHI NIGHT MARKET. From dusk until\n"
	.string "the last lamp.\p"
	.string "No photographs of work that isn’t\n"
	.string "finished. No arguing about weight.\l"
	.string "Please leave the fourth beat alone.$"

CuttackRupa_Text_62:
	.string "THE OLD FORT. Nine storeys, once.\n"
	.string "There’s the gate, and there’s the moat,\l"
	.string "and there’s the hill the rest of it\l"
	.string "turned into.\p"
	.string "Under that, in chalk: “AND A GOOD FLAT\n"
	.string "BIT FOR CRICKET.”$"

CuttackRupa_Text_63:
	.string "{SPEAKER SP_NAME_GOPABANDHU}Welcome to the fort! Nine storeys, a\n"
	.string "thousand elephants, and a queen who\l"
	.string "could stop a river by CLAPPING. Battle\l"
	.string "first, history after!$"

CuttackRupa_Text_64:
	.string "Well! That’s going in the tour.$"

CuttackRupa_Text_65:
	.string "There wasn’t a queen. I made her up in\n"
	.string "my first week, for a little girl who was\l"
	.string "bored. She came back last year with her\l"
	.string "own little girl, and asked for the queen.\p"
	.string "The real one’s better. Something did\n"
	.string "stop a river. But nobody believes that\l"
	.string "one, so I tell them about the clapping.$"

CuttackRupa_Text_66:
	.string "{SPEAKER SP_NAME_DHIREN}Umpire! I’m the umpire! You walked\n"
	.string "through the pitch. That’s a wide, and a\l"
	.string "battle.$"

CuttackRupa_Text_67:
	.string "I’m giving that out. Me, I mean. I’m out.$"

CuttackRupa_Text_68:
	.string "I can’t bat, I can’t bowl, and I can’t\n"
	.string "catch. But I’m FAIR. They voted. It’s\l"
	.string "the only thing I’ve ever won.$"

CuttackRupa_Text_69:
	.string "This ball’s from the 1998 final. It’s got\n"
	.string "Papa’s name on, in pen. You can see the\l"
	.string "P.$"

CuttackRupa_Text_70:
	.string "He doesn’t play now. Since the mill shut\n"
	.string "he doesn’t do anything he used to do at\l"
	.string "weekends.\p"
	.string "He walks over that bridge at four\n"
	.string "o’clock every day, and he stands there\l"
	.string "till we’ve finished. He thinks we think\l"
	.string "he’s looking at the fish.$"

CuttackRupa_Text_71:
	.string "He came down off the BRIDGE! He’s\n"
	.string "bowling to me on Saturdays. He’s\l"
	.string "rubbish! He’s all out of practice! It’s\l"
	.string "the best day there is.$"

CuttackRupa_Text_72:
	.string "She’s bowled me out eleven times. I\n"
	.string "think the eleventh one was a guava.$"

CuttackRupa_Text_73:
	.string "Yamper has fetched every ball since\n"
	.string "Tuesday, including three from other\l"
	.string "games.$"

CuttackRupa_Text_74:
	.string "I’m only passing. I pass every day.\p"
	.string "…She drops her shoulder. Just before\n"
	.string "she lets go. Somebody ought to tell her\l"
	.string "that.$"

CuttackRupa_Text_75:
	.string "Tell him about the old man in Neem Sahi?$"

CuttackRupa_Text_76:
	.string "You tell him that every day, at five,\n"
	.string "somebody sees number seven hit it for\l"
	.string "the very first time.$"

CuttackRupa_Text_77:
	.string "…What does he do? When it goes over?$"

CuttackRupa_Text_78:
	.string "He jumps.$"

CuttackRupa_Text_79:
	.string "I walk over this bridge at four. …I could\n"
	.string "be there by five.$"

CuttackRupa_Text_80:
	.string "I went down there and told her about\n"
	.string "the shoulder. She said, “I KNOW, Papa. I\l"
	.string "do it so you’ll come and tell me.”$"

CuttackRupa_Text_81:
	.string "Lotad’s got a cricket ball on its leaf.\n"
	.string "It’s bringing it back. It’ll be here by\l"
	.string "the second innings.$"

CuttackRupa_Text_82:
	.string "This was somebody’s front step. Look,\n"
	.string "it’s worn in the middle. A thousand\l"
	.string "years of people going out and coming\l"
	.string "back in.\p"
	.string "I come and sit on it when I’ve had words\n"
	.string "with my wife. It’s hard to stay angry on\l"
	.string "a step like that. It knows you’re going\l"
	.string "back in.$"

CuttackRupa_Text_83:
	.string "{SPEAKER SP_NAME_MEHRUN}Careful! There’s wire across here, you\n"
	.string "can’t see it, I’ve lost it. Stand still! Or\l"
	.string "battle me, but stand still.$"

CuttackRupa_Text_84:
	.string "Found it. It’s round your ankle.$"

CuttackRupa_Text_85:
	.string "It’s a hair and a half thick. It’s for the\n"
	.string "canopy over the market. Every smith\l"
	.string "does a yard. It’s three hundred years\l"
	.string "old and it’s never been finished, on\l"
	.string "purpose.\p"
	.string "Grandmother’s yard is above the bell\n"
	.string "stall. I go and stand under it. Nobody\l"
	.string "asks why.$"

CuttackRupa_Text_86:
	.string "{SPEAKER SP_NAME_NIRANJAN}I had a boat till last week. I’ve lent it\n"
	.string "to a girl for her wedding. Now I just\l"
	.string "walk up and down where it would be.\l"
	.string "Battle?$"

CuttackRupa_Text_87:
	.string "That’s the most I’ve moved since\n"
	.string "Thursday.$"

CuttackRupa_Text_88:
	.string "It’s not her first wedding. The first\n"
	.string "one, the groom’s boat was late, and it\l"
	.string "stayed late. So this time I said, take\l"
	.string "mine. It’s slow, but it’s never not come.$"

CuttackRupa_Text_89:
	.string "You can hear them from here. I don’t go\n"
	.string "up. I shut my eyes, and I think, there’s\l"
	.string "Father on the end, and Uncle, he’s\l"
	.string "always a bit early.\p"
	.string "They’ve been gone years. The beat’s the\n"
	.string "same, though. It doesn’t know.$"

CuttackRupa_Text_90:
	.string "Somebody asleep, and somebody else\n"
	.string "telling them to turn over.$"

CuttackRupa_Text_91:
	.string "Silver wire, wound on a sewing machine\n"
	.string "bobbin. It’s on its own on the step, and\l"
	.string "nobody’s taken it.$"

CuttackRupa_Text_92:
	.string "“BACK AT DUSK. IF IT’S URGENT, IT\n"
	.string "ISN’T.”$"

CuttackRupa_Text_93:
	.string "A tray of tiny silver petals, set out to\n"
	.string "cool. A cat’s been told about them. You\l"
	.string "can see that it’s been told.$"

CuttackRupa_Text_94:
	.string "You can smell fish, and mustard, and\n"
	.string "somebody’s exam.$"

CuttackRupa_Text_95:
	.string "Two pairs of slippers, one enormous, one\n"
	.string "very small, set down exactly side by\l"
	.string "side.$"

CuttackRupa_Text_96:
	.string "A radio, a sewing machine, and a long,\n"
	.string "long story about somebody called Pinky.$"

CuttackRupa_Text_97:
	.string "“NO HAWKERS. (Except the pickle lady.)”$"

CuttackRupa_Text_98:
	.string "A note: “Milk, two. Curd, one. And come in\n"
	.string "for a minute, if you’ve got a minute.”$"

CuttackRupa_Text_99:
	.string "She’s behind the leg of the silver gate,\n"
	.string "with her hammer behind her back. It\l"
	.string "doesn’t fit behind her back.$"

CuttackRupa_Text_100:
	.string "She’s looking at the empty stalls. She’ll\n"
	.string "wait. It’s not dark yet.$"

CuttackRupa_Text_101:
	.string "She’s behind the leg of the silver gate.\n"
	.string "She’s got the hammer behind her back,\l"
	.string "and she’s counting on her toes.$"

CuttackRupa_Text_102:
	.string "She’s known this tune all her life. She’d\n"
	.string "never seen that it had PEOPLE in it.$"

CuttackRupa_Text_103:
	.string "Take her over there?$"

CuttackRupa_Text_104:
	.string "She nods. She’s not ready either.$"

CuttackRupa_Movement_105:
	walk_in_place_faster_up
	step_end

CuttackRupa_Movement_106:
	jump_up
	step_end

CuttackRupa_Text_107:
	.string "Nobody in the whole market moves.$"

CuttackRupa_Text_108:
	.string "Kanhei hasn’t heard it. He can’t have.\n"
	.string "But he’s put his hand down flat on the\l"
	.string "stone.$"

CuttackRupa_Text_109:
	.string "Who nodded?$"

CuttackRupa_Text_110:
	.string "He looks round at them, one at a time.$"

CuttackRupa_Text_111:
	.string "Nobody nodded.$"

CuttackRupa_Text_112:
	.string "That came up through the FLOOR.$"

CuttackRupa_Movement_113:
	walk_left
	step_end

CuttackRupa_Movement_114:
	walk_up
	step_end

CuttackRupa_Movement_115:
	walk_in_place_faster_right
	step_end

CuttackRupa_Text_116:
	.string "She holds her hammer out to him. Spoons,\n"
	.string "a hinge, half a tap. And in the middle, a\l"
	.string "small plain one, with the handle worn\l"
	.string "thin.$"

CuttackRupa_Text_117:
	.string "He turns it over. He doesn’t need to\n"
	.string "turn it over.$"

CuttackRupa_Text_118:
	.string "This is mine. That’s my thumb, there. I\n"
	.string "gave it to Sarat, to take down. I said,\l"
	.string "you knock, and we’ll knock back, and you\l"
	.string "walk to where we are.$"

CuttackRupa_Text_119:
	.string "He came out at twenty to three with his\n"
	.string "hands in ribbons. He said, you STOPPED.\l"
	.string "You stopped, and I was in the dark. And\l"
	.string "I said, I never stopped! I never once\l"
	.string "stopped. I said, you were frightened,\l"
	.string "that’s all, you weren’t listening.$"

CuttackRupa_Text_120:
	.string "…I said that. To him.$"

CuttackRupa_Text_121:
	.string "Twenty to three. You’ve seen that\n"
	.string "written down somewhere, in the night\l"
	.string "book at the river wall. “2.40. Breach\l"
	.string "closed.”$"

CuttackRupa_Text_122:
	.string "Twenty to three. That’s when they sank\n"
	.string "the blue boat. It filled the whole of\l"
	.string "the hole. After that you could have\l"
	.string "hammered on the sky.$"

CuttackRupa_Text_123:
	.string "You tell Rupali. Rupali says it to him\n"
	.string "slowly, twice, with her hands on both\l"
	.string "sides of his face.$"

CuttackRupa_Text_124:
	.string "Then he was right. And I was right.$"

CuttackRupa_Text_125:
	.string "Nine YEARS.$"

CuttackRupa_Text_126:
	.string "Mausa. It isn’t a fault on the line, is\n"
	.string "it? On Sundays.$"

CuttackRupa_Text_127:
	.string "She’s already ringing. She doesn’t give\n"
	.string "it to him. She lays it down on the anvil,\l"
	.string "and puts his palm on the iron beside it.$"

CuttackRupa_Text_128:
	.string "He picks up the little hammer.$"

CuttackRupa_Text_129:
	.string "They were still at it when the tea came\n"
	.string "round. Nobody said one word, at either\l"
	.string "end.$"

CuttackRupa_Text_130:
	.string "I’ve got nothing to give you that’s\n"
	.string "worth… no. Wait. I have.$"

CuttackRupa_Text_131:
	.string "It’s wrapped in a page of an old\n"
	.string "exercise book. “SARAT, CLASS 3. MY\l"
	.string "FATHER IS A SMITH. HE IS THE LOWDEST\l"
	.string "MAN IN CUTTACK.”$"

CuttackRupa_Text_132:
	.string "She’s got a mat of her own now, next to\n"
	.string "the big anvil. Somebody’s found her a\l"
	.string "very small apron.$"

CuttackRupa_Text_133:
	.string "She looks at the mat. She looks at you.\n"
	.string "She looks at the road.$"

CuttackRupa_Text_134:
	.string "Ask her to come with you?$"

CuttackRupa_Text_135:
	.string "She takes the apron off, and folds it,\n"
	.string "and gives it to Rupali to mind.$"

CuttackRupa_Text_136:
	.string "Tinkatink’s coming with you!$"

CuttackRupa_Text_137:
	.string "They go on with the beat. One, two,\n"
	.string "three. They leave the last one for her.\l"
	.string "They always will.$"

CuttackRupa_Text_138:
	.string "She looks in your bag, and shakes her\n"
	.string "head. There’s nowhere for her to stand.$"

CuttackRupa_Text_139:
	.string "She’s pleased. She’s pleased about the\n"
	.string "road, too. She’ll think about it.$"

CuttackRupa_Text_140:
	.string "You’re the one who sent her up. He won’t\n"
	.string "talk about it. He’s told me eleven times\l"
	.string "how he won’t talk about it.$"

CuttackRupa_Text_141:
	.string "I was the last of them, you know. The\n"
	.string "Listeners. You walked along inside that\l"
	.string "wall at night and knocked, and if it\l"
	.string "didn’t sound right, you ran.$"

CuttackRupa_Text_142:
	.string "There were some people at the port\n"
	.string "asking about it. Blue capes. Ever so\l"
	.string "polite. They wanted to know what’s\l"
	.string "behind the door at the end. I said, I’ve\l"
	.string "never seen it open.$"

CuttackRupa_Text_143:
	.string "They said, “No. But where IS it?” And I\n"
	.string "told them. …They’d made me tea.$"

CuttackRupa_Text_144:
	.string "Is it shut again, the door? No? …Good.\n"
	.string "No, I think that’s good. Somebody ought\l"
	.string "to look in, now and then.$"

CuttackRupa_Text_145:
	.string "{PLAYER}! You as well? I had a letter.\n"
	.string "“Come to Cuttack, I’ve got something to\l"
	.string "show you.” Lovely handwriting. No name\l"
	.string "on it.$"

CuttackRupa_Text_146:
	.string "I’ve been here since six. I don’t mind.\n"
	.string "I’ve been watching them play. That\l"
	.string "little one drops her shoulder.$"

CuttackRupa_Text_147:
	.string "Your shoes are wet.$"

CuttackRupa_Text_148:
	.string "Tell him what’s under the hill?$"

CuttackRupa_Text_149:
	.string "You tell him all of it. The desk, and the\n"
	.string "tracing paper, and the four rings in the\l"
	.string "floor, and what they were for.$"

CuttackRupa_Text_150:
	.string "With a CHAIN?$"

CuttackRupa_Text_151:
	.string "No. That’ll be somebody else. People use\n"
	.string "my name. There’s a tea stall at\l"
	.string "Kendrapara with my face on the cups.$"

CuttackRupa_Text_152:
	.string "He laughs. You don’t. He stops.$"

CuttackRupa_Text_153:
	.string "What was he like?$"

CuttackRupa_Text_154:
	.string "You tell him about the hat, and the\n"
	.string "front door. And that he always makes\l"
	.string "one cup more than there are people.$"

CuttackRupa_Movement_155:
	walk_in_place_faster_up
	step_end

CuttackRupa_Text_156:
	.string "Nilim writes to me. Every week. He asked\n"
	.string "me, was the left side of your wall always\l"
	.string "low, as well?$"

CuttackRupa_Text_157:
	.string "He wouldn’t. He’s KIND, {PLAYER}. He’s\n"
	.string "about the kindest man I…$"

CuttackRupa_Text_158:
	.string "I’ll ask him. That’s all. I’ll say, Nilim,\n"
	.string "somebody’s got hold of the wrong end of\l"
	.string "something. And he’ll say, “What? No!”\l"
	.string "And we’ll laugh.$"

CuttackRupa_Movement_159:
	emote_exclamation_mark
	step_end

CuttackRupa_Text_160:
	.string "You will come, won’t you? When I ask him.\n"
	.string "…No. No, you’ve got your own road. Go on.\l"
	.string "I’m all right. I’m only sitting.$"

CuttackRupa_Text_161:
	.string "You say it’s a sort of cellar. With\n"
	.string "puddles.$"

CuttackRupa_Text_162:
	.string "It’s a long time to be in a cellar.$"

CuttackRupa_Text_163:
	.string "It’s all right. You’ll tell me when you’ve\n"
	.string "found the right end of it to pick up. I\l"
	.string "do that.$"

CuttackRupa_Text_164:
	.string "I’ve written it four times. “Dear Nilim.”\n"
	.string "It’s a good start. I can’t seem to get\l"
	.string "past it.$"

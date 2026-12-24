@ Written by world/build.py. Edit world/, not this file.
BalugaonHallWhole_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonHallWhole_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHallWhole_OnFrame
	.byte 0

BalugaonHallWhole_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_PASSED, BalugaonHallWhole_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call BalugaonHallWhole_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call BalugaonHallWhole_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call BalugaonHallWhole_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call BalugaonHallWhole_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call BalugaonHallWhole_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call BalugaonHallWhole_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call BalugaonHallWhole_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call BalugaonHallWhole_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call BalugaonHallWhole_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call BalugaonHallWhole_EventScript_Show_TEMP_1C
	setflag FLAG_TEMP_1D
	call BalugaonHallWhole_EventScript_Show_TEMP_1D
	setflag FLAG_TEMP_1E
	call BalugaonHallWhole_EventScript_Show_TEMP_1E
	setflag FLAG_TEMP_1F
	call BalugaonHallWhole_EventScript_Show_TEMP_1F
	setflag FLAG_TEMP_1
	call BalugaonHallWhole_EventScript_Show_TEMP_1
	setflag FLAG_TEMP_2
	call BalugaonHallWhole_EventScript_Show_TEMP_2
	setflag FLAG_TEMP_3
	call BalugaonHallWhole_EventScript_Show_TEMP_3
	setflag FLAG_TEMP_4
	call BalugaonHallWhole_EventScript_Show_TEMP_4
	setflag FLAG_TEMP_5
	call BalugaonHallWhole_EventScript_Show_TEMP_5
	end

BalugaonHallWhole_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_PASSED, BalugaonHallWhole_EventScript_Ink
	map_script_2 VAR_ACT1_STATE, ACT1_INKED, BalugaonHallWhole_EventScript_Choose
	.2byte 0

BalugaonHallWhole_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonHallWhole_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

BalugaonHallWhole_EventScript_Show_TEMP_12No::
	return

BalugaonHallWhole_EventScript_Show_TEMP_13::
	goto_if_lt VAR_ACT1_STATE, ACT1_DONE, BalugaonHallWhole_EventScript_Show_TEMP_13No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_VISIT_KALPANA, BalugaonHallWhole_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
BalugaonHallWhole_EventScript_Show_TEMP_13No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_14::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_VISIT_KALPANA, BalugaonHallWhole_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
BalugaonHallWhole_EventScript_Show_TEMP_14No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_15::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL10, BalugaonHallWhole_EventScript_Show_TEMP_15No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_15No
	goto_if_set FLAG_CH_VISIT_BARSHA, BalugaonHallWhole_EventScript_Show_TEMP_15No
	goto_if_unset FLAG_CH_VISIT_KALPANA, BalugaonHallWhole_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
BalugaonHallWhole_EventScript_Show_TEMP_15No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_16::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_16No
	goto_if_set FLAG_CH_VISIT_BARSHA, BalugaonHallWhole_EventScript_Show_TEMP_16No
	goto_if_unset FLAG_CH_VISIT_KALPANA, BalugaonHallWhole_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
BalugaonHallWhole_EventScript_Show_TEMP_16No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_17::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL11, BalugaonHallWhole_EventScript_Show_TEMP_17No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_17No
	goto_if_set FLAG_CH_VISIT_DIBAKAR, BalugaonHallWhole_EventScript_Show_TEMP_17No
	goto_if_unset FLAG_CH_VISIT_BARSHA, BalugaonHallWhole_EventScript_Show_TEMP_17No
	clearflag FLAG_TEMP_17
BalugaonHallWhole_EventScript_Show_TEMP_17No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_18::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_18No
	goto_if_set FLAG_CH_VISIT_DIBAKAR, BalugaonHallWhole_EventScript_Show_TEMP_18No
	goto_if_unset FLAG_CH_VISIT_BARSHA, BalugaonHallWhole_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
BalugaonHallWhole_EventScript_Show_TEMP_18No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_19::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL12, BalugaonHallWhole_EventScript_Show_TEMP_19No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_19No
	goto_if_set FLAG_CH_VISIT_DIPTI, BalugaonHallWhole_EventScript_Show_TEMP_19No
	goto_if_unset FLAG_CH_VISIT_DIBAKAR, BalugaonHallWhole_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
BalugaonHallWhole_EventScript_Show_TEMP_19No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1A::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_1ANo
	goto_if_set FLAG_CH_VISIT_DIPTI, BalugaonHallWhole_EventScript_Show_TEMP_1ANo
	goto_if_unset FLAG_CH_VISIT_DIBAKAR, BalugaonHallWhole_EventScript_Show_TEMP_1ANo
	clearflag FLAG_TEMP_1A
BalugaonHallWhole_EventScript_Show_TEMP_1ANo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1B::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL14, BalugaonHallWhole_EventScript_Show_TEMP_1BNo
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_1BNo
	goto_if_set FLAG_CH_VISIT_BUDHAN, BalugaonHallWhole_EventScript_Show_TEMP_1BNo
	goto_if_unset FLAG_CH_VISIT_DIPTI, BalugaonHallWhole_EventScript_Show_TEMP_1BNo
	clearflag FLAG_TEMP_1B
BalugaonHallWhole_EventScript_Show_TEMP_1BNo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1C::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_1CNo
	goto_if_set FLAG_CH_VISIT_BUDHAN, BalugaonHallWhole_EventScript_Show_TEMP_1CNo
	goto_if_unset FLAG_CH_VISIT_DIPTI, BalugaonHallWhole_EventScript_Show_TEMP_1CNo
	clearflag FLAG_TEMP_1C
BalugaonHallWhole_EventScript_Show_TEMP_1CNo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1D::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL15, BalugaonHallWhole_EventScript_Show_TEMP_1DNo
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_1DNo
	goto_if_set FLAG_CH_VISIT_SALOME, BalugaonHallWhole_EventScript_Show_TEMP_1DNo
	goto_if_unset FLAG_CH_VISIT_BUDHAN, BalugaonHallWhole_EventScript_Show_TEMP_1DNo
	clearflag FLAG_TEMP_1D
BalugaonHallWhole_EventScript_Show_TEMP_1DNo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1E::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_1ENo
	goto_if_set FLAG_CH_VISIT_SALOME, BalugaonHallWhole_EventScript_Show_TEMP_1ENo
	goto_if_unset FLAG_CH_VISIT_BUDHAN, BalugaonHallWhole_EventScript_Show_TEMP_1ENo
	clearflag FLAG_TEMP_1E
BalugaonHallWhole_EventScript_Show_TEMP_1ENo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1F::
	goto_if_lt VAR_ACT1_STATE, ACT1_NORAIN, BalugaonHallWhole_EventScript_Show_TEMP_1FNo
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_1FNo
	goto_if_set FLAG_CH_VISIT_PURNA, BalugaonHallWhole_EventScript_Show_TEMP_1FNo
	goto_if_unset FLAG_CH_VISIT_SALOME, BalugaonHallWhole_EventScript_Show_TEMP_1FNo
	clearflag FLAG_TEMP_1F
BalugaonHallWhole_EventScript_Show_TEMP_1FNo:
	return

BalugaonHallWhole_EventScript_Show_TEMP_1::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_1No
	goto_if_set FLAG_CH_VISIT_PURNA, BalugaonHallWhole_EventScript_Show_TEMP_1No
	goto_if_unset FLAG_CH_VISIT_SALOME, BalugaonHallWhole_EventScript_Show_TEMP_1No
	clearflag FLAG_TEMP_1
BalugaonHallWhole_EventScript_Show_TEMP_1No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_2::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL18, BalugaonHallWhole_EventScript_Show_TEMP_2No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_2No
	goto_if_set FLAG_CH_VISIT_JAMUNA, BalugaonHallWhole_EventScript_Show_TEMP_2No
	goto_if_unset FLAG_CH_VISIT_PURNA, BalugaonHallWhole_EventScript_Show_TEMP_2No
	clearflag FLAG_TEMP_2
BalugaonHallWhole_EventScript_Show_TEMP_2No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_3::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_3No
	goto_if_set FLAG_CH_VISIT_JAMUNA, BalugaonHallWhole_EventScript_Show_TEMP_3No
	goto_if_unset FLAG_CH_VISIT_PURNA, BalugaonHallWhole_EventScript_Show_TEMP_3No
	clearflag FLAG_TEMP_3
BalugaonHallWhole_EventScript_Show_TEMP_3No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_4::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL20, BalugaonHallWhole_EventScript_Show_TEMP_4No
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonHallWhole_EventScript_Show_TEMP_4No
	goto_if_set FLAG_CH_VISIT_MINI, BalugaonHallWhole_EventScript_Show_TEMP_4No
	goto_if_unset FLAG_CH_VISIT_JAMUNA, BalugaonHallWhole_EventScript_Show_TEMP_4No
	clearflag FLAG_TEMP_4
BalugaonHallWhole_EventScript_Show_TEMP_4No:
	return

BalugaonHallWhole_EventScript_Show_TEMP_5::
	goto_if_lt VAR_ACT1_STATE, ACT1_SAFE, BalugaonHallWhole_EventScript_Show_TEMP_5No
	goto_if_set FLAG_CH_VISIT_MINI, BalugaonHallWhole_EventScript_Show_TEMP_5No
	goto_if_unset FLAG_CH_VISIT_JAMUNA, BalugaonHallWhole_EventScript_Show_TEMP_5No
	clearflag FLAG_TEMP_5
BalugaonHallWhole_EventScript_Show_TEMP_5No:
	return

BalugaonHallWhole_EventScript_FiveLamp::
	lock
	faceplayer
	waitse
	playmoncry STARTER_LAMP, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveWater::
	lock
	faceplayer
	waitse
	playmoncry STARTER_WATER, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveBank::
	lock
	faceplayer
	waitse
	playmoncry STARTER_BANK, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveSiren::
	lock
	faceplayer
	waitse
	playmoncry STARTER_SIREN, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveDoor::
	lock
	faceplayer
	waitse
	playmoncry STARTER_DOOR, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_Weaver::
	lock
	faceplayer
	setspeaker Name_Weaver
	msgbox BalugaonHallWhole_Text_6, MSGBOX_DEFAULT
	release
	end

BalugaonHallWhole_EventScript_Ink::
	lockall
	applymovement LOCALID_PLAYER, BalugaonHallWhole_Movement_7
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_13, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_14, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_15, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_HALL_WHOLE_AJA, BalugaonHallWhole_Movement_16
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_17, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_INKED
	releaseall
	goto BalugaonHallWhole_EventScript_Choose
	end

BalugaonHallWhole_EventScript_Choose::
	lockall
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_18, MSGBOX_DEFAULT
BalugaonHallWhole_EventScript_Choose_pick::
	message BalugaonHallWhole_EventScript_Choose_ask
	waitmessage
	dynmultichoice 0, 0, TRUE, 6, 0, DYN_MULTICHOICE_CB_NONE, BalugaonHallWhole_EventScript_Choose_t0, BalugaonHallWhole_EventScript_Choose_t1, BalugaonHallWhole_EventScript_Choose_t2, BalugaonHallWhole_EventScript_Choose_t3, BalugaonHallWhole_EventScript_Choose_t4, BalugaonHallWhole_EventScript_Choose_t5, BalugaonHallWhole_EventScript_Choose_t6, BalugaonHallWhole_EventScript_Choose_t7, BalugaonHallWhole_EventScript_Choose_t8, BalugaonHallWhole_EventScript_Choose_t9, BalugaonHallWhole_EventScript_Choose_t10, BalugaonHallWhole_EventScript_Choose_t11, BalugaonHallWhole_EventScript_Choose_t12, BalugaonHallWhole_EventScript_Choose_t13, BalugaonHallWhole_EventScript_Choose_t14, BalugaonHallWhole_EventScript_Choose_t15, BalugaonHallWhole_EventScript_Choose_t16, BalugaonHallWhole_EventScript_Choose_t17
	copyvar VAR_CH_GYMTYPE, VAR_RESULT
	addvar VAR_CH_GYMTYPE, 1
	closemessage
	goto_if_eq VAR_CH_GYMTYPE, 1, BalugaonHallWhole_EventScript_Choose_s0
	goto_if_eq VAR_CH_GYMTYPE, 2, BalugaonHallWhole_EventScript_Choose_s1
	goto_if_eq VAR_CH_GYMTYPE, 3, BalugaonHallWhole_EventScript_Choose_s2
	goto_if_eq VAR_CH_GYMTYPE, 4, BalugaonHallWhole_EventScript_Choose_s3
	goto_if_eq VAR_CH_GYMTYPE, 5, BalugaonHallWhole_EventScript_Choose_s4
	goto_if_eq VAR_CH_GYMTYPE, 6, BalugaonHallWhole_EventScript_Choose_s5
	goto_if_eq VAR_CH_GYMTYPE, 7, BalugaonHallWhole_EventScript_Choose_s6
	goto_if_eq VAR_CH_GYMTYPE, 8, BalugaonHallWhole_EventScript_Choose_s7
	goto_if_eq VAR_CH_GYMTYPE, 9, BalugaonHallWhole_EventScript_Choose_s8
	goto_if_eq VAR_CH_GYMTYPE, 10, BalugaonHallWhole_EventScript_Choose_s9
	goto_if_eq VAR_CH_GYMTYPE, 11, BalugaonHallWhole_EventScript_Choose_s10
	goto_if_eq VAR_CH_GYMTYPE, 12, BalugaonHallWhole_EventScript_Choose_s11
	goto_if_eq VAR_CH_GYMTYPE, 13, BalugaonHallWhole_EventScript_Choose_s12
	goto_if_eq VAR_CH_GYMTYPE, 14, BalugaonHallWhole_EventScript_Choose_s13
	goto_if_eq VAR_CH_GYMTYPE, 15, BalugaonHallWhole_EventScript_Choose_s14
	goto_if_eq VAR_CH_GYMTYPE, 16, BalugaonHallWhole_EventScript_Choose_s15
	goto_if_eq VAR_CH_GYMTYPE, 17, BalugaonHallWhole_EventScript_Choose_s16
	goto_if_eq VAR_CH_GYMTYPE, 18, BalugaonHallWhole_EventScript_Choose_s17
BalugaonHallWhole_EventScript_Choose_s0::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_19, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s1::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_20, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s2::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_21, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s3::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_22, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s4::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_23, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s5::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_24, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s6::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_25, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s7::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_26, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s8::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_27, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s9::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_28, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s10::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_29, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s11::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_30, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s12::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_31, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s13::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_32, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s14::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_33, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s15::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_34, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s16::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_35, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s17::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_36, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_sure::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonHallWhole_EventScript_Choose_pick
	closemessage
	delay 40
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_39, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_40, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_LAMPS
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 20
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 158
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	releaseall
	end
BalugaonHallWhole_EventScript_Choose_ask::
	.string "What’s the gym?$"
BalugaonHallWhole_EventScript_Choose_t0::
	.string "Normal$"
BalugaonHallWhole_EventScript_Choose_t1::
	.string "Fire$"
BalugaonHallWhole_EventScript_Choose_t2::
	.string "Water$"
BalugaonHallWhole_EventScript_Choose_t3::
	.string "Grass$"
BalugaonHallWhole_EventScript_Choose_t4::
	.string "Electric$"
BalugaonHallWhole_EventScript_Choose_t5::
	.string "Ice$"
BalugaonHallWhole_EventScript_Choose_t6::
	.string "Fighting$"
BalugaonHallWhole_EventScript_Choose_t7::
	.string "Poison$"
BalugaonHallWhole_EventScript_Choose_t8::
	.string "Ground$"
BalugaonHallWhole_EventScript_Choose_t9::
	.string "Flying$"
BalugaonHallWhole_EventScript_Choose_t10::
	.string "Psychic$"
BalugaonHallWhole_EventScript_Choose_t11::
	.string "Bug$"
BalugaonHallWhole_EventScript_Choose_t12::
	.string "Rock$"
BalugaonHallWhole_EventScript_Choose_t13::
	.string "Ghost$"
BalugaonHallWhole_EventScript_Choose_t14::
	.string "Dragon$"
BalugaonHallWhole_EventScript_Choose_t15::
	.string "Dark$"
BalugaonHallWhole_EventScript_Choose_t16::
	.string "Steel$"
BalugaonHallWhole_EventScript_Choose_t17::
	.string "Fairy$"

BalugaonHallWhole_EventScript_Cloth::
	lockall
	goto_if_eq VAR_CH_PATTERN, 0, BalugaonHallWhole_EventScript_Cloth_none
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_41, MSGBOX_DEFAULT
	goto_if_eq VAR_CH_PATTERN, 1, BalugaonHallWhole_EventScript_Cloth_p0
	goto_if_eq VAR_CH_PATTERN, 2, BalugaonHallWhole_EventScript_Cloth_p1
	goto_if_eq VAR_CH_PATTERN, 3, BalugaonHallWhole_EventScript_Cloth_p2
	goto_if_eq VAR_CH_PATTERN, 4, BalugaonHallWhole_EventScript_Cloth_p3
	goto_if_eq VAR_CH_PATTERN, 5, BalugaonHallWhole_EventScript_Cloth_p4
BalugaonHallWhole_EventScript_Cloth_p0::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_42, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p1::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_43, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p2::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_44, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p3::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_45, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p4::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_46, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_none::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_47, MSGBOX_DEFAULT
BalugaonHallWhole_EventScript_Cloth_end::
	releaseall
	end

BalugaonHallWhole_EventScript_Kalpana98::
	lock
	faceplayer
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_50, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_53, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_KALPANA98
	trainerbattle_no_intro TRAINER_CH_KALPANA98, BalugaonHallWhole_Text_54
	delay 30
	setspeaker Name_Kalpana98
	msgbox BalugaonHallWhole_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_56, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_57, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_KALPANA
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Barsha98::
	lock
	faceplayer
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_58, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_59, MSGBOX_DEFAULT
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_60, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_62, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_63, MSGBOX_DEFAULT
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_64, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_BARSHA98
	trainerbattle_no_intro TRAINER_CH_BARSHA98, BalugaonHallWhole_Text_65
	delay 30
	setspeaker Name_Barsha98
	msgbox BalugaonHallWhole_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_67, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_68, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_BARSHA
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Dibakar98::
	lock
	faceplayer
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_69, MSGBOX_DEFAULT
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_70, MSGBOX_DEFAULT
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_71, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_72, MSGBOX_DEFAULT
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_73, MSGBOX_DEFAULT
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_74, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_DIBAKAR98
	trainerbattle_no_intro TRAINER_CH_DIBAKAR98, BalugaonHallWhole_Text_75
	delay 30
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_76, MSGBOX_DEFAULT
	setspeaker Name_Dibakar98
	msgbox BalugaonHallWhole_Text_77, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_78, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_DIBAKAR
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Dipti98::
	lock
	faceplayer
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_80, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_81, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_82, MSGBOX_DEFAULT
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_83, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_84, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_DIPTI98
	trainerbattle_no_intro TRAINER_CH_DIPTI98, BalugaonHallWhole_Text_85
	delay 30
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_86, MSGBOX_DEFAULT
	setspeaker Name_Dipti98
	msgbox BalugaonHallWhole_Text_87, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_88, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_DIPTI
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Budhan98::
	lock
	faceplayer
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_89, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_90, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_91, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_92, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_94, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_95, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_BUDHAN98
	trainerbattle_no_intro TRAINER_CH_BUDHAN98, BalugaonHallWhole_Text_96
	delay 30
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_97, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Budhan98
	msgbox BalugaonHallWhole_Text_98, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_99, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_BUDHAN
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Salome98::
	lock
	faceplayer
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_100, MSGBOX_DEFAULT
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_101, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_102, MSGBOX_DEFAULT
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_103, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_104, MSGBOX_DEFAULT
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_105, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_SALOME98
	trainerbattle_no_intro TRAINER_CH_SALOME98, BalugaonHallWhole_Text_106
	delay 30
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_107, MSGBOX_DEFAULT
	setspeaker Name_Salome98
	msgbox BalugaonHallWhole_Text_108, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_109, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_SALOME
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Purna98::
	lock
	faceplayer
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_110, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_111, MSGBOX_DEFAULT
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_112, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_113, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_114, MSGBOX_DEFAULT
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_115, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_PURNA98
	trainerbattle_no_intro TRAINER_CH_PURNA98, BalugaonHallWhole_Text_116
	delay 30
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_117, MSGBOX_DEFAULT
	setspeaker Name_Purna98
	msgbox BalugaonHallWhole_Text_118, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_119, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_PURNA
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Jamuna98::
	lock
	faceplayer
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_120, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_121, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_122, MSGBOX_DEFAULT
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_123, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_124, MSGBOX_DEFAULT
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_125, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_126, MSGBOX_DEFAULT
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_127, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_128, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_129, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_JAMUNA98
	trainerbattle_no_intro TRAINER_CH_JAMUNA98, BalugaonHallWhole_Text_130
	delay 30
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_131, MSGBOX_DEFAULT
	setspeaker Name_Jamuna98
	msgbox BalugaonHallWhole_Text_132, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_133, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_JAMUNA
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_EventScript_Mini98::
	lock
	faceplayer
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_134, MSGBOX_DEFAULT
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_135, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_136, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_137, MSGBOX_DEFAULT
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_138, MSGBOX_DEFAULT
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_139, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_140, MSGBOX_DEFAULT
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_141, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_HALL_WHOLE_MINI98
	trainerbattle_no_intro TRAINER_CH_MINI98, BalugaonHallWhole_Text_142
	delay 30
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_143, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_144, MSGBOX_DEFAULT
	setspeaker Name_Mini98
	msgbox BalugaonHallWhole_Text_145, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_146, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CANDY_XL, 2
	setflag FLAG_CH_VISIT_MINI
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject VAR_LAST_TALKED
	delay 20
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonHallWhole_Text_1:
	.string "It’s trimming the wick. It looks up at\n"
	.string "you, and then it goes back and does it\l"
	.string "again, properly.$"

BalugaonHallWhole_Text_2:
	.string "It’s counted the drums. It’s counted\n"
	.string "them again, because now it’s YOUR hall.$"

BalugaonHallWhole_Text_3:
	.string "It’s asleep on the sandbags. It’s\n"
	.string "holding them down.$"

BalugaonHallWhole_Text_4:
	.string "It’s got one ear up. It’s had one ear up\n"
	.string "since June.$"

BalugaonHallWhole_Text_5:
	.string "It moves over, so you can stand there\n"
	.string "too. Then it looks at you, and it moves\l"
	.string "over a bit more.$"

BalugaonHallWhole_Text_6:
	.string "A parcel came, from Sambalpur. No note.\n"
	.string "It’s a strip off a very big cloth. It’s\l"
	.string "got one row that’s all wobbly.\p"
	.string "I’ve hung it over the door. I put it\n"
	.string "where the light comes in.$"

BalugaonHallWhole_Movement_7:
	walk_up
	walk_up
	step_end

BalugaonHallWhole_Text_8:
	.string "I came in after all.$"

BalugaonHallWhole_Text_9:
	.string "Your book’s open on the drum. It’s the\n"
	.string "first page. It’s all her writing, except\l"
	.string "for one line.$"

BalugaonHallWhole_Text_10:
	.string "LEADER. Her name’s got a line through it.\n"
	.string "Then there’s the space. And in the\l"
	.string "space there’s you, in pencil, a bit faint,\l"
	.string "where it’s been carried about.$"

BalugaonHallWhole_Text_11:
	.string "I’ve had this since the funeral. It was\n"
	.string "in the drawer with the forms. She’d lent\l"
	.string "it to me to sign something, and I never\l"
	.string "gave it back. I do that. I’m terrible.$"

BalugaonHallWhole_Text_12:
	.string "It’s a green pen. The end of it’s been\n"
	.string "chewed.$"

BalugaonHallWhole_Text_13:
	.string "You ink it.$"

BalugaonHallWhole_Text_14:
	.string "You go over every letter. You go very\n"
	.string "slowly. You can hear the lamp.$"

BalugaonHallWhole_Text_15:
	.string "LEADER: {PLAYER}.$"

BalugaonHallWhole_Movement_16:
	walk_in_place_faster_down
	step_end

BalugaonHallWhole_Text_17:
	.string "…Don’t blot it. Leave it. Let it dry by\n"
	.string "itself.$"

BalugaonHallWhole_Text_18:
	.string "One more box. Every gym’s got a type. It\n"
	.string "isn’t what you’re good at. It’s what\l"
	.string "you’d want beside you, if it was bad.$"

BalugaonHallWhole_Text_19:
	.string "NORMAL. The ones who are just THERE.\n"
	.string "She had a soft spot for them.$"

BalugaonHallWhole_Text_20:
	.string "FIRE. Lamps. Well. They’ll be able to see\n"
	.string "you from Puri.$"

BalugaonHallWhole_Text_21:
	.string "WATER. In a village that’s been under it.\n"
	.string "…Yes. Somebody ought to be on speaking\l"
	.string "terms.$"

BalugaonHallWhole_Text_22:
	.string "GRASS. It holds the bank. It doesn’t\n"
	.string "look as if it’s doing anything, and it\l"
	.string "holds the bank.$"

BalugaonHallWhole_Text_23:
	.string "ELECTRIC. Good. You can do the siren\n"
	.string "while you’re at it.$"

BalugaonHallWhole_Text_24:
	.string "ICE. In ODISHA? In MAY? …Can I come and\n"
	.string "sit in it?$"

BalugaonHallWhole_Text_25:
	.string "FIGHTING. The shield before the sword.\n"
	.string "You’ve been listening.$"

BalugaonHallWhole_Text_26:
	.string "POISON. It’s all in how much. My\n"
	.string "grandmother was a nurse.$"

BalugaonHallWhole_Text_27:
	.string "GROUND. It’s what’s left, when\n"
	.string "everything else has blown away.$"

BalugaonHallWhole_Text_28:
	.string "FLYING. They know before we do. They\n"
	.string "always have.$"

BalugaonHallWhole_Text_29:
	.string "PSYCHIC. So you’ll know I’m coming. I\n"
	.string "shall have to think of something else\l"
	.string "to think about.$"

BalugaonHallWhole_Text_30:
	.string "BUG. Small, and a great many. I’ve never\n"
	.string "seen a storm put a dent in them.$"

BalugaonHallWhole_Text_31:
	.string "ROCK. It’ll be here in the morning, then.$"

BalugaonHallWhole_Text_32:
	.string "GHOST. For the ones who stay. …That’s\n"
	.string "not a sad thing to choose. I don’t think\l"
	.string "it is.$"

BalugaonHallWhole_Text_33:
	.string "DRAGON. You’ve been up that hill. I can\n"
	.string "tell.$"

BalugaonHallWhole_Text_34:
	.string "DARK. Somebody’s got to be good at four\n"
	.string "in the morning.$"

BalugaonHallWhole_Text_35:
	.string "STEEL. Nobody wins alone. You’ll want a\n"
	.string "bigger kettle.$"

BalugaonHallWhole_Text_36:
	.string "FAIRY. They’ll laugh, and then they’ll\n"
	.string "lose. I’m going to enjoy the paperwork.$"

BalugaonHallWhole_Text_37:
	.string "Write it in? It’s in ink.$"

BalugaonHallWhole_Text_38:
	.string "She writes it in the last box, and blows\n"
	.string "on it, and shuts the book, and holds it\l"
	.string "for a moment, and gives it back to you.$"

BalugaonHallWhole_Text_39:
	.string "Good evening, Leader.$"

BalugaonHallWhole_Text_40:
	.string "They’ve all gone very quiet out there.\n"
	.string "They’ve been told to pretend they’re\l"
	.string "not doing anything. You’d better go out,\l"
	.string "before they burst.$"

BalugaonHallWhole_Text_41:
	.string "The cloth from Sambalpur hangs over\n"
	.string "the inner door. Two hundred and\l"
	.string "eighty-five villages have got a row in\l"
	.string "it, and down in the corner there’s yours.$"

BalugaonHallWhole_Text_42:
	.string "It’s a wave. Everybody thinks it’s a hill.$"

BalugaonHallWhole_Text_43:
	.string "It’s a lamp. It’s a bit crooked. It’s lit,\n"
	.string "though.$"

BalugaonHallWhole_Text_44:
	.string "It’s a door. You still can’t tell if it’s\n"
	.string "open.$"

BalugaonHallWhole_Text_45:
	.string "It’s a boat. It’s going the other way\n"
	.string "from all the rest.$"

BalugaonHallWhole_Text_46:
	.string "It’s a turtle. It’s coming back to the\n"
	.string "same sand.$"

BalugaonHallWhole_Text_47:
	.string "The inner door. It’s scratched all down\n"
	.string "the outside, to about the height of a\l"
	.string "hand. Nobody’s painted over it.$"

BalugaonHallWhole_Text_48:
	.string "There’s somebody in your hall. She’s\n"
	.string "pacing it out, heel to toe.$"

BalugaonHallWhole_Text_49:
	.string "Nineteen steps by nine. I THOUGHT so.\n"
	.string "It’s ours! It’s the same size as ours, to\l"
	.string "the foot. She never told me she’d done\l"
	.string "that.$"

BalugaonHallWhole_Text_50:
	.string "Hello, Pencil. I came on the milk lorry.\n"
	.string "I’ve sat on a churn since four o’clock.$"

BalugaonHallWhole_Text_51:
	.string "My mother put your Professor on the\n"
	.string "floor eleven hundred times. She was\l"
	.string "Kuni, at ours. There’s a tally on the\l"
	.string "post. And Kuni got up, and said thank\l"
	.string "you, and swept.$"

BalugaonHallWhole_Text_52:
	.string "Do you know what nobody’s ever done?\n"
	.string "Nobody’s ever come to HERS. She had\l"
	.string "this place all that time, and not one of\l"
	.string "us got on a lorry.$"

BalugaonHallWhole_Text_53:
	.string "So. Good morning, Leader. I’m the\n"
	.string "challenger. Do I wipe my feet?$"

BalugaonHallWhole_Text_54:
	.string "On my BACK! Ha!$"

BalugaonHallWhole_Text_55:
	.string "Give me your hand. …No. No, leave me here\n"
	.string "a minute. I want to see what she saw.\l"
	.string "It’s a nice ceiling.$"

BalugaonHallWhole_Text_56:
	.string "She sweeps the floor before she goes.\n"
	.string "She does the corners.$"

BalugaonHallWhole_Text_57:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_58:
	.string "Before you say anything. It’ll rain at\n"
	.string "ten past four, for nine minutes. I’ve\l"
	.string "left my umbrella in your porch. All right.\l"
	.string "Hello.$"

BalugaonHallWhole_Text_59:
	.string "I found it. The mistake. In that\n"
	.string "forecast.$"

BalugaonHallWhole_Text_60:
	.string "I’ve read it every night for all this\n"
	.string "time. Forty hours early. The right place,\l"
	.string "the right hour, the right number of\l"
	.string "kilometres. I got my old teacher to read\l"
	.string "it. I got the Americans to read it.$"

BalugaonHallWhole_Text_61:
	.string "There isn’t one. That’s what I found. It\n"
	.string "was right. All of it was right.$"

BalugaonHallWhole_Text_62:
	.string "I sat on the floor. I thought I’d be\n"
	.string "pleased.$"

BalugaonHallWhole_Text_63:
	.string "So I thought, who do I know that had\n"
	.string "everything right, that night, and has to\l"
	.string "get up in the morning?$"

BalugaonHallWhole_Text_64:
	.string "Come on. Before the rain.$"

BalugaonHallWhole_Text_65:
	.string "I didn’t see that coming. Me!$"

BalugaonHallWhole_Text_66:
	.string "I’m not going to read it tonight. I’m\n"
	.string "going to read a book. Akash has lent me\l"
	.string "one, about a pig.$"

BalugaonHallWhole_Text_67:
	.string "It rains at ten past four. It lasts for\n"
	.string "nine minutes.$"

BalugaonHallWhole_Text_68:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_69:
	.string "He’s got his ear against your wall.$"

BalugaonHallWhole_Text_70:
	.string "It’s a good wall. It isn’t frightened of\n"
	.string "anything. …It hums.$"

BalugaonHallWhole_Text_71:
	.string "I’m on holiday. That’s what it’s called.\n"
	.string "Nata and Hadu have got the bank\l"
	.string "tonight. I gave them the torch, and I\l"
	.string "showed them where to stand.$"

BalugaonHallWhole_Text_72:
	.string "They said, “Why there? What’s so\n"
	.string "special about there?” I said, it’s\l"
	.string "draughty.$"

BalugaonHallWhole_Text_73:
	.string "It’s the first night I’ve not been on it\n"
	.string "for nine years. I don’t know what people\l"
	.string "do. I’ve had two teas.$"

BalugaonHallWhole_Text_74:
	.string "Lean on me, would you? I’d feel a lot\n"
	.string "better if something was leaning.$"

BalugaonHallWhole_Text_75:
	.string "I moved. …I did, didn’t I?$"

BalugaonHallWhole_Text_76:
	.string "Listen to that. No river. You’d think it\n"
	.string "would be restful.$"

BalugaonHallWhole_Text_77:
	.string "I’ll get the late bus. They’ll be all\n"
	.string "right. I’m sure they’re all right. I’ll\l"
	.string "just go and see.$"

BalugaonHallWhole_Text_78:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_79:
	.string "Don’t laugh. I’ve been sick on two\n"
	.string "buses.$"

BalugaonHallWhole_Text_80:
	.string "It’s the furthest I’ve ever been. I’ve\n"
	.string "never been further than the turtles!\l"
	.string "Sandhya’s got the lamp. I’ve rung her\l"
	.string "eleven times. She’s stopped picking up.$"

BalugaonHallWhole_Text_81:
	.string "I went down on your pier, when it got\n"
	.string "dark. I wanted to look. I stood right on\l"
	.string "the end, and I looked north.$"

BalugaonHallWhole_Text_82:
	.string "You can’t see it. It’s too far. I always\n"
	.string "said it was too far.$"

BalugaonHallWhole_Text_83:
	.string "There was an old man there, mending\n"
	.string "something. He said, “What’ve you lost?”\l"
	.string "I said, a light. He said, “Oh, HERS. No,\l"
	.string "you can’t see it. We always knew it was\l"
	.string "on, though.”$"

BalugaonHallWhole_Text_84:
	.string "…Right! Have you had your tea? I’ve had\n"
	.string "four.$"

BalugaonHallWhole_Text_85:
	.string "Oh! Oh, that’s BRIGHT.$"

BalugaonHallWhole_Text_86:
	.string "They always knew it was on. Nobody ever\n"
	.string "TOLD me that.$"

BalugaonHallWhole_Text_87:
	.string "Can I turn yours? Just the once. Is it a\n"
	.string "wheel? …It’s a switch. Oh, that’s no fun\l"
	.string "at all.$"

BalugaonHallWhole_Text_88:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_89:
	.string "He’s sitting on the floor, with his back\n"
	.string "to the drum. He’s got his shoes in his\l"
	.string "lap. He might’ve been there since\l"
	.string "yesterday.$"

BalugaonHallWhole_Text_90:
	.string "You sit down, too.$"

BalugaonHallWhole_Text_91:
	.string "It’s loud, the sea.$"

BalugaonHallWhole_Text_92:
	.string "I walked. Nine days. I wanted to hear\n"
	.string "how far it came.$"

BalugaonHallWhole_Text_93:
	.string "You can hear it from our stream. If you\n"
	.string "know. My brother’s boy used to say so. I\l"
	.string "said, that’s only the wind.$"

BalugaonHallWhole_Text_94:
	.string "It’s the sea.$"

BalugaonHallWhole_Text_95:
	.string "Up.$"

BalugaonHallWhole_Text_96:
	.string "Mm.$"

BalugaonHallWhole_Text_97:
	.string "Good.$"

BalugaonHallWhole_Text_98:
	.string "I’m going back by the road. Bikash\n"
	.string "talks. I’ll manage.$"

BalugaonHallWhole_Text_99:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_100:
	.string "There she is! There’s my left wing! …Or\n"
	.string "him. I’m not wearing my glasses. It’s the\l"
	.string "feet I know.$"

BalugaonHallWhole_Text_101:
	.string "This is Sunita. She’s out in the lorry,\n"
	.string "I’ll tell you about her in a minute. She’s\l"
	.string "brought eleven sticks.$"

BalugaonHallWhole_Text_102:
	.string "Thirty years ago she was free, on the\n"
	.string "left, with nobody near her, and I had\l"
	.string "the ball. I looked straight at her. And I\l"
	.string "shot.$"

BalugaonHallWhole_Text_103:
	.string "It hit the post. It’s still on the\n"
	.string "internet. Fourteen people have watched\l"
	.string "it, and I’m nine of them.$"

BalugaonHallWhole_Text_104:
	.string "So we’ve bought a lorry. We go round the\n"
	.string "villages. We put the two goals down, and\l"
	.string "we shout, and we see who comes. And\l"
	.string "there’s just the one rule. You’ve got to\l"
	.string "look LEFT.$"

BalugaonHallWhole_Text_105:
	.string "Yours are out there now. That small\n"
	.string "one’s got an arm on her. Come on, quick,\l"
	.string "before it’s dark!$"

BalugaonHallWhole_Text_106:
	.string "You looked! You LOOKED!$"

BalugaonHallWhole_Text_107:
	.string "Runu, is it? She’s put one through\n"
	.string "somebody’s kitchen window. I’ve told\l"
	.string "your mother it was me.$"

BalugaonHallWhole_Text_108:
	.string "I’ve got to go. She’s hooting. She’s not\n"
	.string "very patient, for somebody who’s waited\l"
	.string "thirty years.$"

BalugaonHallWhole_Text_109:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_110:
	.string "I’ve got nothing to do.$"

BalugaonHallWhole_Text_111:
	.string "There’s nothing IN it. You can walk\n"
	.string "across the bottom. There’s a temple\l"
	.string "down there that nobody’s seen since my\l"
	.string "grandmother. There’s a bus stop.$"

BalugaonHallWhole_Text_112:
	.string "Nineteen years I’ve stood at that\n"
	.string "wheel, and thought, please, please let\l"
	.string "there be less.$"

BalugaonHallWhole_Text_113:
	.string "I’ve opened them all, just so they won’t\n"
	.string "rust. I still sent the runners round.\l"
	.string "Three times. They knocked on every\l"
	.string "door, and they said, “There’s no water\l"
	.string "coming.”$"

BalugaonHallWhole_Text_114:
	.string "Jogi said, “Thank you for telling us.”\n"
	.string "He’d put his cow in the kitchen.$"

BalugaonHallWhole_Text_115:
	.string "I couldn’t stop in there with it. I got\n"
	.string "on a bus. …Have you got any? Water? I\l"
	.string "don’t mind if it’s only yours.$"

BalugaonHallWhole_Text_116:
	.string "There. That’s it. That’s the SOUND.$"

BalugaonHallWhole_Text_117:
	.string "I’d forgotten what it’s like, when it\n"
	.string "comes AT you.$"

BalugaonHallWhole_Text_118:
	.string "It’ll come. When it does, it’s going to\n"
	.string "come all at once, and somebody’ll have\l"
	.string "to choose. I’d better be there. I’d\l"
	.string "better be sat down, with my shoes on.$"

BalugaonHallWhole_Text_119:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_120:
	.string "It’s very nice. The sea. I’ve been down\n"
	.string "to look at it. It’s flatter than I\l"
	.string "thought.$"

BalugaonHallWhole_Text_121:
	.string "You tell her that it’s a lake.$"

BalugaonHallWhole_Text_122:
	.string "…It never is.$"

BalugaonHallWhole_Text_123:
	.string "I’ve been standing there since DAWN. I\n"
	.string "took my shoes off. I said a few words!\l"
	.string "There was a man mending a net, and he\l"
	.string "laughed so much that he had to be\l"
	.string "helped.$"

BalugaonHallWhole_Text_124:
	.string "Ha! Well. I was wrong along with\n"
	.string "everybody.$"

BalugaonHallWhole_Text_125:
	.string "I came because the cloud’s gone. You\n"
	.string "can see the whole hill. Twenty-nine\l"
	.string "years I’ve walked people over it, and it\l"
	.string "turns out there’s a drop, on the left,\l"
	.string "the entire way. I’ve gone and sat down.$"

BalugaonHallWhole_Text_126:
	.string "And I thought about your friend. I told\n"
	.string "him to put a foot out. I never asked him\l"
	.string "what it was going to land on.$"

BalugaonHallWhole_Text_127:
	.string "So I’m asking you. Where are you going?$"

BalugaonHallWhole_Text_128:
	.string "You tell her.$"

BalugaonHallWhole_Text_129:
	.string "Good. That’s somewhere. Come on, then.\n"
	.string "Put one out.$"

BalugaonHallWhole_Text_130:
	.string "NOW it does it!$"

BalugaonHallWhole_Text_131:
	.string "I’ll leave the sea for another day. It’s\n"
	.string "good to have something left.$"

BalugaonHallWhole_Text_132:
	.string "He said it’s behind that hill. The net\n"
	.string "man. He said, “You’ll hear it before you\l"
	.string "see it.” I said, that’s what I tell\l"
	.string "people about ME.$"

BalugaonHallWhole_Text_133:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

BalugaonHallWhole_Text_134:
	.string "You TOOK your TIME. I’ve been here\n"
	.string "since Sunday! I’ve eaten everything!\l"
	.string "Your mum’s started hiding things!$"

BalugaonHallWhole_Text_135:
	.string "I went round again. All eight. I started\n"
	.string "at the other end, this time. They’ve all\l"
	.string "got a kettle on, and they all go, “Oh!\l"
	.string "Are you {PLAYER}’s friend?”$"

BalugaonHallWhole_Text_136:
	.string "I’m not cross. I was a BIT cross.$"

BalugaonHallWhole_Text_137:
	.string "So I got to thinking about the tree. On\n"
	.string "the road. That first day. You’d had a\l"
	.string "Pokémon for about an hour, and you were\l"
	.string "holding it like a hot potato. And I said,\l"
	.string "that one doesn’t count.$"

BalugaonHallWhole_Text_138:
	.string "It did, though. It did count. I’ve never\n"
	.string "told you. I’d been sat behind that tree\l"
	.string "since the storm, giving people bananas,\l"
	.string "so that I’d not have to go home and be\l"
	.string "the one with a dad.$"

BalugaonHallWhole_Text_139:
	.string "You were the first person that stopped\n"
	.string "who didn’t need a banana.$"

BalugaonHallWhole_Text_140:
	.string "They say you’re going to go and get him.\n"
	.string "Prasanta. On a boat.$"

BalugaonHallWhole_Text_141:
	.string "I can’t swim. So I’m doing this, instead.\n"
	.string "I’m going to make you as strong as I\l"
	.string "possibly can, and I’m going to do it by\l"
	.string "hitting you. TIGER!$"

BalugaonHallWhole_Text_142:
	.string "That one doesn’t count! …It counts.$"

BalugaonHallWhole_Text_143:
	.string "That’s the best one we’ve ever done.\n"
	.string "That’s the BEST one.$"

BalugaonHallWhole_Text_144:
	.string "Go and get him. Tell him that my hand’s\n"
	.string "busy. He’ll know what it means.$"

BalugaonHallWhole_Text_145:
	.string "I’ll do the door while you’re out. I know\n"
	.string "how. I’ve been watching you do it for\l"
	.string "AGES.$"

BalugaonHallWhole_Text_146:
	.string "There’s a tin on the drum, tied up with\n"
	.string "string. “FOR WHOEVER’S SMALLEST.” It’s\l"
	.string "sweets. It’s the good ones.$"

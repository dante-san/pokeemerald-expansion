@ Written by world/build.py. Edit world/, not this file.
SambalpurGym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SambalpurGym_OnLoad
	.byte 0

SambalpurGym_OnLoad:
	call SambalpurGym_EventScript_Water
	end

SambalpurGym_EventScript_Water::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurGym_EventScript_Alt_dry
	goto_if_eq VAR_CH_GATES, 0, SambalpurGym_EventScript_Alt_s0
	goto_if_eq VAR_CH_GATES, 1, SambalpurGym_EventScript_Alt_s1
	goto_if_eq VAR_CH_GATES, 2, SambalpurGym_EventScript_Alt_s2
	goto_if_eq VAR_CH_GATES, 3, SambalpurGym_EventScript_Alt_s3
	goto_if_eq VAR_CH_GATES, 4, SambalpurGym_EventScript_Alt_s4
	goto_if_eq VAR_CH_GATES, 5, SambalpurGym_EventScript_Alt_s5
	goto_if_eq VAR_CH_GATES, 6, SambalpurGym_EventScript_Alt_s6
	goto_if_eq VAR_CH_GATES, 7, SambalpurGym_EventScript_Alt_s7
	return

SambalpurGym_EventScript_Wheel0::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurGym_EventScript_Wheel0_rest
	setspeaker NULL
	msgbox SambalpurGym_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SambalpurGym_EventScript_Wheel0_no
	closemessage
	playse SE_M_WHIRLPOOL
	call SambalpurGym_EventScript_Flip0
	call SambalpurGym_EventScript_Water
	special DrawWholeMapView
	delay 30
	setspeaker NULL
	msgbox SambalpurGym_Text_2, MSGBOX_DEFAULT
	releaseall
	end
SambalpurGym_EventScript_Wheel0_rest::
	setspeaker NULL
	msgbox SambalpurGym_Text_3, MSGBOX_DEFAULT
SambalpurGym_EventScript_Wheel0_no::
	closemessage
	releaseall
	end

SambalpurGym_EventScript_Flip0::
	goto_if_eq VAR_CH_GATES, 0, SambalpurGym_EventScript_Flip0_t5
	goto_if_eq VAR_CH_GATES, 1, SambalpurGym_EventScript_Flip0_t4
	goto_if_eq VAR_CH_GATES, 2, SambalpurGym_EventScript_Flip0_t7
	goto_if_eq VAR_CH_GATES, 3, SambalpurGym_EventScript_Flip0_t6
	goto_if_eq VAR_CH_GATES, 4, SambalpurGym_EventScript_Flip0_t1
	goto_if_eq VAR_CH_GATES, 5, SambalpurGym_EventScript_Flip0_t0
	goto_if_eq VAR_CH_GATES, 6, SambalpurGym_EventScript_Flip0_t3
	goto_if_eq VAR_CH_GATES, 7, SambalpurGym_EventScript_Flip0_t2
	return
SambalpurGym_EventScript_Flip0_t0::
	setvar VAR_CH_GATES, 0
	return
SambalpurGym_EventScript_Flip0_t1::
	setvar VAR_CH_GATES, 1
	return
SambalpurGym_EventScript_Flip0_t2::
	setvar VAR_CH_GATES, 2
	return
SambalpurGym_EventScript_Flip0_t3::
	setvar VAR_CH_GATES, 3
	return
SambalpurGym_EventScript_Flip0_t4::
	setvar VAR_CH_GATES, 4
	return
SambalpurGym_EventScript_Flip0_t5::
	setvar VAR_CH_GATES, 5
	return
SambalpurGym_EventScript_Flip0_t6::
	setvar VAR_CH_GATES, 6
	return
SambalpurGym_EventScript_Flip0_t7::
	setvar VAR_CH_GATES, 7
	return

SambalpurGym_EventScript_Wheel1::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurGym_EventScript_Wheel1_rest
	setspeaker NULL
	msgbox SambalpurGym_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SambalpurGym_EventScript_Wheel1_no
	closemessage
	playse SE_M_WHIRLPOOL
	call SambalpurGym_EventScript_Flip1
	call SambalpurGym_EventScript_Water
	special DrawWholeMapView
	delay 30
	setspeaker NULL
	msgbox SambalpurGym_Text_5, MSGBOX_DEFAULT
	releaseall
	end
SambalpurGym_EventScript_Wheel1_rest::
	setspeaker NULL
	msgbox SambalpurGym_Text_6, MSGBOX_DEFAULT
SambalpurGym_EventScript_Wheel1_no::
	closemessage
	releaseall
	end

SambalpurGym_EventScript_Flip1::
	goto_if_eq VAR_CH_GATES, 0, SambalpurGym_EventScript_Flip1_t2
	goto_if_eq VAR_CH_GATES, 1, SambalpurGym_EventScript_Flip1_t3
	goto_if_eq VAR_CH_GATES, 2, SambalpurGym_EventScript_Flip1_t0
	goto_if_eq VAR_CH_GATES, 3, SambalpurGym_EventScript_Flip1_t1
	goto_if_eq VAR_CH_GATES, 4, SambalpurGym_EventScript_Flip1_t6
	goto_if_eq VAR_CH_GATES, 5, SambalpurGym_EventScript_Flip1_t7
	goto_if_eq VAR_CH_GATES, 6, SambalpurGym_EventScript_Flip1_t4
	goto_if_eq VAR_CH_GATES, 7, SambalpurGym_EventScript_Flip1_t5
	return
SambalpurGym_EventScript_Flip1_t0::
	setvar VAR_CH_GATES, 0
	return
SambalpurGym_EventScript_Flip1_t1::
	setvar VAR_CH_GATES, 1
	return
SambalpurGym_EventScript_Flip1_t2::
	setvar VAR_CH_GATES, 2
	return
SambalpurGym_EventScript_Flip1_t3::
	setvar VAR_CH_GATES, 3
	return
SambalpurGym_EventScript_Flip1_t4::
	setvar VAR_CH_GATES, 4
	return
SambalpurGym_EventScript_Flip1_t5::
	setvar VAR_CH_GATES, 5
	return
SambalpurGym_EventScript_Flip1_t6::
	setvar VAR_CH_GATES, 6
	return
SambalpurGym_EventScript_Flip1_t7::
	setvar VAR_CH_GATES, 7
	return

SambalpurGym_EventScript_Wheel2::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurGym_EventScript_Wheel2_rest
	setspeaker NULL
	msgbox SambalpurGym_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SambalpurGym_EventScript_Wheel2_no
	closemessage
	playse SE_M_WHIRLPOOL
	call SambalpurGym_EventScript_Flip2
	call SambalpurGym_EventScript_Water
	special DrawWholeMapView
	delay 30
	setspeaker NULL
	msgbox SambalpurGym_Text_8, MSGBOX_DEFAULT
	releaseall
	end
SambalpurGym_EventScript_Wheel2_rest::
	setspeaker NULL
	msgbox SambalpurGym_Text_9, MSGBOX_DEFAULT
SambalpurGym_EventScript_Wheel2_no::
	closemessage
	releaseall
	end

SambalpurGym_EventScript_Flip2::
	goto_if_eq VAR_CH_GATES, 0, SambalpurGym_EventScript_Flip2_t4
	goto_if_eq VAR_CH_GATES, 1, SambalpurGym_EventScript_Flip2_t5
	goto_if_eq VAR_CH_GATES, 2, SambalpurGym_EventScript_Flip2_t6
	goto_if_eq VAR_CH_GATES, 3, SambalpurGym_EventScript_Flip2_t7
	goto_if_eq VAR_CH_GATES, 4, SambalpurGym_EventScript_Flip2_t0
	goto_if_eq VAR_CH_GATES, 5, SambalpurGym_EventScript_Flip2_t1
	goto_if_eq VAR_CH_GATES, 6, SambalpurGym_EventScript_Flip2_t2
	goto_if_eq VAR_CH_GATES, 7, SambalpurGym_EventScript_Flip2_t3
	return
SambalpurGym_EventScript_Flip2_t0::
	setvar VAR_CH_GATES, 0
	return
SambalpurGym_EventScript_Flip2_t1::
	setvar VAR_CH_GATES, 1
	return
SambalpurGym_EventScript_Flip2_t2::
	setvar VAR_CH_GATES, 2
	return
SambalpurGym_EventScript_Flip2_t3::
	setvar VAR_CH_GATES, 3
	return
SambalpurGym_EventScript_Flip2_t4::
	setvar VAR_CH_GATES, 4
	return
SambalpurGym_EventScript_Flip2_t5::
	setvar VAR_CH_GATES, 5
	return
SambalpurGym_EventScript_Flip2_t6::
	setvar VAR_CH_GATES, 6
	return
SambalpurGym_EventScript_Flip2_t7::
	setvar VAR_CH_GATES, 7
	return

SambalpurGym_EventScript_Sign7::
	msgbox SambalpurGym_Text_10, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign8::
	msgbox SambalpurGym_Text_11, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign9::
	msgbox SambalpurGym_Text_12, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign10::
	msgbox SambalpurGym_Text_13, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign11::
	msgbox SambalpurGym_Text_14, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign12::
	msgbox SambalpurGym_Text_15, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign13::
	msgbox SambalpurGym_Text_16, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign14::
	msgbox SambalpurGym_Text_17, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign15::
	msgbox SambalpurGym_Text_18, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign16::
	msgbox SambalpurGym_Text_19, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign17::
	msgbox SambalpurGym_Text_20, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign18::
	msgbox SambalpurGym_Text_21, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign19::
	msgbox SambalpurGym_Text_22, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign20::
	msgbox SambalpurGym_Text_23, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign21::
	msgbox SambalpurGym_Text_24, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign22::
	msgbox SambalpurGym_Text_25, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Sign23::
	msgbox SambalpurGym_Text_26, MSGBOX_SIGN
	end

SambalpurGym_EventScript_Debasmita::
	trainerbattle_single TRAINER_CH_DEBASMITA7, SambalpurGym_Text_27, SambalpurGym_Text_28
	setspeaker Name_Debasmita
	msgbox SambalpurGym_Text_29, MSGBOX_DEFAULT
	release
	end

SambalpurGym_EventScript_Duryodhan::
	trainerbattle_single TRAINER_CH_DURYODHAN7, SambalpurGym_Text_30, SambalpurGym_Text_31
	setspeaker Name_Duryodhan
	msgbox SambalpurGym_Text_32, MSGBOX_DEFAULT
	release
	end

SambalpurGym_EventScript_Jhilik::
	trainerbattle_single TRAINER_CH_JHILIK7, SambalpurGym_Text_33, SambalpurGym_Text_34
	setspeaker Name_Jhilik
	msgbox SambalpurGym_Text_35, MSGBOX_DEFAULT
	release
	end

SambalpurGym_EventScript_Gourahari::
	trainerbattle_single TRAINER_CH_GOURAHARI7, SambalpurGym_Text_36, SambalpurGym_Text_37
	setspeaker Name_Gourahari
	msgbox SambalpurGym_Text_38, MSGBOX_DEFAULT
	release
	end

SambalpurGym_EventScript_Purna::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, SambalpurGym_EventScript_Purna_after
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_42, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_PURNA7, SambalpurGym_Text_43
	delay 30
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_44, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	delay 30
	setspeaker NULL
	msgbox SambalpurGym_Text_45, MSGBOX_DEFAULT
	applymovement LOCALID_SAMBALPUR_GYM_PURNA, SambalpurGym_Movement_46
	waitmovement 0
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_47, MSGBOX_DEFAULT
	applymovement LOCALID_SAMBALPUR_GYM_PURNA, SambalpurGym_Movement_48
	waitmovement 0
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_49, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_50, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_51, MSGBOX_DEFAULT
	message SambalpurGym_EventScript_Purna_ask
	waitmessage
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, SambalpurGym_EventScript_Purna_west, SambalpurGym_EventScript_Purna_east
	copyvar VAR_TEMP_C, VAR_RESULT
	closemessage
	applymovement LOCALID_PLAYER, SambalpurGym_Movement_52
	waitmovement 0
	setspeaker NULL
	msgbox SambalpurGym_Text_53, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_M_WHIRLPOOL
	delay 40
	playse SE_M_WHIRLPOOL
	delay 60
	goto_if_eq VAR_TEMP_C, 1, SambalpurGym_EventScript_Purna_openeast
	setflag FLAG_CH_GATE_W
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox SambalpurGym_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_55, MSGBOX_DEFAULT
	goto SambalpurGym_EventScript_Purna_name
SambalpurGym_EventScript_Purna_openeast::
	setflag FLAG_CH_GATE_E
	fadescreen FADE_FROM_BLACK
	setspeaker NULL
	msgbox SambalpurGym_Text_56, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_57, MSGBOX_DEFAULT
SambalpurGym_EventScript_Purna_name::
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_58, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox SambalpurGym_Text_59, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_61, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message SambalpurGym_Text_63
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE07_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL7
SambalpurGym_EventScript_Purna_tm::
	setspeaker NULL
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, SambalpurGym_EventScript_Purna_bagfull
	setflag FLAG_CH_TM_PURNA
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_65, MSGBOX_DEFAULT
	release
	end
SambalpurGym_EventScript_Purna_bagfull::
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_66, MSGBOX_DEFAULT
	release
	end
SambalpurGym_EventScript_Purna_after::
	goto_if_unset FLAG_CH_TM_PURNA, SambalpurGym_EventScript_Purna_tm
	random 2
	goto_if_eq VAR_RESULT, 0, SambalpurGym_EventScript_Purna_x
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_68, MSGBOX_DEFAULT
	release
	end
SambalpurGym_EventScript_Purna_x::
	setspeaker Name_Purna
	msgbox SambalpurGym_Text_69, MSGBOX_DEFAULT
	release
	end
SambalpurGym_EventScript_Purna_ask::
	.string "Which gate?$"
SambalpurGym_EventScript_Purna_west::
	.string "West, the field$"
SambalpurGym_EventScript_Purna_east::
	.string "East, the looms$"

SambalpurGym_EventScript_Alt_s0::
	setmetatile 8, 14, 47, 0
	setmetatile 9, 14, 48, 0
	setmetatile 10, 14, 49, 0
	setmetatile 11, 14, 48, 0
	setmetatile 12, 14, 49, 0
	setmetatile 13, 14, 48, 0
	setmetatile 14, 14, 49, 0
	setmetatile 15, 14, 48, 0
	setmetatile 16, 14, 50, 0
	setmetatile 19, 14, 51, 1
	setmetatile 20, 14, 52, 1
	setmetatile 21, 14, 52, 1
	setmetatile 22, 14, 52, 1
	setmetatile 23, 14, 52, 1
	setmetatile 24, 14, 52, 1
	setmetatile 25, 14, 52, 1
	setmetatile 26, 14, 52, 1
	setmetatile 27, 14, 53, 1
	setmetatile 8, 15, 54, 0
	setmetatile 9, 15, 55, 0
	setmetatile 10, 15, 56, 0
	setmetatile 11, 15, 55, 0
	setmetatile 12, 15, 56, 0
	setmetatile 13, 15, 55, 0
	setmetatile 14, 15, 56, 0
	setmetatile 15, 15, 55, 0
	setmetatile 16, 15, 57, 0
	setmetatile 19, 15, 58, 1
	setmetatile 20, 15, 59, 1
	setmetatile 21, 15, 60, 1
	setmetatile 22, 15, 61, 1
	setmetatile 23, 15, 62, 1
	setmetatile 24, 15, 59, 1
	setmetatile 25, 15, 60, 1
	setmetatile 26, 15, 61, 1
	setmetatile 27, 15, 63, 1
	setmetatile 8, 16, 64, 0
	setmetatile 9, 16, 65, 0
	setmetatile 10, 16, 66, 0
	setmetatile 11, 16, 65, 0
	setmetatile 12, 16, 66, 0
	setmetatile 13, 16, 65, 0
	setmetatile 14, 16, 66, 0
	setmetatile 15, 16, 65, 0
	setmetatile 16, 16, 67, 0
	setmetatile 19, 16, 68, 1
	setmetatile 20, 16, 69, 1
	setmetatile 21, 16, 69, 1
	setmetatile 22, 16, 69, 1
	setmetatile 23, 16, 69, 1
	setmetatile 24, 16, 69, 1
	setmetatile 25, 16, 69, 1
	setmetatile 26, 16, 69, 1
	setmetatile 27, 16, 70, 1
	setmetatile 8, 25, 87, 0
	setmetatile 9, 25, 88, 0
	setmetatile 10, 25, 89, 0
	setmetatile 11, 25, 88, 0
	setmetatile 12, 25, 89, 0
	setmetatile 13, 25, 88, 0
	setmetatile 14, 25, 89, 0
	setmetatile 15, 25, 88, 0
	setmetatile 16, 25, 90, 0
	setmetatile 19, 25, 51, 1
	setmetatile 20, 25, 52, 1
	setmetatile 21, 25, 52, 1
	setmetatile 22, 25, 52, 1
	setmetatile 23, 25, 52, 1
	setmetatile 24, 25, 52, 1
	setmetatile 25, 25, 52, 1
	setmetatile 26, 25, 52, 1
	setmetatile 27, 25, 53, 1
	setmetatile 8, 26, 91, 0
	setmetatile 9, 26, 92, 0
	setmetatile 10, 26, 93, 0
	setmetatile 11, 26, 92, 0
	setmetatile 12, 26, 93, 0
	setmetatile 13, 26, 92, 0
	setmetatile 14, 26, 93, 0
	setmetatile 15, 26, 92, 0
	setmetatile 16, 26, 94, 0
	setmetatile 19, 26, 58, 1
	setmetatile 20, 26, 95, 1
	setmetatile 21, 26, 96, 1
	setmetatile 22, 26, 97, 1
	setmetatile 23, 26, 98, 1
	setmetatile 24, 26, 95, 1
	setmetatile 25, 26, 96, 1
	setmetatile 26, 26, 97, 1
	setmetatile 27, 26, 63, 1
	setmetatile 8, 27, 99, 0
	setmetatile 9, 27, 100, 0
	setmetatile 10, 27, 101, 0
	setmetatile 11, 27, 100, 0
	setmetatile 12, 27, 101, 0
	setmetatile 13, 27, 100, 0
	setmetatile 14, 27, 101, 0
	setmetatile 15, 27, 100, 0
	setmetatile 16, 27, 102, 0
	setmetatile 19, 27, 68, 1
	setmetatile 20, 27, 69, 1
	setmetatile 21, 27, 69, 1
	setmetatile 22, 27, 69, 1
	setmetatile 23, 27, 69, 1
	setmetatile 24, 27, 69, 1
	setmetatile 25, 27, 69, 1
	setmetatile 26, 27, 69, 1
	setmetatile 27, 27, 70, 1
	setmetatile 8, 36, 47, 0
	setmetatile 9, 36, 48, 0
	setmetatile 10, 36, 49, 0
	setmetatile 11, 36, 48, 0
	setmetatile 12, 36, 49, 0
	setmetatile 13, 36, 48, 0
	setmetatile 14, 36, 49, 0
	setmetatile 15, 36, 48, 0
	setmetatile 16, 36, 50, 0
	setmetatile 19, 36, 51, 1
	setmetatile 20, 36, 52, 1
	setmetatile 21, 36, 52, 1
	setmetatile 22, 36, 52, 1
	setmetatile 23, 36, 52, 1
	setmetatile 24, 36, 52, 1
	setmetatile 25, 36, 52, 1
	setmetatile 26, 36, 52, 1
	setmetatile 27, 36, 53, 1
	setmetatile 8, 37, 54, 0
	setmetatile 9, 37, 55, 0
	setmetatile 10, 37, 56, 0
	setmetatile 11, 37, 55, 0
	setmetatile 12, 37, 56, 0
	setmetatile 13, 37, 55, 0
	setmetatile 14, 37, 56, 0
	setmetatile 15, 37, 55, 0
	setmetatile 16, 37, 57, 0
	setmetatile 19, 37, 58, 1
	setmetatile 20, 37, 59, 1
	setmetatile 21, 37, 60, 1
	setmetatile 22, 37, 61, 1
	setmetatile 23, 37, 62, 1
	setmetatile 24, 37, 59, 1
	setmetatile 25, 37, 60, 1
	setmetatile 26, 37, 61, 1
	setmetatile 27, 37, 63, 1
	setmetatile 8, 38, 64, 0
	setmetatile 9, 38, 65, 0
	setmetatile 10, 38, 66, 0
	setmetatile 11, 38, 65, 0
	setmetatile 12, 38, 66, 0
	setmetatile 13, 38, 65, 0
	setmetatile 14, 38, 66, 0
	setmetatile 15, 38, 65, 0
	setmetatile 16, 38, 67, 0
	setmetatile 19, 38, 68, 1
	setmetatile 20, 38, 69, 1
	setmetatile 21, 38, 69, 1
	setmetatile 22, 38, 69, 1
	setmetatile 23, 38, 69, 1
	setmetatile 24, 38, 69, 1
	setmetatile 25, 38, 69, 1
	setmetatile 26, 38, 69, 1
	setmetatile 27, 38, 70, 1
	return

SambalpurGym_EventScript_Alt_s1::
	setmetatile 8, 14, 47, 0
	setmetatile 9, 14, 48, 0
	setmetatile 10, 14, 49, 0
	setmetatile 11, 14, 48, 0
	setmetatile 12, 14, 49, 0
	setmetatile 13, 14, 48, 0
	setmetatile 14, 14, 49, 0
	setmetatile 15, 14, 48, 0
	setmetatile 16, 14, 50, 0
	setmetatile 19, 14, 51, 1
	setmetatile 20, 14, 52, 1
	setmetatile 21, 14, 52, 1
	setmetatile 22, 14, 52, 1
	setmetatile 23, 14, 52, 1
	setmetatile 24, 14, 52, 1
	setmetatile 25, 14, 52, 1
	setmetatile 26, 14, 52, 1
	setmetatile 27, 14, 53, 1
	setmetatile 8, 15, 54, 0
	setmetatile 9, 15, 55, 0
	setmetatile 10, 15, 56, 0
	setmetatile 11, 15, 55, 0
	setmetatile 12, 15, 56, 0
	setmetatile 13, 15, 55, 0
	setmetatile 14, 15, 56, 0
	setmetatile 15, 15, 55, 0
	setmetatile 16, 15, 57, 0
	setmetatile 19, 15, 58, 1
	setmetatile 20, 15, 59, 1
	setmetatile 21, 15, 60, 1
	setmetatile 22, 15, 61, 1
	setmetatile 23, 15, 62, 1
	setmetatile 24, 15, 59, 1
	setmetatile 25, 15, 60, 1
	setmetatile 26, 15, 61, 1
	setmetatile 27, 15, 63, 1
	setmetatile 8, 16, 64, 0
	setmetatile 9, 16, 65, 0
	setmetatile 10, 16, 66, 0
	setmetatile 11, 16, 65, 0
	setmetatile 12, 16, 66, 0
	setmetatile 13, 16, 65, 0
	setmetatile 14, 16, 66, 0
	setmetatile 15, 16, 65, 0
	setmetatile 16, 16, 67, 0
	setmetatile 19, 16, 68, 1
	setmetatile 20, 16, 69, 1
	setmetatile 21, 16, 69, 1
	setmetatile 22, 16, 69, 1
	setmetatile 23, 16, 69, 1
	setmetatile 24, 16, 69, 1
	setmetatile 25, 16, 69, 1
	setmetatile 26, 16, 69, 1
	setmetatile 27, 16, 70, 1
	setmetatile 8, 25, 87, 0
	setmetatile 9, 25, 88, 0
	setmetatile 10, 25, 89, 0
	setmetatile 11, 25, 88, 0
	setmetatile 12, 25, 89, 0
	setmetatile 13, 25, 88, 0
	setmetatile 14, 25, 89, 0
	setmetatile 15, 25, 88, 0
	setmetatile 16, 25, 90, 0
	setmetatile 19, 25, 51, 1
	setmetatile 20, 25, 52, 1
	setmetatile 21, 25, 52, 1
	setmetatile 22, 25, 52, 1
	setmetatile 23, 25, 52, 1
	setmetatile 24, 25, 52, 1
	setmetatile 25, 25, 52, 1
	setmetatile 26, 25, 52, 1
	setmetatile 27, 25, 53, 1
	setmetatile 8, 26, 91, 0
	setmetatile 9, 26, 92, 0
	setmetatile 10, 26, 93, 0
	setmetatile 11, 26, 92, 0
	setmetatile 12, 26, 93, 0
	setmetatile 13, 26, 92, 0
	setmetatile 14, 26, 93, 0
	setmetatile 15, 26, 92, 0
	setmetatile 16, 26, 94, 0
	setmetatile 19, 26, 58, 1
	setmetatile 20, 26, 95, 1
	setmetatile 21, 26, 96, 1
	setmetatile 22, 26, 97, 1
	setmetatile 23, 26, 98, 1
	setmetatile 24, 26, 95, 1
	setmetatile 25, 26, 96, 1
	setmetatile 26, 26, 97, 1
	setmetatile 27, 26, 63, 1
	setmetatile 8, 27, 99, 0
	setmetatile 9, 27, 100, 0
	setmetatile 10, 27, 101, 0
	setmetatile 11, 27, 100, 0
	setmetatile 12, 27, 101, 0
	setmetatile 13, 27, 100, 0
	setmetatile 14, 27, 101, 0
	setmetatile 15, 27, 100, 0
	setmetatile 16, 27, 102, 0
	setmetatile 19, 27, 68, 1
	setmetatile 20, 27, 69, 1
	setmetatile 21, 27, 69, 1
	setmetatile 22, 27, 69, 1
	setmetatile 23, 27, 69, 1
	setmetatile 24, 27, 69, 1
	setmetatile 25, 27, 69, 1
	setmetatile 26, 27, 69, 1
	setmetatile 27, 27, 70, 1
	setmetatile 8, 36, 51, 1
	setmetatile 9, 36, 52, 1
	setmetatile 10, 36, 52, 1
	setmetatile 11, 36, 52, 1
	setmetatile 12, 36, 52, 1
	setmetatile 13, 36, 52, 1
	setmetatile 14, 36, 52, 1
	setmetatile 15, 36, 52, 1
	setmetatile 16, 36, 53, 1
	setmetatile 19, 36, 122, 2
	setmetatile 20, 36, 49, 2
	setmetatile 21, 36, 48, 2
	setmetatile 22, 36, 49, 2
	setmetatile 23, 36, 48, 2
	setmetatile 24, 36, 49, 2
	setmetatile 25, 36, 48, 2
	setmetatile 26, 36, 49, 2
	setmetatile 27, 36, 123, 2
	setmetatile 8, 37, 58, 1
	setmetatile 9, 37, 60, 1
	setmetatile 10, 37, 61, 1
	setmetatile 11, 37, 62, 1
	setmetatile 12, 37, 59, 1
	setmetatile 13, 37, 60, 1
	setmetatile 14, 37, 61, 1
	setmetatile 15, 37, 62, 1
	setmetatile 16, 37, 63, 1
	setmetatile 19, 37, 124, 2
	setmetatile 20, 37, 56, 2
	setmetatile 21, 37, 55, 2
	setmetatile 22, 37, 56, 2
	setmetatile 23, 37, 55, 2
	setmetatile 24, 37, 56, 2
	setmetatile 25, 37, 55, 2
	setmetatile 26, 37, 56, 2
	setmetatile 27, 37, 125, 2
	setmetatile 8, 38, 68, 1
	setmetatile 9, 38, 69, 1
	setmetatile 10, 38, 69, 1
	setmetatile 11, 38, 69, 1
	setmetatile 12, 38, 69, 1
	setmetatile 13, 38, 69, 1
	setmetatile 14, 38, 69, 1
	setmetatile 15, 38, 69, 1
	setmetatile 16, 38, 70, 1
	setmetatile 19, 38, 126, 2
	setmetatile 20, 38, 66, 2
	setmetatile 21, 38, 65, 2
	setmetatile 22, 38, 66, 2
	setmetatile 23, 38, 65, 2
	setmetatile 24, 38, 66, 2
	setmetatile 25, 38, 65, 2
	setmetatile 26, 38, 66, 2
	setmetatile 27, 38, 127, 2
	return

SambalpurGym_EventScript_Alt_s2::
	setmetatile 8, 14, 47, 0
	setmetatile 9, 14, 48, 0
	setmetatile 10, 14, 49, 0
	setmetatile 11, 14, 48, 0
	setmetatile 12, 14, 49, 0
	setmetatile 13, 14, 48, 0
	setmetatile 14, 14, 49, 0
	setmetatile 15, 14, 48, 0
	setmetatile 16, 14, 50, 0
	setmetatile 19, 14, 51, 1
	setmetatile 20, 14, 52, 1
	setmetatile 21, 14, 52, 1
	setmetatile 22, 14, 52, 1
	setmetatile 23, 14, 52, 1
	setmetatile 24, 14, 52, 1
	setmetatile 25, 14, 52, 1
	setmetatile 26, 14, 52, 1
	setmetatile 27, 14, 53, 1
	setmetatile 8, 15, 54, 0
	setmetatile 9, 15, 55, 0
	setmetatile 10, 15, 56, 0
	setmetatile 11, 15, 55, 0
	setmetatile 12, 15, 56, 0
	setmetatile 13, 15, 55, 0
	setmetatile 14, 15, 56, 0
	setmetatile 15, 15, 55, 0
	setmetatile 16, 15, 57, 0
	setmetatile 19, 15, 58, 1
	setmetatile 20, 15, 59, 1
	setmetatile 21, 15, 60, 1
	setmetatile 22, 15, 61, 1
	setmetatile 23, 15, 62, 1
	setmetatile 24, 15, 59, 1
	setmetatile 25, 15, 60, 1
	setmetatile 26, 15, 61, 1
	setmetatile 27, 15, 63, 1
	setmetatile 8, 16, 64, 0
	setmetatile 9, 16, 65, 0
	setmetatile 10, 16, 66, 0
	setmetatile 11, 16, 65, 0
	setmetatile 12, 16, 66, 0
	setmetatile 13, 16, 65, 0
	setmetatile 14, 16, 66, 0
	setmetatile 15, 16, 65, 0
	setmetatile 16, 16, 67, 0
	setmetatile 19, 16, 68, 1
	setmetatile 20, 16, 69, 1
	setmetatile 21, 16, 69, 1
	setmetatile 22, 16, 69, 1
	setmetatile 23, 16, 69, 1
	setmetatile 24, 16, 69, 1
	setmetatile 25, 16, 69, 1
	setmetatile 26, 16, 69, 1
	setmetatile 27, 16, 70, 1
	setmetatile 8, 25, 51, 1
	setmetatile 9, 25, 52, 1
	setmetatile 10, 25, 52, 1
	setmetatile 11, 25, 52, 1
	setmetatile 12, 25, 52, 1
	setmetatile 13, 25, 52, 1
	setmetatile 14, 25, 52, 1
	setmetatile 15, 25, 52, 1
	setmetatile 16, 25, 53, 1
	setmetatile 19, 25, 128, 2
	setmetatile 20, 25, 89, 2
	setmetatile 21, 25, 88, 2
	setmetatile 22, 25, 89, 2
	setmetatile 23, 25, 88, 2
	setmetatile 24, 25, 89, 2
	setmetatile 25, 25, 88, 2
	setmetatile 26, 25, 89, 2
	setmetatile 27, 25, 129, 2
	setmetatile 8, 26, 58, 1
	setmetatile 9, 26, 96, 1
	setmetatile 10, 26, 97, 1
	setmetatile 11, 26, 98, 1
	setmetatile 12, 26, 95, 1
	setmetatile 13, 26, 96, 1
	setmetatile 14, 26, 97, 1
	setmetatile 15, 26, 98, 1
	setmetatile 16, 26, 63, 1
	setmetatile 19, 26, 130, 2
	setmetatile 20, 26, 93, 2
	setmetatile 21, 26, 92, 2
	setmetatile 22, 26, 93, 2
	setmetatile 23, 26, 92, 2
	setmetatile 24, 26, 93, 2
	setmetatile 25, 26, 92, 2
	setmetatile 26, 26, 93, 2
	setmetatile 27, 26, 131, 2
	setmetatile 8, 27, 68, 1
	setmetatile 9, 27, 69, 1
	setmetatile 10, 27, 69, 1
	setmetatile 11, 27, 69, 1
	setmetatile 12, 27, 69, 1
	setmetatile 13, 27, 69, 1
	setmetatile 14, 27, 69, 1
	setmetatile 15, 27, 69, 1
	setmetatile 16, 27, 70, 1
	setmetatile 19, 27, 132, 2
	setmetatile 20, 27, 101, 2
	setmetatile 21, 27, 100, 2
	setmetatile 22, 27, 101, 2
	setmetatile 23, 27, 100, 2
	setmetatile 24, 27, 101, 2
	setmetatile 25, 27, 100, 2
	setmetatile 26, 27, 101, 2
	setmetatile 27, 27, 133, 2
	setmetatile 8, 36, 47, 0
	setmetatile 9, 36, 48, 0
	setmetatile 10, 36, 49, 0
	setmetatile 11, 36, 48, 0
	setmetatile 12, 36, 49, 0
	setmetatile 13, 36, 48, 0
	setmetatile 14, 36, 49, 0
	setmetatile 15, 36, 48, 0
	setmetatile 16, 36, 50, 0
	setmetatile 19, 36, 51, 1
	setmetatile 20, 36, 52, 1
	setmetatile 21, 36, 52, 1
	setmetatile 22, 36, 52, 1
	setmetatile 23, 36, 52, 1
	setmetatile 24, 36, 52, 1
	setmetatile 25, 36, 52, 1
	setmetatile 26, 36, 52, 1
	setmetatile 27, 36, 53, 1
	setmetatile 8, 37, 54, 0
	setmetatile 9, 37, 55, 0
	setmetatile 10, 37, 56, 0
	setmetatile 11, 37, 55, 0
	setmetatile 12, 37, 56, 0
	setmetatile 13, 37, 55, 0
	setmetatile 14, 37, 56, 0
	setmetatile 15, 37, 55, 0
	setmetatile 16, 37, 57, 0
	setmetatile 19, 37, 58, 1
	setmetatile 20, 37, 59, 1
	setmetatile 21, 37, 60, 1
	setmetatile 22, 37, 61, 1
	setmetatile 23, 37, 62, 1
	setmetatile 24, 37, 59, 1
	setmetatile 25, 37, 60, 1
	setmetatile 26, 37, 61, 1
	setmetatile 27, 37, 63, 1
	setmetatile 8, 38, 64, 0
	setmetatile 9, 38, 65, 0
	setmetatile 10, 38, 66, 0
	setmetatile 11, 38, 65, 0
	setmetatile 12, 38, 66, 0
	setmetatile 13, 38, 65, 0
	setmetatile 14, 38, 66, 0
	setmetatile 15, 38, 65, 0
	setmetatile 16, 38, 67, 0
	setmetatile 19, 38, 68, 1
	setmetatile 20, 38, 69, 1
	setmetatile 21, 38, 69, 1
	setmetatile 22, 38, 69, 1
	setmetatile 23, 38, 69, 1
	setmetatile 24, 38, 69, 1
	setmetatile 25, 38, 69, 1
	setmetatile 26, 38, 69, 1
	setmetatile 27, 38, 70, 1
	return

SambalpurGym_EventScript_Alt_s3::
	setmetatile 8, 14, 47, 0
	setmetatile 9, 14, 48, 0
	setmetatile 10, 14, 49, 0
	setmetatile 11, 14, 48, 0
	setmetatile 12, 14, 49, 0
	setmetatile 13, 14, 48, 0
	setmetatile 14, 14, 49, 0
	setmetatile 15, 14, 48, 0
	setmetatile 16, 14, 50, 0
	setmetatile 19, 14, 51, 1
	setmetatile 20, 14, 52, 1
	setmetatile 21, 14, 52, 1
	setmetatile 22, 14, 52, 1
	setmetatile 23, 14, 52, 1
	setmetatile 24, 14, 52, 1
	setmetatile 25, 14, 52, 1
	setmetatile 26, 14, 52, 1
	setmetatile 27, 14, 53, 1
	setmetatile 8, 15, 54, 0
	setmetatile 9, 15, 55, 0
	setmetatile 10, 15, 56, 0
	setmetatile 11, 15, 55, 0
	setmetatile 12, 15, 56, 0
	setmetatile 13, 15, 55, 0
	setmetatile 14, 15, 56, 0
	setmetatile 15, 15, 55, 0
	setmetatile 16, 15, 57, 0
	setmetatile 19, 15, 58, 1
	setmetatile 20, 15, 59, 1
	setmetatile 21, 15, 60, 1
	setmetatile 22, 15, 61, 1
	setmetatile 23, 15, 62, 1
	setmetatile 24, 15, 59, 1
	setmetatile 25, 15, 60, 1
	setmetatile 26, 15, 61, 1
	setmetatile 27, 15, 63, 1
	setmetatile 8, 16, 64, 0
	setmetatile 9, 16, 65, 0
	setmetatile 10, 16, 66, 0
	setmetatile 11, 16, 65, 0
	setmetatile 12, 16, 66, 0
	setmetatile 13, 16, 65, 0
	setmetatile 14, 16, 66, 0
	setmetatile 15, 16, 65, 0
	setmetatile 16, 16, 67, 0
	setmetatile 19, 16, 68, 1
	setmetatile 20, 16, 69, 1
	setmetatile 21, 16, 69, 1
	setmetatile 22, 16, 69, 1
	setmetatile 23, 16, 69, 1
	setmetatile 24, 16, 69, 1
	setmetatile 25, 16, 69, 1
	setmetatile 26, 16, 69, 1
	setmetatile 27, 16, 70, 1
	setmetatile 8, 25, 51, 1
	setmetatile 9, 25, 52, 1
	setmetatile 10, 25, 52, 1
	setmetatile 11, 25, 52, 1
	setmetatile 12, 25, 52, 1
	setmetatile 13, 25, 52, 1
	setmetatile 14, 25, 52, 1
	setmetatile 15, 25, 52, 1
	setmetatile 16, 25, 53, 1
	setmetatile 19, 25, 128, 2
	setmetatile 20, 25, 89, 2
	setmetatile 21, 25, 88, 2
	setmetatile 22, 25, 89, 2
	setmetatile 23, 25, 88, 2
	setmetatile 24, 25, 89, 2
	setmetatile 25, 25, 88, 2
	setmetatile 26, 25, 89, 2
	setmetatile 27, 25, 129, 2
	setmetatile 8, 26, 58, 1
	setmetatile 9, 26, 96, 1
	setmetatile 10, 26, 97, 1
	setmetatile 11, 26, 98, 1
	setmetatile 12, 26, 95, 1
	setmetatile 13, 26, 96, 1
	setmetatile 14, 26, 97, 1
	setmetatile 15, 26, 98, 1
	setmetatile 16, 26, 63, 1
	setmetatile 19, 26, 130, 2
	setmetatile 20, 26, 93, 2
	setmetatile 21, 26, 92, 2
	setmetatile 22, 26, 93, 2
	setmetatile 23, 26, 92, 2
	setmetatile 24, 26, 93, 2
	setmetatile 25, 26, 92, 2
	setmetatile 26, 26, 93, 2
	setmetatile 27, 26, 131, 2
	setmetatile 8, 27, 68, 1
	setmetatile 9, 27, 69, 1
	setmetatile 10, 27, 69, 1
	setmetatile 11, 27, 69, 1
	setmetatile 12, 27, 69, 1
	setmetatile 13, 27, 69, 1
	setmetatile 14, 27, 69, 1
	setmetatile 15, 27, 69, 1
	setmetatile 16, 27, 70, 1
	setmetatile 19, 27, 132, 2
	setmetatile 20, 27, 101, 2
	setmetatile 21, 27, 100, 2
	setmetatile 22, 27, 101, 2
	setmetatile 23, 27, 100, 2
	setmetatile 24, 27, 101, 2
	setmetatile 25, 27, 100, 2
	setmetatile 26, 27, 101, 2
	setmetatile 27, 27, 133, 2
	setmetatile 8, 36, 51, 1
	setmetatile 9, 36, 52, 1
	setmetatile 10, 36, 52, 1
	setmetatile 11, 36, 52, 1
	setmetatile 12, 36, 52, 1
	setmetatile 13, 36, 52, 1
	setmetatile 14, 36, 52, 1
	setmetatile 15, 36, 52, 1
	setmetatile 16, 36, 53, 1
	setmetatile 19, 36, 122, 2
	setmetatile 20, 36, 49, 2
	setmetatile 21, 36, 48, 2
	setmetatile 22, 36, 49, 2
	setmetatile 23, 36, 48, 2
	setmetatile 24, 36, 49, 2
	setmetatile 25, 36, 48, 2
	setmetatile 26, 36, 49, 2
	setmetatile 27, 36, 123, 2
	setmetatile 8, 37, 58, 1
	setmetatile 9, 37, 60, 1
	setmetatile 10, 37, 61, 1
	setmetatile 11, 37, 62, 1
	setmetatile 12, 37, 59, 1
	setmetatile 13, 37, 60, 1
	setmetatile 14, 37, 61, 1
	setmetatile 15, 37, 62, 1
	setmetatile 16, 37, 63, 1
	setmetatile 19, 37, 124, 2
	setmetatile 20, 37, 56, 2
	setmetatile 21, 37, 55, 2
	setmetatile 22, 37, 56, 2
	setmetatile 23, 37, 55, 2
	setmetatile 24, 37, 56, 2
	setmetatile 25, 37, 55, 2
	setmetatile 26, 37, 56, 2
	setmetatile 27, 37, 125, 2
	setmetatile 8, 38, 68, 1
	setmetatile 9, 38, 69, 1
	setmetatile 10, 38, 69, 1
	setmetatile 11, 38, 69, 1
	setmetatile 12, 38, 69, 1
	setmetatile 13, 38, 69, 1
	setmetatile 14, 38, 69, 1
	setmetatile 15, 38, 69, 1
	setmetatile 16, 38, 70, 1
	setmetatile 19, 38, 126, 2
	setmetatile 20, 38, 66, 2
	setmetatile 21, 38, 65, 2
	setmetatile 22, 38, 66, 2
	setmetatile 23, 38, 65, 2
	setmetatile 24, 38, 66, 2
	setmetatile 25, 38, 65, 2
	setmetatile 26, 38, 66, 2
	setmetatile 27, 38, 127, 2
	return

SambalpurGym_EventScript_Alt_s4::
	setmetatile 8, 14, 51, 1
	setmetatile 9, 14, 52, 1
	setmetatile 10, 14, 52, 1
	setmetatile 11, 14, 52, 1
	setmetatile 12, 14, 52, 1
	setmetatile 13, 14, 52, 1
	setmetatile 14, 14, 52, 1
	setmetatile 15, 14, 52, 1
	setmetatile 16, 14, 53, 1
	setmetatile 19, 14, 122, 2
	setmetatile 20, 14, 49, 2
	setmetatile 21, 14, 48, 2
	setmetatile 22, 14, 49, 2
	setmetatile 23, 14, 48, 2
	setmetatile 24, 14, 49, 2
	setmetatile 25, 14, 48, 2
	setmetatile 26, 14, 49, 2
	setmetatile 27, 14, 123, 2
	setmetatile 8, 15, 58, 1
	setmetatile 9, 15, 60, 1
	setmetatile 10, 15, 61, 1
	setmetatile 11, 15, 62, 1
	setmetatile 12, 15, 59, 1
	setmetatile 13, 15, 60, 1
	setmetatile 14, 15, 61, 1
	setmetatile 15, 15, 62, 1
	setmetatile 16, 15, 63, 1
	setmetatile 19, 15, 124, 2
	setmetatile 20, 15, 56, 2
	setmetatile 21, 15, 55, 2
	setmetatile 22, 15, 56, 2
	setmetatile 23, 15, 55, 2
	setmetatile 24, 15, 56, 2
	setmetatile 25, 15, 55, 2
	setmetatile 26, 15, 56, 2
	setmetatile 27, 15, 125, 2
	setmetatile 8, 16, 68, 1
	setmetatile 9, 16, 69, 1
	setmetatile 10, 16, 69, 1
	setmetatile 11, 16, 69, 1
	setmetatile 12, 16, 69, 1
	setmetatile 13, 16, 69, 1
	setmetatile 14, 16, 69, 1
	setmetatile 15, 16, 69, 1
	setmetatile 16, 16, 70, 1
	setmetatile 19, 16, 126, 2
	setmetatile 20, 16, 66, 2
	setmetatile 21, 16, 65, 2
	setmetatile 22, 16, 66, 2
	setmetatile 23, 16, 65, 2
	setmetatile 24, 16, 66, 2
	setmetatile 25, 16, 65, 2
	setmetatile 26, 16, 66, 2
	setmetatile 27, 16, 127, 2
	setmetatile 8, 25, 87, 0
	setmetatile 9, 25, 88, 0
	setmetatile 10, 25, 89, 0
	setmetatile 11, 25, 88, 0
	setmetatile 12, 25, 89, 0
	setmetatile 13, 25, 88, 0
	setmetatile 14, 25, 89, 0
	setmetatile 15, 25, 88, 0
	setmetatile 16, 25, 90, 0
	setmetatile 19, 25, 51, 1
	setmetatile 20, 25, 52, 1
	setmetatile 21, 25, 52, 1
	setmetatile 22, 25, 52, 1
	setmetatile 23, 25, 52, 1
	setmetatile 24, 25, 52, 1
	setmetatile 25, 25, 52, 1
	setmetatile 26, 25, 52, 1
	setmetatile 27, 25, 53, 1
	setmetatile 8, 26, 91, 0
	setmetatile 9, 26, 92, 0
	setmetatile 10, 26, 93, 0
	setmetatile 11, 26, 92, 0
	setmetatile 12, 26, 93, 0
	setmetatile 13, 26, 92, 0
	setmetatile 14, 26, 93, 0
	setmetatile 15, 26, 92, 0
	setmetatile 16, 26, 94, 0
	setmetatile 19, 26, 58, 1
	setmetatile 20, 26, 95, 1
	setmetatile 21, 26, 96, 1
	setmetatile 22, 26, 97, 1
	setmetatile 23, 26, 98, 1
	setmetatile 24, 26, 95, 1
	setmetatile 25, 26, 96, 1
	setmetatile 26, 26, 97, 1
	setmetatile 27, 26, 63, 1
	setmetatile 8, 27, 99, 0
	setmetatile 9, 27, 100, 0
	setmetatile 10, 27, 101, 0
	setmetatile 11, 27, 100, 0
	setmetatile 12, 27, 101, 0
	setmetatile 13, 27, 100, 0
	setmetatile 14, 27, 101, 0
	setmetatile 15, 27, 100, 0
	setmetatile 16, 27, 102, 0
	setmetatile 19, 27, 68, 1
	setmetatile 20, 27, 69, 1
	setmetatile 21, 27, 69, 1
	setmetatile 22, 27, 69, 1
	setmetatile 23, 27, 69, 1
	setmetatile 24, 27, 69, 1
	setmetatile 25, 27, 69, 1
	setmetatile 26, 27, 69, 1
	setmetatile 27, 27, 70, 1
	setmetatile 8, 36, 47, 0
	setmetatile 9, 36, 48, 0
	setmetatile 10, 36, 49, 0
	setmetatile 11, 36, 48, 0
	setmetatile 12, 36, 49, 0
	setmetatile 13, 36, 48, 0
	setmetatile 14, 36, 49, 0
	setmetatile 15, 36, 48, 0
	setmetatile 16, 36, 50, 0
	setmetatile 19, 36, 51, 1
	setmetatile 20, 36, 52, 1
	setmetatile 21, 36, 52, 1
	setmetatile 22, 36, 52, 1
	setmetatile 23, 36, 52, 1
	setmetatile 24, 36, 52, 1
	setmetatile 25, 36, 52, 1
	setmetatile 26, 36, 52, 1
	setmetatile 27, 36, 53, 1
	setmetatile 8, 37, 54, 0
	setmetatile 9, 37, 55, 0
	setmetatile 10, 37, 56, 0
	setmetatile 11, 37, 55, 0
	setmetatile 12, 37, 56, 0
	setmetatile 13, 37, 55, 0
	setmetatile 14, 37, 56, 0
	setmetatile 15, 37, 55, 0
	setmetatile 16, 37, 57, 0
	setmetatile 19, 37, 58, 1
	setmetatile 20, 37, 59, 1
	setmetatile 21, 37, 60, 1
	setmetatile 22, 37, 61, 1
	setmetatile 23, 37, 62, 1
	setmetatile 24, 37, 59, 1
	setmetatile 25, 37, 60, 1
	setmetatile 26, 37, 61, 1
	setmetatile 27, 37, 63, 1
	setmetatile 8, 38, 64, 0
	setmetatile 9, 38, 65, 0
	setmetatile 10, 38, 66, 0
	setmetatile 11, 38, 65, 0
	setmetatile 12, 38, 66, 0
	setmetatile 13, 38, 65, 0
	setmetatile 14, 38, 66, 0
	setmetatile 15, 38, 65, 0
	setmetatile 16, 38, 67, 0
	setmetatile 19, 38, 68, 1
	setmetatile 20, 38, 69, 1
	setmetatile 21, 38, 69, 1
	setmetatile 22, 38, 69, 1
	setmetatile 23, 38, 69, 1
	setmetatile 24, 38, 69, 1
	setmetatile 25, 38, 69, 1
	setmetatile 26, 38, 69, 1
	setmetatile 27, 38, 70, 1
	return

SambalpurGym_EventScript_Alt_s5::
	setmetatile 8, 14, 51, 1
	setmetatile 9, 14, 52, 1
	setmetatile 10, 14, 52, 1
	setmetatile 11, 14, 52, 1
	setmetatile 12, 14, 52, 1
	setmetatile 13, 14, 52, 1
	setmetatile 14, 14, 52, 1
	setmetatile 15, 14, 52, 1
	setmetatile 16, 14, 53, 1
	setmetatile 19, 14, 122, 2
	setmetatile 20, 14, 49, 2
	setmetatile 21, 14, 48, 2
	setmetatile 22, 14, 49, 2
	setmetatile 23, 14, 48, 2
	setmetatile 24, 14, 49, 2
	setmetatile 25, 14, 48, 2
	setmetatile 26, 14, 49, 2
	setmetatile 27, 14, 123, 2
	setmetatile 8, 15, 58, 1
	setmetatile 9, 15, 60, 1
	setmetatile 10, 15, 61, 1
	setmetatile 11, 15, 62, 1
	setmetatile 12, 15, 59, 1
	setmetatile 13, 15, 60, 1
	setmetatile 14, 15, 61, 1
	setmetatile 15, 15, 62, 1
	setmetatile 16, 15, 63, 1
	setmetatile 19, 15, 124, 2
	setmetatile 20, 15, 56, 2
	setmetatile 21, 15, 55, 2
	setmetatile 22, 15, 56, 2
	setmetatile 23, 15, 55, 2
	setmetatile 24, 15, 56, 2
	setmetatile 25, 15, 55, 2
	setmetatile 26, 15, 56, 2
	setmetatile 27, 15, 125, 2
	setmetatile 8, 16, 68, 1
	setmetatile 9, 16, 69, 1
	setmetatile 10, 16, 69, 1
	setmetatile 11, 16, 69, 1
	setmetatile 12, 16, 69, 1
	setmetatile 13, 16, 69, 1
	setmetatile 14, 16, 69, 1
	setmetatile 15, 16, 69, 1
	setmetatile 16, 16, 70, 1
	setmetatile 19, 16, 126, 2
	setmetatile 20, 16, 66, 2
	setmetatile 21, 16, 65, 2
	setmetatile 22, 16, 66, 2
	setmetatile 23, 16, 65, 2
	setmetatile 24, 16, 66, 2
	setmetatile 25, 16, 65, 2
	setmetatile 26, 16, 66, 2
	setmetatile 27, 16, 127, 2
	setmetatile 8, 25, 87, 0
	setmetatile 9, 25, 88, 0
	setmetatile 10, 25, 89, 0
	setmetatile 11, 25, 88, 0
	setmetatile 12, 25, 89, 0
	setmetatile 13, 25, 88, 0
	setmetatile 14, 25, 89, 0
	setmetatile 15, 25, 88, 0
	setmetatile 16, 25, 90, 0
	setmetatile 19, 25, 51, 1
	setmetatile 20, 25, 52, 1
	setmetatile 21, 25, 52, 1
	setmetatile 22, 25, 52, 1
	setmetatile 23, 25, 52, 1
	setmetatile 24, 25, 52, 1
	setmetatile 25, 25, 52, 1
	setmetatile 26, 25, 52, 1
	setmetatile 27, 25, 53, 1
	setmetatile 8, 26, 91, 0
	setmetatile 9, 26, 92, 0
	setmetatile 10, 26, 93, 0
	setmetatile 11, 26, 92, 0
	setmetatile 12, 26, 93, 0
	setmetatile 13, 26, 92, 0
	setmetatile 14, 26, 93, 0
	setmetatile 15, 26, 92, 0
	setmetatile 16, 26, 94, 0
	setmetatile 19, 26, 58, 1
	setmetatile 20, 26, 95, 1
	setmetatile 21, 26, 96, 1
	setmetatile 22, 26, 97, 1
	setmetatile 23, 26, 98, 1
	setmetatile 24, 26, 95, 1
	setmetatile 25, 26, 96, 1
	setmetatile 26, 26, 97, 1
	setmetatile 27, 26, 63, 1
	setmetatile 8, 27, 99, 0
	setmetatile 9, 27, 100, 0
	setmetatile 10, 27, 101, 0
	setmetatile 11, 27, 100, 0
	setmetatile 12, 27, 101, 0
	setmetatile 13, 27, 100, 0
	setmetatile 14, 27, 101, 0
	setmetatile 15, 27, 100, 0
	setmetatile 16, 27, 102, 0
	setmetatile 19, 27, 68, 1
	setmetatile 20, 27, 69, 1
	setmetatile 21, 27, 69, 1
	setmetatile 22, 27, 69, 1
	setmetatile 23, 27, 69, 1
	setmetatile 24, 27, 69, 1
	setmetatile 25, 27, 69, 1
	setmetatile 26, 27, 69, 1
	setmetatile 27, 27, 70, 1
	setmetatile 8, 36, 51, 1
	setmetatile 9, 36, 52, 1
	setmetatile 10, 36, 52, 1
	setmetatile 11, 36, 52, 1
	setmetatile 12, 36, 52, 1
	setmetatile 13, 36, 52, 1
	setmetatile 14, 36, 52, 1
	setmetatile 15, 36, 52, 1
	setmetatile 16, 36, 53, 1
	setmetatile 19, 36, 122, 2
	setmetatile 20, 36, 49, 2
	setmetatile 21, 36, 48, 2
	setmetatile 22, 36, 49, 2
	setmetatile 23, 36, 48, 2
	setmetatile 24, 36, 49, 2
	setmetatile 25, 36, 48, 2
	setmetatile 26, 36, 49, 2
	setmetatile 27, 36, 123, 2
	setmetatile 8, 37, 58, 1
	setmetatile 9, 37, 60, 1
	setmetatile 10, 37, 61, 1
	setmetatile 11, 37, 62, 1
	setmetatile 12, 37, 59, 1
	setmetatile 13, 37, 60, 1
	setmetatile 14, 37, 61, 1
	setmetatile 15, 37, 62, 1
	setmetatile 16, 37, 63, 1
	setmetatile 19, 37, 124, 2
	setmetatile 20, 37, 56, 2
	setmetatile 21, 37, 55, 2
	setmetatile 22, 37, 56, 2
	setmetatile 23, 37, 55, 2
	setmetatile 24, 37, 56, 2
	setmetatile 25, 37, 55, 2
	setmetatile 26, 37, 56, 2
	setmetatile 27, 37, 125, 2
	setmetatile 8, 38, 68, 1
	setmetatile 9, 38, 69, 1
	setmetatile 10, 38, 69, 1
	setmetatile 11, 38, 69, 1
	setmetatile 12, 38, 69, 1
	setmetatile 13, 38, 69, 1
	setmetatile 14, 38, 69, 1
	setmetatile 15, 38, 69, 1
	setmetatile 16, 38, 70, 1
	setmetatile 19, 38, 126, 2
	setmetatile 20, 38, 66, 2
	setmetatile 21, 38, 65, 2
	setmetatile 22, 38, 66, 2
	setmetatile 23, 38, 65, 2
	setmetatile 24, 38, 66, 2
	setmetatile 25, 38, 65, 2
	setmetatile 26, 38, 66, 2
	setmetatile 27, 38, 127, 2
	return

SambalpurGym_EventScript_Alt_s6::
	setmetatile 8, 14, 51, 1
	setmetatile 9, 14, 52, 1
	setmetatile 10, 14, 52, 1
	setmetatile 11, 14, 52, 1
	setmetatile 12, 14, 52, 1
	setmetatile 13, 14, 52, 1
	setmetatile 14, 14, 52, 1
	setmetatile 15, 14, 52, 1
	setmetatile 16, 14, 53, 1
	setmetatile 19, 14, 122, 2
	setmetatile 20, 14, 49, 2
	setmetatile 21, 14, 48, 2
	setmetatile 22, 14, 49, 2
	setmetatile 23, 14, 48, 2
	setmetatile 24, 14, 49, 2
	setmetatile 25, 14, 48, 2
	setmetatile 26, 14, 49, 2
	setmetatile 27, 14, 123, 2
	setmetatile 8, 15, 58, 1
	setmetatile 9, 15, 60, 1
	setmetatile 10, 15, 61, 1
	setmetatile 11, 15, 62, 1
	setmetatile 12, 15, 59, 1
	setmetatile 13, 15, 60, 1
	setmetatile 14, 15, 61, 1
	setmetatile 15, 15, 62, 1
	setmetatile 16, 15, 63, 1
	setmetatile 19, 15, 124, 2
	setmetatile 20, 15, 56, 2
	setmetatile 21, 15, 55, 2
	setmetatile 22, 15, 56, 2
	setmetatile 23, 15, 55, 2
	setmetatile 24, 15, 56, 2
	setmetatile 25, 15, 55, 2
	setmetatile 26, 15, 56, 2
	setmetatile 27, 15, 125, 2
	setmetatile 8, 16, 68, 1
	setmetatile 9, 16, 69, 1
	setmetatile 10, 16, 69, 1
	setmetatile 11, 16, 69, 1
	setmetatile 12, 16, 69, 1
	setmetatile 13, 16, 69, 1
	setmetatile 14, 16, 69, 1
	setmetatile 15, 16, 69, 1
	setmetatile 16, 16, 70, 1
	setmetatile 19, 16, 126, 2
	setmetatile 20, 16, 66, 2
	setmetatile 21, 16, 65, 2
	setmetatile 22, 16, 66, 2
	setmetatile 23, 16, 65, 2
	setmetatile 24, 16, 66, 2
	setmetatile 25, 16, 65, 2
	setmetatile 26, 16, 66, 2
	setmetatile 27, 16, 127, 2
	setmetatile 8, 25, 51, 1
	setmetatile 9, 25, 52, 1
	setmetatile 10, 25, 52, 1
	setmetatile 11, 25, 52, 1
	setmetatile 12, 25, 52, 1
	setmetatile 13, 25, 52, 1
	setmetatile 14, 25, 52, 1
	setmetatile 15, 25, 52, 1
	setmetatile 16, 25, 53, 1
	setmetatile 19, 25, 128, 2
	setmetatile 20, 25, 89, 2
	setmetatile 21, 25, 88, 2
	setmetatile 22, 25, 89, 2
	setmetatile 23, 25, 88, 2
	setmetatile 24, 25, 89, 2
	setmetatile 25, 25, 88, 2
	setmetatile 26, 25, 89, 2
	setmetatile 27, 25, 129, 2
	setmetatile 8, 26, 58, 1
	setmetatile 9, 26, 96, 1
	setmetatile 10, 26, 97, 1
	setmetatile 11, 26, 98, 1
	setmetatile 12, 26, 95, 1
	setmetatile 13, 26, 96, 1
	setmetatile 14, 26, 97, 1
	setmetatile 15, 26, 98, 1
	setmetatile 16, 26, 63, 1
	setmetatile 19, 26, 130, 2
	setmetatile 20, 26, 93, 2
	setmetatile 21, 26, 92, 2
	setmetatile 22, 26, 93, 2
	setmetatile 23, 26, 92, 2
	setmetatile 24, 26, 93, 2
	setmetatile 25, 26, 92, 2
	setmetatile 26, 26, 93, 2
	setmetatile 27, 26, 131, 2
	setmetatile 8, 27, 68, 1
	setmetatile 9, 27, 69, 1
	setmetatile 10, 27, 69, 1
	setmetatile 11, 27, 69, 1
	setmetatile 12, 27, 69, 1
	setmetatile 13, 27, 69, 1
	setmetatile 14, 27, 69, 1
	setmetatile 15, 27, 69, 1
	setmetatile 16, 27, 70, 1
	setmetatile 19, 27, 132, 2
	setmetatile 20, 27, 101, 2
	setmetatile 21, 27, 100, 2
	setmetatile 22, 27, 101, 2
	setmetatile 23, 27, 100, 2
	setmetatile 24, 27, 101, 2
	setmetatile 25, 27, 100, 2
	setmetatile 26, 27, 101, 2
	setmetatile 27, 27, 133, 2
	setmetatile 8, 36, 47, 0
	setmetatile 9, 36, 48, 0
	setmetatile 10, 36, 49, 0
	setmetatile 11, 36, 48, 0
	setmetatile 12, 36, 49, 0
	setmetatile 13, 36, 48, 0
	setmetatile 14, 36, 49, 0
	setmetatile 15, 36, 48, 0
	setmetatile 16, 36, 50, 0
	setmetatile 19, 36, 51, 1
	setmetatile 20, 36, 52, 1
	setmetatile 21, 36, 52, 1
	setmetatile 22, 36, 52, 1
	setmetatile 23, 36, 52, 1
	setmetatile 24, 36, 52, 1
	setmetatile 25, 36, 52, 1
	setmetatile 26, 36, 52, 1
	setmetatile 27, 36, 53, 1
	setmetatile 8, 37, 54, 0
	setmetatile 9, 37, 55, 0
	setmetatile 10, 37, 56, 0
	setmetatile 11, 37, 55, 0
	setmetatile 12, 37, 56, 0
	setmetatile 13, 37, 55, 0
	setmetatile 14, 37, 56, 0
	setmetatile 15, 37, 55, 0
	setmetatile 16, 37, 57, 0
	setmetatile 19, 37, 58, 1
	setmetatile 20, 37, 59, 1
	setmetatile 21, 37, 60, 1
	setmetatile 22, 37, 61, 1
	setmetatile 23, 37, 62, 1
	setmetatile 24, 37, 59, 1
	setmetatile 25, 37, 60, 1
	setmetatile 26, 37, 61, 1
	setmetatile 27, 37, 63, 1
	setmetatile 8, 38, 64, 0
	setmetatile 9, 38, 65, 0
	setmetatile 10, 38, 66, 0
	setmetatile 11, 38, 65, 0
	setmetatile 12, 38, 66, 0
	setmetatile 13, 38, 65, 0
	setmetatile 14, 38, 66, 0
	setmetatile 15, 38, 65, 0
	setmetatile 16, 38, 67, 0
	setmetatile 19, 38, 68, 1
	setmetatile 20, 38, 69, 1
	setmetatile 21, 38, 69, 1
	setmetatile 22, 38, 69, 1
	setmetatile 23, 38, 69, 1
	setmetatile 24, 38, 69, 1
	setmetatile 25, 38, 69, 1
	setmetatile 26, 38, 69, 1
	setmetatile 27, 38, 70, 1
	return

SambalpurGym_EventScript_Alt_s7::
	setmetatile 8, 14, 51, 1
	setmetatile 9, 14, 52, 1
	setmetatile 10, 14, 52, 1
	setmetatile 11, 14, 52, 1
	setmetatile 12, 14, 52, 1
	setmetatile 13, 14, 52, 1
	setmetatile 14, 14, 52, 1
	setmetatile 15, 14, 52, 1
	setmetatile 16, 14, 53, 1
	setmetatile 19, 14, 122, 2
	setmetatile 20, 14, 49, 2
	setmetatile 21, 14, 48, 2
	setmetatile 22, 14, 49, 2
	setmetatile 23, 14, 48, 2
	setmetatile 24, 14, 49, 2
	setmetatile 25, 14, 48, 2
	setmetatile 26, 14, 49, 2
	setmetatile 27, 14, 123, 2
	setmetatile 8, 15, 58, 1
	setmetatile 9, 15, 60, 1
	setmetatile 10, 15, 61, 1
	setmetatile 11, 15, 62, 1
	setmetatile 12, 15, 59, 1
	setmetatile 13, 15, 60, 1
	setmetatile 14, 15, 61, 1
	setmetatile 15, 15, 62, 1
	setmetatile 16, 15, 63, 1
	setmetatile 19, 15, 124, 2
	setmetatile 20, 15, 56, 2
	setmetatile 21, 15, 55, 2
	setmetatile 22, 15, 56, 2
	setmetatile 23, 15, 55, 2
	setmetatile 24, 15, 56, 2
	setmetatile 25, 15, 55, 2
	setmetatile 26, 15, 56, 2
	setmetatile 27, 15, 125, 2
	setmetatile 8, 16, 68, 1
	setmetatile 9, 16, 69, 1
	setmetatile 10, 16, 69, 1
	setmetatile 11, 16, 69, 1
	setmetatile 12, 16, 69, 1
	setmetatile 13, 16, 69, 1
	setmetatile 14, 16, 69, 1
	setmetatile 15, 16, 69, 1
	setmetatile 16, 16, 70, 1
	setmetatile 19, 16, 126, 2
	setmetatile 20, 16, 66, 2
	setmetatile 21, 16, 65, 2
	setmetatile 22, 16, 66, 2
	setmetatile 23, 16, 65, 2
	setmetatile 24, 16, 66, 2
	setmetatile 25, 16, 65, 2
	setmetatile 26, 16, 66, 2
	setmetatile 27, 16, 127, 2
	setmetatile 8, 25, 51, 1
	setmetatile 9, 25, 52, 1
	setmetatile 10, 25, 52, 1
	setmetatile 11, 25, 52, 1
	setmetatile 12, 25, 52, 1
	setmetatile 13, 25, 52, 1
	setmetatile 14, 25, 52, 1
	setmetatile 15, 25, 52, 1
	setmetatile 16, 25, 53, 1
	setmetatile 19, 25, 128, 2
	setmetatile 20, 25, 89, 2
	setmetatile 21, 25, 88, 2
	setmetatile 22, 25, 89, 2
	setmetatile 23, 25, 88, 2
	setmetatile 24, 25, 89, 2
	setmetatile 25, 25, 88, 2
	setmetatile 26, 25, 89, 2
	setmetatile 27, 25, 129, 2
	setmetatile 8, 26, 58, 1
	setmetatile 9, 26, 96, 1
	setmetatile 10, 26, 97, 1
	setmetatile 11, 26, 98, 1
	setmetatile 12, 26, 95, 1
	setmetatile 13, 26, 96, 1
	setmetatile 14, 26, 97, 1
	setmetatile 15, 26, 98, 1
	setmetatile 16, 26, 63, 1
	setmetatile 19, 26, 130, 2
	setmetatile 20, 26, 93, 2
	setmetatile 21, 26, 92, 2
	setmetatile 22, 26, 93, 2
	setmetatile 23, 26, 92, 2
	setmetatile 24, 26, 93, 2
	setmetatile 25, 26, 92, 2
	setmetatile 26, 26, 93, 2
	setmetatile 27, 26, 131, 2
	setmetatile 8, 27, 68, 1
	setmetatile 9, 27, 69, 1
	setmetatile 10, 27, 69, 1
	setmetatile 11, 27, 69, 1
	setmetatile 12, 27, 69, 1
	setmetatile 13, 27, 69, 1
	setmetatile 14, 27, 69, 1
	setmetatile 15, 27, 69, 1
	setmetatile 16, 27, 70, 1
	setmetatile 19, 27, 132, 2
	setmetatile 20, 27, 101, 2
	setmetatile 21, 27, 100, 2
	setmetatile 22, 27, 101, 2
	setmetatile 23, 27, 100, 2
	setmetatile 24, 27, 101, 2
	setmetatile 25, 27, 100, 2
	setmetatile 26, 27, 101, 2
	setmetatile 27, 27, 133, 2
	setmetatile 8, 36, 51, 1
	setmetatile 9, 36, 52, 1
	setmetatile 10, 36, 52, 1
	setmetatile 11, 36, 52, 1
	setmetatile 12, 36, 52, 1
	setmetatile 13, 36, 52, 1
	setmetatile 14, 36, 52, 1
	setmetatile 15, 36, 52, 1
	setmetatile 16, 36, 53, 1
	setmetatile 19, 36, 122, 2
	setmetatile 20, 36, 49, 2
	setmetatile 21, 36, 48, 2
	setmetatile 22, 36, 49, 2
	setmetatile 23, 36, 48, 2
	setmetatile 24, 36, 49, 2
	setmetatile 25, 36, 48, 2
	setmetatile 26, 36, 49, 2
	setmetatile 27, 36, 123, 2
	setmetatile 8, 37, 58, 1
	setmetatile 9, 37, 60, 1
	setmetatile 10, 37, 61, 1
	setmetatile 11, 37, 62, 1
	setmetatile 12, 37, 59, 1
	setmetatile 13, 37, 60, 1
	setmetatile 14, 37, 61, 1
	setmetatile 15, 37, 62, 1
	setmetatile 16, 37, 63, 1
	setmetatile 19, 37, 124, 2
	setmetatile 20, 37, 56, 2
	setmetatile 21, 37, 55, 2
	setmetatile 22, 37, 56, 2
	setmetatile 23, 37, 55, 2
	setmetatile 24, 37, 56, 2
	setmetatile 25, 37, 55, 2
	setmetatile 26, 37, 56, 2
	setmetatile 27, 37, 125, 2
	setmetatile 8, 38, 68, 1
	setmetatile 9, 38, 69, 1
	setmetatile 10, 38, 69, 1
	setmetatile 11, 38, 69, 1
	setmetatile 12, 38, 69, 1
	setmetatile 13, 38, 69, 1
	setmetatile 14, 38, 69, 1
	setmetatile 15, 38, 69, 1
	setmetatile 16, 38, 70, 1
	setmetatile 19, 38, 126, 2
	setmetatile 20, 38, 66, 2
	setmetatile 21, 38, 65, 2
	setmetatile 22, 38, 66, 2
	setmetatile 23, 38, 65, 2
	setmetatile 24, 38, 66, 2
	setmetatile 25, 38, 65, 2
	setmetatile 26, 38, 66, 2
	setmetatile 27, 38, 127, 2
	return

SambalpurGym_EventScript_Alt_dry::
	setmetatile 8, 14, 47, 0
	setmetatile 9, 14, 48, 0
	setmetatile 10, 14, 49, 0
	setmetatile 11, 14, 48, 0
	setmetatile 12, 14, 49, 0
	setmetatile 13, 14, 48, 0
	setmetatile 14, 14, 49, 0
	setmetatile 15, 14, 48, 0
	setmetatile 16, 14, 50, 0
	setmetatile 19, 14, 122, 2
	setmetatile 20, 14, 49, 2
	setmetatile 21, 14, 48, 2
	setmetatile 22, 14, 49, 2
	setmetatile 23, 14, 48, 2
	setmetatile 24, 14, 49, 2
	setmetatile 25, 14, 48, 2
	setmetatile 26, 14, 49, 2
	setmetatile 27, 14, 123, 2
	setmetatile 8, 15, 54, 0
	setmetatile 9, 15, 55, 0
	setmetatile 10, 15, 56, 0
	setmetatile 11, 15, 55, 0
	setmetatile 12, 15, 56, 0
	setmetatile 13, 15, 55, 0
	setmetatile 14, 15, 56, 0
	setmetatile 15, 15, 55, 0
	setmetatile 16, 15, 57, 0
	setmetatile 19, 15, 124, 2
	setmetatile 20, 15, 56, 2
	setmetatile 21, 15, 55, 2
	setmetatile 22, 15, 56, 2
	setmetatile 23, 15, 55, 2
	setmetatile 24, 15, 56, 2
	setmetatile 25, 15, 55, 2
	setmetatile 26, 15, 56, 2
	setmetatile 27, 15, 125, 2
	setmetatile 8, 16, 64, 0
	setmetatile 9, 16, 65, 0
	setmetatile 10, 16, 66, 0
	setmetatile 11, 16, 65, 0
	setmetatile 12, 16, 66, 0
	setmetatile 13, 16, 65, 0
	setmetatile 14, 16, 66, 0
	setmetatile 15, 16, 65, 0
	setmetatile 16, 16, 67, 0
	setmetatile 19, 16, 126, 2
	setmetatile 20, 16, 66, 2
	setmetatile 21, 16, 65, 2
	setmetatile 22, 16, 66, 2
	setmetatile 23, 16, 65, 2
	setmetatile 24, 16, 66, 2
	setmetatile 25, 16, 65, 2
	setmetatile 26, 16, 66, 2
	setmetatile 27, 16, 127, 2
	setmetatile 8, 25, 87, 0
	setmetatile 9, 25, 88, 0
	setmetatile 10, 25, 89, 0
	setmetatile 11, 25, 88, 0
	setmetatile 12, 25, 89, 0
	setmetatile 13, 25, 88, 0
	setmetatile 14, 25, 89, 0
	setmetatile 15, 25, 88, 0
	setmetatile 16, 25, 90, 0
	setmetatile 19, 25, 128, 2
	setmetatile 20, 25, 89, 2
	setmetatile 21, 25, 88, 2
	setmetatile 22, 25, 89, 2
	setmetatile 23, 25, 88, 2
	setmetatile 24, 25, 89, 2
	setmetatile 25, 25, 88, 2
	setmetatile 26, 25, 89, 2
	setmetatile 27, 25, 129, 2
	setmetatile 8, 26, 91, 0
	setmetatile 9, 26, 92, 0
	setmetatile 10, 26, 93, 0
	setmetatile 11, 26, 92, 0
	setmetatile 12, 26, 93, 0
	setmetatile 13, 26, 92, 0
	setmetatile 14, 26, 93, 0
	setmetatile 15, 26, 92, 0
	setmetatile 16, 26, 94, 0
	setmetatile 19, 26, 130, 2
	setmetatile 20, 26, 93, 2
	setmetatile 21, 26, 92, 2
	setmetatile 22, 26, 93, 2
	setmetatile 23, 26, 92, 2
	setmetatile 24, 26, 93, 2
	setmetatile 25, 26, 92, 2
	setmetatile 26, 26, 93, 2
	setmetatile 27, 26, 131, 2
	setmetatile 8, 27, 99, 0
	setmetatile 9, 27, 100, 0
	setmetatile 10, 27, 101, 0
	setmetatile 11, 27, 100, 0
	setmetatile 12, 27, 101, 0
	setmetatile 13, 27, 100, 0
	setmetatile 14, 27, 101, 0
	setmetatile 15, 27, 100, 0
	setmetatile 16, 27, 102, 0
	setmetatile 19, 27, 132, 2
	setmetatile 20, 27, 101, 2
	setmetatile 21, 27, 100, 2
	setmetatile 22, 27, 101, 2
	setmetatile 23, 27, 100, 2
	setmetatile 24, 27, 101, 2
	setmetatile 25, 27, 100, 2
	setmetatile 26, 27, 101, 2
	setmetatile 27, 27, 133, 2
	setmetatile 8, 36, 47, 0
	setmetatile 9, 36, 48, 0
	setmetatile 10, 36, 49, 0
	setmetatile 11, 36, 48, 0
	setmetatile 12, 36, 49, 0
	setmetatile 13, 36, 48, 0
	setmetatile 14, 36, 49, 0
	setmetatile 15, 36, 48, 0
	setmetatile 16, 36, 50, 0
	setmetatile 19, 36, 122, 2
	setmetatile 20, 36, 49, 2
	setmetatile 21, 36, 48, 2
	setmetatile 22, 36, 49, 2
	setmetatile 23, 36, 48, 2
	setmetatile 24, 36, 49, 2
	setmetatile 25, 36, 48, 2
	setmetatile 26, 36, 49, 2
	setmetatile 27, 36, 123, 2
	setmetatile 8, 37, 54, 0
	setmetatile 9, 37, 55, 0
	setmetatile 10, 37, 56, 0
	setmetatile 11, 37, 55, 0
	setmetatile 12, 37, 56, 0
	setmetatile 13, 37, 55, 0
	setmetatile 14, 37, 56, 0
	setmetatile 15, 37, 55, 0
	setmetatile 16, 37, 57, 0
	setmetatile 19, 37, 124, 2
	setmetatile 20, 37, 56, 2
	setmetatile 21, 37, 55, 2
	setmetatile 22, 37, 56, 2
	setmetatile 23, 37, 55, 2
	setmetatile 24, 37, 56, 2
	setmetatile 25, 37, 55, 2
	setmetatile 26, 37, 56, 2
	setmetatile 27, 37, 125, 2
	setmetatile 8, 38, 64, 0
	setmetatile 9, 38, 65, 0
	setmetatile 10, 38, 66, 0
	setmetatile 11, 38, 65, 0
	setmetatile 12, 38, 66, 0
	setmetatile 13, 38, 65, 0
	setmetatile 14, 38, 66, 0
	setmetatile 15, 38, 65, 0
	setmetatile 16, 38, 67, 0
	setmetatile 19, 38, 126, 2
	setmetatile 20, 38, 66, 2
	setmetatile 21, 38, 65, 2
	setmetatile 22, 38, 66, 2
	setmetatile 23, 38, 65, 2
	setmetatile 24, 38, 66, 2
	setmetatile 25, 38, 65, 2
	setmetatile 26, 38, 66, 2
	setmetatile 27, 38, 127, 2
	return

SambalpurGym_Text_1:
	.string "The red wheel. It says FIRST AND THIRD.\n"
	.string "Turn it?$"

SambalpurGym_Text_2:
	.string "Somewhere under you, one side empties.\n"
	.string "The other side fills. There isn’t a way\l"
	.string "to turn it where nothing does.$"

SambalpurGym_Text_3:
	.string "It’s still warm, from everybody’s hands.$"

SambalpurGym_Text_4:
	.string "The yellow wheel. It says SECOND. Turn\n"
	.string "it?$"

SambalpurGym_Text_5:
	.string "Somewhere under you, one side empties.\n"
	.string "The other side fills. There isn’t a way\l"
	.string "to turn it where nothing does.$"

SambalpurGym_Text_6:
	.string "It’s still warm, from everybody’s hands.$"

SambalpurGym_Text_7:
	.string "The green wheel. It says THIRD. Turn it?$"

SambalpurGym_Text_8:
	.string "Somewhere under you, one side empties.\n"
	.string "The other side fills. There isn’t a way\l"
	.string "to turn it where nothing does.$"

SambalpurGym_Text_9:
	.string "It’s still warm, from everybody’s hands.$"

SambalpurGym_Text_10:
	.string "POKéMON GYM.\p"
	.string "Three wheels, three channels. Every\n"
	.string "channel has a left and a right. When\l"
	.string "one’s dry, the other’s deep.\p"
	.string "He’s at the far end, on the right. The\n"
	.string "left’s only where it’s easy to get to.$"

SambalpurGym_Text_11:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_12:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_13:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_14:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_15:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_16:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_17:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_18:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_19:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_20:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_21:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_22:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_23:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_24:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_25:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_26:
	.string "Glass, as thick as your arm. There’s a\n"
	.string "street on the other side of it. One of\l"
	.string "the lamps is on.\p"
	.string "Something long goes by, and looks in at\n"
	.string "the windows, one after another, as if\l"
	.string "it’s delivering.$"

SambalpurGym_Text_27:
	.string "{SPEAKER SP_NAME_DEBASMITA}I’ve got the drawings, and I’ve got the\n"
	.string "sums. You turned the wrong one, didn’t\l"
	.string "you?$"

SambalpurGym_Text_28:
	.string "I’d have turned the same one. Don’t tell\n"
	.string "him.$"

SambalpurGym_Text_29:
	.string "He makes us learn the names before he\n"
	.string "lets us near a wheel. All of them. Not\l"
	.string "the valves. The PEOPLE.$"

SambalpurGym_Text_30:
	.string "{SPEAKER SP_NAME_DURYODHAN}I used to have a ferry. Then somebody\n"
	.string "shut a gate, and I’d a ferry in a field.\l"
	.string "So I came to have a word with him!$"

SambalpurGym_Text_31:
	.string "And HE put the kettle on.$"

SambalpurGym_Text_32:
	.string "That was eleven years ago. I’ve still\n"
	.string "got the ferry. I grow beans in it.$"

SambalpurGym_Text_33:
	.string "{SPEAKER SP_NAME_JHILIK}Forty centimetres by midnight! It’s\n"
	.string "raining at the top of the river, and\l"
	.string "nobody down here’s even got a hat on!$"

SambalpurGym_Text_34:
	.string "It’s coming anyway. It’s always so CALM\n"
	.string "about it.$"

SambalpurGym_Text_35:
	.string "You see it on the gauge first. Then\n"
	.string "there’s six hours when you know, and\l"
	.string "they don’t. I hate those six hours. He\l"
	.string "says that’s the job. He says that’s ALL\l"
	.string "the job is.$"

SambalpurGym_Text_36:
	.string "{SPEAKER SP_NAME_GOURAHARI}You’ve come up the easy side. So did I,\n"
	.string "my first time. I was very pleased with\l"
	.string "myself.$"

SambalpurGym_Text_37:
	.string "Quite right. Now go back down.$"

SambalpurGym_Text_38:
	.string "I came here to be an accountant. I sat\n"
	.string "down at a loom to wait for somebody, one\l"
	.string "afternoon. That was 1991.$"

SambalpurGym_Text_39:
	.string "Wet feet. You came up the left side\n"
	.string "first. Everybody does. You can see\l"
	.string "where it goes.$"

SambalpurGym_Text_40:
	.string "My father had this job. He took it\n"
	.string "because our village is out there, behind\l"
	.string "that glass. He said, if somebody’s got\l"
	.string "to turn it, let it be somebody who knows\l"
	.string "what it costs.$"

SambalpurGym_Text_41:
	.string "There are two books on my table. In one,\n"
	.string "I write whose field got water. In the\l"
	.string "other, I write whose got too much. I’ve\l"
	.string "been at it for twenty-two years.\l"
	.string "They’re always the same length.$"

SambalpurGym_Text_42:
	.string "I can teach you the sums in a week. Come\n"
	.string "on. Let’s see what you do when there\l"
	.string "isn’t a right one.$"

SambalpurGym_Text_43:
	.string "Yes. That’s… yes. You didn’t look for the\n"
	.string "way where nothing gets broken. You\l"
	.string "looked for what you could carry.$"

SambalpurGym_Text_44:
	.string "That’s the seal. You’ve won it. I’m not\n"
	.string "going to give it to you yet.$"

SambalpurGym_Text_45:
	.string "A bell. It isn’t in here. It’s up on top,\n"
	.string "on the dam. Somebody rings it three\l"
	.string "times, and then waits, and rings it\l"
	.string "three times more.$"

SambalpurGym_Movement_46:
	walk_in_place_faster_up
	step_end

SambalpurGym_Text_47:
	.string "That’s rain at the top of the river. It’ll\n"
	.string "be here by dark. The middle gate’s open,\l"
	.string "and it won’t be enough. I’ve got to open\l"
	.string "one more.$"

SambalpurGym_Movement_48:
	walk_in_place_faster_left
	step_end

SambalpurGym_Text_49:
	.string "West, it goes over Achyut’s field. He’s a\n"
	.string "week off cutting. East, it goes through\l"
	.string "the looms, and it’s the wedding on\l"
	.string "Sunday, and the thread’s all down.$"

SambalpurGym_Text_50:
	.string "They’re up on the dam. All of them. I’ve\n"
	.string "sent the runners round three times. I\l"
	.string "ALWAYS send them three times. Nobody’s\l"
	.string "going to be hurt. Something’s going to\l"
	.string "be lost.$"

SambalpurGym_Text_51:
	.string "I could tell you what I’d do. I’m not\n"
	.string "going to. It’d be a great comfort to\l"
	.string "you, and you’d never learn it.$"

SambalpurGym_Movement_52:
	walk_in_place_faster_up
	step_end

SambalpurGym_Text_53:
	.string "He puts your hand on the wheel. It’s\n"
	.string "cold, and then it isn’t. He doesn’t take\l"
	.string "his own away. You turn it together.$"

SambalpurGym_Text_54:
	.string "It makes no sound at all from in here.\n"
	.string "Then the lamp down in the street\l"
	.string "swings, a little. Then it’s still.$"

SambalpurGym_Text_55:
	.string "Achyut’s standing at the rail. He’s\n"
	.string "taken his hat off. He isn’t angry. He’s\l"
	.string "just looking at it while it’s there.$"

SambalpurGym_Text_56:
	.string "It makes no sound at all from in here.\n"
	.string "Then the water on the other side of the\l"
	.string "glass goes red, just for a moment, like\l"
	.string "somebody turning over in bed.$"

SambalpurGym_Text_57:
	.string "That’s Suhasini’s. That’s the red. I\n"
	.string "didn’t know you could see it from here.$"

SambalpurGym_Text_58:
	.string "Now you write it down. That’s the part\n"
	.string "you can’t give to anybody else.$"

SambalpurGym_Text_59:
	.string "There’s a pencil on a string. You write\n"
	.string "one name in one book. You write the\l"
	.string "other name in the other book. He waits\l"
	.string "till you’ve finished.$"

SambalpurGym_Text_60:
	.string "One night, there was a man called Jogi.\n"
	.string "I’d rung it twice. I thought twice was\l"
	.string "enough. He went back for his cow.$"

SambalpurGym_Text_61:
	.string "…She’d come out by herself. She was\n"
	.string "standing behind him the whole time.$"

SambalpurGym_Text_62:
	.string "You’ll get it wrong. You’ll get it wrong\n"
	.string "when you’re RIGHT. Go round and look at\l"
	.string "them, afterwards. Every time. That’s\l"
	.string "what this is for.$"

SambalpurGym_Text_63:
	.string "{PLAYER} received the Gate Seal from\n"
	.string "Purna!$"

SambalpurGym_Text_64:
	.string "Water Pulse. It goes out in a ring, and\n"
	.string "it touches everybody a bit. I don’t know\l"
	.string "any other way to do it.$"

SambalpurGym_Text_65:
	.string "Go and see them. Go NOW. Before you’ve\n"
	.string "thought of something to say.$"

SambalpurGym_Text_66:
	.string "Your bag’s full. Put something down.\n"
	.string "…It’s always the same lesson, isn’t it?$"

SambalpurGym_Text_67:
	.string "Your friend came in. He stood just\n"
	.string "there, and he looked through the glass\l"
	.string "until I’d to put the lights out. He said,\l"
	.string "“And you just… CHOOSE?” I said, who\l"
	.string "else would you like to?$"

SambalpurGym_Text_68:
	.string "He said, “Somebody who can’t lose\n"
	.string "anything.” I’ve been thinking about\l"
	.string "that. I don’t think I’d let that man near\l"
	.string "a wheel.$"

SambalpurGym_Text_69:
	.string "Koraput, next. You take the hill road,\n"
	.string "south. Jamuna’ll have you walking about\l"
	.string "in a cloud. I told her once I couldn’t\l"
	.string "see the point. She said, “No. You can’t.”$"

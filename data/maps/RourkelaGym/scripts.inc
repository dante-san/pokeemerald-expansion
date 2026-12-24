@ Written by world/build.py. Edit world/, not this file.
RourkelaGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaGym_OnTransition
	.byte 0

RourkelaGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_SIGNS, RourkelaGym_EventScript_Show_TEMP_12
	setflag FLAG_CH_NOROJA
	call_if_set FLAG_CH_SIGNS, RourkelaGym_EventScript_Here
	setvar VAR_TEMP_7, 0
	call RourkelaGym_EventScript_Where
	call_if_set FLAG_CH_PAIR1, RourkelaGym_EventScript_Aside1
	call_if_set FLAG_CH_PAIR2, RourkelaGym_EventScript_Aside2
	end

RourkelaGym_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaGym_EventScript_Lost::
	setvar VAR_RESULT, 0
	fadescreen FADE_TO_BLACK
	special SetCB2WhiteOut
	waitstate
	releaseall
	end

RourkelaGym_EventScript_Where::
	call_if_set FLAG_CH_SIGNS, RourkelaGym_EventScript_P1
	call_if_set FLAG_CH_LINE1, RourkelaGym_EventScript_P2
	call_if_set FLAG_CH_PAIR1, RourkelaGym_EventScript_P3
	call_if_set FLAG_CH_LINE2, RourkelaGym_EventScript_P4
	call_if_set FLAG_CH_PAIR2, RourkelaGym_EventScript_P5
	call_if_set FLAG_CH_LINE3, RourkelaGym_EventScript_P6
	return

RourkelaGym_EventScript_P1::
	setvar VAR_TEMP_7, 1
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 39
	return

RourkelaGym_EventScript_P2::
	setvar VAR_TEMP_7, 2
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 37
	return

RourkelaGym_EventScript_P3::
	setvar VAR_TEMP_7, 3
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 29
	return

RourkelaGym_EventScript_P4::
	setvar VAR_TEMP_7, 4
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 27
	return

RourkelaGym_EventScript_P5::
	setvar VAR_TEMP_7, 5
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 19
	return

RourkelaGym_EventScript_P6::
	setvar VAR_TEMP_7, 6
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 16
	return

RourkelaGym_EventScript_Aside1::
	setobjectxyperm LOCALID_ROURKELA_GYM_LILY, 10, 34
	setobjectxyperm LOCALID_ROURKELA_GYM_MUKESH, 23, 34
	return

RourkelaGym_EventScript_Aside2::
	setobjectxyperm LOCALID_ROURKELA_GYM_BISRA, 10, 24
	setobjectxyperm LOCALID_ROURKELA_GYM_ROHINI, 23, 24
	return

RourkelaGym_EventScript_Here::
	clearflag FLAG_CH_NOROJA
	return

RourkelaGym_EventScript_Asrita::
	lock
	faceplayer
	goto_if_set FLAG_BADGE06_GET, RourkelaGym_EventScript_Asrita_won
	goto_if_set FLAG_CH_SIGNS, RourkelaGym_EventScript_Asrita_half
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_2, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Asrita_half::
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_3, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	setspeaker NULL
	msgbox RourkelaGym_Text_4, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_LINE3, RourkelaGym_EventScript_Asrita_last
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_5, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Asrita_last::
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_6, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Asrita_won::
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_7, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Teach::
	lockall
	goto_if_set FLAG_CH_SIGNS, RourkelaGym_EventScript_Teach_skip
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_ROJALIN
	applymovement LOCALID_ROURKELA_GYM_ROJALIN, RourkelaGym_Movement_8
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_10, MSGBOX_DEFAULT
	closemessage
	portrait TRAINER_PIC_CHAKRA_SIGN_WAIT
	delay 50
	hideportrait
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_11, MSGBOX_DEFAULT
	closemessage
	portrait TRAINER_PIC_CHAKRA_SIGN_RUN
	delay 50
	hideportrait
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_12, MSGBOX_DEFAULT
	closemessage
	portrait TRAINER_PIC_CHAKRA_SIGN_PASS
	delay 50
	hideportrait
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_14, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN, RourkelaGym_Movement_15
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaGym_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Asrita
	msgbox RourkelaGym_Text_18, MSGBOX_DEFAULT
	setflag FLAG_CH_SIGNS
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN, RourkelaGym_Movement_19
	delay 50
	removeobject LOCALID_ROURKELA_GYM_ROJALIN
	setvar VAR_TEMP_7, 1
	clearflag FLAG_CH_NOROJA
	addobject LOCALID_ROURKELA_GYM_ROJALIN2
RourkelaGym_EventScript_Teach_skip::
	releaseall
	end

RourkelaGym_EventScript_Ro::
	lock
	faceplayer
	goto_if_set FLAG_BADGE06_GET, RourkelaGym_EventScript_Ro_won
	goto_if_set FLAG_CH_PAIR2, RourkelaGym_EventScript_Ro_c
	goto_if_set FLAG_CH_PAIR1, RourkelaGym_EventScript_Ro_b
	setspeaker NULL
	msgbox RourkelaGym_Text_20, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Ro_b::
	setspeaker NULL
	msgbox RourkelaGym_Text_21, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Ro_c::
	setspeaker Name_Rojalin
	msgbox RourkelaGym_Text_22, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Ro_won::
	random 3
	goto_if_eq VAR_RESULT, 0, RourkelaGym_EventScript_Ro_d
	goto_if_eq VAR_RESULT, 1, RourkelaGym_EventScript_Ro_e
	setspeaker Name_Rojalin
	msgbox RourkelaGym_Text_23, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Ro_d::
	setspeaker Name_Rojalin
	msgbox RourkelaGym_Text_24, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Ro_e::
	setspeaker Name_Rojalin
	msgbox RourkelaGym_Text_25, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Sign1::
	msgbox RourkelaGym_Text_26, MSGBOX_SIGN
	end

RourkelaGym_EventScript_Sign2::
	msgbox RourkelaGym_Text_27, MSGBOX_SIGN
	end

RourkelaGym_EventScript_Line1::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_ROJALIN2
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_28
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_29, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_30
	waitmovement 0
	random 3
	copyvar VAR_TEMP_9, VAR_RESULT
	call_if_eq VAR_TEMP_9, 0, RourkelaGym_EventScript_Line1_s0
	call_if_eq VAR_TEMP_9, 1, RourkelaGym_EventScript_Line1_s1
	call_if_eq VAR_TEMP_9, 2, RourkelaGym_EventScript_Line1_s2
	delay 14
	message RourkelaGym_EventScript_Line1_q0
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line1_t0, RourkelaGym_EventScript_Line1_t1, RourkelaGym_EventScript_Line1_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_9, RourkelaGym_EventScript_Line1_wrong
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaGym_Text_31, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LINE1
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_32
	setvar VAR_TEMP_7, 2
	waitmovement 0
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 37
	releaseall
	end
RourkelaGym_EventScript_Line1_wrong::
	playse SE_FAILURE
	goto_if_eq VAR_RESULT, 0, RourkelaGym_EventScript_Line1_w0
	goto_if_eq VAR_RESULT, 1, RourkelaGym_EventScript_Line1_w1
	setspeaker NULL
	msgbox RourkelaGym_Text_33, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line1_back
RourkelaGym_EventScript_Line1_w0::
	setspeaker NULL
	msgbox RourkelaGym_Text_34, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line1_back
RourkelaGym_EventScript_Line1_w1::
	setspeaker NULL
	msgbox RourkelaGym_Text_35, MSGBOX_DEFAULT
RourkelaGym_EventScript_Line1_back::
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_36
	waitmovement 0
	applymovement LOCALID_PLAYER, RourkelaGym_Movement_37
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_38, MSGBOX_DEFAULT
	releaseall
	end
RourkelaGym_EventScript_Line1_s0::
	portrait TRAINER_PIC_CHAKRA_SIGN_WAIT
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line1_s1::
	portrait TRAINER_PIC_CHAKRA_SIGN_RUN
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line1_s2::
	portrait TRAINER_PIC_CHAKRA_SIGN_PASS
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line1_q0::
	.string "What did she say?$"
RourkelaGym_EventScript_Line1_t0::
	.string "Wait$"
RourkelaGym_EventScript_Line1_t1::
	.string "Run$"
RourkelaGym_EventScript_Line1_t2::
	.string "Pass$"

RourkelaGym_EventScript_Line2::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_ROJALIN2
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_39
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_40, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_41
	waitmovement 0
	random 3
	copyvar VAR_TEMP_9, VAR_RESULT
	call_if_eq VAR_TEMP_9, 0, RourkelaGym_EventScript_Line2_s0
	call_if_eq VAR_TEMP_9, 1, RourkelaGym_EventScript_Line2_s1
	call_if_eq VAR_TEMP_9, 2, RourkelaGym_EventScript_Line2_s2
	delay 14
	random 3
	copyvar VAR_TEMP_A, VAR_RESULT
	call_if_eq VAR_TEMP_A, 0, RourkelaGym_EventScript_Line2_s0
	call_if_eq VAR_TEMP_A, 1, RourkelaGym_EventScript_Line2_s1
	call_if_eq VAR_TEMP_A, 2, RourkelaGym_EventScript_Line2_s2
	delay 14
	message RourkelaGym_EventScript_Line2_q0
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line2_t0, RourkelaGym_EventScript_Line2_t1, RourkelaGym_EventScript_Line2_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_9, RourkelaGym_EventScript_Line2_wrong
	message RourkelaGym_EventScript_Line2_q1
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line2_t0, RourkelaGym_EventScript_Line2_t1, RourkelaGym_EventScript_Line2_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_A, RourkelaGym_EventScript_Line2_wrong
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaGym_Text_42, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LINE2
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_43
	setvar VAR_TEMP_7, 4
	waitmovement 0
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 27
	releaseall
	end
RourkelaGym_EventScript_Line2_wrong::
	playse SE_FAILURE
	goto_if_eq VAR_RESULT, 0, RourkelaGym_EventScript_Line2_w0
	goto_if_eq VAR_RESULT, 1, RourkelaGym_EventScript_Line2_w1
	setspeaker NULL
	msgbox RourkelaGym_Text_44, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line2_back
RourkelaGym_EventScript_Line2_w0::
	setspeaker NULL
	msgbox RourkelaGym_Text_45, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line2_back
RourkelaGym_EventScript_Line2_w1::
	setspeaker NULL
	msgbox RourkelaGym_Text_46, MSGBOX_DEFAULT
RourkelaGym_EventScript_Line2_back::
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_47
	waitmovement 0
	applymovement LOCALID_PLAYER, RourkelaGym_Movement_48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_49, MSGBOX_DEFAULT
	releaseall
	end
RourkelaGym_EventScript_Line2_s0::
	portrait TRAINER_PIC_CHAKRA_SIGN_WAIT
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line2_s1::
	portrait TRAINER_PIC_CHAKRA_SIGN_RUN
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line2_s2::
	portrait TRAINER_PIC_CHAKRA_SIGN_PASS
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line2_q0::
	.string "What did she say first?$"
RourkelaGym_EventScript_Line2_q1::
	.string "And then?$"
RourkelaGym_EventScript_Line2_t0::
	.string "Wait$"
RourkelaGym_EventScript_Line2_t1::
	.string "Run$"
RourkelaGym_EventScript_Line2_t2::
	.string "Pass$"

RourkelaGym_EventScript_Line3::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_ROJALIN2
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_50
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_51, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_52
	waitmovement 0
	random 3
	copyvar VAR_TEMP_9, VAR_RESULT
	call_if_eq VAR_TEMP_9, 0, RourkelaGym_EventScript_Line3_s0
	call_if_eq VAR_TEMP_9, 1, RourkelaGym_EventScript_Line3_s1
	call_if_eq VAR_TEMP_9, 2, RourkelaGym_EventScript_Line3_s2
	delay 14
	random 3
	copyvar VAR_TEMP_A, VAR_RESULT
	call_if_eq VAR_TEMP_A, 0, RourkelaGym_EventScript_Line3_s0
	call_if_eq VAR_TEMP_A, 1, RourkelaGym_EventScript_Line3_s1
	call_if_eq VAR_TEMP_A, 2, RourkelaGym_EventScript_Line3_s2
	delay 14
	random 3
	copyvar VAR_TEMP_B, VAR_RESULT
	call_if_eq VAR_TEMP_B, 0, RourkelaGym_EventScript_Line3_s0
	call_if_eq VAR_TEMP_B, 1, RourkelaGym_EventScript_Line3_s1
	call_if_eq VAR_TEMP_B, 2, RourkelaGym_EventScript_Line3_s2
	delay 14
	message RourkelaGym_EventScript_Line3_q0
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line3_t0, RourkelaGym_EventScript_Line3_t1, RourkelaGym_EventScript_Line3_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_9, RourkelaGym_EventScript_Line3_wrong
	message RourkelaGym_EventScript_Line3_q1
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line3_t0, RourkelaGym_EventScript_Line3_t1, RourkelaGym_EventScript_Line3_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_A, RourkelaGym_EventScript_Line3_wrong
	message RourkelaGym_EventScript_Line3_q2
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RourkelaGym_EventScript_Line3_t0, RourkelaGym_EventScript_Line3_t1, RourkelaGym_EventScript_Line3_t2
	closemessage
	goto_if_ne VAR_RESULT, VAR_TEMP_B, RourkelaGym_EventScript_Line3_wrong
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaGym_Text_53, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LINE3
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_54
	setvar VAR_TEMP_7, 6
	waitmovement 0
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 16
	releaseall
	end
RourkelaGym_EventScript_Line3_wrong::
	playse SE_FAILURE
	goto_if_eq VAR_RESULT, 0, RourkelaGym_EventScript_Line3_w0
	goto_if_eq VAR_RESULT, 1, RourkelaGym_EventScript_Line3_w1
	setspeaker NULL
	msgbox RourkelaGym_Text_55, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line3_back
RourkelaGym_EventScript_Line3_w0::
	setspeaker NULL
	msgbox RourkelaGym_Text_56, MSGBOX_DEFAULT
	goto RourkelaGym_EventScript_Line3_back
RourkelaGym_EventScript_Line3_w1::
	setspeaker NULL
	msgbox RourkelaGym_Text_57, MSGBOX_DEFAULT
RourkelaGym_EventScript_Line3_back::
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_58
	waitmovement 0
	applymovement LOCALID_PLAYER, RourkelaGym_Movement_59
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_60, MSGBOX_DEFAULT
	releaseall
	end
RourkelaGym_EventScript_Line3_s0::
	portrait TRAINER_PIC_CHAKRA_SIGN_WAIT
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line3_s1::
	portrait TRAINER_PIC_CHAKRA_SIGN_RUN
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line3_s2::
	portrait TRAINER_PIC_CHAKRA_SIGN_PASS
	delay 45
	hideportrait
	return
RourkelaGym_EventScript_Line3_q0::
	.string "What did she say first?$"
RourkelaGym_EventScript_Line3_q1::
	.string "And then?$"
RourkelaGym_EventScript_Line3_q2::
	.string "And last?$"
RourkelaGym_EventScript_Line3_t0::
	.string "Wait$"
RourkelaGym_EventScript_Line3_t1::
	.string "Run$"
RourkelaGym_EventScript_Line3_t2::
	.string "Pass$"

RourkelaGym_EventScript_Lily::
	lock
	faceplayer
	setspeaker Name_Lily
	msgbox RourkelaGym_Text_61, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Mukesh::
	lock
	faceplayer
	setspeaker Name_Mukesh
	msgbox RourkelaGym_Text_62, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Pair1::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_LILY
	setspeaker Name_Lily
	msgbox RourkelaGym_Text_63, MSGBOX_DEFAULT
	setspeaker Name_Mukesh
	msgbox RourkelaGym_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Lily
	msgbox RourkelaGym_Text_65, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_LILY, RourkelaGym_EventScript_L_Lily, TRAINER_CH_MUKESH, RourkelaGym_EventScript_L_Mukesh, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaGym_EventScript_Lost
	callnative ChakraPartner_Check
	call_if_eq VAR_RESULT, TRUE, RourkelaGym_EventScript_Pair1_fell
	setspeaker Name_Lily
	msgbox RourkelaGym_Text_66, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_PAIR1
	applymovement LOCALID_ROURKELA_GYM_LILY, RourkelaGym_Movement_67
	applymovement LOCALID_ROURKELA_GYM_MUKESH, RourkelaGym_Movement_68
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_69
	waitmovement 0
	waitmovement 0
	setvar VAR_TEMP_7, 3
	call RourkelaGym_EventScript_Aside1
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 29
	turnobject LOCALID_ROURKELA_GYM_LILY, DIR_EAST
	turnobject LOCALID_ROURKELA_GYM_MUKESH, DIR_WEST
	releaseall
	end
RourkelaGym_EventScript_Pair1_fell::
	setspeaker NULL
	msgbox RourkelaGym_Text_70, MSGBOX_DEFAULT
	special HealPlayerParty
	setspeaker NULL
	msgbox RourkelaGym_Text_71, MSGBOX_DEFAULT
	return

RourkelaGym_EventScript_Bisra::
	lock
	faceplayer
	setspeaker Name_Bisra
	msgbox RourkelaGym_Text_72, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Rohini::
	lock
	faceplayer
	setspeaker Name_Rohini
	msgbox RourkelaGym_Text_73, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Pair2::
	lockall
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_GYM_BISRA
	setspeaker Name_Bisra
	msgbox RourkelaGym_Text_74, MSGBOX_DEFAULT
	setspeaker Name_Rohini
	msgbox RourkelaGym_Text_75, MSGBOX_DEFAULT
	setspeaker Name_Bisra
	msgbox RourkelaGym_Text_76, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_BISRA, RourkelaGym_EventScript_L_Bisra, TRAINER_CH_ROHINI, RourkelaGym_EventScript_L_Rohini, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaGym_EventScript_Lost
	callnative ChakraPartner_Check
	call_if_eq VAR_RESULT, TRUE, RourkelaGym_EventScript_Pair2_fell
	setspeaker Name_Rohini
	msgbox RourkelaGym_Text_77, MSGBOX_DEFAULT
	setspeaker Name_Bisra
	msgbox RourkelaGym_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Rohini
	msgbox RourkelaGym_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Bisra
	msgbox RourkelaGym_Text_80, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_PAIR2
	applymovement LOCALID_ROURKELA_GYM_BISRA, RourkelaGym_Movement_81
	applymovement LOCALID_ROURKELA_GYM_ROHINI, RourkelaGym_Movement_82
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_83
	waitmovement 0
	waitmovement 0
	setvar VAR_TEMP_7, 5
	call RourkelaGym_EventScript_Aside2
	setobjectxyperm LOCALID_ROURKELA_GYM_ROJALIN2, 13, 19
	turnobject LOCALID_ROURKELA_GYM_BISRA, DIR_EAST
	turnobject LOCALID_ROURKELA_GYM_ROHINI, DIR_WEST
	releaseall
	end
RourkelaGym_EventScript_Pair2_fell::
	setspeaker NULL
	msgbox RourkelaGym_Text_84, MSGBOX_DEFAULT
	special HealPlayerParty
	setspeaker NULL
	msgbox RourkelaGym_Text_85, MSGBOX_DEFAULT
	return

RourkelaGym_EventScript_Anand::
	lock
	faceplayer
	goto_if_set FLAG_BADGE06_GET, RourkelaGym_EventScript_Anand_a
	setspeaker Name_Anand
	msgbox RourkelaGym_Text_86, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Anand_a::
	setspeaker Name_Anand
	msgbox RourkelaGym_Text_87, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_Salome::
	lock
	goto_if_set FLAG_BADGE06_GET, RourkelaGym_EventScript_Salome_after
	goto_if_unset FLAG_CH_LINE3, RourkelaGym_EventScript_Salome_alone
	applymovement LOCALID_ROURKELA_GYM_SALOME, RourkelaGym_Movement_88
	waitmovement 0
	portrait TRAINER_PIC_CHAKRA_SALOME
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_89, MSGBOX_DEFAULT
	hideportrait
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_92, MSGBOX_DEFAULT
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_93
	waitmovement 0
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_94, MSGBOX_DEFAULT
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_95, MSGBOX_DEFAULT
	closemessage
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaGym_Text_96, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaGym_Text_97, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_SALOME, RourkelaGym_EventScript_L_Salome, TRAINER_CH_ANAND, RourkelaGym_EventScript_L_Anand, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaGym_EventScript_Lost
	callnative ChakraPartner_Check
	copyvar VAR_TEMP_C, VAR_RESULT
	call_if_eq VAR_TEMP_C, TRUE, RourkelaGym_EventScript_Salome_fell
	delay 30
	setspeaker NULL
	msgbox RourkelaGym_Text_98, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaGym_Text_99, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_100
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox RourkelaGym_Text_101, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaGym_Text_102, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox RourkelaGym_Text_103, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_104
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaGym_Text_105, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaGym_Text_106, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_GYM_ROJALIN2, RourkelaGym_Movement_107
	waitmovement 0
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_108, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message RourkelaGym_Text_109
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE06_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL6
RourkelaGym_EventScript_Salome_tm::
	setspeaker NULL
	giveitem ITEM_TM_REFLECT
	goto_if_eq VAR_RESULT, FALSE, RourkelaGym_EventScript_Salome_bagfull
	setflag FLAG_CH_TM_SALOME
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_110, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_TALKED, RourkelaGym_EventScript_Salome_end
	setflag FLAG_CH_TALKED
	closemessage
	delay 50
	applymovement LOCALID_ROURKELA_GYM_SALOME, RourkelaGym_Movement_111
	waitmovement 0
	delay 30
	applymovement LOCALID_ROURKELA_GYM_SALOME, RourkelaGym_Movement_112
	waitmovement 0
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_113, MSGBOX_DEFAULT
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_114, MSGBOX_DEFAULT
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_115, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_116, MSGBOX_DEFAULT
	goto_if_eq VAR_TEMP_C, TRUE, RourkelaGym_EventScript_Salome_end
	setspeaker NULL
	msgbox RourkelaGym_Text_117, MSGBOX_DEFAULT
RourkelaGym_EventScript_Salome_end::
	release
	end
RourkelaGym_EventScript_Salome_bagfull::
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_118, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Salome_alone::
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_119, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Salome_fell::
	setspeaker NULL
	msgbox RourkelaGym_Text_120, MSGBOX_DEFAULT
	special HealPlayerParty
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_121, MSGBOX_DEFAULT
	return
RourkelaGym_EventScript_Salome_after::
	faceplayer
	goto_if_unset FLAG_CH_TM_SALOME, RourkelaGym_EventScript_Salome_tm
	random 3
	goto_if_eq VAR_RESULT, 0, RourkelaGym_EventScript_Salome_x
	goto_if_eq VAR_RESULT, 1, RourkelaGym_EventScript_Salome_y
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_122, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Salome_x::
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_123, MSGBOX_DEFAULT
	release
	end
RourkelaGym_EventScript_Salome_y::
	setspeaker Name_Salome
	msgbox RourkelaGym_Text_124, MSGBOX_DEFAULT
	release
	end

RourkelaGym_EventScript_L_Lily::
	.string "I went for the ball. BOTH of us\nwent for the ball.$"

RourkelaGym_EventScript_L_Mukesh::
	.string "Who had number eight? I thought\nYOU had number eight!$"

RourkelaGym_EventScript_L_Bisra::
	.string "You didn’t look. Neither of you\nlooked. You just KNEW.$"

RourkelaGym_EventScript_L_Rohini::
	.string "That pass! I’m on the other side,\nand I nearly cheered!$"

RourkelaGym_EventScript_L_Salome::
	.string "…There. THAT’S a pass.$"

RourkelaGym_EventScript_L_Anand::
	.string "In thirty years, that’s the first\none I didn’t even see.$"

RourkelaGym_Text_1:
	.string "Hello. I’m Rojalin’s left. That’s my\n"
	.string "ankle. It’s meant to be the same size as\l"
	.string "the other one.$"

RourkelaGym_Text_2:
	.string "Go on, go and say hello to her. She’s\n"
	.string "going to teach you. It’ll take her about\l"
	.string "a minute. She’ll make it LOOK like an\l"
	.string "hour.$"

RourkelaGym_Text_3:
	.string "Oranges? They’re for half time. It’s\n"
	.string "always half time somewhere.$"

RourkelaGym_Text_4:
	.string "Your Pokémon have an orange quarter\n"
	.string "each. They’ve all got orange grins.$"

RourkelaGym_Text_5:
	.string "Flat hand’s WAIT. Two fingers is RUN.\n"
	.string "One finger, off to the side, that’s PASS.\l"
	.string "It’s on the board, if you forget.$"

RourkelaGym_Text_6:
	.string "Maitreyi likes to hit one of you with\n"
	.string "everything. So don’t both stand there\l"
	.string "going “ow”. She’ll go for whoever looks\l"
	.string "lonely.$"

RourkelaGym_Text_7:
	.string "She’s put my name on the board, look.\n"
	.string "“LEFT: Asrita (ankle).” And then yours,\l"
	.string "under it, with no brackets.$"

RourkelaGym_Movement_8:
	walk_in_place_faster_down
	emote_exclamation_mark
	step_end

RourkelaGym_Text_9:
	.string "Rojalin looks at you, and at the clock,\n"
	.string "and at you.$"

RourkelaGym_Text_10:
	.string "Right! There’s eleven thousand people\n"
	.string "out there, you won’t hear a THING. You’ll\l"
	.string "be shouting “what?” at each other all\l"
	.string "night. She won’t. She’s never had to\l"
	.string "hear it. So we ALL do it her way.$"

RourkelaGym_Text_11:
	.string "One hand, flat. That’s WAIT. “I’m not\n"
	.string "there yet.”$"

RourkelaGym_Text_12:
	.string "Two fingers, going like legs. RUN. “Go,\n"
	.string "go, I’ve got it, don’t LOOK at me, go.”$"

RourkelaGym_Text_13:
	.string "And one finger, off to the side. PASS.\n"
	.string "“It isn’t me. It’s somebody else. LOOK.”$"

RourkelaGym_Text_14:
	.string "That’s the one everybody forgets.$"

RourkelaGym_Movement_15:
	jump_in_place_down
	step_end

RourkelaGym_Text_16:
	.string "You do it back. Wait. Run. Pass. Your\n"
	.string "thumb’s in the wrong place.$"

RourkelaGym_Text_17:
	.string "She puts your thumb in the right place.$"

RourkelaGym_Text_18:
	.string "She says you’ve got a terrible accent.$"

RourkelaGym_Movement_19:
	jump_up
	walk_in_place_faster_up
	walk_up
	walk_up
	walk_up
	step_end

RourkelaGym_Text_20:
	.string "She’s talking to you. You get “run”. You\n"
	.string "get “you”. You think you get “potato”.$"

RourkelaGym_Text_21:
	.string "She’s talking to you. You get “they\n"
	.string "always go left”, and “watch”, and\l"
	.string "something very rude about Bisra’s\l"
	.string "haircut.$"

RourkelaGym_Text_22:
	.string "She’s going to look at you, all quiet,\n"
	.string "like a teacher. Don’t be frightened. She\l"
	.string "cries at adverts.$"

RourkelaGym_Text_23:
	.string "Your thumb’s STILL wrong. I’ve got used\n"
	.string "to it. If you fix it, I shan’t know it’s\l"
	.string "you.$"

RourkelaGym_Text_24:
	.string "People ask what it’s like, all quiet. It’s\n"
	.string "not quiet! It’s FULL of people waving!$"

RourkelaGym_Text_25:
	.string "I play on the practice turf, most days.\n"
	.string "We take turns who’s with who. Nobody’s\l"
	.string "allowed to keep anybody.$"

RourkelaGym_Text_26:
	.string "Three hands, in chalk. FLAT: wait. TWO\n"
	.string "FINGERS: run. ONE, TO THE SIDE: pass.\p"
	.string "Next to the last one somebody’s written\n"
	.string "“!!!”, and underlined it till the chalk\l"
	.string "broke.$"

RourkelaGym_Text_27:
	.string "Three hands, in chalk. FLAT: wait. TWO\n"
	.string "FINGERS: run. ONE, TO THE SIDE: pass.\p"
	.string "Next to the last one somebody’s written\n"
	.string "“!!!”, and underlined it till the chalk\l"
	.string "broke.$"

RourkelaGym_Movement_28:
	walk_in_place_faster_down
	step_end

RourkelaGym_Text_29:
	.string "Eleven thousand people are shouting.\n"
	.string "It comes up through your shoes. Rojalin\l"
	.string "holds up one finger, for “watch”.$"

RourkelaGym_Movement_30:
	jump_in_place_up
	step_end

RourkelaGym_Text_31:
	.string "You go when she goes. You didn’t even\n"
	.string "decide to. Behind you, two people run\l"
	.string "into each other.$"

RourkelaGym_Movement_32:
	walk_fast_up
	walk_fast_up
	step_end

RourkelaGym_Text_33:
	.string "You pass. It’s a lovely pass. It goes to\n"
	.string "a man selling peanuts.$"

RourkelaGym_Text_34:
	.string "You wait. Everybody runs past you. One\n"
	.string "of them says sorry.$"

RourkelaGym_Text_35:
	.string "You run. You run beautifully. When you\n"
	.string "look round, you’re the only person\l"
	.string "there.$"

RourkelaGym_Movement_36:
	emote_question_mark
	step_end

RourkelaGym_Movement_37:
	walk_fast_down
	walk_fast_down
	step_end

RourkelaGym_Text_38:
	.string "Rojalin’s bent over, with her hands on\n"
	.string "her knees. She’s laughing. “Again,” she\l"
	.string "says. You understand THAT one.$"

RourkelaGym_Movement_39:
	walk_in_place_faster_down
	step_end

RourkelaGym_Text_40:
	.string "It’s louder. A drum’s started. Rojalin\n"
	.string "holds up two fingers. Two, this time.$"

RourkelaGym_Movement_41:
	jump_in_place_up
	step_end

RourkelaGym_Text_42:
	.string "It works. It’s like finding out you’ve\n"
	.string "got another pair of eyes, and they’re on\l"
	.string "somebody else.$"

RourkelaGym_Movement_43:
	walk_fast_up
	walk_fast_up
	step_end

RourkelaGym_Text_44:
	.string "You pass. It’s a lovely pass. It goes to\n"
	.string "a man selling peanuts.$"

RourkelaGym_Text_45:
	.string "You wait. Everybody runs past you. One\n"
	.string "of them says sorry.$"

RourkelaGym_Text_46:
	.string "You run. You run beautifully. When you\n"
	.string "look round, you’re the only person\l"
	.string "there.$"

RourkelaGym_Movement_47:
	emote_question_mark
	step_end

RourkelaGym_Movement_48:
	walk_fast_down
	walk_fast_down
	step_end

RourkelaGym_Text_49:
	.string "Rojalin’s bent over, with her hands on\n"
	.string "her knees. She’s laughing. “Again,” she\l"
	.string "says. You understand THAT one.$"

RourkelaGym_Movement_50:
	walk_in_place_faster_down
	step_end

RourkelaGym_Text_51:
	.string "You can’t hear yourself think. Rojalin\n"
	.string "holds up three fingers, and grins.$"

RourkelaGym_Movement_52:
	jump_in_place_up
	step_end

RourkelaGym_Text_53:
	.string "You’re already moving. She’s already\n"
	.string "there. You never look at each other at\l"
	.string "all.$"

RourkelaGym_Movement_54:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

RourkelaGym_Text_55:
	.string "You pass. It’s a lovely pass. It goes to\n"
	.string "a man selling peanuts.$"

RourkelaGym_Text_56:
	.string "You wait. Everybody runs past you. One\n"
	.string "of them says sorry.$"

RourkelaGym_Text_57:
	.string "You run. You run beautifully. When you\n"
	.string "look round, you’re the only person\l"
	.string "there.$"

RourkelaGym_Movement_58:
	emote_question_mark
	step_end

RourkelaGym_Movement_59:
	walk_fast_down
	walk_fast_down
	step_end

RourkelaGym_Text_60:
	.string "Rojalin’s bent over, with her hands on\n"
	.string "her knees. She’s laughing. “Again,” she\l"
	.string "says. You understand THAT one.$"

RourkelaGym_Text_61:
	.string "She’s never once passed to me on a\n"
	.string "FRIDAY. I’ve asked her why. She says I’m\l"
	.string "always already running.$"

RourkelaGym_Text_62:
	.string "We’re going to try it with hands. We’ve\n"
	.string "been doing it with elbows.$"

RourkelaGym_Text_63:
	.string "I’ve known Ro since we were six. I know\n"
	.string "EVERYTHING she’s going to do.$"

RourkelaGym_Text_64:
	.string "What’s she going to do?$"

RourkelaGym_Text_65:
	.string "…I don’t know who she’s going to do it\n"
	.string "WITH.$"

RourkelaGym_Text_66:
	.string "We both went for the ball. It’s our whole\n"
	.string "trouble. We’re very GOOD at going for\l"
	.string "the ball.$"

RourkelaGym_Movement_67:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

RourkelaGym_Movement_68:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RourkelaGym_Movement_69:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

RourkelaGym_Text_70:
	.string "Yours are all sitting down. Hers aren’t.\n"
	.string "Rojalin helps you up, one Pokémon at a\l"
	.string "time.$"

RourkelaGym_Text_71:
	.string "She signs something. You get all of it.\n"
	.string "“THAT’S what I’m for.”$"

RourkelaGym_Text_72:
	.string "What? …Go on up. Go on! Maitreyi’s\n"
	.string "waiting!$"

RourkelaGym_Text_73:
	.string "He heard you perfectly well. He’s\n"
	.string "sulking.$"

RourkelaGym_Text_74:
	.string "We’ve had the same two seats on the bus\n"
	.string "for eleven years. She doesn’t even ask.\l"
	.string "We don’t need SIGNS.$"

RourkelaGym_Text_75:
	.string "He means he never listens.$"

RourkelaGym_Text_76:
	.string "What?$"

RourkelaGym_Text_77:
	.string "They’re good.$"

RourkelaGym_Text_78:
	.string "What?$"

RourkelaGym_Text_79:
	.string "I said, they’re GOOD.$"

RourkelaGym_Text_80:
	.string "Yes! It’s ten to nine!$"

RourkelaGym_Movement_81:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

RourkelaGym_Movement_82:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RourkelaGym_Movement_83:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

RourkelaGym_Text_84:
	.string "Yours are all sitting down. Hers aren’t.\n"
	.string "Rojalin helps you up, one Pokémon at a\l"
	.string "time.$"

RourkelaGym_Text_85:
	.string "She signs something. You get all of it.\n"
	.string "“THAT’S what I’m for.”$"

RourkelaGym_Text_86:
	.string "You’ll want the captain. I’m the wall.$"

RourkelaGym_Text_87:
	.string "Thirty years in goal. People say it’s\n"
	.string "lonely, back here. It’s the best seat\l"
	.string "there is. You can see everybody\l"
	.string "HELPING.$"

RourkelaGym_Movement_88:
	walk_in_place_faster_down
	step_end

RourkelaGym_Text_89:
	.string "Rojalin’s found her left, then.$"

RourkelaGym_Text_90:
	.string "I was captain here nine years. We got to\n"
	.string "one final. Two all, eleven seconds left,\l"
	.string "and I had the ball, and a girl called\l"
	.string "Sunita was standing on the left, all on\l"
	.string "her own, with nobody near her.$"

RourkelaGym_Text_91:
	.string "I saw her. I want you to know that. I\n"
	.string "SAW her. And I thought, no. This one’s\l"
	.string "mine.$"

RourkelaGym_Text_92:
	.string "It hit the post. You can still see the\n"
	.string "dent. I don’t let them paint it.$"

RourkelaGym_Movement_93:
	jump_in_place_up
	step_end

RourkelaGym_Text_94:
	.string "All right, all right. Rojalin says I tell\n"
	.string "everybody that one. It’s because\l"
	.string "everybody needs it.$"

RourkelaGym_Text_95:
	.string "Two of you. Two of us. Anand! Wake up!$"

RourkelaGym_Text_96:
	.string "And from every side at once, like a train\n"
	.string "going over a bridge:$"

RourkelaGym_Text_97:
	.string "RO! JA! LIN!\p"
	.string "RO! JA! LIN!$"

RourkelaGym_Text_98:
	.string "The noise stops.$"

RourkelaGym_Text_99:
	.string "All of it. All at once. You think, for a\n"
	.string "second, that something’s gone wrong\l"
	.string "with your ears.$"

RourkelaGym_Movement_100:
	walk_in_place_faster_up
	step_end

RourkelaGym_Text_101:
	.string "They’ve got their hands up. Eleven\n"
	.string "thousand people, right to the top row,\l"
	.string "with both hands in the air, shaking\l"
	.string "them, like leaves. It doesn’t make any\l"
	.string "sound at all.$"

RourkelaGym_Text_102:
	.string "That’s how you clap for Rojalin.$"

RourkelaGym_Text_103:
	.string "She looks at it for a while. She’s seen it\n"
	.string "before. She looks anyway.$"

RourkelaGym_Movement_104:
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_right
	step_end

RourkelaGym_Text_105:
	.string "Then she shakes her head. She points at\n"
	.string "YOU. She turns round to the whole\l"
	.string "stadium, and spells something, on her\l"
	.string "fingers, one letter at a time, so that\l"
	.string "they’ve got to say it.$"

RourkelaGym_Text_106:
	.string "{PLAYER}!\p"
	.string "{PLAYER}! {PLAYER}! {PLAYER}!$"

RourkelaGym_Movement_107:
	jump_up
	jump_up
	step_end

RourkelaGym_Text_108:
	.string "That’s her pass, that was. She could’ve\n"
	.string "kept it. I counted. She had it for about\l"
	.string "eleven seconds.$"

RourkelaGym_Text_109:
	.string "{PLAYER} received the Team Seal from\n"
	.string "Maitreyi!$"

RourkelaGym_Text_110:
	.string "Reflect. It isn’t for YOU. It covers\n"
	.string "whoever’s next to you. That’s the whole\l"
	.string "point of it.$"

RourkelaGym_Movement_111:
	walk_in_place_faster_left
	step_end

RourkelaGym_Movement_112:
	walk_in_place_faster_down
	step_end

RourkelaGym_Text_113:
	.string "They’re all watching his film, you know.\n"
	.string "In my changing room. On one phone.\l"
	.string "Thirty-one million.$"

RourkelaGym_Text_114:
	.string "I don’t blame them. He’s right about the\n"
	.string "rain. I’ve a sister with a field. But I\l"
	.string "look at him, and I see a striker, running\l"
	.string "at eleven, and he’s not looked up ONCE.\l"
	.string "And everybody’s cheering.$"

RourkelaGym_Text_115:
	.string "Cheering isn’t passing.$"

RourkelaGym_Text_116:
	.string "He’s your friend. You can’t take it off\n"
	.string "him. Nobody ever took a ball off anyone\l"
	.string "who was running like that. All you can do\l"
	.string "is get up there next to him. Be open. On\l"
	.string "the left. And keep shouting.$"

RourkelaGym_Text_117:
	.string "Rojalin taps you on the shoulder.\n"
	.string "“Practice turf,” she says. “Any day.\l"
	.string "Bring your thumb.”$"

RourkelaGym_Text_118:
	.string "You’ve no room. You’ve been carrying it\n"
	.string "all yourself, haven’t you? Go and give\l"
	.string "somebody something.$"

RourkelaGym_Text_119:
	.string "Not on your own, love. I did it on my own.\n"
	.string "Back you go.$"

RourkelaGym_Text_120:
	.string "Yours went down. All of them. You were\n"
	.string "on the sideline, with your hands over\l"
	.string "your eyes. And number eight just kept\l"
	.string "running.$"

RourkelaGym_Text_121:
	.string "Don’t you look at your shoes. You got\n"
	.string "her there. …Did you see her FACE?$"

RourkelaGym_Text_122:
	.string "I rang Sunita. After thirty years. I\n"
	.string "said, “You were free.” She said, “I KNOW\l"
	.string "I was free. I was WAVING.” Then we\l"
	.string "talked for two hours.$"

RourkelaGym_Text_123:
	.string "The hill road opens any day now. There’s\n"
	.string "a dam up there, and a town with looms.\l"
	.string "Take somebody with you.$"

RourkelaGym_Text_124:
	.string "Sundays, Anand and I go down to the\n"
	.string "practice turf, and lose to children. It\l"
	.string "keeps the knees young.$"

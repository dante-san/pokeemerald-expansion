@ Written by world/build.py. Edit world/, not this file.
MumbaiGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MumbaiGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MumbaiGym_OnLoad
	.byte 0

MumbaiGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_PERIZAD, MumbaiGym_EventScript_Show_TEMP_12
	end

MumbaiGym_OnLoad:
	call_if_eq VAR_TEMP_1, 0, MumbaiGym_EventScript_Alt_s0
	call_if_eq VAR_TEMP_1, 1, MumbaiGym_EventScript_Alt_s1
	call_if_eq VAR_TEMP_1, 2, MumbaiGym_EventScript_Alt_s2
	call_if_eq VAR_TEMP_1, 3, MumbaiGym_EventScript_Alt_s3
	end

MumbaiGym_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

MumbaiGym_EventScript_Strap::
	lockall
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL16, MumbaiGym_EventScript_Strap_on
	setspeaker NULL
	msgbox MumbaiGym_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MumbaiGym_EventScript_Strap_on
	closemessage
	playse SE_EXIT
	warp MAP_MUMBAI, 31, 18
	waitstate
	end
MumbaiGym_EventScript_Strap_on::
	setspeaker NULL
	msgbox MumbaiGym_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MumbaiGym_EventScript_Strap_no
	closemessage
	playse SE_TRUCK_MOVE
	fadescreen FADE_TO_BLACK
	addvar VAR_TEMP_1, 1
	call_if_ge VAR_TEMP_1, 4, MumbaiGym_EventScript_Round
	call_if_eq VAR_TEMP_1, 0, MumbaiGym_EventScript_Alt_s0
	call_if_eq VAR_TEMP_1, 1, MumbaiGym_EventScript_Alt_s1
	call_if_eq VAR_TEMP_1, 2, MumbaiGym_EventScript_Alt_s2
	call_if_eq VAR_TEMP_1, 3, MumbaiGym_EventScript_Alt_s3
	special DrawWholeMapView
	delay 50
	playse SE_TRUCK_STOP
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_TEMP_1, 0, MumbaiGym_EventScript_Strap_at0
	goto_if_eq VAR_TEMP_1, 1, MumbaiGym_EventScript_Strap_at1
	goto_if_eq VAR_TEMP_1, 2, MumbaiGym_EventScript_Strap_at2
	goto_if_eq VAR_TEMP_1, 3, MumbaiGym_EventScript_Strap_at3
MumbaiGym_EventScript_Strap_at0::
	setspeaker NULL
	msgbox MumbaiGym_Text_3, MSGBOX_DEFAULT
	goto MumbaiGym_EventScript_Strap_no
MumbaiGym_EventScript_Strap_at1::
	setspeaker NULL
	msgbox MumbaiGym_Text_4, MSGBOX_DEFAULT
	goto MumbaiGym_EventScript_Strap_no
MumbaiGym_EventScript_Strap_at2::
	setspeaker NULL
	msgbox MumbaiGym_Text_5, MSGBOX_DEFAULT
	goto MumbaiGym_EventScript_Strap_no
MumbaiGym_EventScript_Strap_at3::
	setspeaker NULL
	msgbox MumbaiGym_Text_6, MSGBOX_DEFAULT
	goto MumbaiGym_EventScript_Strap_no
MumbaiGym_EventScript_Strap_no::
	closemessage
	releaseall
	end

MumbaiGym_EventScript_Andheri::
	playse SE_TRUCK_MOVE
	fadescreen FADE_TO_BLACK
	setvar VAR_TEMP_1, 1
	call MumbaiGym_EventScript_Alt_s1
	special DrawWholeMapView
	delay 40
	fadescreen FADE_FROM_BLACK
	return

MumbaiGym_EventScript_Round::
	setvar VAR_TEMP_1, 0
	return

MumbaiGym_EventScript_Baban::
	lock
	faceplayer
	setspeaker Name_Baban
	msgbox MumbaiGym_Text_7, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Rhea::
	lock
	faceplayer
	setspeaker Name_Rhea
	msgbox MumbaiGym_Text_8, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Salim::
	trainerbattle_single TRAINER_CH_SALIM2, MumbaiGym_Text_9, MumbaiGym_Text_10
	setspeaker Name_Salim
	msgbox MumbaiGym_Text_11, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Pinto::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL16, MumbaiGym_EventScript_Pinto_c0
	setspeaker Name_Pinto
	msgbox MumbaiGym_Text_12, MSGBOX_DEFAULT
	release
	end
MumbaiGym_EventScript_Pinto_c0::
	setspeaker Name_Pinto
	msgbox MumbaiGym_Text_13, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Lorna::
	trainerbattle_single TRAINER_CH_LORNA2, MumbaiGym_Text_14, MumbaiGym_Text_15
	setspeaker Name_Lorna2
	msgbox MumbaiGym_Text_16, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Farrokh::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL16, MumbaiGym_EventScript_Farrokh_after
	call_if_ne VAR_TEMP_1, 1, MumbaiGym_EventScript_Andheri
	setspeaker NULL
	msgbox MumbaiGym_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_19, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_20, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox MumbaiGym_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_22, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiGym_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox MumbaiGym_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_25, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MUMBAI_GYM_FARROKH
	trainerbattle_no_intro TRAINER_CH_FARROKH2, MumbaiGym_Text_26
	delay 30
	setspeaker NULL
	msgbox MumbaiGym_Text_27, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_28, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_30, MSGBOX_DEFAULT
	delay 80
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_31, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox MumbaiGym_Text_32, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiGym_Text_33, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox MumbaiGym_Text_34, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_MUMBAI_GYM_FARROKH, MumbaiGym_Movement_35
	waitmovement 0
	delay 40
	applymovement LOCALID_MUMBAI_GYM_FARROKH, MumbaiGym_Movement_36
	waitmovement 0
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_37, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox MumbaiGym_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker NULL
	msgbox MumbaiGym_Text_39, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	setflag FLAG_CH_PERIZAD
	addobject LOCALID_MUMBAI_GYM_PERIZAD
	applymovement LOCALID_MUMBAI_GYM_PERIZAD, MumbaiGym_Movement_40
	waitmovement 0
	setspeaker Name_Perizad
	msgbox MumbaiGym_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Perizad
	msgbox MumbaiGym_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker NULL
	msgbox MumbaiGym_Text_43, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_M_GRASSWHISTLE
	setspeaker NULL
	msgbox MumbaiGym_Text_45, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message MumbaiGym_Text_46
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL16
	setvar VAR_ACT1_STATE, ACT1_SEAL16
	delay 20
MumbaiGym_EventScript_Farrokh_tm::
	setspeaker NULL
	giveitem ITEM_TM_TAUNT
	goto_if_eq VAR_RESULT, FALSE, MumbaiGym_EventScript_Farrokh_bagfull
	setflag FLAG_CH_TM_FARROKH
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_48, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_49, MSGBOX_DEFAULT
	clearflag FLAG_CH_PERIZAD
	release
	end
MumbaiGym_EventScript_Farrokh_bagfull::
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_50, MSGBOX_DEFAULT
	release
	end
MumbaiGym_EventScript_Farrokh_after::
	goto_if_unset FLAG_CH_TM_FARROKH, MumbaiGym_EventScript_Farrokh_tm
	setspeaker Name_Farrokh
	msgbox MumbaiGym_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiGym_Text_52, MSGBOX_DEFAULT
	release
	end

MumbaiGym_EventScript_Alt_s0::
	setmetatile 1, 3, 206, 0
	setmetatile 2, 3, 206, 0
	setmetatile 3, 3, 206, 0
	setmetatile 4, 3, 206, 0
	setmetatile 5, 3, 206, 0
	setmetatile 6, 3, 206, 0
	setmetatile 7, 3, 206, 0
	setmetatile 8, 3, 206, 0
	setmetatile 9, 3, 206, 0
	setmetatile 10, 3, 206, 0
	setmetatile 11, 3, 206, 0
	setmetatile 12, 3, 206, 0
	setmetatile 13, 3, 206, 0
	setmetatile 14, 3, 206, 0
	setmetatile 15, 3, 206, 0
	setmetatile 16, 3, 206, 0
	setmetatile 17, 3, 206, 0
	setmetatile 18, 3, 207, 1
	setmetatile 19, 3, 208, 1
	setmetatile 20, 3, 207, 1
	setmetatile 21, 3, 208, 1
	setmetatile 22, 3, 206, 0
	setmetatile 23, 3, 206, 0
	setmetatile 24, 3, 206, 0
	setmetatile 25, 3, 206, 0
	setmetatile 26, 3, 206, 0
	setmetatile 27, 3, 208, 1
	setmetatile 28, 3, 207, 1
	setmetatile 29, 3, 208, 1
	setmetatile 30, 3, 207, 1
	setmetatile 31, 3, 206, 0
	setmetatile 32, 3, 206, 0
	setmetatile 33, 3, 206, 0
	setmetatile 34, 3, 206, 0
	setmetatile 35, 3, 206, 0
	setmetatile 36, 3, 207, 1
	setmetatile 37, 3, 208, 1
	setmetatile 38, 3, 207, 1
	setmetatile 39, 3, 208, 1
	setmetatile 40, 3, 206, 0
	setmetatile 41, 3, 206, 0
	setmetatile 42, 3, 206, 0
	setmetatile 43, 3, 206, 0
	setmetatile 44, 3, 206, 0
	setmetatile 45, 3, 208, 1
	setmetatile 46, 3, 207, 1
	setmetatile 47, 3, 208, 1
	setmetatile 48, 3, 207, 1
	setmetatile 49, 3, 208, 1
	setmetatile 1, 4, 209, 0
	setmetatile 2, 4, 210, 0
	setmetatile 3, 4, 210, 0
	setmetatile 4, 4, 210, 0
	setmetatile 5, 4, 210, 0
	setmetatile 6, 4, 210, 0
	setmetatile 7, 4, 210, 0
	setmetatile 8, 4, 210, 0
	setmetatile 9, 4, 210, 0
	setmetatile 10, 4, 210, 0
	setmetatile 11, 4, 210, 0
	setmetatile 12, 4, 210, 0
	setmetatile 13, 4, 210, 0
	setmetatile 14, 4, 210, 0
	setmetatile 15, 4, 210, 0
	setmetatile 16, 4, 210, 0
	setmetatile 17, 4, 210, 0
	setmetatile 18, 4, 211, 1
	setmetatile 19, 4, 212, 1
	setmetatile 20, 4, 211, 1
	setmetatile 21, 4, 212, 1
	setmetatile 22, 4, 210, 0
	setmetatile 23, 4, 210, 0
	setmetatile 24, 4, 210, 0
	setmetatile 25, 4, 210, 0
	setmetatile 26, 4, 210, 0
	setmetatile 27, 4, 212, 1
	setmetatile 28, 4, 211, 1
	setmetatile 29, 4, 212, 1
	setmetatile 30, 4, 211, 1
	setmetatile 31, 4, 210, 0
	setmetatile 32, 4, 210, 0
	setmetatile 33, 4, 210, 0
	setmetatile 34, 4, 210, 0
	setmetatile 35, 4, 210, 0
	setmetatile 36, 4, 211, 1
	setmetatile 37, 4, 212, 1
	setmetatile 38, 4, 211, 1
	setmetatile 39, 4, 212, 1
	setmetatile 40, 4, 210, 0
	setmetatile 41, 4, 210, 0
	setmetatile 42, 4, 210, 0
	setmetatile 43, 4, 210, 0
	setmetatile 44, 4, 210, 0
	setmetatile 45, 4, 212, 1
	setmetatile 46, 4, 211, 1
	setmetatile 47, 4, 212, 1
	setmetatile 48, 4, 211, 1
	setmetatile 49, 4, 212, 1
	setmetatile 1, 5, 209, 0
	setmetatile 2, 5, 210, 0
	setmetatile 3, 5, 210, 0
	setmetatile 4, 5, 210, 0
	setmetatile 5, 5, 210, 0
	setmetatile 6, 5, 210, 0
	setmetatile 7, 5, 210, 0
	setmetatile 8, 5, 210, 0
	setmetatile 9, 5, 210, 0
	setmetatile 10, 5, 210, 0
	setmetatile 11, 5, 210, 0
	setmetatile 12, 5, 210, 0
	setmetatile 13, 5, 210, 0
	setmetatile 14, 5, 210, 0
	setmetatile 15, 5, 210, 0
	setmetatile 16, 5, 210, 0
	setmetatile 17, 5, 210, 0
	setmetatile 18, 5, 213, 1
	setmetatile 19, 5, 214, 1
	setmetatile 20, 5, 213, 1
	setmetatile 21, 5, 214, 1
	setmetatile 22, 5, 210, 0
	setmetatile 23, 5, 210, 0
	setmetatile 24, 5, 210, 0
	setmetatile 25, 5, 210, 0
	setmetatile 26, 5, 210, 0
	setmetatile 27, 5, 214, 1
	setmetatile 28, 5, 213, 1
	setmetatile 29, 5, 214, 1
	setmetatile 30, 5, 213, 1
	setmetatile 31, 5, 210, 0
	setmetatile 32, 5, 210, 0
	setmetatile 33, 5, 210, 0
	setmetatile 34, 5, 210, 0
	setmetatile 35, 5, 210, 0
	setmetatile 36, 5, 213, 1
	setmetatile 37, 5, 214, 1
	setmetatile 38, 5, 213, 1
	setmetatile 39, 5, 214, 1
	setmetatile 40, 5, 210, 0
	setmetatile 41, 5, 210, 0
	setmetatile 42, 5, 210, 0
	setmetatile 43, 5, 210, 0
	setmetatile 44, 5, 210, 0
	setmetatile 45, 5, 214, 1
	setmetatile 46, 5, 213, 1
	setmetatile 47, 5, 214, 1
	setmetatile 48, 5, 213, 1
	setmetatile 49, 5, 214, 1
	setmetatile 1, 6, 215, 0
	setmetatile 2, 6, 215, 0
	setmetatile 3, 6, 215, 0
	setmetatile 4, 6, 215, 0
	setmetatile 5, 6, 215, 0
	setmetatile 6, 6, 215, 0
	setmetatile 7, 6, 215, 0
	setmetatile 8, 6, 215, 0
	setmetatile 9, 6, 215, 0
	setmetatile 10, 6, 215, 0
	setmetatile 11, 6, 215, 0
	setmetatile 12, 6, 215, 0
	setmetatile 13, 6, 215, 0
	setmetatile 14, 6, 215, 0
	setmetatile 15, 6, 215, 0
	setmetatile 16, 6, 215, 0
	setmetatile 17, 6, 215, 0
	setmetatile 18, 6, 211, 1
	setmetatile 19, 6, 212, 1
	setmetatile 20, 6, 211, 1
	setmetatile 21, 6, 212, 1
	setmetatile 22, 6, 215, 0
	setmetatile 23, 6, 215, 0
	setmetatile 24, 6, 215, 0
	setmetatile 25, 6, 215, 0
	setmetatile 26, 6, 215, 0
	setmetatile 27, 6, 212, 1
	setmetatile 28, 6, 211, 1
	setmetatile 29, 6, 212, 1
	setmetatile 30, 6, 211, 1
	setmetatile 31, 6, 215, 0
	setmetatile 32, 6, 215, 0
	setmetatile 33, 6, 215, 0
	setmetatile 34, 6, 215, 0
	setmetatile 35, 6, 215, 0
	setmetatile 36, 6, 211, 1
	setmetatile 37, 6, 212, 1
	setmetatile 38, 6, 211, 1
	setmetatile 39, 6, 212, 1
	setmetatile 40, 6, 215, 0
	setmetatile 41, 6, 215, 0
	setmetatile 42, 6, 215, 0
	setmetatile 43, 6, 215, 0
	setmetatile 44, 6, 215, 0
	setmetatile 45, 6, 212, 1
	setmetatile 46, 6, 211, 1
	setmetatile 47, 6, 212, 1
	setmetatile 48, 6, 211, 1
	setmetatile 49, 6, 212, 1
	setmetatile 6, 7, 219, 0
	setmetatile 7, 7, 219, 0
	setmetatile 15, 7, 219, 0
	setmetatile 16, 7, 219, 0
	setmetatile 24, 7, 219, 0
	setmetatile 25, 7, 219, 0
	setmetatile 33, 7, 219, 0
	setmetatile 34, 7, 219, 0
	setmetatile 42, 7, 219, 0
	setmetatile 43, 7, 219, 0
	setmetatile 6, 12, 217, 1
	setmetatile 7, 12, 218, 1
	setmetatile 15, 12, 218, 1
	setmetatile 16, 12, 217, 1
	setmetatile 24, 12, 217, 1
	setmetatile 25, 12, 218, 1
	setmetatile 33, 12, 218, 1
	setmetatile 34, 12, 217, 1
	setmetatile 42, 12, 217, 1
	setmetatile 43, 12, 218, 1
	setmetatile 1, 13, 265, 1
	setmetatile 2, 13, 263, 1
	setmetatile 3, 13, 263, 1
	setmetatile 4, 13, 266, 1
	setmetatile 5, 13, 267, 1
	setmetatile 6, 13, 263, 1
	setmetatile 7, 13, 263, 1
	setmetatile 8, 13, 268, 1
	setmetatile 9, 13, 263, 1
	setmetatile 10, 13, 269, 1
	setmetatile 11, 13, 263, 1
	setmetatile 12, 13, 263, 1
	setmetatile 13, 13, 270, 1
	setmetatile 14, 13, 271, 1
	setmetatile 15, 13, 263, 1
	setmetatile 16, 13, 263, 1
	setmetatile 17, 13, 272, 1
	setmetatile 18, 13, 273, 1
	setmetatile 19, 13, 263, 1
	setmetatile 20, 13, 263, 1
	setmetatile 21, 13, 263, 1
	setmetatile 22, 13, 274, 1
	setmetatile 23, 13, 275, 1
	setmetatile 24, 13, 263, 1
	setmetatile 25, 13, 263, 1
	setmetatile 26, 13, 276, 1
	setmetatile 27, 13, 267, 1
	setmetatile 28, 13, 263, 1
	setmetatile 29, 13, 263, 1
	setmetatile 30, 13, 268, 1
	setmetatile 31, 13, 263, 1
	setmetatile 32, 13, 277, 1
	setmetatile 33, 13, 263, 1
	setmetatile 34, 13, 263, 1
	setmetatile 35, 13, 278, 1
	setmetatile 36, 13, 279, 1
	setmetatile 37, 13, 263, 1
	setmetatile 38, 13, 263, 1
	setmetatile 39, 13, 280, 1
	setmetatile 40, 13, 273, 1
	setmetatile 41, 13, 263, 1
	setmetatile 42, 13, 263, 1
	setmetatile 43, 13, 263, 1
	setmetatile 44, 13, 274, 1
	setmetatile 45, 13, 281, 1
	setmetatile 46, 13, 263, 1
	setmetatile 47, 13, 263, 1
	setmetatile 48, 13, 282, 1
	setmetatile 49, 13, 283, 1
	setmetatile 1, 14, 222, 1
	setmetatile 2, 14, 284, 1
	setmetatile 3, 14, 285, 1
	setmetatile 4, 14, 222, 1
	setmetatile 5, 14, 222, 1
	setmetatile 6, 14, 286, 1
	setmetatile 7, 14, 222, 1
	setmetatile 8, 14, 287, 1
	setmetatile 9, 14, 222, 1
	setmetatile 10, 14, 222, 1
	setmetatile 11, 14, 288, 1
	setmetatile 12, 14, 289, 1
	setmetatile 13, 14, 222, 1
	setmetatile 14, 14, 222, 1
	setmetatile 15, 14, 290, 1
	setmetatile 16, 14, 291, 1
	setmetatile 17, 14, 222, 1
	setmetatile 18, 14, 222, 1
	setmetatile 19, 14, 222, 1
	setmetatile 20, 14, 292, 1
	setmetatile 21, 14, 293, 1
	setmetatile 22, 14, 222, 1
	setmetatile 23, 14, 222, 1
	setmetatile 24, 14, 284, 1
	setmetatile 25, 14, 294, 1
	setmetatile 26, 14, 222, 1
	setmetatile 27, 14, 222, 1
	setmetatile 28, 14, 295, 1
	setmetatile 29, 14, 222, 1
	setmetatile 30, 14, 296, 1
	setmetatile 31, 14, 222, 1
	setmetatile 32, 14, 222, 1
	setmetatile 33, 14, 297, 1
	setmetatile 34, 14, 289, 1
	setmetatile 35, 14, 222, 1
	setmetatile 36, 14, 222, 1
	setmetatile 37, 14, 290, 1
	setmetatile 38, 14, 298, 1
	setmetatile 39, 14, 222, 1
	setmetatile 40, 14, 222, 1
	setmetatile 41, 14, 222, 1
	setmetatile 42, 14, 299, 1
	setmetatile 43, 14, 300, 1
	setmetatile 44, 14, 222, 1
	setmetatile 45, 14, 222, 1
	setmetatile 46, 14, 301, 1
	setmetatile 47, 14, 294, 1
	setmetatile 48, 14, 222, 1
	setmetatile 49, 14, 222, 1
	setmetatile 1, 15, 263, 1
	setmetatile 2, 15, 263, 1
	setmetatile 3, 15, 263, 1
	setmetatile 4, 15, 302, 1
	setmetatile 5, 15, 263, 1
	setmetatile 6, 15, 263, 1
	setmetatile 7, 15, 263, 1
	setmetatile 8, 15, 263, 1
	setmetatile 9, 15, 303, 1
	setmetatile 10, 15, 263, 1
	setmetatile 11, 15, 263, 1
	setmetatile 12, 15, 263, 1
	setmetatile 13, 15, 304, 1
	setmetatile 14, 15, 263, 1
	setmetatile 15, 15, 263, 1
	setmetatile 16, 15, 263, 1
	setmetatile 17, 15, 263, 1
	setmetatile 18, 15, 305, 1
	setmetatile 19, 15, 263, 1
	setmetatile 20, 15, 263, 1
	setmetatile 21, 15, 263, 1
	setmetatile 22, 15, 306, 1
	setmetatile 23, 15, 263, 1
	setmetatile 24, 15, 263, 1
	setmetatile 25, 15, 263, 1
	setmetatile 26, 15, 307, 1
	setmetatile 27, 15, 263, 1
	setmetatile 28, 15, 263, 1
	setmetatile 29, 15, 263, 1
	setmetatile 30, 15, 263, 1
	setmetatile 31, 15, 303, 1
	setmetatile 32, 15, 263, 1
	setmetatile 33, 15, 263, 1
	setmetatile 34, 15, 263, 1
	setmetatile 35, 15, 308, 1
	setmetatile 36, 15, 263, 1
	setmetatile 37, 15, 263, 1
	setmetatile 38, 15, 263, 1
	setmetatile 39, 15, 263, 1
	setmetatile 40, 15, 309, 1
	setmetatile 41, 15, 263, 1
	setmetatile 42, 15, 263, 1
	setmetatile 43, 15, 263, 1
	setmetatile 44, 15, 306, 1
	setmetatile 45, 15, 263, 1
	setmetatile 46, 15, 263, 1
	setmetatile 47, 15, 263, 1
	setmetatile 48, 15, 310, 1
	setmetatile 49, 15, 263, 1
	setmetatile 1, 16, 311, 1
	setmetatile 2, 16, 312, 1
	setmetatile 3, 16, 222, 1
	setmetatile 4, 16, 222, 1
	setmetatile 5, 16, 222, 1
	setmetatile 6, 16, 313, 1
	setmetatile 7, 16, 314, 1
	setmetatile 8, 16, 222, 1
	setmetatile 9, 16, 222, 1
	setmetatile 10, 16, 315, 1
	setmetatile 11, 16, 316, 1
	setmetatile 12, 16, 222, 1
	setmetatile 13, 16, 222, 1
	setmetatile 14, 16, 317, 1
	setmetatile 15, 16, 222, 1
	setmetatile 16, 16, 318, 1
	setmetatile 17, 16, 222, 1
	setmetatile 18, 16, 222, 1
	setmetatile 19, 16, 319, 1
	setmetatile 20, 16, 320, 1
	setmetatile 21, 16, 222, 1
	setmetatile 22, 16, 222, 1
	setmetatile 23, 16, 321, 1
	setmetatile 24, 16, 312, 1
	setmetatile 25, 16, 222, 1
	setmetatile 26, 16, 222, 1
	setmetatile 27, 16, 222, 1
	setmetatile 28, 16, 313, 1
	setmetatile 29, 16, 322, 1
	setmetatile 30, 16, 222, 1
	setmetatile 31, 16, 222, 1
	setmetatile 32, 16, 323, 1
	setmetatile 33, 16, 324, 1
	setmetatile 34, 16, 222, 1
	setmetatile 35, 16, 222, 1
	setmetatile 36, 16, 325, 1
	setmetatile 37, 16, 222, 1
	setmetatile 38, 16, 318, 1
	setmetatile 39, 16, 222, 1
	setmetatile 40, 16, 222, 1
	setmetatile 41, 16, 319, 1
	setmetatile 42, 16, 326, 1
	setmetatile 43, 16, 222, 1
	setmetatile 44, 16, 222, 1
	setmetatile 45, 16, 327, 1
	setmetatile 46, 16, 328, 1
	setmetatile 47, 16, 222, 1
	setmetatile 48, 16, 222, 1
	setmetatile 49, 16, 222, 1
	return

MumbaiGym_EventScript_Alt_s1::
	setmetatile 1, 3, 329, 1
	setmetatile 2, 3, 330, 1
	setmetatile 3, 3, 330, 1
	setmetatile 4, 3, 331, 1
	setmetatile 5, 3, 332, 1
	setmetatile 6, 3, 330, 1
	setmetatile 7, 3, 330, 1
	setmetatile 8, 3, 330, 1
	setmetatile 9, 3, 333, 1
	setmetatile 10, 3, 334, 1
	setmetatile 11, 3, 330, 1
	setmetatile 12, 3, 330, 1
	setmetatile 13, 3, 335, 1
	setmetatile 14, 3, 336, 1
	setmetatile 15, 3, 330, 1
	setmetatile 16, 3, 330, 1
	setmetatile 17, 3, 337, 1
	setmetatile 18, 3, 330, 1
	setmetatile 19, 3, 338, 1
	setmetatile 20, 3, 330, 1
	setmetatile 21, 3, 330, 1
	setmetatile 22, 3, 339, 1
	setmetatile 23, 3, 340, 1
	setmetatile 24, 3, 330, 1
	setmetatile 25, 3, 330, 1
	setmetatile 26, 3, 341, 1
	setmetatile 27, 3, 342, 1
	setmetatile 28, 3, 330, 1
	setmetatile 29, 3, 330, 1
	setmetatile 30, 3, 330, 1
	setmetatile 31, 3, 343, 1
	setmetatile 32, 3, 334, 1
	setmetatile 33, 3, 330, 1
	setmetatile 34, 3, 330, 1
	setmetatile 35, 3, 335, 1
	setmetatile 36, 3, 344, 1
	setmetatile 37, 3, 330, 1
	setmetatile 38, 3, 330, 1
	setmetatile 39, 3, 345, 1
	setmetatile 40, 3, 330, 1
	setmetatile 41, 3, 346, 1
	setmetatile 42, 3, 330, 1
	setmetatile 43, 3, 330, 1
	setmetatile 44, 3, 347, 1
	setmetatile 45, 3, 340, 1
	setmetatile 46, 3, 330, 1
	setmetatile 47, 3, 330, 1
	setmetatile 48, 3, 341, 1
	setmetatile 49, 3, 348, 1
	setmetatile 1, 4, 222, 1
	setmetatile 2, 4, 349, 1
	setmetatile 3, 4, 350, 1
	setmetatile 4, 4, 222, 1
	setmetatile 5, 4, 222, 1
	setmetatile 6, 4, 222, 1
	setmetatile 7, 4, 351, 1
	setmetatile 8, 4, 352, 1
	setmetatile 9, 4, 222, 1
	setmetatile 10, 4, 222, 1
	setmetatile 11, 4, 353, 1
	setmetatile 12, 4, 354, 1
	setmetatile 13, 4, 222, 1
	setmetatile 14, 4, 222, 1
	setmetatile 15, 4, 355, 1
	setmetatile 16, 4, 222, 1
	setmetatile 17, 4, 356, 1
	setmetatile 18, 4, 222, 1
	setmetatile 19, 4, 222, 1
	setmetatile 20, 4, 357, 1
	setmetatile 21, 4, 358, 1
	setmetatile 22, 4, 222, 1
	setmetatile 23, 4, 222, 1
	setmetatile 24, 4, 359, 1
	setmetatile 25, 4, 350, 1
	setmetatile 26, 4, 222, 1
	setmetatile 27, 4, 222, 1
	setmetatile 28, 4, 222, 1
	setmetatile 29, 4, 351, 1
	setmetatile 30, 4, 360, 1
	setmetatile 31, 4, 222, 1
	setmetatile 32, 4, 222, 1
	setmetatile 33, 4, 361, 1
	setmetatile 34, 4, 362, 1
	setmetatile 35, 4, 222, 1
	setmetatile 36, 4, 222, 1
	setmetatile 37, 4, 363, 1
	setmetatile 38, 4, 222, 1
	setmetatile 39, 4, 356, 1
	setmetatile 40, 4, 222, 1
	setmetatile 41, 4, 222, 1
	setmetatile 42, 4, 357, 1
	setmetatile 43, 4, 364, 1
	setmetatile 44, 4, 222, 1
	setmetatile 45, 4, 222, 1
	setmetatile 46, 4, 365, 1
	setmetatile 47, 4, 366, 1
	setmetatile 48, 4, 222, 1
	setmetatile 49, 4, 222, 1
	setmetatile 1, 5, 367, 1
	setmetatile 2, 5, 368, 1
	setmetatile 3, 5, 263, 1
	setmetatile 4, 5, 263, 1
	setmetatile 5, 5, 369, 1
	setmetatile 6, 5, 370, 1
	setmetatile 7, 5, 263, 1
	setmetatile 8, 5, 263, 1
	setmetatile 9, 5, 371, 1
	setmetatile 10, 5, 372, 1
	setmetatile 11, 5, 263, 1
	setmetatile 12, 5, 263, 1
	setmetatile 13, 5, 373, 1
	setmetatile 14, 5, 263, 1
	setmetatile 15, 5, 374, 1
	setmetatile 16, 5, 263, 1
	setmetatile 17, 5, 263, 1
	setmetatile 18, 5, 375, 1
	setmetatile 19, 5, 376, 1
	setmetatile 20, 5, 263, 1
	setmetatile 21, 5, 263, 1
	setmetatile 22, 5, 377, 1
	setmetatile 23, 5, 367, 1
	setmetatile 24, 5, 263, 1
	setmetatile 25, 5, 263, 1
	setmetatile 26, 5, 263, 1
	setmetatile 27, 5, 378, 1
	setmetatile 28, 5, 379, 1
	setmetatile 29, 5, 263, 1
	setmetatile 30, 5, 263, 1
	setmetatile 31, 5, 380, 1
	setmetatile 32, 5, 372, 1
	setmetatile 33, 5, 263, 1
	setmetatile 34, 5, 263, 1
	setmetatile 35, 5, 373, 1
	setmetatile 36, 5, 263, 1
	setmetatile 37, 5, 381, 1
	setmetatile 38, 5, 263, 1
	setmetatile 39, 5, 263, 1
	setmetatile 40, 5, 382, 1
	setmetatile 41, 5, 383, 1
	setmetatile 42, 5, 263, 1
	setmetatile 43, 5, 263, 1
	setmetatile 44, 5, 384, 1
	setmetatile 45, 5, 367, 1
	setmetatile 46, 5, 263, 1
	setmetatile 47, 5, 263, 1
	setmetatile 48, 5, 263, 1
	setmetatile 49, 5, 378, 1
	setmetatile 1, 6, 222, 1
	setmetatile 2, 6, 222, 1
	setmetatile 3, 6, 385, 1
	setmetatile 4, 6, 222, 1
	setmetatile 5, 6, 222, 1
	setmetatile 6, 6, 222, 1
	setmetatile 7, 6, 386, 1
	setmetatile 8, 6, 222, 1
	setmetatile 9, 6, 222, 1
	setmetatile 10, 6, 222, 1
	setmetatile 11, 6, 387, 1
	setmetatile 12, 6, 388, 1
	setmetatile 13, 6, 222, 1
	setmetatile 14, 6, 222, 1
	setmetatile 15, 6, 222, 1
	setmetatile 16, 6, 389, 1
	setmetatile 17, 6, 222, 1
	setmetatile 18, 6, 222, 1
	setmetatile 19, 6, 222, 1
	setmetatile 20, 6, 390, 1
	setmetatile 21, 6, 222, 1
	setmetatile 22, 6, 222, 1
	setmetatile 23, 6, 222, 1
	setmetatile 24, 6, 222, 1
	setmetatile 25, 6, 391, 1
	setmetatile 26, 6, 222, 1
	setmetatile 27, 6, 222, 1
	setmetatile 28, 6, 222, 1
	setmetatile 29, 6, 386, 1
	setmetatile 30, 6, 222, 1
	setmetatile 31, 6, 222, 1
	setmetatile 32, 6, 222, 1
	setmetatile 33, 6, 387, 1
	setmetatile 34, 6, 222, 1
	setmetatile 35, 6, 222, 1
	setmetatile 36, 6, 222, 1
	setmetatile 37, 6, 222, 1
	setmetatile 38, 6, 392, 1
	setmetatile 39, 6, 222, 1
	setmetatile 40, 6, 222, 1
	setmetatile 41, 6, 222, 1
	setmetatile 42, 6, 390, 1
	setmetatile 43, 6, 222, 1
	setmetatile 44, 6, 222, 1
	setmetatile 45, 6, 222, 1
	setmetatile 46, 6, 222, 1
	setmetatile 47, 6, 393, 1
	setmetatile 48, 6, 222, 1
	setmetatile 49, 6, 222, 1
	setmetatile 6, 7, 217, 1
	setmetatile 7, 7, 218, 1
	setmetatile 15, 7, 218, 1
	setmetatile 16, 7, 217, 1
	setmetatile 24, 7, 217, 1
	setmetatile 25, 7, 218, 1
	setmetatile 33, 7, 218, 1
	setmetatile 34, 7, 217, 1
	setmetatile 42, 7, 217, 1
	setmetatile 43, 7, 218, 1
	setmetatile 6, 12, 219, 0
	setmetatile 7, 12, 219, 0
	setmetatile 15, 12, 219, 0
	setmetatile 16, 12, 219, 0
	setmetatile 24, 12, 219, 0
	setmetatile 25, 12, 219, 0
	setmetatile 33, 12, 219, 0
	setmetatile 34, 12, 219, 0
	setmetatile 42, 12, 219, 0
	setmetatile 43, 12, 219, 0
	setmetatile 1, 13, 214, 1
	setmetatile 2, 13, 213, 1
	setmetatile 3, 13, 214, 1
	setmetatile 4, 13, 394, 0
	setmetatile 5, 13, 394, 0
	setmetatile 6, 13, 394, 0
	setmetatile 7, 13, 394, 0
	setmetatile 8, 13, 394, 0
	setmetatile 9, 13, 214, 1
	setmetatile 10, 13, 213, 1
	setmetatile 11, 13, 214, 1
	setmetatile 12, 13, 213, 1
	setmetatile 13, 13, 394, 0
	setmetatile 14, 13, 394, 0
	setmetatile 15, 13, 394, 0
	setmetatile 16, 13, 394, 0
	setmetatile 17, 13, 394, 0
	setmetatile 18, 13, 394, 0
	setmetatile 19, 13, 394, 0
	setmetatile 20, 13, 394, 0
	setmetatile 21, 13, 394, 0
	setmetatile 22, 13, 394, 0
	setmetatile 23, 13, 394, 0
	setmetatile 24, 13, 394, 0
	setmetatile 25, 13, 394, 0
	setmetatile 26, 13, 394, 0
	setmetatile 27, 13, 214, 1
	setmetatile 28, 13, 213, 1
	setmetatile 29, 13, 214, 1
	setmetatile 30, 13, 213, 1
	setmetatile 31, 13, 394, 0
	setmetatile 32, 13, 394, 0
	setmetatile 33, 13, 394, 0
	setmetatile 34, 13, 394, 0
	setmetatile 35, 13, 394, 0
	setmetatile 36, 13, 394, 0
	setmetatile 37, 13, 394, 0
	setmetatile 38, 13, 394, 0
	setmetatile 39, 13, 394, 0
	setmetatile 40, 13, 394, 0
	setmetatile 41, 13, 394, 0
	setmetatile 42, 13, 394, 0
	setmetatile 43, 13, 394, 0
	setmetatile 44, 13, 394, 0
	setmetatile 45, 13, 214, 1
	setmetatile 46, 13, 213, 1
	setmetatile 47, 13, 214, 1
	setmetatile 48, 13, 213, 1
	setmetatile 49, 13, 214, 1
	setmetatile 1, 14, 212, 1
	setmetatile 2, 14, 211, 1
	setmetatile 3, 14, 212, 1
	setmetatile 4, 14, 210, 0
	setmetatile 5, 14, 210, 0
	setmetatile 6, 14, 210, 0
	setmetatile 7, 14, 210, 0
	setmetatile 8, 14, 210, 0
	setmetatile 9, 14, 212, 1
	setmetatile 10, 14, 211, 1
	setmetatile 11, 14, 212, 1
	setmetatile 12, 14, 211, 1
	setmetatile 13, 14, 210, 0
	setmetatile 14, 14, 210, 0
	setmetatile 15, 14, 210, 0
	setmetatile 16, 14, 210, 0
	setmetatile 17, 14, 210, 0
	setmetatile 18, 14, 210, 0
	setmetatile 19, 14, 210, 0
	setmetatile 20, 14, 210, 0
	setmetatile 21, 14, 210, 0
	setmetatile 22, 14, 210, 0
	setmetatile 23, 14, 210, 0
	setmetatile 24, 14, 210, 0
	setmetatile 25, 14, 210, 0
	setmetatile 26, 14, 210, 0
	setmetatile 27, 14, 212, 1
	setmetatile 28, 14, 211, 1
	setmetatile 29, 14, 212, 1
	setmetatile 30, 14, 211, 1
	setmetatile 31, 14, 210, 0
	setmetatile 32, 14, 210, 0
	setmetatile 33, 14, 210, 0
	setmetatile 34, 14, 210, 0
	setmetatile 35, 14, 210, 0
	setmetatile 36, 14, 210, 0
	setmetatile 37, 14, 210, 0
	setmetatile 38, 14, 210, 0
	setmetatile 39, 14, 210, 0
	setmetatile 40, 14, 210, 0
	setmetatile 41, 14, 210, 0
	setmetatile 42, 14, 210, 0
	setmetatile 43, 14, 210, 0
	setmetatile 44, 14, 210, 0
	setmetatile 45, 14, 212, 1
	setmetatile 46, 14, 211, 1
	setmetatile 47, 14, 212, 1
	setmetatile 48, 14, 211, 1
	setmetatile 49, 14, 212, 1
	setmetatile 1, 15, 214, 1
	setmetatile 2, 15, 213, 1
	setmetatile 3, 15, 214, 1
	setmetatile 4, 15, 210, 0
	setmetatile 5, 15, 210, 0
	setmetatile 6, 15, 210, 0
	setmetatile 7, 15, 210, 0
	setmetatile 8, 15, 210, 0
	setmetatile 9, 15, 214, 1
	setmetatile 10, 15, 213, 1
	setmetatile 11, 15, 214, 1
	setmetatile 12, 15, 213, 1
	setmetatile 13, 15, 210, 0
	setmetatile 14, 15, 210, 0
	setmetatile 15, 15, 210, 0
	setmetatile 16, 15, 210, 0
	setmetatile 17, 15, 210, 0
	setmetatile 18, 15, 210, 0
	setmetatile 19, 15, 210, 0
	setmetatile 20, 15, 210, 0
	setmetatile 21, 15, 210, 0
	setmetatile 22, 15, 210, 0
	setmetatile 23, 15, 210, 0
	setmetatile 24, 15, 210, 0
	setmetatile 25, 15, 210, 0
	setmetatile 26, 15, 210, 0
	setmetatile 27, 15, 214, 1
	setmetatile 28, 15, 213, 1
	setmetatile 29, 15, 214, 1
	setmetatile 30, 15, 213, 1
	setmetatile 31, 15, 210, 0
	setmetatile 32, 15, 210, 0
	setmetatile 33, 15, 210, 0
	setmetatile 34, 15, 210, 0
	setmetatile 35, 15, 210, 0
	setmetatile 36, 15, 210, 0
	setmetatile 37, 15, 210, 0
	setmetatile 38, 15, 210, 0
	setmetatile 39, 15, 210, 0
	setmetatile 40, 15, 210, 0
	setmetatile 41, 15, 210, 0
	setmetatile 42, 15, 210, 0
	setmetatile 43, 15, 210, 0
	setmetatile 44, 15, 210, 0
	setmetatile 45, 15, 214, 1
	setmetatile 46, 15, 213, 1
	setmetatile 47, 15, 214, 1
	setmetatile 48, 15, 213, 1
	setmetatile 49, 15, 214, 1
	setmetatile 1, 16, 212, 1
	setmetatile 2, 16, 211, 1
	setmetatile 3, 16, 212, 1
	setmetatile 4, 16, 210, 0
	setmetatile 5, 16, 210, 0
	setmetatile 6, 16, 210, 0
	setmetatile 7, 16, 210, 0
	setmetatile 8, 16, 210, 0
	setmetatile 9, 16, 212, 1
	setmetatile 10, 16, 211, 1
	setmetatile 11, 16, 212, 1
	setmetatile 12, 16, 211, 1
	setmetatile 13, 16, 210, 0
	setmetatile 14, 16, 210, 0
	setmetatile 15, 16, 210, 0
	setmetatile 16, 16, 210, 0
	setmetatile 17, 16, 210, 0
	setmetatile 18, 16, 210, 0
	setmetatile 19, 16, 210, 0
	setmetatile 20, 16, 210, 0
	setmetatile 21, 16, 210, 0
	setmetatile 22, 16, 210, 0
	setmetatile 23, 16, 210, 0
	setmetatile 24, 16, 210, 0
	setmetatile 25, 16, 210, 0
	setmetatile 26, 16, 210, 0
	setmetatile 27, 16, 212, 1
	setmetatile 28, 16, 211, 1
	setmetatile 29, 16, 212, 1
	setmetatile 30, 16, 211, 1
	setmetatile 31, 16, 210, 0
	setmetatile 32, 16, 210, 0
	setmetatile 33, 16, 210, 0
	setmetatile 34, 16, 210, 0
	setmetatile 35, 16, 210, 0
	setmetatile 36, 16, 210, 0
	setmetatile 37, 16, 210, 0
	setmetatile 38, 16, 210, 0
	setmetatile 39, 16, 210, 0
	setmetatile 40, 16, 210, 0
	setmetatile 41, 16, 210, 0
	setmetatile 42, 16, 210, 0
	setmetatile 43, 16, 210, 0
	setmetatile 44, 16, 210, 0
	setmetatile 45, 16, 212, 1
	setmetatile 46, 16, 211, 1
	setmetatile 47, 16, 212, 1
	setmetatile 48, 16, 211, 1
	setmetatile 49, 16, 212, 1
	return

MumbaiGym_EventScript_Alt_s2::
	setmetatile 1, 3, 206, 0
	setmetatile 2, 3, 206, 0
	setmetatile 3, 3, 206, 0
	setmetatile 4, 3, 206, 0
	setmetatile 5, 3, 206, 0
	setmetatile 6, 3, 206, 0
	setmetatile 7, 3, 206, 0
	setmetatile 8, 3, 206, 0
	setmetatile 9, 3, 206, 0
	setmetatile 10, 3, 206, 0
	setmetatile 11, 3, 206, 0
	setmetatile 12, 3, 206, 0
	setmetatile 13, 3, 206, 0
	setmetatile 14, 3, 206, 0
	setmetatile 15, 3, 206, 0
	setmetatile 16, 3, 206, 0
	setmetatile 17, 3, 206, 0
	setmetatile 18, 3, 207, 1
	setmetatile 19, 3, 208, 1
	setmetatile 20, 3, 207, 1
	setmetatile 21, 3, 208, 1
	setmetatile 22, 3, 206, 0
	setmetatile 23, 3, 206, 0
	setmetatile 24, 3, 206, 0
	setmetatile 25, 3, 206, 0
	setmetatile 26, 3, 206, 0
	setmetatile 27, 3, 208, 1
	setmetatile 28, 3, 207, 1
	setmetatile 29, 3, 208, 1
	setmetatile 30, 3, 207, 1
	setmetatile 31, 3, 206, 0
	setmetatile 32, 3, 206, 0
	setmetatile 33, 3, 206, 0
	setmetatile 34, 3, 206, 0
	setmetatile 35, 3, 206, 0
	setmetatile 36, 3, 207, 1
	setmetatile 37, 3, 208, 1
	setmetatile 38, 3, 207, 1
	setmetatile 39, 3, 208, 1
	setmetatile 40, 3, 206, 0
	setmetatile 41, 3, 206, 0
	setmetatile 42, 3, 206, 0
	setmetatile 43, 3, 206, 0
	setmetatile 44, 3, 206, 0
	setmetatile 45, 3, 208, 1
	setmetatile 46, 3, 207, 1
	setmetatile 47, 3, 208, 1
	setmetatile 48, 3, 207, 1
	setmetatile 49, 3, 208, 1
	setmetatile 1, 4, 209, 0
	setmetatile 2, 4, 210, 0
	setmetatile 3, 4, 210, 0
	setmetatile 4, 4, 210, 0
	setmetatile 5, 4, 210, 0
	setmetatile 6, 4, 210, 0
	setmetatile 7, 4, 210, 0
	setmetatile 8, 4, 210, 0
	setmetatile 9, 4, 210, 0
	setmetatile 10, 4, 210, 0
	setmetatile 11, 4, 210, 0
	setmetatile 12, 4, 210, 0
	setmetatile 13, 4, 210, 0
	setmetatile 14, 4, 210, 0
	setmetatile 15, 4, 210, 0
	setmetatile 16, 4, 210, 0
	setmetatile 17, 4, 210, 0
	setmetatile 18, 4, 211, 1
	setmetatile 19, 4, 212, 1
	setmetatile 20, 4, 211, 1
	setmetatile 21, 4, 212, 1
	setmetatile 22, 4, 210, 0
	setmetatile 23, 4, 210, 0
	setmetatile 24, 4, 210, 0
	setmetatile 25, 4, 210, 0
	setmetatile 26, 4, 210, 0
	setmetatile 27, 4, 212, 1
	setmetatile 28, 4, 211, 1
	setmetatile 29, 4, 212, 1
	setmetatile 30, 4, 211, 1
	setmetatile 31, 4, 210, 0
	setmetatile 32, 4, 210, 0
	setmetatile 33, 4, 210, 0
	setmetatile 34, 4, 210, 0
	setmetatile 35, 4, 210, 0
	setmetatile 36, 4, 211, 1
	setmetatile 37, 4, 212, 1
	setmetatile 38, 4, 211, 1
	setmetatile 39, 4, 212, 1
	setmetatile 40, 4, 210, 0
	setmetatile 41, 4, 210, 0
	setmetatile 42, 4, 210, 0
	setmetatile 43, 4, 210, 0
	setmetatile 44, 4, 210, 0
	setmetatile 45, 4, 212, 1
	setmetatile 46, 4, 211, 1
	setmetatile 47, 4, 212, 1
	setmetatile 48, 4, 211, 1
	setmetatile 49, 4, 212, 1
	setmetatile 1, 5, 209, 0
	setmetatile 2, 5, 210, 0
	setmetatile 3, 5, 210, 0
	setmetatile 4, 5, 210, 0
	setmetatile 5, 5, 210, 0
	setmetatile 6, 5, 210, 0
	setmetatile 7, 5, 210, 0
	setmetatile 8, 5, 210, 0
	setmetatile 9, 5, 210, 0
	setmetatile 10, 5, 210, 0
	setmetatile 11, 5, 210, 0
	setmetatile 12, 5, 210, 0
	setmetatile 13, 5, 210, 0
	setmetatile 14, 5, 210, 0
	setmetatile 15, 5, 210, 0
	setmetatile 16, 5, 210, 0
	setmetatile 17, 5, 210, 0
	setmetatile 18, 5, 213, 1
	setmetatile 19, 5, 214, 1
	setmetatile 20, 5, 213, 1
	setmetatile 21, 5, 214, 1
	setmetatile 22, 5, 210, 0
	setmetatile 23, 5, 210, 0
	setmetatile 24, 5, 210, 0
	setmetatile 25, 5, 210, 0
	setmetatile 26, 5, 210, 0
	setmetatile 27, 5, 214, 1
	setmetatile 28, 5, 213, 1
	setmetatile 29, 5, 214, 1
	setmetatile 30, 5, 213, 1
	setmetatile 31, 5, 210, 0
	setmetatile 32, 5, 210, 0
	setmetatile 33, 5, 210, 0
	setmetatile 34, 5, 210, 0
	setmetatile 35, 5, 210, 0
	setmetatile 36, 5, 213, 1
	setmetatile 37, 5, 214, 1
	setmetatile 38, 5, 213, 1
	setmetatile 39, 5, 214, 1
	setmetatile 40, 5, 210, 0
	setmetatile 41, 5, 210, 0
	setmetatile 42, 5, 210, 0
	setmetatile 43, 5, 210, 0
	setmetatile 44, 5, 210, 0
	setmetatile 45, 5, 214, 1
	setmetatile 46, 5, 213, 1
	setmetatile 47, 5, 214, 1
	setmetatile 48, 5, 213, 1
	setmetatile 49, 5, 214, 1
	setmetatile 1, 6, 215, 0
	setmetatile 2, 6, 215, 0
	setmetatile 3, 6, 215, 0
	setmetatile 4, 6, 215, 0
	setmetatile 5, 6, 215, 0
	setmetatile 6, 6, 215, 0
	setmetatile 7, 6, 215, 0
	setmetatile 8, 6, 215, 0
	setmetatile 9, 6, 215, 0
	setmetatile 10, 6, 215, 0
	setmetatile 11, 6, 215, 0
	setmetatile 12, 6, 215, 0
	setmetatile 13, 6, 215, 0
	setmetatile 14, 6, 215, 0
	setmetatile 15, 6, 215, 0
	setmetatile 16, 6, 215, 0
	setmetatile 17, 6, 215, 0
	setmetatile 18, 6, 211, 1
	setmetatile 19, 6, 212, 1
	setmetatile 20, 6, 211, 1
	setmetatile 21, 6, 212, 1
	setmetatile 22, 6, 215, 0
	setmetatile 23, 6, 215, 0
	setmetatile 24, 6, 215, 0
	setmetatile 25, 6, 215, 0
	setmetatile 26, 6, 215, 0
	setmetatile 27, 6, 212, 1
	setmetatile 28, 6, 211, 1
	setmetatile 29, 6, 212, 1
	setmetatile 30, 6, 211, 1
	setmetatile 31, 6, 215, 0
	setmetatile 32, 6, 215, 0
	setmetatile 33, 6, 215, 0
	setmetatile 34, 6, 215, 0
	setmetatile 35, 6, 215, 0
	setmetatile 36, 6, 211, 1
	setmetatile 37, 6, 212, 1
	setmetatile 38, 6, 211, 1
	setmetatile 39, 6, 212, 1
	setmetatile 40, 6, 215, 0
	setmetatile 41, 6, 215, 0
	setmetatile 42, 6, 215, 0
	setmetatile 43, 6, 215, 0
	setmetatile 44, 6, 215, 0
	setmetatile 45, 6, 212, 1
	setmetatile 46, 6, 211, 1
	setmetatile 47, 6, 212, 1
	setmetatile 48, 6, 211, 1
	setmetatile 49, 6, 212, 1
	setmetatile 6, 7, 219, 0
	setmetatile 7, 7, 219, 0
	setmetatile 15, 7, 219, 0
	setmetatile 16, 7, 219, 0
	setmetatile 24, 7, 219, 0
	setmetatile 25, 7, 219, 0
	setmetatile 33, 7, 219, 0
	setmetatile 34, 7, 219, 0
	setmetatile 42, 7, 219, 0
	setmetatile 43, 7, 219, 0
	setmetatile 6, 12, 217, 1
	setmetatile 7, 12, 218, 1
	setmetatile 15, 12, 218, 1
	setmetatile 16, 12, 217, 1
	setmetatile 24, 12, 217, 1
	setmetatile 25, 12, 218, 1
	setmetatile 33, 12, 218, 1
	setmetatile 34, 12, 217, 1
	setmetatile 42, 12, 217, 1
	setmetatile 43, 12, 218, 1
	setmetatile 1, 13, 265, 1
	setmetatile 2, 13, 263, 1
	setmetatile 3, 13, 263, 1
	setmetatile 4, 13, 266, 1
	setmetatile 5, 13, 267, 1
	setmetatile 6, 13, 263, 1
	setmetatile 7, 13, 263, 1
	setmetatile 8, 13, 268, 1
	setmetatile 9, 13, 263, 1
	setmetatile 10, 13, 269, 1
	setmetatile 11, 13, 263, 1
	setmetatile 12, 13, 263, 1
	setmetatile 13, 13, 270, 1
	setmetatile 14, 13, 271, 1
	setmetatile 15, 13, 263, 1
	setmetatile 16, 13, 263, 1
	setmetatile 17, 13, 272, 1
	setmetatile 18, 13, 273, 1
	setmetatile 19, 13, 263, 1
	setmetatile 20, 13, 263, 1
	setmetatile 21, 13, 263, 1
	setmetatile 22, 13, 274, 1
	setmetatile 23, 13, 275, 1
	setmetatile 24, 13, 263, 1
	setmetatile 25, 13, 263, 1
	setmetatile 26, 13, 276, 1
	setmetatile 27, 13, 267, 1
	setmetatile 28, 13, 263, 1
	setmetatile 29, 13, 263, 1
	setmetatile 30, 13, 268, 1
	setmetatile 31, 13, 263, 1
	setmetatile 32, 13, 277, 1
	setmetatile 33, 13, 263, 1
	setmetatile 34, 13, 263, 1
	setmetatile 35, 13, 278, 1
	setmetatile 36, 13, 279, 1
	setmetatile 37, 13, 263, 1
	setmetatile 38, 13, 263, 1
	setmetatile 39, 13, 280, 1
	setmetatile 40, 13, 273, 1
	setmetatile 41, 13, 263, 1
	setmetatile 42, 13, 263, 1
	setmetatile 43, 13, 263, 1
	setmetatile 44, 13, 274, 1
	setmetatile 45, 13, 281, 1
	setmetatile 46, 13, 263, 1
	setmetatile 47, 13, 263, 1
	setmetatile 48, 13, 282, 1
	setmetatile 49, 13, 283, 1
	setmetatile 1, 14, 222, 1
	setmetatile 2, 14, 284, 1
	setmetatile 3, 14, 285, 1
	setmetatile 4, 14, 222, 1
	setmetatile 5, 14, 222, 1
	setmetatile 6, 14, 286, 1
	setmetatile 7, 14, 222, 1
	setmetatile 8, 14, 287, 1
	setmetatile 9, 14, 222, 1
	setmetatile 10, 14, 222, 1
	setmetatile 11, 14, 288, 1
	setmetatile 12, 14, 289, 1
	setmetatile 13, 14, 222, 1
	setmetatile 14, 14, 222, 1
	setmetatile 15, 14, 290, 1
	setmetatile 16, 14, 291, 1
	setmetatile 17, 14, 222, 1
	setmetatile 18, 14, 222, 1
	setmetatile 19, 14, 222, 1
	setmetatile 20, 14, 292, 1
	setmetatile 21, 14, 293, 1
	setmetatile 22, 14, 222, 1
	setmetatile 23, 14, 222, 1
	setmetatile 24, 14, 284, 1
	setmetatile 25, 14, 294, 1
	setmetatile 26, 14, 222, 1
	setmetatile 27, 14, 222, 1
	setmetatile 28, 14, 295, 1
	setmetatile 29, 14, 222, 1
	setmetatile 30, 14, 296, 1
	setmetatile 31, 14, 222, 1
	setmetatile 32, 14, 222, 1
	setmetatile 33, 14, 297, 1
	setmetatile 34, 14, 289, 1
	setmetatile 35, 14, 222, 1
	setmetatile 36, 14, 222, 1
	setmetatile 37, 14, 290, 1
	setmetatile 38, 14, 298, 1
	setmetatile 39, 14, 222, 1
	setmetatile 40, 14, 222, 1
	setmetatile 41, 14, 222, 1
	setmetatile 42, 14, 299, 1
	setmetatile 43, 14, 300, 1
	setmetatile 44, 14, 222, 1
	setmetatile 45, 14, 222, 1
	setmetatile 46, 14, 301, 1
	setmetatile 47, 14, 294, 1
	setmetatile 48, 14, 222, 1
	setmetatile 49, 14, 222, 1
	setmetatile 1, 15, 263, 1
	setmetatile 2, 15, 263, 1
	setmetatile 3, 15, 263, 1
	setmetatile 4, 15, 302, 1
	setmetatile 5, 15, 263, 1
	setmetatile 6, 15, 263, 1
	setmetatile 7, 15, 263, 1
	setmetatile 8, 15, 263, 1
	setmetatile 9, 15, 303, 1
	setmetatile 10, 15, 263, 1
	setmetatile 11, 15, 263, 1
	setmetatile 12, 15, 263, 1
	setmetatile 13, 15, 304, 1
	setmetatile 14, 15, 263, 1
	setmetatile 15, 15, 263, 1
	setmetatile 16, 15, 263, 1
	setmetatile 17, 15, 263, 1
	setmetatile 18, 15, 305, 1
	setmetatile 19, 15, 263, 1
	setmetatile 20, 15, 263, 1
	setmetatile 21, 15, 263, 1
	setmetatile 22, 15, 306, 1
	setmetatile 23, 15, 263, 1
	setmetatile 24, 15, 263, 1
	setmetatile 25, 15, 263, 1
	setmetatile 26, 15, 307, 1
	setmetatile 27, 15, 263, 1
	setmetatile 28, 15, 263, 1
	setmetatile 29, 15, 263, 1
	setmetatile 30, 15, 263, 1
	setmetatile 31, 15, 303, 1
	setmetatile 32, 15, 263, 1
	setmetatile 33, 15, 263, 1
	setmetatile 34, 15, 263, 1
	setmetatile 35, 15, 308, 1
	setmetatile 36, 15, 263, 1
	setmetatile 37, 15, 263, 1
	setmetatile 38, 15, 263, 1
	setmetatile 39, 15, 263, 1
	setmetatile 40, 15, 309, 1
	setmetatile 41, 15, 263, 1
	setmetatile 42, 15, 263, 1
	setmetatile 43, 15, 263, 1
	setmetatile 44, 15, 306, 1
	setmetatile 45, 15, 263, 1
	setmetatile 46, 15, 263, 1
	setmetatile 47, 15, 263, 1
	setmetatile 48, 15, 310, 1
	setmetatile 49, 15, 263, 1
	setmetatile 1, 16, 311, 1
	setmetatile 2, 16, 312, 1
	setmetatile 3, 16, 222, 1
	setmetatile 4, 16, 222, 1
	setmetatile 5, 16, 222, 1
	setmetatile 6, 16, 313, 1
	setmetatile 7, 16, 314, 1
	setmetatile 8, 16, 222, 1
	setmetatile 9, 16, 222, 1
	setmetatile 10, 16, 315, 1
	setmetatile 11, 16, 316, 1
	setmetatile 12, 16, 222, 1
	setmetatile 13, 16, 222, 1
	setmetatile 14, 16, 317, 1
	setmetatile 15, 16, 222, 1
	setmetatile 16, 16, 318, 1
	setmetatile 17, 16, 222, 1
	setmetatile 18, 16, 222, 1
	setmetatile 19, 16, 319, 1
	setmetatile 20, 16, 320, 1
	setmetatile 21, 16, 222, 1
	setmetatile 22, 16, 222, 1
	setmetatile 23, 16, 321, 1
	setmetatile 24, 16, 312, 1
	setmetatile 25, 16, 222, 1
	setmetatile 26, 16, 222, 1
	setmetatile 27, 16, 222, 1
	setmetatile 28, 16, 313, 1
	setmetatile 29, 16, 322, 1
	setmetatile 30, 16, 222, 1
	setmetatile 31, 16, 222, 1
	setmetatile 32, 16, 323, 1
	setmetatile 33, 16, 324, 1
	setmetatile 34, 16, 222, 1
	setmetatile 35, 16, 222, 1
	setmetatile 36, 16, 325, 1
	setmetatile 37, 16, 222, 1
	setmetatile 38, 16, 318, 1
	setmetatile 39, 16, 222, 1
	setmetatile 40, 16, 222, 1
	setmetatile 41, 16, 319, 1
	setmetatile 42, 16, 326, 1
	setmetatile 43, 16, 222, 1
	setmetatile 44, 16, 222, 1
	setmetatile 45, 16, 327, 1
	setmetatile 46, 16, 328, 1
	setmetatile 47, 16, 222, 1
	setmetatile 48, 16, 222, 1
	setmetatile 49, 16, 222, 1
	return

MumbaiGym_EventScript_Alt_s3::
	setmetatile 1, 3, 329, 1
	setmetatile 2, 3, 330, 1
	setmetatile 3, 3, 330, 1
	setmetatile 4, 3, 331, 1
	setmetatile 5, 3, 332, 1
	setmetatile 6, 3, 330, 1
	setmetatile 7, 3, 330, 1
	setmetatile 8, 3, 330, 1
	setmetatile 9, 3, 333, 1
	setmetatile 10, 3, 334, 1
	setmetatile 11, 3, 330, 1
	setmetatile 12, 3, 330, 1
	setmetatile 13, 3, 335, 1
	setmetatile 14, 3, 336, 1
	setmetatile 15, 3, 330, 1
	setmetatile 16, 3, 330, 1
	setmetatile 17, 3, 337, 1
	setmetatile 18, 3, 330, 1
	setmetatile 19, 3, 338, 1
	setmetatile 20, 3, 330, 1
	setmetatile 21, 3, 330, 1
	setmetatile 22, 3, 339, 1
	setmetatile 23, 3, 340, 1
	setmetatile 24, 3, 330, 1
	setmetatile 25, 3, 330, 1
	setmetatile 26, 3, 341, 1
	setmetatile 27, 3, 342, 1
	setmetatile 28, 3, 330, 1
	setmetatile 29, 3, 330, 1
	setmetatile 30, 3, 330, 1
	setmetatile 31, 3, 343, 1
	setmetatile 32, 3, 334, 1
	setmetatile 33, 3, 330, 1
	setmetatile 34, 3, 330, 1
	setmetatile 35, 3, 335, 1
	setmetatile 36, 3, 344, 1
	setmetatile 37, 3, 330, 1
	setmetatile 38, 3, 330, 1
	setmetatile 39, 3, 345, 1
	setmetatile 40, 3, 330, 1
	setmetatile 41, 3, 346, 1
	setmetatile 42, 3, 330, 1
	setmetatile 43, 3, 330, 1
	setmetatile 44, 3, 347, 1
	setmetatile 45, 3, 340, 1
	setmetatile 46, 3, 330, 1
	setmetatile 47, 3, 330, 1
	setmetatile 48, 3, 341, 1
	setmetatile 49, 3, 348, 1
	setmetatile 1, 4, 222, 1
	setmetatile 2, 4, 349, 1
	setmetatile 3, 4, 350, 1
	setmetatile 4, 4, 222, 1
	setmetatile 5, 4, 222, 1
	setmetatile 6, 4, 222, 1
	setmetatile 7, 4, 351, 1
	setmetatile 8, 4, 352, 1
	setmetatile 9, 4, 222, 1
	setmetatile 10, 4, 222, 1
	setmetatile 11, 4, 353, 1
	setmetatile 12, 4, 354, 1
	setmetatile 13, 4, 222, 1
	setmetatile 14, 4, 222, 1
	setmetatile 15, 4, 355, 1
	setmetatile 16, 4, 222, 1
	setmetatile 17, 4, 356, 1
	setmetatile 18, 4, 222, 1
	setmetatile 19, 4, 222, 1
	setmetatile 20, 4, 357, 1
	setmetatile 21, 4, 358, 1
	setmetatile 22, 4, 222, 1
	setmetatile 23, 4, 222, 1
	setmetatile 24, 4, 359, 1
	setmetatile 25, 4, 350, 1
	setmetatile 26, 4, 222, 1
	setmetatile 27, 4, 222, 1
	setmetatile 28, 4, 222, 1
	setmetatile 29, 4, 351, 1
	setmetatile 30, 4, 360, 1
	setmetatile 31, 4, 222, 1
	setmetatile 32, 4, 222, 1
	setmetatile 33, 4, 361, 1
	setmetatile 34, 4, 362, 1
	setmetatile 35, 4, 222, 1
	setmetatile 36, 4, 222, 1
	setmetatile 37, 4, 363, 1
	setmetatile 38, 4, 222, 1
	setmetatile 39, 4, 356, 1
	setmetatile 40, 4, 222, 1
	setmetatile 41, 4, 222, 1
	setmetatile 42, 4, 357, 1
	setmetatile 43, 4, 364, 1
	setmetatile 44, 4, 222, 1
	setmetatile 45, 4, 222, 1
	setmetatile 46, 4, 365, 1
	setmetatile 47, 4, 366, 1
	setmetatile 48, 4, 222, 1
	setmetatile 49, 4, 222, 1
	setmetatile 1, 5, 367, 1
	setmetatile 2, 5, 368, 1
	setmetatile 3, 5, 263, 1
	setmetatile 4, 5, 263, 1
	setmetatile 5, 5, 369, 1
	setmetatile 6, 5, 370, 1
	setmetatile 7, 5, 263, 1
	setmetatile 8, 5, 263, 1
	setmetatile 9, 5, 371, 1
	setmetatile 10, 5, 372, 1
	setmetatile 11, 5, 263, 1
	setmetatile 12, 5, 263, 1
	setmetatile 13, 5, 373, 1
	setmetatile 14, 5, 263, 1
	setmetatile 15, 5, 374, 1
	setmetatile 16, 5, 263, 1
	setmetatile 17, 5, 263, 1
	setmetatile 18, 5, 375, 1
	setmetatile 19, 5, 376, 1
	setmetatile 20, 5, 263, 1
	setmetatile 21, 5, 263, 1
	setmetatile 22, 5, 377, 1
	setmetatile 23, 5, 367, 1
	setmetatile 24, 5, 263, 1
	setmetatile 25, 5, 263, 1
	setmetatile 26, 5, 263, 1
	setmetatile 27, 5, 378, 1
	setmetatile 28, 5, 379, 1
	setmetatile 29, 5, 263, 1
	setmetatile 30, 5, 263, 1
	setmetatile 31, 5, 380, 1
	setmetatile 32, 5, 372, 1
	setmetatile 33, 5, 263, 1
	setmetatile 34, 5, 263, 1
	setmetatile 35, 5, 373, 1
	setmetatile 36, 5, 263, 1
	setmetatile 37, 5, 381, 1
	setmetatile 38, 5, 263, 1
	setmetatile 39, 5, 263, 1
	setmetatile 40, 5, 382, 1
	setmetatile 41, 5, 383, 1
	setmetatile 42, 5, 263, 1
	setmetatile 43, 5, 263, 1
	setmetatile 44, 5, 384, 1
	setmetatile 45, 5, 367, 1
	setmetatile 46, 5, 263, 1
	setmetatile 47, 5, 263, 1
	setmetatile 48, 5, 263, 1
	setmetatile 49, 5, 378, 1
	setmetatile 1, 6, 222, 1
	setmetatile 2, 6, 222, 1
	setmetatile 3, 6, 385, 1
	setmetatile 4, 6, 222, 1
	setmetatile 5, 6, 222, 1
	setmetatile 6, 6, 222, 1
	setmetatile 7, 6, 386, 1
	setmetatile 8, 6, 222, 1
	setmetatile 9, 6, 222, 1
	setmetatile 10, 6, 222, 1
	setmetatile 11, 6, 387, 1
	setmetatile 12, 6, 388, 1
	setmetatile 13, 6, 222, 1
	setmetatile 14, 6, 222, 1
	setmetatile 15, 6, 222, 1
	setmetatile 16, 6, 389, 1
	setmetatile 17, 6, 222, 1
	setmetatile 18, 6, 222, 1
	setmetatile 19, 6, 222, 1
	setmetatile 20, 6, 390, 1
	setmetatile 21, 6, 222, 1
	setmetatile 22, 6, 222, 1
	setmetatile 23, 6, 222, 1
	setmetatile 24, 6, 222, 1
	setmetatile 25, 6, 391, 1
	setmetatile 26, 6, 222, 1
	setmetatile 27, 6, 222, 1
	setmetatile 28, 6, 222, 1
	setmetatile 29, 6, 386, 1
	setmetatile 30, 6, 222, 1
	setmetatile 31, 6, 222, 1
	setmetatile 32, 6, 222, 1
	setmetatile 33, 6, 387, 1
	setmetatile 34, 6, 222, 1
	setmetatile 35, 6, 222, 1
	setmetatile 36, 6, 222, 1
	setmetatile 37, 6, 222, 1
	setmetatile 38, 6, 392, 1
	setmetatile 39, 6, 222, 1
	setmetatile 40, 6, 222, 1
	setmetatile 41, 6, 222, 1
	setmetatile 42, 6, 390, 1
	setmetatile 43, 6, 222, 1
	setmetatile 44, 6, 222, 1
	setmetatile 45, 6, 222, 1
	setmetatile 46, 6, 222, 1
	setmetatile 47, 6, 393, 1
	setmetatile 48, 6, 222, 1
	setmetatile 49, 6, 222, 1
	setmetatile 6, 7, 217, 1
	setmetatile 7, 7, 218, 1
	setmetatile 15, 7, 218, 1
	setmetatile 16, 7, 217, 1
	setmetatile 24, 7, 217, 1
	setmetatile 25, 7, 218, 1
	setmetatile 33, 7, 218, 1
	setmetatile 34, 7, 217, 1
	setmetatile 42, 7, 217, 1
	setmetatile 43, 7, 218, 1
	setmetatile 6, 12, 219, 0
	setmetatile 7, 12, 219, 0
	setmetatile 15, 12, 219, 0
	setmetatile 16, 12, 219, 0
	setmetatile 24, 12, 219, 0
	setmetatile 25, 12, 219, 0
	setmetatile 33, 12, 219, 0
	setmetatile 34, 12, 219, 0
	setmetatile 42, 12, 219, 0
	setmetatile 43, 12, 219, 0
	setmetatile 1, 13, 214, 1
	setmetatile 2, 13, 213, 1
	setmetatile 3, 13, 214, 1
	setmetatile 4, 13, 394, 0
	setmetatile 5, 13, 394, 0
	setmetatile 6, 13, 394, 0
	setmetatile 7, 13, 394, 0
	setmetatile 8, 13, 394, 0
	setmetatile 9, 13, 214, 1
	setmetatile 10, 13, 213, 1
	setmetatile 11, 13, 214, 1
	setmetatile 12, 13, 213, 1
	setmetatile 13, 13, 394, 0
	setmetatile 14, 13, 394, 0
	setmetatile 15, 13, 394, 0
	setmetatile 16, 13, 394, 0
	setmetatile 17, 13, 394, 0
	setmetatile 18, 13, 213, 1
	setmetatile 19, 13, 214, 1
	setmetatile 20, 13, 213, 1
	setmetatile 21, 13, 214, 1
	setmetatile 22, 13, 394, 0
	setmetatile 23, 13, 394, 0
	setmetatile 24, 13, 394, 0
	setmetatile 25, 13, 394, 0
	setmetatile 26, 13, 394, 0
	setmetatile 27, 13, 394, 0
	setmetatile 28, 13, 394, 0
	setmetatile 29, 13, 394, 0
	setmetatile 30, 13, 394, 0
	setmetatile 31, 13, 394, 0
	setmetatile 32, 13, 394, 0
	setmetatile 33, 13, 394, 0
	setmetatile 34, 13, 394, 0
	setmetatile 35, 13, 394, 0
	setmetatile 36, 13, 213, 1
	setmetatile 37, 13, 214, 1
	setmetatile 38, 13, 213, 1
	setmetatile 39, 13, 214, 1
	setmetatile 40, 13, 394, 0
	setmetatile 41, 13, 394, 0
	setmetatile 42, 13, 394, 0
	setmetatile 43, 13, 394, 0
	setmetatile 44, 13, 394, 0
	setmetatile 45, 13, 214, 1
	setmetatile 46, 13, 213, 1
	setmetatile 47, 13, 214, 1
	setmetatile 48, 13, 213, 1
	setmetatile 49, 13, 214, 1
	setmetatile 1, 14, 212, 1
	setmetatile 2, 14, 211, 1
	setmetatile 3, 14, 212, 1
	setmetatile 4, 14, 210, 0
	setmetatile 5, 14, 210, 0
	setmetatile 6, 14, 210, 0
	setmetatile 7, 14, 210, 0
	setmetatile 8, 14, 210, 0
	setmetatile 9, 14, 212, 1
	setmetatile 10, 14, 211, 1
	setmetatile 11, 14, 212, 1
	setmetatile 12, 14, 211, 1
	setmetatile 13, 14, 210, 0
	setmetatile 14, 14, 210, 0
	setmetatile 15, 14, 210, 0
	setmetatile 16, 14, 210, 0
	setmetatile 17, 14, 210, 0
	setmetatile 18, 14, 211, 1
	setmetatile 19, 14, 212, 1
	setmetatile 20, 14, 211, 1
	setmetatile 21, 14, 212, 1
	setmetatile 22, 14, 210, 0
	setmetatile 23, 14, 210, 0
	setmetatile 24, 14, 210, 0
	setmetatile 25, 14, 210, 0
	setmetatile 26, 14, 210, 0
	setmetatile 27, 14, 210, 0
	setmetatile 28, 14, 210, 0
	setmetatile 29, 14, 210, 0
	setmetatile 30, 14, 210, 0
	setmetatile 31, 14, 210, 0
	setmetatile 32, 14, 210, 0
	setmetatile 33, 14, 210, 0
	setmetatile 34, 14, 210, 0
	setmetatile 35, 14, 210, 0
	setmetatile 36, 14, 211, 1
	setmetatile 37, 14, 212, 1
	setmetatile 38, 14, 211, 1
	setmetatile 39, 14, 212, 1
	setmetatile 40, 14, 210, 0
	setmetatile 41, 14, 210, 0
	setmetatile 42, 14, 210, 0
	setmetatile 43, 14, 210, 0
	setmetatile 44, 14, 210, 0
	setmetatile 45, 14, 212, 1
	setmetatile 46, 14, 211, 1
	setmetatile 47, 14, 212, 1
	setmetatile 48, 14, 211, 1
	setmetatile 49, 14, 212, 1
	setmetatile 1, 15, 214, 1
	setmetatile 2, 15, 213, 1
	setmetatile 3, 15, 214, 1
	setmetatile 4, 15, 210, 0
	setmetatile 5, 15, 210, 0
	setmetatile 6, 15, 210, 0
	setmetatile 7, 15, 210, 0
	setmetatile 8, 15, 210, 0
	setmetatile 9, 15, 214, 1
	setmetatile 10, 15, 213, 1
	setmetatile 11, 15, 214, 1
	setmetatile 12, 15, 213, 1
	setmetatile 13, 15, 210, 0
	setmetatile 14, 15, 210, 0
	setmetatile 15, 15, 210, 0
	setmetatile 16, 15, 210, 0
	setmetatile 17, 15, 210, 0
	setmetatile 18, 15, 213, 1
	setmetatile 19, 15, 214, 1
	setmetatile 20, 15, 213, 1
	setmetatile 21, 15, 214, 1
	setmetatile 22, 15, 210, 0
	setmetatile 23, 15, 210, 0
	setmetatile 24, 15, 210, 0
	setmetatile 25, 15, 210, 0
	setmetatile 26, 15, 210, 0
	setmetatile 27, 15, 210, 0
	setmetatile 28, 15, 210, 0
	setmetatile 29, 15, 210, 0
	setmetatile 30, 15, 210, 0
	setmetatile 31, 15, 210, 0
	setmetatile 32, 15, 210, 0
	setmetatile 33, 15, 210, 0
	setmetatile 34, 15, 210, 0
	setmetatile 35, 15, 210, 0
	setmetatile 36, 15, 213, 1
	setmetatile 37, 15, 214, 1
	setmetatile 38, 15, 213, 1
	setmetatile 39, 15, 214, 1
	setmetatile 40, 15, 210, 0
	setmetatile 41, 15, 210, 0
	setmetatile 42, 15, 210, 0
	setmetatile 43, 15, 210, 0
	setmetatile 44, 15, 210, 0
	setmetatile 45, 15, 214, 1
	setmetatile 46, 15, 213, 1
	setmetatile 47, 15, 214, 1
	setmetatile 48, 15, 213, 1
	setmetatile 49, 15, 214, 1
	setmetatile 1, 16, 212, 1
	setmetatile 2, 16, 211, 1
	setmetatile 3, 16, 212, 1
	setmetatile 4, 16, 210, 0
	setmetatile 5, 16, 210, 0
	setmetatile 6, 16, 210, 0
	setmetatile 7, 16, 210, 0
	setmetatile 8, 16, 210, 0
	setmetatile 9, 16, 212, 1
	setmetatile 10, 16, 211, 1
	setmetatile 11, 16, 212, 1
	setmetatile 12, 16, 211, 1
	setmetatile 13, 16, 210, 0
	setmetatile 14, 16, 210, 0
	setmetatile 15, 16, 210, 0
	setmetatile 16, 16, 210, 0
	setmetatile 17, 16, 210, 0
	setmetatile 18, 16, 211, 1
	setmetatile 19, 16, 212, 1
	setmetatile 20, 16, 211, 1
	setmetatile 21, 16, 212, 1
	setmetatile 22, 16, 210, 0
	setmetatile 23, 16, 210, 0
	setmetatile 24, 16, 210, 0
	setmetatile 25, 16, 210, 0
	setmetatile 26, 16, 210, 0
	setmetatile 27, 16, 210, 0
	setmetatile 28, 16, 210, 0
	setmetatile 29, 16, 210, 0
	setmetatile 30, 16, 210, 0
	setmetatile 31, 16, 210, 0
	setmetatile 32, 16, 210, 0
	setmetatile 33, 16, 210, 0
	setmetatile 34, 16, 210, 0
	setmetatile 35, 16, 210, 0
	setmetatile 36, 16, 211, 1
	setmetatile 37, 16, 212, 1
	setmetatile 38, 16, 211, 1
	setmetatile 39, 16, 212, 1
	setmetatile 40, 16, 210, 0
	setmetatile 41, 16, 210, 0
	setmetatile 42, 16, 210, 0
	setmetatile 43, 16, 210, 0
	setmetatile 44, 16, 210, 0
	setmetatile 45, 16, 212, 1
	setmetatile 46, 16, 211, 1
	setmetatile 47, 16, 212, 1
	setmetatile 48, 16, 211, 1
	setmetatile 49, 16, 212, 1
	return

MumbaiGym_Text_1:
	.string "A strap, hanging from a pole. Get off at\n"
	.string "Churchgate, by the sea?$"

MumbaiGym_Text_2:
	.string "A strap, hanging from a pole. It’s been\n"
	.string "held by everybody. Hold on, till the next\l"
	.string "stop?$"

MumbaiGym_Text_3:
	.string "CHURCHGATE. The platform is on the\n"
	.string "left. Mind the gap. Mind the lady. Mind\l"
	.string "the lady’s fish.$"

MumbaiGym_Text_4:
	.string "DADAR. The platform is on the right.\n"
	.string "Mind the gap. Mind the lady. Mind the\l"
	.string "lady’s fish.$"

MumbaiGym_Text_5:
	.string "BANDRA. The platform is on the left.\n"
	.string "Mind the gap. Mind the lady. Mind the\l"
	.string "lady’s fish.$"

MumbaiGym_Text_6:
	.string "ANDHERI. The platform is on the right.\n"
	.string "Mind the gap. Mind the lady. Mind the\l"
	.string "lady’s fish.$"

MumbaiGym_Text_7:
	.string "I only do the empties, this time of\n"
	.string "night. They weigh the same. I’ve never\l"
	.string "understood it.\p"
	.string "You want the superintendent? He’s in\n"
	.string "the last carriage. They don’t join up.\l"
	.string "You’ve got to get off, and run along,\l"
	.string "and get back on before it goes.\l"
	.string "Everybody does it. You’ll have your hair\l"
	.string "pulled.$"

MumbaiGym_Text_8:
	.string "I live at the far end, so I study on\n"
	.string "here. An hour and six minutes, each way.\l"
	.string "I’m very good on everything between\l"
	.string "Dadar and Bandra.\p"
	.string "I’m going to be a doctor. I’ll be a\n"
	.string "brilliant doctor, as long as nobody sits\l"
	.string "next to me.$"

MumbaiGym_Text_9:
	.string "{SPEAKER SP_NAME_SALIM}That’s my corner. I’ve stood in that\n"
	.string "corner for sixteen years. My father had\l"
	.string "it before me.$"

MumbaiGym_Text_10:
	.string "Stand in it, then! Go on! See if I care!$"

MumbaiGym_Text_11:
	.string "It’s a good corner. You can feel it, when\n"
	.string "we go over the creek. It’s like somebody\l"
	.string "humming.$"

MumbaiGym_Text_12:
	.string "This is the 00.51. You’ll hear him say it.\n"
	.string "“To the second.”\p"
	.string "You just have a look at your watch,\n"
	.string "when it goes. No, no. Don’t say anything.\l"
	.string "Just have a look.$"

MumbaiGym_Text_13:
	.string "I’ve had to buy a new watch. The old\n"
	.string "one’s a minute slow. I’m going to keep it\l"
	.string "in a drawer.$"

MumbaiGym_Text_14:
	.string "{SPEAKER SP_NAME_LORNA2}I’m only on here till Andheri, so make it\n"
	.string "quick. That’s not rude. That’s just how\l"
	.string "I say hello.$"

MumbaiGym_Text_15:
	.string "That WAS quick.$"

MumbaiGym_Text_16:
	.string "He held the door for me, once. The super.\n"
	.string "I’d dropped a shoe. He looked at it like…\l"
	.string "I don’t know. He picked it up as if it was\l"
	.string "asleep.$"

MumbaiGym_Text_17:
	.string "He’s got a whistle, a watch, and an\n"
	.string "umbrella. It hasn’t rained here since\l"
	.string "September.$"

MumbaiGym_Text_18:
	.string "Stand clear of the doors. …You’re not a\n"
	.string "commuter. You look at people.$"

MumbaiGym_Text_19:
	.string "Dalvi, night superintendent. I’m not in\n"
	.string "any movement. I’ve got eight million\l"
	.string "passengers, and every one of them is a\l"
	.string "movement.$"

MumbaiGym_Text_20:
	.string "You’ve missed him. Your friend. He had\n"
	.string "everything that would float. Four\l"
	.string "hundred and twelve, I counted them off\l"
	.string "the wall. It’s a habit. They went out on\l"
	.string "the evening tide, and nobody waved.\l"
	.string "You’d think that somebody would have\l"
	.string "waved.$"

MumbaiGym_Text_21:
	.string "He looks at his watch. Then he looks at\n"
	.string "the door.$"

MumbaiGym_Text_22:
	.string "This is the 00.51. It leaves at nine\n"
	.string "minutes to one. I run it to the SECOND.\l"
	.string "I’m known for it.$"

MumbaiGym_Text_23:
	.string "It’s 00.51.$"

MumbaiGym_Text_24:
	.string "It doesn’t leave.$"

MumbaiGym_Text_25:
	.string "…We seem to have a minute. Let’s see\n"
	.string "what you’re made of.$"

MumbaiGym_Text_26:
	.string "Right time. Right time.$"

MumbaiGym_Text_27:
	.string "It’s nearly 00.52. He puts the whistle in\n"
	.string "his mouth. He looks down the platform,\l"
	.string "once more.$"

MumbaiGym_Text_28:
	.string "There was a lady who used to run for\n"
	.string "this one. With her shoes in her hand. She\l"
	.string "was ALWAYS late. I used to say, “Malati,\l"
	.string "buy a watch.”$"

MumbaiGym_Text_29:
	.string "The twenty-sixth of July, it came down\n"
	.string "three feet in one day. The whole line\l"
	.string "was under. I had nothing running. Not\l"
	.string "one train.$"

MumbaiGym_Text_30:
	.string "So she walked.$"

MumbaiGym_Text_31:
	.string "I’m a minute late, every night. It’s been\n"
	.string "nineteen years. It’s a disgrace. I keep\l"
	.string "on thinking that somebody’ll complain.$"

MumbaiGym_Text_32:
	.string "Nobody in the carriage says anything.$"

MumbaiGym_Text_33:
	.string "You look round. They’ve put their books\n"
	.string "down. They’ve put their phones down.\l"
	.string "They’re all looking at the door.$"

MumbaiGym_Text_34:
	.string "They’ve all got their watches on. They\n"
	.string "set them by this train. Every one of\l"
	.string "them’s a minute slow.$"

MumbaiGym_Movement_35:
	walk_in_place_faster_right
	step_end

MumbaiGym_Movement_36:
	walk_in_place_faster_left
	step_end

MumbaiGym_Text_37:
	.string "…You all KNOW?$"

MumbaiGym_Text_38:
	.string "“Since the first week, Dalvi saheb.”$"

MumbaiGym_Text_39:
	.string "There’s a noise. It’s feet.$"

MumbaiGym_Movement_40:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MumbaiGym_Text_41:
	.string "Wait wait wait WAIT… oh, thank God. Oh,\n"
	.string "my feet. I’m on nights at the hospital,\l"
	.string "I’m ALWAYS late, and you’re always…$"

MumbaiGym_Text_42:
	.string "Thank you, uncle.$"

MumbaiGym_Text_43:
	.string "She’s got her shoes in her hand.$"

MumbaiGym_Text_44:
	.string "Mind the gap.$"

MumbaiGym_Text_45:
	.string "He blows the whistle. It’s 00.52. The\n"
	.string "00.51 leaves, on time.$"

MumbaiGym_Text_46:
	.string "{PLAYER} received the Tide Seal from\n"
	.string "Ratnakar!$"

MumbaiGym_Text_47:
	.string "What’s the date? The eighth. It’s due at\n"
	.string "yours on the tenth, isn’t it? The rain.$"

MumbaiGym_Text_48:
	.string "Then what are you doing in BOMBAY? Go\n"
	.string "home, child. If it comes, you’ll want to\l"
	.string "be there.$"

MumbaiGym_Text_49:
	.string "If it doesn’t, you’ll want to be there\n"
	.string "more.$"

MumbaiGym_Text_50:
	.string "You’re carrying too much. Everybody on\n"
	.string "this train’s carrying too much. Put\l"
	.string "something down, and come back.$"

MumbaiGym_Text_51:
	.string "Stand clear, please. It’s 00.51.$"

MumbaiGym_Text_52:
	.string "It’s 00.51.$"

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
	setmetatile 1, 3, 147, 0
	setmetatile 2, 3, 147, 0
	setmetatile 3, 3, 147, 0
	setmetatile 4, 3, 147, 0
	setmetatile 5, 3, 147, 0
	setmetatile 6, 3, 147, 0
	setmetatile 7, 3, 147, 0
	setmetatile 8, 3, 147, 0
	setmetatile 9, 3, 147, 0
	setmetatile 10, 3, 147, 0
	setmetatile 11, 3, 147, 0
	setmetatile 12, 3, 147, 0
	setmetatile 13, 3, 147, 0
	setmetatile 14, 3, 147, 0
	setmetatile 15, 3, 147, 0
	setmetatile 16, 3, 147, 0
	setmetatile 17, 3, 147, 0
	setmetatile 18, 3, 148, 1
	setmetatile 19, 3, 149, 1
	setmetatile 20, 3, 148, 1
	setmetatile 21, 3, 149, 1
	setmetatile 22, 3, 147, 0
	setmetatile 23, 3, 147, 0
	setmetatile 24, 3, 147, 0
	setmetatile 25, 3, 147, 0
	setmetatile 26, 3, 147, 0
	setmetatile 27, 3, 149, 1
	setmetatile 28, 3, 148, 1
	setmetatile 29, 3, 149, 1
	setmetatile 30, 3, 148, 1
	setmetatile 31, 3, 147, 0
	setmetatile 32, 3, 147, 0
	setmetatile 33, 3, 147, 0
	setmetatile 34, 3, 147, 0
	setmetatile 35, 3, 147, 0
	setmetatile 36, 3, 148, 1
	setmetatile 37, 3, 149, 1
	setmetatile 38, 3, 148, 1
	setmetatile 39, 3, 149, 1
	setmetatile 40, 3, 147, 0
	setmetatile 41, 3, 147, 0
	setmetatile 42, 3, 147, 0
	setmetatile 43, 3, 147, 0
	setmetatile 44, 3, 147, 0
	setmetatile 45, 3, 149, 1
	setmetatile 46, 3, 148, 1
	setmetatile 47, 3, 149, 1
	setmetatile 48, 3, 148, 1
	setmetatile 49, 3, 149, 1
	setmetatile 1, 4, 150, 0
	setmetatile 2, 4, 151, 0
	setmetatile 3, 4, 151, 0
	setmetatile 4, 4, 151, 0
	setmetatile 5, 4, 151, 0
	setmetatile 6, 4, 151, 0
	setmetatile 7, 4, 151, 0
	setmetatile 8, 4, 151, 0
	setmetatile 9, 4, 151, 0
	setmetatile 10, 4, 151, 0
	setmetatile 11, 4, 151, 0
	setmetatile 12, 4, 151, 0
	setmetatile 13, 4, 151, 0
	setmetatile 14, 4, 151, 0
	setmetatile 15, 4, 151, 0
	setmetatile 16, 4, 151, 0
	setmetatile 17, 4, 151, 0
	setmetatile 18, 4, 152, 1
	setmetatile 19, 4, 153, 1
	setmetatile 20, 4, 152, 1
	setmetatile 21, 4, 153, 1
	setmetatile 22, 4, 151, 0
	setmetatile 23, 4, 151, 0
	setmetatile 24, 4, 151, 0
	setmetatile 25, 4, 151, 0
	setmetatile 26, 4, 151, 0
	setmetatile 27, 4, 153, 1
	setmetatile 28, 4, 152, 1
	setmetatile 29, 4, 153, 1
	setmetatile 30, 4, 152, 1
	setmetatile 31, 4, 151, 0
	setmetatile 32, 4, 151, 0
	setmetatile 33, 4, 151, 0
	setmetatile 34, 4, 151, 0
	setmetatile 35, 4, 151, 0
	setmetatile 36, 4, 152, 1
	setmetatile 37, 4, 153, 1
	setmetatile 38, 4, 152, 1
	setmetatile 39, 4, 153, 1
	setmetatile 40, 4, 151, 0
	setmetatile 41, 4, 151, 0
	setmetatile 42, 4, 151, 0
	setmetatile 43, 4, 151, 0
	setmetatile 44, 4, 151, 0
	setmetatile 45, 4, 153, 1
	setmetatile 46, 4, 152, 1
	setmetatile 47, 4, 153, 1
	setmetatile 48, 4, 152, 1
	setmetatile 49, 4, 153, 1
	setmetatile 1, 5, 150, 0
	setmetatile 2, 5, 151, 0
	setmetatile 3, 5, 151, 0
	setmetatile 4, 5, 151, 0
	setmetatile 5, 5, 151, 0
	setmetatile 6, 5, 151, 0
	setmetatile 7, 5, 151, 0
	setmetatile 8, 5, 151, 0
	setmetatile 9, 5, 151, 0
	setmetatile 10, 5, 151, 0
	setmetatile 11, 5, 151, 0
	setmetatile 12, 5, 151, 0
	setmetatile 13, 5, 151, 0
	setmetatile 14, 5, 151, 0
	setmetatile 15, 5, 151, 0
	setmetatile 16, 5, 151, 0
	setmetatile 17, 5, 151, 0
	setmetatile 18, 5, 154, 1
	setmetatile 19, 5, 155, 1
	setmetatile 20, 5, 154, 1
	setmetatile 21, 5, 155, 1
	setmetatile 22, 5, 151, 0
	setmetatile 23, 5, 151, 0
	setmetatile 24, 5, 151, 0
	setmetatile 25, 5, 151, 0
	setmetatile 26, 5, 151, 0
	setmetatile 27, 5, 155, 1
	setmetatile 28, 5, 154, 1
	setmetatile 29, 5, 155, 1
	setmetatile 30, 5, 154, 1
	setmetatile 31, 5, 151, 0
	setmetatile 32, 5, 151, 0
	setmetatile 33, 5, 151, 0
	setmetatile 34, 5, 151, 0
	setmetatile 35, 5, 151, 0
	setmetatile 36, 5, 154, 1
	setmetatile 37, 5, 155, 1
	setmetatile 38, 5, 154, 1
	setmetatile 39, 5, 155, 1
	setmetatile 40, 5, 151, 0
	setmetatile 41, 5, 151, 0
	setmetatile 42, 5, 151, 0
	setmetatile 43, 5, 151, 0
	setmetatile 44, 5, 151, 0
	setmetatile 45, 5, 155, 1
	setmetatile 46, 5, 154, 1
	setmetatile 47, 5, 155, 1
	setmetatile 48, 5, 154, 1
	setmetatile 49, 5, 155, 1
	setmetatile 1, 6, 156, 0
	setmetatile 2, 6, 156, 0
	setmetatile 3, 6, 156, 0
	setmetatile 4, 6, 156, 0
	setmetatile 5, 6, 156, 0
	setmetatile 6, 6, 156, 0
	setmetatile 7, 6, 156, 0
	setmetatile 8, 6, 156, 0
	setmetatile 9, 6, 156, 0
	setmetatile 10, 6, 156, 0
	setmetatile 11, 6, 156, 0
	setmetatile 12, 6, 156, 0
	setmetatile 13, 6, 156, 0
	setmetatile 14, 6, 156, 0
	setmetatile 15, 6, 156, 0
	setmetatile 16, 6, 156, 0
	setmetatile 17, 6, 156, 0
	setmetatile 18, 6, 152, 1
	setmetatile 19, 6, 153, 1
	setmetatile 20, 6, 152, 1
	setmetatile 21, 6, 153, 1
	setmetatile 22, 6, 156, 0
	setmetatile 23, 6, 156, 0
	setmetatile 24, 6, 156, 0
	setmetatile 25, 6, 156, 0
	setmetatile 26, 6, 156, 0
	setmetatile 27, 6, 153, 1
	setmetatile 28, 6, 152, 1
	setmetatile 29, 6, 153, 1
	setmetatile 30, 6, 152, 1
	setmetatile 31, 6, 156, 0
	setmetatile 32, 6, 156, 0
	setmetatile 33, 6, 156, 0
	setmetatile 34, 6, 156, 0
	setmetatile 35, 6, 156, 0
	setmetatile 36, 6, 152, 1
	setmetatile 37, 6, 153, 1
	setmetatile 38, 6, 152, 1
	setmetatile 39, 6, 153, 1
	setmetatile 40, 6, 156, 0
	setmetatile 41, 6, 156, 0
	setmetatile 42, 6, 156, 0
	setmetatile 43, 6, 156, 0
	setmetatile 44, 6, 156, 0
	setmetatile 45, 6, 153, 1
	setmetatile 46, 6, 152, 1
	setmetatile 47, 6, 153, 1
	setmetatile 48, 6, 152, 1
	setmetatile 49, 6, 153, 1
	setmetatile 6, 7, 160, 0
	setmetatile 7, 7, 160, 0
	setmetatile 15, 7, 160, 0
	setmetatile 16, 7, 160, 0
	setmetatile 24, 7, 160, 0
	setmetatile 25, 7, 160, 0
	setmetatile 33, 7, 160, 0
	setmetatile 34, 7, 160, 0
	setmetatile 42, 7, 160, 0
	setmetatile 43, 7, 160, 0
	setmetatile 6, 12, 158, 1
	setmetatile 7, 12, 159, 1
	setmetatile 15, 12, 159, 1
	setmetatile 16, 12, 158, 1
	setmetatile 24, 12, 158, 1
	setmetatile 25, 12, 159, 1
	setmetatile 33, 12, 159, 1
	setmetatile 34, 12, 158, 1
	setmetatile 42, 12, 158, 1
	setmetatile 43, 12, 159, 1
	setmetatile 1, 13, 206, 1
	setmetatile 2, 13, 204, 1
	setmetatile 3, 13, 204, 1
	setmetatile 4, 13, 207, 1
	setmetatile 5, 13, 208, 1
	setmetatile 6, 13, 204, 1
	setmetatile 7, 13, 204, 1
	setmetatile 8, 13, 209, 1
	setmetatile 9, 13, 204, 1
	setmetatile 10, 13, 210, 1
	setmetatile 11, 13, 204, 1
	setmetatile 12, 13, 204, 1
	setmetatile 13, 13, 211, 1
	setmetatile 14, 13, 212, 1
	setmetatile 15, 13, 204, 1
	setmetatile 16, 13, 204, 1
	setmetatile 17, 13, 213, 1
	setmetatile 18, 13, 214, 1
	setmetatile 19, 13, 204, 1
	setmetatile 20, 13, 204, 1
	setmetatile 21, 13, 204, 1
	setmetatile 22, 13, 215, 1
	setmetatile 23, 13, 216, 1
	setmetatile 24, 13, 204, 1
	setmetatile 25, 13, 204, 1
	setmetatile 26, 13, 217, 1
	setmetatile 27, 13, 208, 1
	setmetatile 28, 13, 204, 1
	setmetatile 29, 13, 204, 1
	setmetatile 30, 13, 209, 1
	setmetatile 31, 13, 204, 1
	setmetatile 32, 13, 218, 1
	setmetatile 33, 13, 204, 1
	setmetatile 34, 13, 204, 1
	setmetatile 35, 13, 219, 1
	setmetatile 36, 13, 220, 1
	setmetatile 37, 13, 204, 1
	setmetatile 38, 13, 204, 1
	setmetatile 39, 13, 221, 1
	setmetatile 40, 13, 214, 1
	setmetatile 41, 13, 204, 1
	setmetatile 42, 13, 204, 1
	setmetatile 43, 13, 204, 1
	setmetatile 44, 13, 215, 1
	setmetatile 45, 13, 222, 1
	setmetatile 46, 13, 204, 1
	setmetatile 47, 13, 204, 1
	setmetatile 48, 13, 223, 1
	setmetatile 49, 13, 224, 1
	setmetatile 1, 14, 163, 1
	setmetatile 2, 14, 225, 1
	setmetatile 3, 14, 226, 1
	setmetatile 4, 14, 163, 1
	setmetatile 5, 14, 163, 1
	setmetatile 6, 14, 227, 1
	setmetatile 7, 14, 163, 1
	setmetatile 8, 14, 228, 1
	setmetatile 9, 14, 163, 1
	setmetatile 10, 14, 163, 1
	setmetatile 11, 14, 229, 1
	setmetatile 12, 14, 230, 1
	setmetatile 13, 14, 163, 1
	setmetatile 14, 14, 163, 1
	setmetatile 15, 14, 231, 1
	setmetatile 16, 14, 232, 1
	setmetatile 17, 14, 163, 1
	setmetatile 18, 14, 163, 1
	setmetatile 19, 14, 163, 1
	setmetatile 20, 14, 233, 1
	setmetatile 21, 14, 234, 1
	setmetatile 22, 14, 163, 1
	setmetatile 23, 14, 163, 1
	setmetatile 24, 14, 225, 1
	setmetatile 25, 14, 235, 1
	setmetatile 26, 14, 163, 1
	setmetatile 27, 14, 163, 1
	setmetatile 28, 14, 236, 1
	setmetatile 29, 14, 163, 1
	setmetatile 30, 14, 237, 1
	setmetatile 31, 14, 163, 1
	setmetatile 32, 14, 163, 1
	setmetatile 33, 14, 238, 1
	setmetatile 34, 14, 230, 1
	setmetatile 35, 14, 163, 1
	setmetatile 36, 14, 163, 1
	setmetatile 37, 14, 231, 1
	setmetatile 38, 14, 239, 1
	setmetatile 39, 14, 163, 1
	setmetatile 40, 14, 163, 1
	setmetatile 41, 14, 163, 1
	setmetatile 42, 14, 240, 1
	setmetatile 43, 14, 241, 1
	setmetatile 44, 14, 163, 1
	setmetatile 45, 14, 163, 1
	setmetatile 46, 14, 242, 1
	setmetatile 47, 14, 235, 1
	setmetatile 48, 14, 163, 1
	setmetatile 49, 14, 163, 1
	setmetatile 1, 15, 204, 1
	setmetatile 2, 15, 204, 1
	setmetatile 3, 15, 204, 1
	setmetatile 4, 15, 243, 1
	setmetatile 5, 15, 204, 1
	setmetatile 6, 15, 204, 1
	setmetatile 7, 15, 204, 1
	setmetatile 8, 15, 204, 1
	setmetatile 9, 15, 244, 1
	setmetatile 10, 15, 204, 1
	setmetatile 11, 15, 204, 1
	setmetatile 12, 15, 204, 1
	setmetatile 13, 15, 245, 1
	setmetatile 14, 15, 204, 1
	setmetatile 15, 15, 204, 1
	setmetatile 16, 15, 204, 1
	setmetatile 17, 15, 204, 1
	setmetatile 18, 15, 246, 1
	setmetatile 19, 15, 204, 1
	setmetatile 20, 15, 204, 1
	setmetatile 21, 15, 204, 1
	setmetatile 22, 15, 247, 1
	setmetatile 23, 15, 204, 1
	setmetatile 24, 15, 204, 1
	setmetatile 25, 15, 204, 1
	setmetatile 26, 15, 248, 1
	setmetatile 27, 15, 204, 1
	setmetatile 28, 15, 204, 1
	setmetatile 29, 15, 204, 1
	setmetatile 30, 15, 204, 1
	setmetatile 31, 15, 244, 1
	setmetatile 32, 15, 204, 1
	setmetatile 33, 15, 204, 1
	setmetatile 34, 15, 204, 1
	setmetatile 35, 15, 249, 1
	setmetatile 36, 15, 204, 1
	setmetatile 37, 15, 204, 1
	setmetatile 38, 15, 204, 1
	setmetatile 39, 15, 204, 1
	setmetatile 40, 15, 250, 1
	setmetatile 41, 15, 204, 1
	setmetatile 42, 15, 204, 1
	setmetatile 43, 15, 204, 1
	setmetatile 44, 15, 247, 1
	setmetatile 45, 15, 204, 1
	setmetatile 46, 15, 204, 1
	setmetatile 47, 15, 204, 1
	setmetatile 48, 15, 251, 1
	setmetatile 49, 15, 204, 1
	setmetatile 1, 16, 252, 1
	setmetatile 2, 16, 253, 1
	setmetatile 3, 16, 163, 1
	setmetatile 4, 16, 163, 1
	setmetatile 5, 16, 163, 1
	setmetatile 6, 16, 254, 1
	setmetatile 7, 16, 255, 1
	setmetatile 8, 16, 163, 1
	setmetatile 9, 16, 163, 1
	setmetatile 10, 16, 256, 1
	setmetatile 11, 16, 257, 1
	setmetatile 12, 16, 163, 1
	setmetatile 13, 16, 163, 1
	setmetatile 14, 16, 258, 1
	setmetatile 15, 16, 163, 1
	setmetatile 16, 16, 259, 1
	setmetatile 17, 16, 163, 1
	setmetatile 18, 16, 163, 1
	setmetatile 19, 16, 260, 1
	setmetatile 20, 16, 261, 1
	setmetatile 21, 16, 163, 1
	setmetatile 22, 16, 163, 1
	setmetatile 23, 16, 262, 1
	setmetatile 24, 16, 253, 1
	setmetatile 25, 16, 163, 1
	setmetatile 26, 16, 163, 1
	setmetatile 27, 16, 163, 1
	setmetatile 28, 16, 254, 1
	setmetatile 29, 16, 263, 1
	setmetatile 30, 16, 163, 1
	setmetatile 31, 16, 163, 1
	setmetatile 32, 16, 264, 1
	setmetatile 33, 16, 265, 1
	setmetatile 34, 16, 163, 1
	setmetatile 35, 16, 163, 1
	setmetatile 36, 16, 266, 1
	setmetatile 37, 16, 163, 1
	setmetatile 38, 16, 259, 1
	setmetatile 39, 16, 163, 1
	setmetatile 40, 16, 163, 1
	setmetatile 41, 16, 260, 1
	setmetatile 42, 16, 267, 1
	setmetatile 43, 16, 163, 1
	setmetatile 44, 16, 163, 1
	setmetatile 45, 16, 268, 1
	setmetatile 46, 16, 269, 1
	setmetatile 47, 16, 163, 1
	setmetatile 48, 16, 163, 1
	setmetatile 49, 16, 163, 1
	return

MumbaiGym_EventScript_Alt_s1::
	setmetatile 1, 3, 270, 1
	setmetatile 2, 3, 271, 1
	setmetatile 3, 3, 271, 1
	setmetatile 4, 3, 272, 1
	setmetatile 5, 3, 273, 1
	setmetatile 6, 3, 271, 1
	setmetatile 7, 3, 271, 1
	setmetatile 8, 3, 271, 1
	setmetatile 9, 3, 274, 1
	setmetatile 10, 3, 275, 1
	setmetatile 11, 3, 271, 1
	setmetatile 12, 3, 271, 1
	setmetatile 13, 3, 276, 1
	setmetatile 14, 3, 277, 1
	setmetatile 15, 3, 271, 1
	setmetatile 16, 3, 271, 1
	setmetatile 17, 3, 278, 1
	setmetatile 18, 3, 271, 1
	setmetatile 19, 3, 279, 1
	setmetatile 20, 3, 271, 1
	setmetatile 21, 3, 271, 1
	setmetatile 22, 3, 280, 1
	setmetatile 23, 3, 281, 1
	setmetatile 24, 3, 271, 1
	setmetatile 25, 3, 271, 1
	setmetatile 26, 3, 282, 1
	setmetatile 27, 3, 283, 1
	setmetatile 28, 3, 271, 1
	setmetatile 29, 3, 271, 1
	setmetatile 30, 3, 271, 1
	setmetatile 31, 3, 284, 1
	setmetatile 32, 3, 275, 1
	setmetatile 33, 3, 271, 1
	setmetatile 34, 3, 271, 1
	setmetatile 35, 3, 276, 1
	setmetatile 36, 3, 285, 1
	setmetatile 37, 3, 271, 1
	setmetatile 38, 3, 271, 1
	setmetatile 39, 3, 286, 1
	setmetatile 40, 3, 271, 1
	setmetatile 41, 3, 287, 1
	setmetatile 42, 3, 271, 1
	setmetatile 43, 3, 271, 1
	setmetatile 44, 3, 288, 1
	setmetatile 45, 3, 281, 1
	setmetatile 46, 3, 271, 1
	setmetatile 47, 3, 271, 1
	setmetatile 48, 3, 282, 1
	setmetatile 49, 3, 289, 1
	setmetatile 1, 4, 163, 1
	setmetatile 2, 4, 290, 1
	setmetatile 3, 4, 291, 1
	setmetatile 4, 4, 163, 1
	setmetatile 5, 4, 163, 1
	setmetatile 6, 4, 163, 1
	setmetatile 7, 4, 292, 1
	setmetatile 8, 4, 293, 1
	setmetatile 9, 4, 163, 1
	setmetatile 10, 4, 163, 1
	setmetatile 11, 4, 294, 1
	setmetatile 12, 4, 295, 1
	setmetatile 13, 4, 163, 1
	setmetatile 14, 4, 163, 1
	setmetatile 15, 4, 296, 1
	setmetatile 16, 4, 163, 1
	setmetatile 17, 4, 297, 1
	setmetatile 18, 4, 163, 1
	setmetatile 19, 4, 163, 1
	setmetatile 20, 4, 298, 1
	setmetatile 21, 4, 299, 1
	setmetatile 22, 4, 163, 1
	setmetatile 23, 4, 163, 1
	setmetatile 24, 4, 300, 1
	setmetatile 25, 4, 291, 1
	setmetatile 26, 4, 163, 1
	setmetatile 27, 4, 163, 1
	setmetatile 28, 4, 163, 1
	setmetatile 29, 4, 292, 1
	setmetatile 30, 4, 301, 1
	setmetatile 31, 4, 163, 1
	setmetatile 32, 4, 163, 1
	setmetatile 33, 4, 302, 1
	setmetatile 34, 4, 303, 1
	setmetatile 35, 4, 163, 1
	setmetatile 36, 4, 163, 1
	setmetatile 37, 4, 304, 1
	setmetatile 38, 4, 163, 1
	setmetatile 39, 4, 297, 1
	setmetatile 40, 4, 163, 1
	setmetatile 41, 4, 163, 1
	setmetatile 42, 4, 298, 1
	setmetatile 43, 4, 305, 1
	setmetatile 44, 4, 163, 1
	setmetatile 45, 4, 163, 1
	setmetatile 46, 4, 306, 1
	setmetatile 47, 4, 307, 1
	setmetatile 48, 4, 163, 1
	setmetatile 49, 4, 163, 1
	setmetatile 1, 5, 308, 1
	setmetatile 2, 5, 309, 1
	setmetatile 3, 5, 204, 1
	setmetatile 4, 5, 204, 1
	setmetatile 5, 5, 310, 1
	setmetatile 6, 5, 311, 1
	setmetatile 7, 5, 204, 1
	setmetatile 8, 5, 204, 1
	setmetatile 9, 5, 312, 1
	setmetatile 10, 5, 313, 1
	setmetatile 11, 5, 204, 1
	setmetatile 12, 5, 204, 1
	setmetatile 13, 5, 314, 1
	setmetatile 14, 5, 204, 1
	setmetatile 15, 5, 315, 1
	setmetatile 16, 5, 204, 1
	setmetatile 17, 5, 204, 1
	setmetatile 18, 5, 316, 1
	setmetatile 19, 5, 317, 1
	setmetatile 20, 5, 204, 1
	setmetatile 21, 5, 204, 1
	setmetatile 22, 5, 318, 1
	setmetatile 23, 5, 308, 1
	setmetatile 24, 5, 204, 1
	setmetatile 25, 5, 204, 1
	setmetatile 26, 5, 204, 1
	setmetatile 27, 5, 319, 1
	setmetatile 28, 5, 320, 1
	setmetatile 29, 5, 204, 1
	setmetatile 30, 5, 204, 1
	setmetatile 31, 5, 321, 1
	setmetatile 32, 5, 313, 1
	setmetatile 33, 5, 204, 1
	setmetatile 34, 5, 204, 1
	setmetatile 35, 5, 314, 1
	setmetatile 36, 5, 204, 1
	setmetatile 37, 5, 322, 1
	setmetatile 38, 5, 204, 1
	setmetatile 39, 5, 204, 1
	setmetatile 40, 5, 323, 1
	setmetatile 41, 5, 324, 1
	setmetatile 42, 5, 204, 1
	setmetatile 43, 5, 204, 1
	setmetatile 44, 5, 325, 1
	setmetatile 45, 5, 308, 1
	setmetatile 46, 5, 204, 1
	setmetatile 47, 5, 204, 1
	setmetatile 48, 5, 204, 1
	setmetatile 49, 5, 319, 1
	setmetatile 1, 6, 163, 1
	setmetatile 2, 6, 163, 1
	setmetatile 3, 6, 326, 1
	setmetatile 4, 6, 163, 1
	setmetatile 5, 6, 163, 1
	setmetatile 6, 6, 163, 1
	setmetatile 7, 6, 327, 1
	setmetatile 8, 6, 163, 1
	setmetatile 9, 6, 163, 1
	setmetatile 10, 6, 163, 1
	setmetatile 11, 6, 328, 1
	setmetatile 12, 6, 329, 1
	setmetatile 13, 6, 163, 1
	setmetatile 14, 6, 163, 1
	setmetatile 15, 6, 163, 1
	setmetatile 16, 6, 330, 1
	setmetatile 17, 6, 163, 1
	setmetatile 18, 6, 163, 1
	setmetatile 19, 6, 163, 1
	setmetatile 20, 6, 331, 1
	setmetatile 21, 6, 163, 1
	setmetatile 22, 6, 163, 1
	setmetatile 23, 6, 163, 1
	setmetatile 24, 6, 163, 1
	setmetatile 25, 6, 332, 1
	setmetatile 26, 6, 163, 1
	setmetatile 27, 6, 163, 1
	setmetatile 28, 6, 163, 1
	setmetatile 29, 6, 327, 1
	setmetatile 30, 6, 163, 1
	setmetatile 31, 6, 163, 1
	setmetatile 32, 6, 163, 1
	setmetatile 33, 6, 328, 1
	setmetatile 34, 6, 163, 1
	setmetatile 35, 6, 163, 1
	setmetatile 36, 6, 163, 1
	setmetatile 37, 6, 163, 1
	setmetatile 38, 6, 333, 1
	setmetatile 39, 6, 163, 1
	setmetatile 40, 6, 163, 1
	setmetatile 41, 6, 163, 1
	setmetatile 42, 6, 331, 1
	setmetatile 43, 6, 163, 1
	setmetatile 44, 6, 163, 1
	setmetatile 45, 6, 163, 1
	setmetatile 46, 6, 163, 1
	setmetatile 47, 6, 334, 1
	setmetatile 48, 6, 163, 1
	setmetatile 49, 6, 163, 1
	setmetatile 6, 7, 158, 1
	setmetatile 7, 7, 159, 1
	setmetatile 15, 7, 159, 1
	setmetatile 16, 7, 158, 1
	setmetatile 24, 7, 158, 1
	setmetatile 25, 7, 159, 1
	setmetatile 33, 7, 159, 1
	setmetatile 34, 7, 158, 1
	setmetatile 42, 7, 158, 1
	setmetatile 43, 7, 159, 1
	setmetatile 6, 12, 160, 0
	setmetatile 7, 12, 160, 0
	setmetatile 15, 12, 160, 0
	setmetatile 16, 12, 160, 0
	setmetatile 24, 12, 160, 0
	setmetatile 25, 12, 160, 0
	setmetatile 33, 12, 160, 0
	setmetatile 34, 12, 160, 0
	setmetatile 42, 12, 160, 0
	setmetatile 43, 12, 160, 0
	setmetatile 1, 13, 155, 1
	setmetatile 2, 13, 154, 1
	setmetatile 3, 13, 155, 1
	setmetatile 4, 13, 335, 0
	setmetatile 5, 13, 335, 0
	setmetatile 6, 13, 335, 0
	setmetatile 7, 13, 335, 0
	setmetatile 8, 13, 335, 0
	setmetatile 9, 13, 155, 1
	setmetatile 10, 13, 154, 1
	setmetatile 11, 13, 155, 1
	setmetatile 12, 13, 154, 1
	setmetatile 13, 13, 335, 0
	setmetatile 14, 13, 335, 0
	setmetatile 15, 13, 335, 0
	setmetatile 16, 13, 335, 0
	setmetatile 17, 13, 335, 0
	setmetatile 18, 13, 335, 0
	setmetatile 19, 13, 335, 0
	setmetatile 20, 13, 335, 0
	setmetatile 21, 13, 335, 0
	setmetatile 22, 13, 335, 0
	setmetatile 23, 13, 335, 0
	setmetatile 24, 13, 335, 0
	setmetatile 25, 13, 335, 0
	setmetatile 26, 13, 335, 0
	setmetatile 27, 13, 155, 1
	setmetatile 28, 13, 154, 1
	setmetatile 29, 13, 155, 1
	setmetatile 30, 13, 154, 1
	setmetatile 31, 13, 335, 0
	setmetatile 32, 13, 335, 0
	setmetatile 33, 13, 335, 0
	setmetatile 34, 13, 335, 0
	setmetatile 35, 13, 335, 0
	setmetatile 36, 13, 335, 0
	setmetatile 37, 13, 335, 0
	setmetatile 38, 13, 335, 0
	setmetatile 39, 13, 335, 0
	setmetatile 40, 13, 335, 0
	setmetatile 41, 13, 335, 0
	setmetatile 42, 13, 335, 0
	setmetatile 43, 13, 335, 0
	setmetatile 44, 13, 335, 0
	setmetatile 45, 13, 155, 1
	setmetatile 46, 13, 154, 1
	setmetatile 47, 13, 155, 1
	setmetatile 48, 13, 154, 1
	setmetatile 49, 13, 155, 1
	setmetatile 1, 14, 153, 1
	setmetatile 2, 14, 152, 1
	setmetatile 3, 14, 153, 1
	setmetatile 4, 14, 151, 0
	setmetatile 5, 14, 151, 0
	setmetatile 6, 14, 151, 0
	setmetatile 7, 14, 151, 0
	setmetatile 8, 14, 151, 0
	setmetatile 9, 14, 153, 1
	setmetatile 10, 14, 152, 1
	setmetatile 11, 14, 153, 1
	setmetatile 12, 14, 152, 1
	setmetatile 13, 14, 151, 0
	setmetatile 14, 14, 151, 0
	setmetatile 15, 14, 151, 0
	setmetatile 16, 14, 151, 0
	setmetatile 17, 14, 151, 0
	setmetatile 18, 14, 151, 0
	setmetatile 19, 14, 151, 0
	setmetatile 20, 14, 151, 0
	setmetatile 21, 14, 151, 0
	setmetatile 22, 14, 151, 0
	setmetatile 23, 14, 151, 0
	setmetatile 24, 14, 151, 0
	setmetatile 25, 14, 151, 0
	setmetatile 26, 14, 151, 0
	setmetatile 27, 14, 153, 1
	setmetatile 28, 14, 152, 1
	setmetatile 29, 14, 153, 1
	setmetatile 30, 14, 152, 1
	setmetatile 31, 14, 151, 0
	setmetatile 32, 14, 151, 0
	setmetatile 33, 14, 151, 0
	setmetatile 34, 14, 151, 0
	setmetatile 35, 14, 151, 0
	setmetatile 36, 14, 151, 0
	setmetatile 37, 14, 151, 0
	setmetatile 38, 14, 151, 0
	setmetatile 39, 14, 151, 0
	setmetatile 40, 14, 151, 0
	setmetatile 41, 14, 151, 0
	setmetatile 42, 14, 151, 0
	setmetatile 43, 14, 151, 0
	setmetatile 44, 14, 151, 0
	setmetatile 45, 14, 153, 1
	setmetatile 46, 14, 152, 1
	setmetatile 47, 14, 153, 1
	setmetatile 48, 14, 152, 1
	setmetatile 49, 14, 153, 1
	setmetatile 1, 15, 155, 1
	setmetatile 2, 15, 154, 1
	setmetatile 3, 15, 155, 1
	setmetatile 4, 15, 151, 0
	setmetatile 5, 15, 151, 0
	setmetatile 6, 15, 151, 0
	setmetatile 7, 15, 151, 0
	setmetatile 8, 15, 151, 0
	setmetatile 9, 15, 155, 1
	setmetatile 10, 15, 154, 1
	setmetatile 11, 15, 155, 1
	setmetatile 12, 15, 154, 1
	setmetatile 13, 15, 151, 0
	setmetatile 14, 15, 151, 0
	setmetatile 15, 15, 151, 0
	setmetatile 16, 15, 151, 0
	setmetatile 17, 15, 151, 0
	setmetatile 18, 15, 151, 0
	setmetatile 19, 15, 151, 0
	setmetatile 20, 15, 151, 0
	setmetatile 21, 15, 151, 0
	setmetatile 22, 15, 151, 0
	setmetatile 23, 15, 151, 0
	setmetatile 24, 15, 151, 0
	setmetatile 25, 15, 151, 0
	setmetatile 26, 15, 151, 0
	setmetatile 27, 15, 155, 1
	setmetatile 28, 15, 154, 1
	setmetatile 29, 15, 155, 1
	setmetatile 30, 15, 154, 1
	setmetatile 31, 15, 151, 0
	setmetatile 32, 15, 151, 0
	setmetatile 33, 15, 151, 0
	setmetatile 34, 15, 151, 0
	setmetatile 35, 15, 151, 0
	setmetatile 36, 15, 151, 0
	setmetatile 37, 15, 151, 0
	setmetatile 38, 15, 151, 0
	setmetatile 39, 15, 151, 0
	setmetatile 40, 15, 151, 0
	setmetatile 41, 15, 151, 0
	setmetatile 42, 15, 151, 0
	setmetatile 43, 15, 151, 0
	setmetatile 44, 15, 151, 0
	setmetatile 45, 15, 155, 1
	setmetatile 46, 15, 154, 1
	setmetatile 47, 15, 155, 1
	setmetatile 48, 15, 154, 1
	setmetatile 49, 15, 155, 1
	setmetatile 1, 16, 153, 1
	setmetatile 2, 16, 152, 1
	setmetatile 3, 16, 153, 1
	setmetatile 4, 16, 151, 0
	setmetatile 5, 16, 151, 0
	setmetatile 6, 16, 151, 0
	setmetatile 7, 16, 151, 0
	setmetatile 8, 16, 151, 0
	setmetatile 9, 16, 153, 1
	setmetatile 10, 16, 152, 1
	setmetatile 11, 16, 153, 1
	setmetatile 12, 16, 152, 1
	setmetatile 13, 16, 151, 0
	setmetatile 14, 16, 151, 0
	setmetatile 15, 16, 151, 0
	setmetatile 16, 16, 151, 0
	setmetatile 17, 16, 151, 0
	setmetatile 18, 16, 151, 0
	setmetatile 19, 16, 151, 0
	setmetatile 20, 16, 151, 0
	setmetatile 21, 16, 151, 0
	setmetatile 22, 16, 151, 0
	setmetatile 23, 16, 151, 0
	setmetatile 24, 16, 151, 0
	setmetatile 25, 16, 151, 0
	setmetatile 26, 16, 151, 0
	setmetatile 27, 16, 153, 1
	setmetatile 28, 16, 152, 1
	setmetatile 29, 16, 153, 1
	setmetatile 30, 16, 152, 1
	setmetatile 31, 16, 151, 0
	setmetatile 32, 16, 151, 0
	setmetatile 33, 16, 151, 0
	setmetatile 34, 16, 151, 0
	setmetatile 35, 16, 151, 0
	setmetatile 36, 16, 151, 0
	setmetatile 37, 16, 151, 0
	setmetatile 38, 16, 151, 0
	setmetatile 39, 16, 151, 0
	setmetatile 40, 16, 151, 0
	setmetatile 41, 16, 151, 0
	setmetatile 42, 16, 151, 0
	setmetatile 43, 16, 151, 0
	setmetatile 44, 16, 151, 0
	setmetatile 45, 16, 153, 1
	setmetatile 46, 16, 152, 1
	setmetatile 47, 16, 153, 1
	setmetatile 48, 16, 152, 1
	setmetatile 49, 16, 153, 1
	return

MumbaiGym_EventScript_Alt_s2::
	setmetatile 1, 3, 147, 0
	setmetatile 2, 3, 147, 0
	setmetatile 3, 3, 147, 0
	setmetatile 4, 3, 147, 0
	setmetatile 5, 3, 147, 0
	setmetatile 6, 3, 147, 0
	setmetatile 7, 3, 147, 0
	setmetatile 8, 3, 147, 0
	setmetatile 9, 3, 147, 0
	setmetatile 10, 3, 147, 0
	setmetatile 11, 3, 147, 0
	setmetatile 12, 3, 147, 0
	setmetatile 13, 3, 147, 0
	setmetatile 14, 3, 147, 0
	setmetatile 15, 3, 147, 0
	setmetatile 16, 3, 147, 0
	setmetatile 17, 3, 147, 0
	setmetatile 18, 3, 148, 1
	setmetatile 19, 3, 149, 1
	setmetatile 20, 3, 148, 1
	setmetatile 21, 3, 149, 1
	setmetatile 22, 3, 147, 0
	setmetatile 23, 3, 147, 0
	setmetatile 24, 3, 147, 0
	setmetatile 25, 3, 147, 0
	setmetatile 26, 3, 147, 0
	setmetatile 27, 3, 149, 1
	setmetatile 28, 3, 148, 1
	setmetatile 29, 3, 149, 1
	setmetatile 30, 3, 148, 1
	setmetatile 31, 3, 147, 0
	setmetatile 32, 3, 147, 0
	setmetatile 33, 3, 147, 0
	setmetatile 34, 3, 147, 0
	setmetatile 35, 3, 147, 0
	setmetatile 36, 3, 148, 1
	setmetatile 37, 3, 149, 1
	setmetatile 38, 3, 148, 1
	setmetatile 39, 3, 149, 1
	setmetatile 40, 3, 147, 0
	setmetatile 41, 3, 147, 0
	setmetatile 42, 3, 147, 0
	setmetatile 43, 3, 147, 0
	setmetatile 44, 3, 147, 0
	setmetatile 45, 3, 149, 1
	setmetatile 46, 3, 148, 1
	setmetatile 47, 3, 149, 1
	setmetatile 48, 3, 148, 1
	setmetatile 49, 3, 149, 1
	setmetatile 1, 4, 150, 0
	setmetatile 2, 4, 151, 0
	setmetatile 3, 4, 151, 0
	setmetatile 4, 4, 151, 0
	setmetatile 5, 4, 151, 0
	setmetatile 6, 4, 151, 0
	setmetatile 7, 4, 151, 0
	setmetatile 8, 4, 151, 0
	setmetatile 9, 4, 151, 0
	setmetatile 10, 4, 151, 0
	setmetatile 11, 4, 151, 0
	setmetatile 12, 4, 151, 0
	setmetatile 13, 4, 151, 0
	setmetatile 14, 4, 151, 0
	setmetatile 15, 4, 151, 0
	setmetatile 16, 4, 151, 0
	setmetatile 17, 4, 151, 0
	setmetatile 18, 4, 152, 1
	setmetatile 19, 4, 153, 1
	setmetatile 20, 4, 152, 1
	setmetatile 21, 4, 153, 1
	setmetatile 22, 4, 151, 0
	setmetatile 23, 4, 151, 0
	setmetatile 24, 4, 151, 0
	setmetatile 25, 4, 151, 0
	setmetatile 26, 4, 151, 0
	setmetatile 27, 4, 153, 1
	setmetatile 28, 4, 152, 1
	setmetatile 29, 4, 153, 1
	setmetatile 30, 4, 152, 1
	setmetatile 31, 4, 151, 0
	setmetatile 32, 4, 151, 0
	setmetatile 33, 4, 151, 0
	setmetatile 34, 4, 151, 0
	setmetatile 35, 4, 151, 0
	setmetatile 36, 4, 152, 1
	setmetatile 37, 4, 153, 1
	setmetatile 38, 4, 152, 1
	setmetatile 39, 4, 153, 1
	setmetatile 40, 4, 151, 0
	setmetatile 41, 4, 151, 0
	setmetatile 42, 4, 151, 0
	setmetatile 43, 4, 151, 0
	setmetatile 44, 4, 151, 0
	setmetatile 45, 4, 153, 1
	setmetatile 46, 4, 152, 1
	setmetatile 47, 4, 153, 1
	setmetatile 48, 4, 152, 1
	setmetatile 49, 4, 153, 1
	setmetatile 1, 5, 150, 0
	setmetatile 2, 5, 151, 0
	setmetatile 3, 5, 151, 0
	setmetatile 4, 5, 151, 0
	setmetatile 5, 5, 151, 0
	setmetatile 6, 5, 151, 0
	setmetatile 7, 5, 151, 0
	setmetatile 8, 5, 151, 0
	setmetatile 9, 5, 151, 0
	setmetatile 10, 5, 151, 0
	setmetatile 11, 5, 151, 0
	setmetatile 12, 5, 151, 0
	setmetatile 13, 5, 151, 0
	setmetatile 14, 5, 151, 0
	setmetatile 15, 5, 151, 0
	setmetatile 16, 5, 151, 0
	setmetatile 17, 5, 151, 0
	setmetatile 18, 5, 154, 1
	setmetatile 19, 5, 155, 1
	setmetatile 20, 5, 154, 1
	setmetatile 21, 5, 155, 1
	setmetatile 22, 5, 151, 0
	setmetatile 23, 5, 151, 0
	setmetatile 24, 5, 151, 0
	setmetatile 25, 5, 151, 0
	setmetatile 26, 5, 151, 0
	setmetatile 27, 5, 155, 1
	setmetatile 28, 5, 154, 1
	setmetatile 29, 5, 155, 1
	setmetatile 30, 5, 154, 1
	setmetatile 31, 5, 151, 0
	setmetatile 32, 5, 151, 0
	setmetatile 33, 5, 151, 0
	setmetatile 34, 5, 151, 0
	setmetatile 35, 5, 151, 0
	setmetatile 36, 5, 154, 1
	setmetatile 37, 5, 155, 1
	setmetatile 38, 5, 154, 1
	setmetatile 39, 5, 155, 1
	setmetatile 40, 5, 151, 0
	setmetatile 41, 5, 151, 0
	setmetatile 42, 5, 151, 0
	setmetatile 43, 5, 151, 0
	setmetatile 44, 5, 151, 0
	setmetatile 45, 5, 155, 1
	setmetatile 46, 5, 154, 1
	setmetatile 47, 5, 155, 1
	setmetatile 48, 5, 154, 1
	setmetatile 49, 5, 155, 1
	setmetatile 1, 6, 156, 0
	setmetatile 2, 6, 156, 0
	setmetatile 3, 6, 156, 0
	setmetatile 4, 6, 156, 0
	setmetatile 5, 6, 156, 0
	setmetatile 6, 6, 156, 0
	setmetatile 7, 6, 156, 0
	setmetatile 8, 6, 156, 0
	setmetatile 9, 6, 156, 0
	setmetatile 10, 6, 156, 0
	setmetatile 11, 6, 156, 0
	setmetatile 12, 6, 156, 0
	setmetatile 13, 6, 156, 0
	setmetatile 14, 6, 156, 0
	setmetatile 15, 6, 156, 0
	setmetatile 16, 6, 156, 0
	setmetatile 17, 6, 156, 0
	setmetatile 18, 6, 152, 1
	setmetatile 19, 6, 153, 1
	setmetatile 20, 6, 152, 1
	setmetatile 21, 6, 153, 1
	setmetatile 22, 6, 156, 0
	setmetatile 23, 6, 156, 0
	setmetatile 24, 6, 156, 0
	setmetatile 25, 6, 156, 0
	setmetatile 26, 6, 156, 0
	setmetatile 27, 6, 153, 1
	setmetatile 28, 6, 152, 1
	setmetatile 29, 6, 153, 1
	setmetatile 30, 6, 152, 1
	setmetatile 31, 6, 156, 0
	setmetatile 32, 6, 156, 0
	setmetatile 33, 6, 156, 0
	setmetatile 34, 6, 156, 0
	setmetatile 35, 6, 156, 0
	setmetatile 36, 6, 152, 1
	setmetatile 37, 6, 153, 1
	setmetatile 38, 6, 152, 1
	setmetatile 39, 6, 153, 1
	setmetatile 40, 6, 156, 0
	setmetatile 41, 6, 156, 0
	setmetatile 42, 6, 156, 0
	setmetatile 43, 6, 156, 0
	setmetatile 44, 6, 156, 0
	setmetatile 45, 6, 153, 1
	setmetatile 46, 6, 152, 1
	setmetatile 47, 6, 153, 1
	setmetatile 48, 6, 152, 1
	setmetatile 49, 6, 153, 1
	setmetatile 6, 7, 160, 0
	setmetatile 7, 7, 160, 0
	setmetatile 15, 7, 160, 0
	setmetatile 16, 7, 160, 0
	setmetatile 24, 7, 160, 0
	setmetatile 25, 7, 160, 0
	setmetatile 33, 7, 160, 0
	setmetatile 34, 7, 160, 0
	setmetatile 42, 7, 160, 0
	setmetatile 43, 7, 160, 0
	setmetatile 6, 12, 158, 1
	setmetatile 7, 12, 159, 1
	setmetatile 15, 12, 159, 1
	setmetatile 16, 12, 158, 1
	setmetatile 24, 12, 158, 1
	setmetatile 25, 12, 159, 1
	setmetatile 33, 12, 159, 1
	setmetatile 34, 12, 158, 1
	setmetatile 42, 12, 158, 1
	setmetatile 43, 12, 159, 1
	setmetatile 1, 13, 206, 1
	setmetatile 2, 13, 204, 1
	setmetatile 3, 13, 204, 1
	setmetatile 4, 13, 207, 1
	setmetatile 5, 13, 208, 1
	setmetatile 6, 13, 204, 1
	setmetatile 7, 13, 204, 1
	setmetatile 8, 13, 209, 1
	setmetatile 9, 13, 204, 1
	setmetatile 10, 13, 210, 1
	setmetatile 11, 13, 204, 1
	setmetatile 12, 13, 204, 1
	setmetatile 13, 13, 211, 1
	setmetatile 14, 13, 212, 1
	setmetatile 15, 13, 204, 1
	setmetatile 16, 13, 204, 1
	setmetatile 17, 13, 213, 1
	setmetatile 18, 13, 214, 1
	setmetatile 19, 13, 204, 1
	setmetatile 20, 13, 204, 1
	setmetatile 21, 13, 204, 1
	setmetatile 22, 13, 215, 1
	setmetatile 23, 13, 216, 1
	setmetatile 24, 13, 204, 1
	setmetatile 25, 13, 204, 1
	setmetatile 26, 13, 217, 1
	setmetatile 27, 13, 208, 1
	setmetatile 28, 13, 204, 1
	setmetatile 29, 13, 204, 1
	setmetatile 30, 13, 209, 1
	setmetatile 31, 13, 204, 1
	setmetatile 32, 13, 218, 1
	setmetatile 33, 13, 204, 1
	setmetatile 34, 13, 204, 1
	setmetatile 35, 13, 219, 1
	setmetatile 36, 13, 220, 1
	setmetatile 37, 13, 204, 1
	setmetatile 38, 13, 204, 1
	setmetatile 39, 13, 221, 1
	setmetatile 40, 13, 214, 1
	setmetatile 41, 13, 204, 1
	setmetatile 42, 13, 204, 1
	setmetatile 43, 13, 204, 1
	setmetatile 44, 13, 215, 1
	setmetatile 45, 13, 222, 1
	setmetatile 46, 13, 204, 1
	setmetatile 47, 13, 204, 1
	setmetatile 48, 13, 223, 1
	setmetatile 49, 13, 224, 1
	setmetatile 1, 14, 163, 1
	setmetatile 2, 14, 225, 1
	setmetatile 3, 14, 226, 1
	setmetatile 4, 14, 163, 1
	setmetatile 5, 14, 163, 1
	setmetatile 6, 14, 227, 1
	setmetatile 7, 14, 163, 1
	setmetatile 8, 14, 228, 1
	setmetatile 9, 14, 163, 1
	setmetatile 10, 14, 163, 1
	setmetatile 11, 14, 229, 1
	setmetatile 12, 14, 230, 1
	setmetatile 13, 14, 163, 1
	setmetatile 14, 14, 163, 1
	setmetatile 15, 14, 231, 1
	setmetatile 16, 14, 232, 1
	setmetatile 17, 14, 163, 1
	setmetatile 18, 14, 163, 1
	setmetatile 19, 14, 163, 1
	setmetatile 20, 14, 233, 1
	setmetatile 21, 14, 234, 1
	setmetatile 22, 14, 163, 1
	setmetatile 23, 14, 163, 1
	setmetatile 24, 14, 225, 1
	setmetatile 25, 14, 235, 1
	setmetatile 26, 14, 163, 1
	setmetatile 27, 14, 163, 1
	setmetatile 28, 14, 236, 1
	setmetatile 29, 14, 163, 1
	setmetatile 30, 14, 237, 1
	setmetatile 31, 14, 163, 1
	setmetatile 32, 14, 163, 1
	setmetatile 33, 14, 238, 1
	setmetatile 34, 14, 230, 1
	setmetatile 35, 14, 163, 1
	setmetatile 36, 14, 163, 1
	setmetatile 37, 14, 231, 1
	setmetatile 38, 14, 239, 1
	setmetatile 39, 14, 163, 1
	setmetatile 40, 14, 163, 1
	setmetatile 41, 14, 163, 1
	setmetatile 42, 14, 240, 1
	setmetatile 43, 14, 241, 1
	setmetatile 44, 14, 163, 1
	setmetatile 45, 14, 163, 1
	setmetatile 46, 14, 242, 1
	setmetatile 47, 14, 235, 1
	setmetatile 48, 14, 163, 1
	setmetatile 49, 14, 163, 1
	setmetatile 1, 15, 204, 1
	setmetatile 2, 15, 204, 1
	setmetatile 3, 15, 204, 1
	setmetatile 4, 15, 243, 1
	setmetatile 5, 15, 204, 1
	setmetatile 6, 15, 204, 1
	setmetatile 7, 15, 204, 1
	setmetatile 8, 15, 204, 1
	setmetatile 9, 15, 244, 1
	setmetatile 10, 15, 204, 1
	setmetatile 11, 15, 204, 1
	setmetatile 12, 15, 204, 1
	setmetatile 13, 15, 245, 1
	setmetatile 14, 15, 204, 1
	setmetatile 15, 15, 204, 1
	setmetatile 16, 15, 204, 1
	setmetatile 17, 15, 204, 1
	setmetatile 18, 15, 246, 1
	setmetatile 19, 15, 204, 1
	setmetatile 20, 15, 204, 1
	setmetatile 21, 15, 204, 1
	setmetatile 22, 15, 247, 1
	setmetatile 23, 15, 204, 1
	setmetatile 24, 15, 204, 1
	setmetatile 25, 15, 204, 1
	setmetatile 26, 15, 248, 1
	setmetatile 27, 15, 204, 1
	setmetatile 28, 15, 204, 1
	setmetatile 29, 15, 204, 1
	setmetatile 30, 15, 204, 1
	setmetatile 31, 15, 244, 1
	setmetatile 32, 15, 204, 1
	setmetatile 33, 15, 204, 1
	setmetatile 34, 15, 204, 1
	setmetatile 35, 15, 249, 1
	setmetatile 36, 15, 204, 1
	setmetatile 37, 15, 204, 1
	setmetatile 38, 15, 204, 1
	setmetatile 39, 15, 204, 1
	setmetatile 40, 15, 250, 1
	setmetatile 41, 15, 204, 1
	setmetatile 42, 15, 204, 1
	setmetatile 43, 15, 204, 1
	setmetatile 44, 15, 247, 1
	setmetatile 45, 15, 204, 1
	setmetatile 46, 15, 204, 1
	setmetatile 47, 15, 204, 1
	setmetatile 48, 15, 251, 1
	setmetatile 49, 15, 204, 1
	setmetatile 1, 16, 252, 1
	setmetatile 2, 16, 253, 1
	setmetatile 3, 16, 163, 1
	setmetatile 4, 16, 163, 1
	setmetatile 5, 16, 163, 1
	setmetatile 6, 16, 254, 1
	setmetatile 7, 16, 255, 1
	setmetatile 8, 16, 163, 1
	setmetatile 9, 16, 163, 1
	setmetatile 10, 16, 256, 1
	setmetatile 11, 16, 257, 1
	setmetatile 12, 16, 163, 1
	setmetatile 13, 16, 163, 1
	setmetatile 14, 16, 258, 1
	setmetatile 15, 16, 163, 1
	setmetatile 16, 16, 259, 1
	setmetatile 17, 16, 163, 1
	setmetatile 18, 16, 163, 1
	setmetatile 19, 16, 260, 1
	setmetatile 20, 16, 261, 1
	setmetatile 21, 16, 163, 1
	setmetatile 22, 16, 163, 1
	setmetatile 23, 16, 262, 1
	setmetatile 24, 16, 253, 1
	setmetatile 25, 16, 163, 1
	setmetatile 26, 16, 163, 1
	setmetatile 27, 16, 163, 1
	setmetatile 28, 16, 254, 1
	setmetatile 29, 16, 263, 1
	setmetatile 30, 16, 163, 1
	setmetatile 31, 16, 163, 1
	setmetatile 32, 16, 264, 1
	setmetatile 33, 16, 265, 1
	setmetatile 34, 16, 163, 1
	setmetatile 35, 16, 163, 1
	setmetatile 36, 16, 266, 1
	setmetatile 37, 16, 163, 1
	setmetatile 38, 16, 259, 1
	setmetatile 39, 16, 163, 1
	setmetatile 40, 16, 163, 1
	setmetatile 41, 16, 260, 1
	setmetatile 42, 16, 267, 1
	setmetatile 43, 16, 163, 1
	setmetatile 44, 16, 163, 1
	setmetatile 45, 16, 268, 1
	setmetatile 46, 16, 269, 1
	setmetatile 47, 16, 163, 1
	setmetatile 48, 16, 163, 1
	setmetatile 49, 16, 163, 1
	return

MumbaiGym_EventScript_Alt_s3::
	setmetatile 1, 3, 270, 1
	setmetatile 2, 3, 271, 1
	setmetatile 3, 3, 271, 1
	setmetatile 4, 3, 272, 1
	setmetatile 5, 3, 273, 1
	setmetatile 6, 3, 271, 1
	setmetatile 7, 3, 271, 1
	setmetatile 8, 3, 271, 1
	setmetatile 9, 3, 274, 1
	setmetatile 10, 3, 275, 1
	setmetatile 11, 3, 271, 1
	setmetatile 12, 3, 271, 1
	setmetatile 13, 3, 276, 1
	setmetatile 14, 3, 277, 1
	setmetatile 15, 3, 271, 1
	setmetatile 16, 3, 271, 1
	setmetatile 17, 3, 278, 1
	setmetatile 18, 3, 271, 1
	setmetatile 19, 3, 279, 1
	setmetatile 20, 3, 271, 1
	setmetatile 21, 3, 271, 1
	setmetatile 22, 3, 280, 1
	setmetatile 23, 3, 281, 1
	setmetatile 24, 3, 271, 1
	setmetatile 25, 3, 271, 1
	setmetatile 26, 3, 282, 1
	setmetatile 27, 3, 283, 1
	setmetatile 28, 3, 271, 1
	setmetatile 29, 3, 271, 1
	setmetatile 30, 3, 271, 1
	setmetatile 31, 3, 284, 1
	setmetatile 32, 3, 275, 1
	setmetatile 33, 3, 271, 1
	setmetatile 34, 3, 271, 1
	setmetatile 35, 3, 276, 1
	setmetatile 36, 3, 285, 1
	setmetatile 37, 3, 271, 1
	setmetatile 38, 3, 271, 1
	setmetatile 39, 3, 286, 1
	setmetatile 40, 3, 271, 1
	setmetatile 41, 3, 287, 1
	setmetatile 42, 3, 271, 1
	setmetatile 43, 3, 271, 1
	setmetatile 44, 3, 288, 1
	setmetatile 45, 3, 281, 1
	setmetatile 46, 3, 271, 1
	setmetatile 47, 3, 271, 1
	setmetatile 48, 3, 282, 1
	setmetatile 49, 3, 289, 1
	setmetatile 1, 4, 163, 1
	setmetatile 2, 4, 290, 1
	setmetatile 3, 4, 291, 1
	setmetatile 4, 4, 163, 1
	setmetatile 5, 4, 163, 1
	setmetatile 6, 4, 163, 1
	setmetatile 7, 4, 292, 1
	setmetatile 8, 4, 293, 1
	setmetatile 9, 4, 163, 1
	setmetatile 10, 4, 163, 1
	setmetatile 11, 4, 294, 1
	setmetatile 12, 4, 295, 1
	setmetatile 13, 4, 163, 1
	setmetatile 14, 4, 163, 1
	setmetatile 15, 4, 296, 1
	setmetatile 16, 4, 163, 1
	setmetatile 17, 4, 297, 1
	setmetatile 18, 4, 163, 1
	setmetatile 19, 4, 163, 1
	setmetatile 20, 4, 298, 1
	setmetatile 21, 4, 299, 1
	setmetatile 22, 4, 163, 1
	setmetatile 23, 4, 163, 1
	setmetatile 24, 4, 300, 1
	setmetatile 25, 4, 291, 1
	setmetatile 26, 4, 163, 1
	setmetatile 27, 4, 163, 1
	setmetatile 28, 4, 163, 1
	setmetatile 29, 4, 292, 1
	setmetatile 30, 4, 301, 1
	setmetatile 31, 4, 163, 1
	setmetatile 32, 4, 163, 1
	setmetatile 33, 4, 302, 1
	setmetatile 34, 4, 303, 1
	setmetatile 35, 4, 163, 1
	setmetatile 36, 4, 163, 1
	setmetatile 37, 4, 304, 1
	setmetatile 38, 4, 163, 1
	setmetatile 39, 4, 297, 1
	setmetatile 40, 4, 163, 1
	setmetatile 41, 4, 163, 1
	setmetatile 42, 4, 298, 1
	setmetatile 43, 4, 305, 1
	setmetatile 44, 4, 163, 1
	setmetatile 45, 4, 163, 1
	setmetatile 46, 4, 306, 1
	setmetatile 47, 4, 307, 1
	setmetatile 48, 4, 163, 1
	setmetatile 49, 4, 163, 1
	setmetatile 1, 5, 308, 1
	setmetatile 2, 5, 309, 1
	setmetatile 3, 5, 204, 1
	setmetatile 4, 5, 204, 1
	setmetatile 5, 5, 310, 1
	setmetatile 6, 5, 311, 1
	setmetatile 7, 5, 204, 1
	setmetatile 8, 5, 204, 1
	setmetatile 9, 5, 312, 1
	setmetatile 10, 5, 313, 1
	setmetatile 11, 5, 204, 1
	setmetatile 12, 5, 204, 1
	setmetatile 13, 5, 314, 1
	setmetatile 14, 5, 204, 1
	setmetatile 15, 5, 315, 1
	setmetatile 16, 5, 204, 1
	setmetatile 17, 5, 204, 1
	setmetatile 18, 5, 316, 1
	setmetatile 19, 5, 317, 1
	setmetatile 20, 5, 204, 1
	setmetatile 21, 5, 204, 1
	setmetatile 22, 5, 318, 1
	setmetatile 23, 5, 308, 1
	setmetatile 24, 5, 204, 1
	setmetatile 25, 5, 204, 1
	setmetatile 26, 5, 204, 1
	setmetatile 27, 5, 319, 1
	setmetatile 28, 5, 320, 1
	setmetatile 29, 5, 204, 1
	setmetatile 30, 5, 204, 1
	setmetatile 31, 5, 321, 1
	setmetatile 32, 5, 313, 1
	setmetatile 33, 5, 204, 1
	setmetatile 34, 5, 204, 1
	setmetatile 35, 5, 314, 1
	setmetatile 36, 5, 204, 1
	setmetatile 37, 5, 322, 1
	setmetatile 38, 5, 204, 1
	setmetatile 39, 5, 204, 1
	setmetatile 40, 5, 323, 1
	setmetatile 41, 5, 324, 1
	setmetatile 42, 5, 204, 1
	setmetatile 43, 5, 204, 1
	setmetatile 44, 5, 325, 1
	setmetatile 45, 5, 308, 1
	setmetatile 46, 5, 204, 1
	setmetatile 47, 5, 204, 1
	setmetatile 48, 5, 204, 1
	setmetatile 49, 5, 319, 1
	setmetatile 1, 6, 163, 1
	setmetatile 2, 6, 163, 1
	setmetatile 3, 6, 326, 1
	setmetatile 4, 6, 163, 1
	setmetatile 5, 6, 163, 1
	setmetatile 6, 6, 163, 1
	setmetatile 7, 6, 327, 1
	setmetatile 8, 6, 163, 1
	setmetatile 9, 6, 163, 1
	setmetatile 10, 6, 163, 1
	setmetatile 11, 6, 328, 1
	setmetatile 12, 6, 329, 1
	setmetatile 13, 6, 163, 1
	setmetatile 14, 6, 163, 1
	setmetatile 15, 6, 163, 1
	setmetatile 16, 6, 330, 1
	setmetatile 17, 6, 163, 1
	setmetatile 18, 6, 163, 1
	setmetatile 19, 6, 163, 1
	setmetatile 20, 6, 331, 1
	setmetatile 21, 6, 163, 1
	setmetatile 22, 6, 163, 1
	setmetatile 23, 6, 163, 1
	setmetatile 24, 6, 163, 1
	setmetatile 25, 6, 332, 1
	setmetatile 26, 6, 163, 1
	setmetatile 27, 6, 163, 1
	setmetatile 28, 6, 163, 1
	setmetatile 29, 6, 327, 1
	setmetatile 30, 6, 163, 1
	setmetatile 31, 6, 163, 1
	setmetatile 32, 6, 163, 1
	setmetatile 33, 6, 328, 1
	setmetatile 34, 6, 163, 1
	setmetatile 35, 6, 163, 1
	setmetatile 36, 6, 163, 1
	setmetatile 37, 6, 163, 1
	setmetatile 38, 6, 333, 1
	setmetatile 39, 6, 163, 1
	setmetatile 40, 6, 163, 1
	setmetatile 41, 6, 163, 1
	setmetatile 42, 6, 331, 1
	setmetatile 43, 6, 163, 1
	setmetatile 44, 6, 163, 1
	setmetatile 45, 6, 163, 1
	setmetatile 46, 6, 163, 1
	setmetatile 47, 6, 334, 1
	setmetatile 48, 6, 163, 1
	setmetatile 49, 6, 163, 1
	setmetatile 6, 7, 158, 1
	setmetatile 7, 7, 159, 1
	setmetatile 15, 7, 159, 1
	setmetatile 16, 7, 158, 1
	setmetatile 24, 7, 158, 1
	setmetatile 25, 7, 159, 1
	setmetatile 33, 7, 159, 1
	setmetatile 34, 7, 158, 1
	setmetatile 42, 7, 158, 1
	setmetatile 43, 7, 159, 1
	setmetatile 6, 12, 160, 0
	setmetatile 7, 12, 160, 0
	setmetatile 15, 12, 160, 0
	setmetatile 16, 12, 160, 0
	setmetatile 24, 12, 160, 0
	setmetatile 25, 12, 160, 0
	setmetatile 33, 12, 160, 0
	setmetatile 34, 12, 160, 0
	setmetatile 42, 12, 160, 0
	setmetatile 43, 12, 160, 0
	setmetatile 1, 13, 155, 1
	setmetatile 2, 13, 154, 1
	setmetatile 3, 13, 155, 1
	setmetatile 4, 13, 335, 0
	setmetatile 5, 13, 335, 0
	setmetatile 6, 13, 335, 0
	setmetatile 7, 13, 335, 0
	setmetatile 8, 13, 335, 0
	setmetatile 9, 13, 155, 1
	setmetatile 10, 13, 154, 1
	setmetatile 11, 13, 155, 1
	setmetatile 12, 13, 154, 1
	setmetatile 13, 13, 335, 0
	setmetatile 14, 13, 335, 0
	setmetatile 15, 13, 335, 0
	setmetatile 16, 13, 335, 0
	setmetatile 17, 13, 335, 0
	setmetatile 18, 13, 154, 1
	setmetatile 19, 13, 155, 1
	setmetatile 20, 13, 154, 1
	setmetatile 21, 13, 155, 1
	setmetatile 22, 13, 335, 0
	setmetatile 23, 13, 335, 0
	setmetatile 24, 13, 335, 0
	setmetatile 25, 13, 335, 0
	setmetatile 26, 13, 335, 0
	setmetatile 27, 13, 335, 0
	setmetatile 28, 13, 335, 0
	setmetatile 29, 13, 335, 0
	setmetatile 30, 13, 335, 0
	setmetatile 31, 13, 335, 0
	setmetatile 32, 13, 335, 0
	setmetatile 33, 13, 335, 0
	setmetatile 34, 13, 335, 0
	setmetatile 35, 13, 335, 0
	setmetatile 36, 13, 154, 1
	setmetatile 37, 13, 155, 1
	setmetatile 38, 13, 154, 1
	setmetatile 39, 13, 155, 1
	setmetatile 40, 13, 335, 0
	setmetatile 41, 13, 335, 0
	setmetatile 42, 13, 335, 0
	setmetatile 43, 13, 335, 0
	setmetatile 44, 13, 335, 0
	setmetatile 45, 13, 155, 1
	setmetatile 46, 13, 154, 1
	setmetatile 47, 13, 155, 1
	setmetatile 48, 13, 154, 1
	setmetatile 49, 13, 155, 1
	setmetatile 1, 14, 153, 1
	setmetatile 2, 14, 152, 1
	setmetatile 3, 14, 153, 1
	setmetatile 4, 14, 151, 0
	setmetatile 5, 14, 151, 0
	setmetatile 6, 14, 151, 0
	setmetatile 7, 14, 151, 0
	setmetatile 8, 14, 151, 0
	setmetatile 9, 14, 153, 1
	setmetatile 10, 14, 152, 1
	setmetatile 11, 14, 153, 1
	setmetatile 12, 14, 152, 1
	setmetatile 13, 14, 151, 0
	setmetatile 14, 14, 151, 0
	setmetatile 15, 14, 151, 0
	setmetatile 16, 14, 151, 0
	setmetatile 17, 14, 151, 0
	setmetatile 18, 14, 152, 1
	setmetatile 19, 14, 153, 1
	setmetatile 20, 14, 152, 1
	setmetatile 21, 14, 153, 1
	setmetatile 22, 14, 151, 0
	setmetatile 23, 14, 151, 0
	setmetatile 24, 14, 151, 0
	setmetatile 25, 14, 151, 0
	setmetatile 26, 14, 151, 0
	setmetatile 27, 14, 151, 0
	setmetatile 28, 14, 151, 0
	setmetatile 29, 14, 151, 0
	setmetatile 30, 14, 151, 0
	setmetatile 31, 14, 151, 0
	setmetatile 32, 14, 151, 0
	setmetatile 33, 14, 151, 0
	setmetatile 34, 14, 151, 0
	setmetatile 35, 14, 151, 0
	setmetatile 36, 14, 152, 1
	setmetatile 37, 14, 153, 1
	setmetatile 38, 14, 152, 1
	setmetatile 39, 14, 153, 1
	setmetatile 40, 14, 151, 0
	setmetatile 41, 14, 151, 0
	setmetatile 42, 14, 151, 0
	setmetatile 43, 14, 151, 0
	setmetatile 44, 14, 151, 0
	setmetatile 45, 14, 153, 1
	setmetatile 46, 14, 152, 1
	setmetatile 47, 14, 153, 1
	setmetatile 48, 14, 152, 1
	setmetatile 49, 14, 153, 1
	setmetatile 1, 15, 155, 1
	setmetatile 2, 15, 154, 1
	setmetatile 3, 15, 155, 1
	setmetatile 4, 15, 151, 0
	setmetatile 5, 15, 151, 0
	setmetatile 6, 15, 151, 0
	setmetatile 7, 15, 151, 0
	setmetatile 8, 15, 151, 0
	setmetatile 9, 15, 155, 1
	setmetatile 10, 15, 154, 1
	setmetatile 11, 15, 155, 1
	setmetatile 12, 15, 154, 1
	setmetatile 13, 15, 151, 0
	setmetatile 14, 15, 151, 0
	setmetatile 15, 15, 151, 0
	setmetatile 16, 15, 151, 0
	setmetatile 17, 15, 151, 0
	setmetatile 18, 15, 154, 1
	setmetatile 19, 15, 155, 1
	setmetatile 20, 15, 154, 1
	setmetatile 21, 15, 155, 1
	setmetatile 22, 15, 151, 0
	setmetatile 23, 15, 151, 0
	setmetatile 24, 15, 151, 0
	setmetatile 25, 15, 151, 0
	setmetatile 26, 15, 151, 0
	setmetatile 27, 15, 151, 0
	setmetatile 28, 15, 151, 0
	setmetatile 29, 15, 151, 0
	setmetatile 30, 15, 151, 0
	setmetatile 31, 15, 151, 0
	setmetatile 32, 15, 151, 0
	setmetatile 33, 15, 151, 0
	setmetatile 34, 15, 151, 0
	setmetatile 35, 15, 151, 0
	setmetatile 36, 15, 154, 1
	setmetatile 37, 15, 155, 1
	setmetatile 38, 15, 154, 1
	setmetatile 39, 15, 155, 1
	setmetatile 40, 15, 151, 0
	setmetatile 41, 15, 151, 0
	setmetatile 42, 15, 151, 0
	setmetatile 43, 15, 151, 0
	setmetatile 44, 15, 151, 0
	setmetatile 45, 15, 155, 1
	setmetatile 46, 15, 154, 1
	setmetatile 47, 15, 155, 1
	setmetatile 48, 15, 154, 1
	setmetatile 49, 15, 155, 1
	setmetatile 1, 16, 153, 1
	setmetatile 2, 16, 152, 1
	setmetatile 3, 16, 153, 1
	setmetatile 4, 16, 151, 0
	setmetatile 5, 16, 151, 0
	setmetatile 6, 16, 151, 0
	setmetatile 7, 16, 151, 0
	setmetatile 8, 16, 151, 0
	setmetatile 9, 16, 153, 1
	setmetatile 10, 16, 152, 1
	setmetatile 11, 16, 153, 1
	setmetatile 12, 16, 152, 1
	setmetatile 13, 16, 151, 0
	setmetatile 14, 16, 151, 0
	setmetatile 15, 16, 151, 0
	setmetatile 16, 16, 151, 0
	setmetatile 17, 16, 151, 0
	setmetatile 18, 16, 152, 1
	setmetatile 19, 16, 153, 1
	setmetatile 20, 16, 152, 1
	setmetatile 21, 16, 153, 1
	setmetatile 22, 16, 151, 0
	setmetatile 23, 16, 151, 0
	setmetatile 24, 16, 151, 0
	setmetatile 25, 16, 151, 0
	setmetatile 26, 16, 151, 0
	setmetatile 27, 16, 151, 0
	setmetatile 28, 16, 151, 0
	setmetatile 29, 16, 151, 0
	setmetatile 30, 16, 151, 0
	setmetatile 31, 16, 151, 0
	setmetatile 32, 16, 151, 0
	setmetatile 33, 16, 151, 0
	setmetatile 34, 16, 151, 0
	setmetatile 35, 16, 151, 0
	setmetatile 36, 16, 152, 1
	setmetatile 37, 16, 153, 1
	setmetatile 38, 16, 152, 1
	setmetatile 39, 16, 153, 1
	setmetatile 40, 16, 151, 0
	setmetatile 41, 16, 151, 0
	setmetatile 42, 16, 151, 0
	setmetatile 43, 16, 151, 0
	setmetatile 44, 16, 151, 0
	setmetatile 45, 16, 153, 1
	setmetatile 46, 16, 152, 1
	setmetatile 47, 16, 153, 1
	setmetatile 48, 16, 152, 1
	setmetatile 49, 16, 153, 1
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
	.string "Daruwala, night superintendent. I’m not\n"
	.string "in any movement. I’ve got eight million\l"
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
	.string "was ALWAYS late. I used to say, “Perin,\l"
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
	.string "“Since the first week, Daruwala saheb.”$"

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
	.string "Farrokh!$"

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

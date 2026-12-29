@ Written by world/build.py. Edit world/, not this file.
AndamansGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AndamansGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, AndamansGym_OnLoad
	.byte 0

AndamansGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, AndamansGym_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, AndamansGym_EventScript_Show_TEMP_13
	end

AndamansGym_OnLoad:
	setvar VAR_TEMP_2, 0
	setvar VAR_TEMP_3, 0
	call_if_set FLAG_CH_SEAL22, AndamansGym_EventScript_Quiet
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, AndamansGym_EventScript_Quiet
	end

AndamansGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_COUNT, AndamansGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

AndamansGym_EventScript_Show_TEMP_12No::
	return

AndamansGym_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

AndamansGym_EventScript_Quiet::
	setvar VAR_TEMP_F, 1
	return

AndamansGym_EventScript_Low::
	getplayerxy VAR_TEMP_4, VAR_TEMP_5
	goto_if_ne VAR_TEMP_4, VAR_TEMP_6, AndamansGym_EventScript_Low_step
	goto_if_eq VAR_TEMP_5, VAR_TEMP_7, AndamansGym_EventScript_Low_same
AndamansGym_EventScript_Low_step::
	copyvar VAR_TEMP_6, VAR_TEMP_4
	copyvar VAR_TEMP_7, VAR_TEMP_5
	addvar VAR_TEMP_2, 1
	goto_if_ge VAR_TEMP_2, 14, AndamansGym_EventScript_Low_out
	goto_if_eq VAR_TEMP_2, 11, AndamansGym_EventScript_Low_warm
	end
AndamansGym_EventScript_Low_warm::
	call AndamansGym_EventScript_Warm
	end
AndamansGym_EventScript_Low_same::
	end
AndamansGym_EventScript_Low_out::
	lockall
	playse SE_M_FLAMETHROWER
	call AndamansGym_EventScript_Alt_high
	special DrawWholeMapView
	setspeaker NULL
	msgbox AndamansGym_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_2, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_ANDAMANS_GYM, 15, 31
	waitstate
	end

AndamansGym_EventScript_Warm::
	playse SE_M_EARTHQUAKE
	call AndamansGym_EventScript_Alt_warm
	special DrawWholeMapView
	return

AndamansGym_EventScript_High::
	getplayerxy VAR_TEMP_4, VAR_TEMP_5
	goto_if_ne VAR_TEMP_4, VAR_TEMP_6, AndamansGym_EventScript_High_step
	goto_if_eq VAR_TEMP_5, VAR_TEMP_7, AndamansGym_EventScript_High_same
AndamansGym_EventScript_High_step::
	copyvar VAR_TEMP_6, VAR_TEMP_4
	copyvar VAR_TEMP_7, VAR_TEMP_5
	addvar VAR_TEMP_2, 1
	goto_if_eq VAR_TEMP_3, 1, AndamansGym_EventScript_High_in
	goto_if_ge VAR_TEMP_2, 14, AndamansGym_EventScript_High_rise
	goto_if_eq VAR_TEMP_2, 11, AndamansGym_EventScript_High_warm
	end
AndamansGym_EventScript_High_warm::
	call AndamansGym_EventScript_Warm
	end
AndamansGym_EventScript_High_rise::
	setvar VAR_TEMP_2, 0
	setvar VAR_TEMP_3, 1
	playse SE_M_FLAMETHROWER
	call AndamansGym_EventScript_Alt_high
	special DrawWholeMapView
	end
AndamansGym_EventScript_High_same::
	end
AndamansGym_EventScript_High_in::
	goto_if_ge VAR_TEMP_2, 5, AndamansGym_EventScript_High_fall
	end
AndamansGym_EventScript_High_fall::
	setvar VAR_TEMP_2, 0
	setvar VAR_TEMP_3, 0
	playse SE_M_GUST
	call AndamansGym_EventScript_Alt_low
	special DrawWholeMapView
	end

AndamansGym_EventScript_Philip::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEAL22, AndamansGym_EventScript_Philip_c0
	setspeaker Name_Philip
	msgbox AndamansGym_Text_3, MSGBOX_DEFAULT
	release
	end
AndamansGym_EventScript_Philip_c0::
	setspeaker Name_Philip
	msgbox AndamansGym_Text_4, MSGBOX_DEFAULT
	release
	end

AndamansGym_EventScript_Naw::
	trainerbattle_single TRAINER_CH_NAW2, AndamansGym_Text_5, AndamansGym_Text_6
	setspeaker Name_Naw
	msgbox AndamansGym_Text_7, MSGBOX_DEFAULT
	release
	end

AndamansGym_EventScript_Prakash::
	trainerbattle_single TRAINER_CH_PRAKASH2, AndamansGym_Text_8, AndamansGym_Text_9
	setspeaker Name_Prakash
	msgbox AndamansGym_Text_10, MSGBOX_DEFAULT
	release
	end

AndamansGym_EventScript_Sunita7::
	trainerbattle_single TRAINER_CH_SUNITA2, AndamansGym_Text_11, AndamansGym_Text_12
	setspeaker Name_Sunita7
	msgbox AndamansGym_Text_13, MSGBOX_DEFAULT
	release
	end

AndamansGym_EventScript_Joseph7::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEAL22, AndamansGym_EventScript_Joseph7_after
	setspeaker NULL
	msgbox AndamansGym_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_16, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_17, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_19, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_20, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_21, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_22, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ANDAMANS_GYM_JOSEPH7
	trainerbattle_no_intro TRAINER_CH_JOSEPH72, AndamansGym_Text_23
	delay 30
	setvar VAR_TEMP_F, 1
	setspeaker NULL
	msgbox AndamansGym_Text_24, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_28, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_29, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox AndamansGym_Text_30, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_32, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_34, MSGBOX_DEFAULT
	setflag FLAG_CH_SEAL22
	delay 20
AndamansGym_EventScript_Joseph7_tm::
	setspeaker NULL
	giveitem ITEM_TM_FLAMETHROWER
	goto_if_eq VAR_RESULT, FALSE, AndamansGym_EventScript_Joseph7_bagfull
	setflag FLAG_CH_TM_JOSEPH
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_36, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_40, MSGBOX_DEFAULT
	release
	end
AndamansGym_EventScript_Joseph7_bagfull::
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_41, MSGBOX_DEFAULT
	release
	end
AndamansGym_EventScript_Joseph7_after::
	goto_if_unset FLAG_CH_TM_JOSEPH, AndamansGym_EventScript_Joseph7_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, AndamansGym_EventScript_Joseph7_back
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_42, MSGBOX_DEFAULT
	delay 20
	setspeaker NULL
	msgbox AndamansGym_Text_43, MSGBOX_DEFAULT
	release
	end
AndamansGym_EventScript_Joseph7_back::
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_44, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Joseph7
	msgbox AndamansGym_Text_45, MSGBOX_DEFAULT
	release
	end

AndamansGym_EventScript_Moltres::
	lockall
	goto_if_set FLAG_UNUSED_0x938, AndamansGym_EventScript_Moltres_today
	setspeaker NULL
	msgbox AndamansGym_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox AndamansGym_Text_47, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, AndamansGym_EventScript_Moltres_no
	closemessage
	playmoncry SPECIES_MOLTRES, CRY_MODE_ENCOUNTER
	waitmoncry
	delay 20
	setwildbattle SPECIES_MOLTRES, 82
	callnative ChakraFall_Battle
	waitstate
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, AndamansGym_EventScript_Moltres_caught
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, AndamansGym_EventScript_Moltres_lost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, AndamansGym_EventScript_Moltres_lost
	setspeaker NULL
	msgbox AndamansGym_Text_48, MSGBOX_DEFAULT
	setflag FLAG_UNUSED_0x938
	releaseall
	end
AndamansGym_EventScript_Moltres_caught::
	setflag FLAG_CH_MOLTRES
	removeobject LOCALID_ANDAMANS_GYM_MOLTRES
	setspeaker NULL
	msgbox AndamansGym_Text_49, MSGBOX_DEFAULT
	releaseall
	end
AndamansGym_EventScript_Moltres_lost::
	setflag FLAG_UNUSED_0x938
	fadescreen FADE_TO_BLACK
	delay 60
	playbgm MUS_DUMMY, FALSE
	warp MAP_ANDAMANS, 28, 14
	waitstate
	releaseall
	end
AndamansGym_EventScript_Moltres_today::
	setspeaker NULL
	msgbox AndamansGym_Text_50, MSGBOX_DEFAULT
AndamansGym_EventScript_Moltres_no::
	closemessage
	releaseall
	end

AndamansGym_EventScript_Note::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLUGMA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox AndamansGym_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

AndamansGym_EventScript_Alt_warm::
	setmetatile 22, 6, 189, 0
	setmetatile 23, 6, 189, 0
	setmetatile 24, 6, 189, 0
	setmetatile 25, 6, 189, 0
	setmetatile 26, 6, 189, 0
	setmetatile 27, 6, 189, 0
	setmetatile 27, 7, 189, 0
	setmetatile 27, 8, 189, 0
	setmetatile 9, 9, 189, 0
	setmetatile 27, 9, 189, 0
	setmetatile 9, 10, 189, 0
	setmetatile 20, 10, 189, 0
	setmetatile 21, 10, 189, 0
	setmetatile 22, 10, 189, 0
	setmetatile 23, 10, 189, 0
	setmetatile 24, 10, 189, 0
	setmetatile 25, 10, 189, 0
	setmetatile 26, 10, 189, 0
	setmetatile 27, 10, 189, 0
	setmetatile 5, 11, 189, 0
	setmetatile 6, 11, 189, 0
	setmetatile 7, 11, 189, 0
	setmetatile 8, 11, 189, 0
	setmetatile 9, 11, 189, 0
	setmetatile 20, 11, 189, 0
	setmetatile 5, 12, 189, 0
	setmetatile 20, 12, 189, 0
	setmetatile 21, 12, 189, 0
	setmetatile 22, 12, 189, 0
	setmetatile 23, 12, 189, 0
	setmetatile 24, 12, 189, 0
	setmetatile 25, 12, 189, 0
	setmetatile 5, 13, 189, 0
	setmetatile 25, 13, 189, 0
	setmetatile 6, 18, 189, 0
	setmetatile 25, 18, 189, 0
	setmetatile 1, 19, 189, 0
	setmetatile 6, 19, 189, 0
	setmetatile 25, 19, 189, 0
	setmetatile 1, 20, 189, 0
	setmetatile 6, 20, 189, 0
	setmetatile 7, 20, 189, 0
	setmetatile 8, 20, 189, 0
	setmetatile 9, 20, 189, 0
	setmetatile 10, 20, 189, 0
	setmetatile 11, 20, 189, 0
	setmetatile 19, 20, 189, 0
	setmetatile 20, 20, 189, 0
	setmetatile 21, 20, 189, 0
	setmetatile 22, 20, 189, 0
	setmetatile 23, 20, 189, 0
	setmetatile 24, 20, 189, 0
	setmetatile 25, 20, 189, 0
	setmetatile 1, 21, 189, 0
	setmetatile 10, 21, 189, 0
	setmetatile 11, 21, 189, 0
	setmetatile 1, 22, 189, 0
	setmetatile 2, 22, 189, 0
	setmetatile 3, 22, 189, 0
	setmetatile 4, 22, 189, 0
	setmetatile 10, 22, 189, 0
	setmetatile 4, 23, 189, 0
	setmetatile 10, 23, 189, 0
	setmetatile 13, 23, 189, 0
	setmetatile 17, 23, 189, 0
	setmetatile 4, 24, 189, 0
	setmetatile 9, 24, 189, 0
	setmetatile 10, 24, 189, 0
	setmetatile 13, 24, 189, 0
	setmetatile 17, 24, 189, 0
	setmetatile 18, 24, 189, 0
	setmetatile 19, 24, 189, 0
	setmetatile 20, 24, 189, 0
	setmetatile 9, 25, 189, 0
	setmetatile 13, 25, 189, 0
	setmetatile 20, 25, 189, 0
	setmetatile 7, 26, 189, 0
	setmetatile 8, 26, 189, 0
	setmetatile 9, 26, 189, 0
	setmetatile 10, 26, 189, 0
	setmetatile 11, 26, 189, 0
	setmetatile 12, 26, 189, 0
	setmetatile 13, 26, 189, 0
	setmetatile 20, 26, 189, 0
	setmetatile 9, 27, 189, 0
	setmetatile 20, 27, 189, 0
	setmetatile 21, 27, 189, 0
	setmetatile 22, 27, 189, 0
	setmetatile 9, 28, 189, 0
	setmetatile 10, 28, 189, 0
	setmetatile 11, 28, 189, 0
	setmetatile 12, 28, 189, 0
	setmetatile 13, 28, 189, 0
	setmetatile 14, 28, 189, 0
	setmetatile 15, 28, 189, 0
	setmetatile 4, 29, 189, 0
	setmetatile 25, 29, 189, 0
	setmetatile 4, 30, 189, 0
	setmetatile 25, 30, 189, 0
	setmetatile 4, 31, 189, 0
	setmetatile 5, 31, 189, 0
	setmetatile 6, 31, 189, 0
	setmetatile 7, 31, 189, 0
	setmetatile 8, 31, 189, 0
	setmetatile 9, 31, 189, 0
	setmetatile 10, 31, 189, 0
	setmetatile 11, 31, 189, 0
	setmetatile 19, 31, 189, 0
	setmetatile 20, 31, 189, 0
	setmetatile 21, 31, 189, 0
	setmetatile 22, 31, 189, 0
	setmetatile 23, 31, 189, 0
	setmetatile 24, 31, 189, 0
	setmetatile 25, 31, 189, 0
	return

AndamansGym_EventScript_Alt_high::
	setmetatile 22, 6, 174, 1
	setmetatile 23, 6, 173, 1
	setmetatile 24, 6, 174, 1
	setmetatile 25, 6, 173, 1
	setmetatile 26, 6, 174, 1
	setmetatile 27, 6, 173, 1
	setmetatile 27, 7, 169, 1
	setmetatile 27, 8, 173, 1
	setmetatile 9, 9, 169, 1
	setmetatile 27, 9, 169, 1
	setmetatile 9, 10, 173, 1
	setmetatile 20, 10, 174, 1
	setmetatile 21, 10, 173, 1
	setmetatile 22, 10, 174, 1
	setmetatile 23, 10, 173, 1
	setmetatile 24, 10, 174, 1
	setmetatile 25, 10, 173, 1
	setmetatile 26, 10, 174, 1
	setmetatile 27, 10, 173, 1
	setmetatile 5, 11, 169, 1
	setmetatile 6, 11, 170, 1
	setmetatile 7, 11, 169, 1
	setmetatile 8, 11, 170, 1
	setmetatile 9, 11, 169, 1
	setmetatile 20, 11, 170, 1
	setmetatile 5, 12, 173, 1
	setmetatile 20, 12, 174, 1
	setmetatile 21, 12, 173, 1
	setmetatile 22, 12, 174, 1
	setmetatile 23, 12, 173, 1
	setmetatile 24, 12, 174, 1
	setmetatile 25, 12, 173, 1
	setmetatile 5, 13, 169, 1
	setmetatile 25, 13, 169, 1
	setmetatile 6, 18, 174, 1
	setmetatile 25, 18, 173, 1
	setmetatile 1, 19, 169, 1
	setmetatile 6, 19, 170, 1
	setmetatile 25, 19, 169, 1
	setmetatile 1, 20, 173, 1
	setmetatile 6, 20, 174, 1
	setmetatile 7, 20, 173, 1
	setmetatile 8, 20, 174, 1
	setmetatile 9, 20, 173, 1
	setmetatile 10, 20, 174, 1
	setmetatile 11, 20, 173, 1
	setmetatile 19, 20, 173, 1
	setmetatile 20, 20, 174, 1
	setmetatile 21, 20, 173, 1
	setmetatile 22, 20, 174, 1
	setmetatile 23, 20, 173, 1
	setmetatile 24, 20, 174, 1
	setmetatile 25, 20, 173, 1
	setmetatile 1, 21, 169, 1
	setmetatile 10, 21, 170, 1
	setmetatile 11, 21, 169, 1
	setmetatile 1, 22, 173, 1
	setmetatile 2, 22, 174, 1
	setmetatile 3, 22, 173, 1
	setmetatile 4, 22, 174, 1
	setmetatile 10, 22, 174, 1
	setmetatile 4, 23, 170, 1
	setmetatile 10, 23, 170, 1
	setmetatile 13, 23, 169, 1
	setmetatile 17, 23, 169, 1
	setmetatile 4, 24, 174, 1
	setmetatile 9, 24, 173, 1
	setmetatile 10, 24, 174, 1
	setmetatile 13, 24, 173, 1
	setmetatile 17, 24, 173, 1
	setmetatile 18, 24, 174, 1
	setmetatile 19, 24, 173, 1
	setmetatile 20, 24, 174, 1
	setmetatile 9, 25, 169, 1
	setmetatile 13, 25, 169, 1
	setmetatile 20, 25, 170, 1
	setmetatile 7, 26, 173, 1
	setmetatile 8, 26, 174, 1
	setmetatile 9, 26, 173, 1
	setmetatile 10, 26, 174, 1
	setmetatile 11, 26, 173, 1
	setmetatile 12, 26, 174, 1
	setmetatile 13, 26, 173, 1
	setmetatile 20, 26, 174, 1
	setmetatile 9, 27, 169, 1
	setmetatile 20, 27, 170, 1
	setmetatile 21, 27, 169, 1
	setmetatile 22, 27, 170, 1
	setmetatile 9, 28, 173, 1
	setmetatile 10, 28, 174, 1
	setmetatile 11, 28, 173, 1
	setmetatile 12, 28, 174, 1
	setmetatile 13, 28, 173, 1
	setmetatile 14, 28, 174, 1
	setmetatile 15, 28, 173, 1
	setmetatile 4, 29, 170, 1
	setmetatile 25, 29, 169, 1
	setmetatile 4, 30, 174, 1
	setmetatile 25, 30, 173, 1
	setmetatile 4, 31, 170, 1
	setmetatile 5, 31, 169, 1
	setmetatile 6, 31, 170, 1
	setmetatile 7, 31, 169, 1
	setmetatile 8, 31, 170, 1
	setmetatile 9, 31, 169, 1
	setmetatile 10, 31, 170, 1
	setmetatile 11, 31, 169, 1
	setmetatile 19, 31, 169, 1
	setmetatile 20, 31, 170, 1
	setmetatile 21, 31, 169, 1
	setmetatile 22, 31, 170, 1
	setmetatile 23, 31, 169, 1
	setmetatile 24, 31, 170, 1
	setmetatile 25, 31, 169, 1
	return

AndamansGym_EventScript_Alt_low::
	setmetatile 22, 6, 187, 0
	setmetatile 23, 6, 187, 0
	setmetatile 24, 6, 187, 0
	setmetatile 25, 6, 187, 0
	setmetatile 26, 6, 187, 0
	setmetatile 27, 6, 187, 0
	setmetatile 27, 7, 187, 0
	setmetatile 27, 8, 187, 0
	setmetatile 9, 9, 187, 0
	setmetatile 27, 9, 187, 0
	setmetatile 9, 10, 187, 0
	setmetatile 20, 10, 187, 0
	setmetatile 21, 10, 187, 0
	setmetatile 22, 10, 187, 0
	setmetatile 23, 10, 187, 0
	setmetatile 24, 10, 187, 0
	setmetatile 25, 10, 187, 0
	setmetatile 26, 10, 187, 0
	setmetatile 27, 10, 187, 0
	setmetatile 5, 11, 187, 0
	setmetatile 6, 11, 187, 0
	setmetatile 7, 11, 187, 0
	setmetatile 8, 11, 187, 0
	setmetatile 9, 11, 187, 0
	setmetatile 20, 11, 187, 0
	setmetatile 5, 12, 187, 0
	setmetatile 20, 12, 187, 0
	setmetatile 21, 12, 187, 0
	setmetatile 22, 12, 187, 0
	setmetatile 23, 12, 187, 0
	setmetatile 24, 12, 187, 0
	setmetatile 25, 12, 187, 0
	setmetatile 5, 13, 187, 0
	setmetatile 25, 13, 187, 0
	setmetatile 6, 18, 187, 0
	setmetatile 25, 18, 187, 0
	setmetatile 1, 19, 187, 0
	setmetatile 6, 19, 187, 0
	setmetatile 25, 19, 187, 0
	setmetatile 1, 20, 187, 0
	setmetatile 6, 20, 187, 0
	setmetatile 7, 20, 187, 0
	setmetatile 8, 20, 187, 0
	setmetatile 9, 20, 187, 0
	setmetatile 10, 20, 187, 0
	setmetatile 11, 20, 187, 0
	setmetatile 19, 20, 187, 0
	setmetatile 20, 20, 187, 0
	setmetatile 21, 20, 187, 0
	setmetatile 22, 20, 187, 0
	setmetatile 23, 20, 187, 0
	setmetatile 24, 20, 187, 0
	setmetatile 25, 20, 187, 0
	setmetatile 1, 21, 187, 0
	setmetatile 10, 21, 187, 0
	setmetatile 11, 21, 187, 0
	setmetatile 1, 22, 187, 0
	setmetatile 2, 22, 187, 0
	setmetatile 3, 22, 187, 0
	setmetatile 4, 22, 187, 0
	setmetatile 10, 22, 187, 0
	setmetatile 4, 23, 187, 0
	setmetatile 10, 23, 187, 0
	setmetatile 13, 23, 187, 0
	setmetatile 17, 23, 187, 0
	setmetatile 4, 24, 187, 0
	setmetatile 9, 24, 187, 0
	setmetatile 10, 24, 187, 0
	setmetatile 13, 24, 187, 0
	setmetatile 17, 24, 187, 0
	setmetatile 18, 24, 187, 0
	setmetatile 19, 24, 187, 0
	setmetatile 20, 24, 187, 0
	setmetatile 9, 25, 187, 0
	setmetatile 13, 25, 187, 0
	setmetatile 20, 25, 187, 0
	setmetatile 7, 26, 187, 0
	setmetatile 8, 26, 187, 0
	setmetatile 9, 26, 187, 0
	setmetatile 10, 26, 187, 0
	setmetatile 11, 26, 187, 0
	setmetatile 12, 26, 187, 0
	setmetatile 13, 26, 187, 0
	setmetatile 20, 26, 187, 0
	setmetatile 9, 27, 187, 0
	setmetatile 20, 27, 187, 0
	setmetatile 21, 27, 187, 0
	setmetatile 22, 27, 187, 0
	setmetatile 9, 28, 187, 0
	setmetatile 10, 28, 187, 0
	setmetatile 11, 28, 187, 0
	setmetatile 12, 28, 187, 0
	setmetatile 13, 28, 187, 0
	setmetatile 14, 28, 187, 0
	setmetatile 15, 28, 187, 0
	setmetatile 4, 29, 187, 0
	setmetatile 25, 29, 187, 0
	setmetatile 4, 30, 187, 0
	setmetatile 25, 30, 187, 0
	setmetatile 4, 31, 187, 0
	setmetatile 5, 31, 187, 0
	setmetatile 6, 31, 187, 0
	setmetatile 7, 31, 187, 0
	setmetatile 8, 31, 187, 0
	setmetatile 9, 31, 187, 0
	setmetatile 10, 31, 187, 0
	setmetatile 11, 31, 187, 0
	setmetatile 19, 31, 187, 0
	setmetatile 20, 31, 187, 0
	setmetatile 21, 31, 187, 0
	setmetatile 22, 31, 187, 0
	setmetatile 23, 31, 187, 0
	setmetatile 24, 31, 187, 0
	setmetatile 25, 31, 187, 0
	return

AndamansGym_Text_1:
	.string "She breathes in. It’s very bright.$"

AndamansGym_Text_2:
	.string "Somebody’s got you by the back of the\n"
	.string "shirt. They’ve clearly done it before.$"

AndamansGym_Text_3:
	.string "Hello. I’m the one who’ll be pulling you\n"
	.string "out.\p"
	.string "She breathes. Out for 14 steps, and in\n"
	.string "for 5. When she’s breathing in, the low\l"
	.string "stones go under. The big flat ones\l"
	.string "don’t.\p"
	.string "Your feet’ll tell you. If it goes red, get\n"
	.string "up on something. And you can always\l"
	.string "just stand still! She only does it when\l"
	.string "you’re fussing.$"

AndamansGym_Text_4:
	.string "She’s let you alone! She doesn’t do\n"
	.string "that. She’s never done that for me, and\l"
	.string "I bring her a newspaper.$"

AndamansGym_Text_5:
	.string "{SPEAKER SP_NAME_NAW}I’m doing a project. “My Neighbour.”\n"
	.string "Everybody else has done their\l"
	.string "neighbour.$"

AndamansGym_Text_6:
	.string "Can I put you in it?$"

AndamansGym_Text_7:
	.string "Question four is, “What does your\n"
	.string "neighbour do in the evenings?”$"

AndamansGym_Text_8:
	.string "{SPEAKER SP_NAME_PRAKASH}I count the goats. There’s goats, on\n"
	.string "here! On a volcano! Somebody left four,\l"
	.string "in 1891. There are sixty now. What are\l"
	.string "they EATING?$"

AndamansGym_Text_9:
	.string "They’re laughing at me. I can hear them.$"

AndamansGym_Text_10:
	.string "There’s no water, either. They drink the\n"
	.string "sea. I’ve watched them do it. I’ve\l"
	.string "written to four universities.$"

AndamansGym_Text_11:
	.string "{SPEAKER SP_NAME_SUNITA7}I fell in love with a man who said that\n"
	.string "he was going to sit in a volcano. I\l"
	.string "thought it was a manner of speaking.$"

AndamansGym_Text_12:
	.string "I’ll tell him that you’re coming. He won’t\n"
	.string "hear. He’s listening to HER.$"

AndamansGym_Text_13:
	.string "He’s never late for his tea. I’ll say\n"
	.string "that for him.$"

AndamansGym_Text_14:
	.string "He’s lying on his front, with his ear on\n"
	.string "the ground.$"

AndamansGym_Text_15:
	.string "Shh. …Shh. …There. Did you hear that?\n"
	.string "That’s her stomach.$"

AndamansGym_Text_16:
	.string "He gets up. He’s got a tin mug of coffee.\n"
	.string "He looks into it, and pours it away on\l"
	.string "the rocks. It hisses.$"

AndamansGym_Text_17:
	.string "She was bad this morning. She’s bad\n"
	.string "every morning. She throws things. I like\l"
	.string "her. You always know where you are, with\l"
	.string "her.$"

AndamansGym_Text_18:
	.string "I wasn’t always up here. I’d a boat. I\n"
	.string "was out past the reef, one morning. It\l"
	.string "was the end of December. Flat as a\l"
	.string "plate. I was having my coffee.$"

AndamansGym_Text_19:
	.string "And the boat went up. That’s all. About\n"
	.string "so much. As much as your hand. So I\l"
	.string "lifted my mug, so I wouldn’t spill it. And\l"
	.string "it went under me, and it was gone.$"

AndamansGym_Text_20:
	.string "I was so pleased that I hadn’t spilt it.$"

AndamansGym_Text_21:
	.string "It wasn’t as much as my hand, when it\n"
	.string "got in.$"

AndamansGym_Text_22:
	.string "So I came to live next to somebody who\n"
	.string "SHOUTS. Come on, then. Mind her feet.$"

AndamansGym_Text_23:
	.string "Ha! She liked that one. Feel. Go on, put\n"
	.string "your hand down.$"

AndamansGym_Text_24:
	.string "You give him the feather. It lights up\n"
	.string "his whole hand, from underneath.$"

AndamansGym_Text_25:
	.string "Where did she GET to?$"

AndamansGym_Text_26:
	.string "There’s a nest behind him, as big as a\n"
	.string "cart. It’s empty. It’s still too hot to\l"
	.string "go near.$"

AndamansGym_Text_27:
	.string "People think that she nests there\n"
	.string "because it’s hot. It’s hot because she\l"
	.string "nests there. She sits on it. She keeps\l"
	.string "the lid on. She’s older than the\l"
	.string "mountain.$"

AndamansGym_Text_28:
	.string "She went, the week it didn’t rain. I\n"
	.string "thought that she’d had enough of us.$"

AndamansGym_Text_29:
	.string "But the south wind… No. No, she’s gone\n"
	.string "to LOOK. She’s gone to look at whatever\l"
	.string "it is, out there. She thinks somebody’s\l"
	.string "cold.$"

AndamansGym_Text_30:
	.string "He puts the feather in the nest. Very\n"
	.string "slowly, under your feet, something lets\l"
	.string "go a long breath, and doesn’t take\l"
	.string "another one.$"

AndamansGym_Text_31:
	.string "…Hark at that.$"

AndamansGym_Text_32:
	.string "It’s quiet. It’s the first time you’ve\n"
	.string "ever heard it be quiet. He’s holding on\l"
	.string "to your sleeve.$"

AndamansGym_Text_33:
	.string "It’s all right. It’s all right to be quiet.\n"
	.string "Isn’t it? Sometimes it’s only quiet.$"

AndamansGym_Text_34:
	.string "…I haven’t got your seal. I’d a boat to\n"
	.string "catch, and she sneezed, and it went in.\l"
	.string "She’ll give it back. She gives\l"
	.string "everything back.$"

AndamansGym_Text_35:
	.string "I’ll tell you what’s underneath. I’ve had\n"
	.string "my ear on it since June. There’s\l"
	.string "something lying down, on the bottom of\l"
	.string "the bay, and it’s in pain. It’s got a hot\l"
	.string "heart, and it’s going out. That’s your\l"
	.string "coral. That’s your rain.$"

AndamansGym_Text_36:
	.string "There’s a road goes down to it. It isn’t\n"
	.string "the sort you walk on. You’ll need every\l"
	.string "one of us, I should think. Even the ones\l"
	.string "that they’ve crossed off.$"

AndamansGym_Text_37:
	.string "There’s another one, that isn’t on their\n"
	.string "list. You know her. She came to shut me\l"
	.string "down, in March. Unsafe. Well, it IS\l"
	.string "unsafe. She’d got the form, and she sat\l"
	.string "there, where you are, and she didn’t get\l"
	.string "her pen out.$"

AndamansGym_Text_38:
	.string "She said, “How do you know when it’s\n"
	.string "coming?” I said, “You put your ear to\l"
	.string "the ground, and you stay up.” And she\l"
	.string "wrote THAT down.$"

AndamansGym_Text_39:
	.string "She’s gone home. Ersama. She left her\n"
	.string "chalk behind. Give it to her, would you?\l"
	.string "Tell her it’s still open.$"

AndamansGym_Text_40:
	.string "He gives you a stub of white chalk.\n"
	.string "There’s about enough left for one more\l"
	.string "door.$"

AndamansGym_Text_41:
	.string "Your bag’s full. Put something down. Not\n"
	.string "on the ground, it’ll catch.$"

AndamansGym_Text_42:
	.string "Eleven days, and she hasn’t thrown a\n"
	.string "thing. I keep waking up to see if she’s\l"
	.string "all right.$"

AndamansGym_Text_43:
	.string "There’s a mug of coffee next to him.\n"
	.string "It’s half empty.$"

AndamansGym_Text_44:
	.string "She’s BACK. She came in under the rain,\n"
	.string "and it was all steam. She walked round it\l"
	.string "three times, and she sat down. Like a\l"
	.string "hen.$"

AndamansGym_Text_45:
	.string "I finished my coffee. The whole mug. I’d\n"
	.string "forgotten about the bit at the bottom,\l"
	.string "with the sugar in.$"

AndamansGym_Text_46:
	.string "She’s sitting on the mountain, the way\n"
	.string "that you’d sit on a suitcase. She looks\l"
	.string "at you. It’s like opening an oven.$"

AndamansGym_Text_47:
	.string "She’s got one of your hairs in the nest.\n"
	.string "She seems to be asking. Stand up\l"
	.string "straight, and say yes?$"

AndamansGym_Text_48:
	.string "She’s sat down again. She’s put her\n"
	.string "feathers straight. She’d do it again\l"
	.string "tomorrow. So would you.$"

AndamansGym_Text_49:
	.string "The nest’s empty. It isn’t cold. There’s\n"
	.string "an egg in it, and the egg’s doing all the\l"
	.string "work.$"

AndamansGym_Text_50:
	.string "She’s got one eye shut. Tomorrow.$"

AndamansGym_Text_51:
	.string "It’s sitting in his tin plate. There’s a\n"
	.string "note, and it’s a bit burnt.\p"
	.string "“SHE’S ASLEEP. DON’T STAMP. I’ve gone\n"
	.string "round to listen at the other end. NUA\l"
	.string "KULA.”$"

@ Written by world/build.py. Edit world/, not this file.
KathajodiRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KathajodiRoad_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, KathajodiRoad_OnLoad
	.byte 0

KathajodiRoad_OnTransition:
	call KathajodiRoad_EventScript_Early
	setflag FLAG_TEMP_12
	call KathajodiRoad_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call KathajodiRoad_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call KathajodiRoad_EventScript_Show_TEMP_14
	end

KathajodiRoad_OnLoad:
	call KathajodiRoad_EventScript_Bank
	call_if_set FLAG_CH_MET_BOAT, KathajodiRoad_EventScript_NoDoor
	end

KathajodiRoad_EventScript_Show_TEMP_12::
	goto_if_ne VAR_CH_TODAY, 1, KathajodiRoad_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
KathajodiRoad_EventScript_Show_TEMP_12No:
	return

KathajodiRoad_EventScript_Show_TEMP_13::
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
KathajodiRoad_EventScript_Show_TEMP_13No:
	return

KathajodiRoad_EventScript_Show_TEMP_14::
	goto_if_ne VAR_CH_TODAY, 3, KathajodiRoad_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
KathajodiRoad_EventScript_Show_TEMP_14No:
	return

KathajodiRoad_EventScript_Rohit::
	trainerbattle_single TRAINER_CH_ROHIT, KathajodiRoad_Text_1, KathajodiRoad_Text_2
	setspeaker Name_Rohit
	msgbox KathajodiRoad_Text_3, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Bidu::
	trainerbattle_single TRAINER_CH_BIDU, KathajodiRoad_Text_4, KathajodiRoad_Text_5
	setspeaker Name_Bidu
	msgbox KathajodiRoad_Text_6, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Juhi::
	trainerbattle_single TRAINER_CH_JUHI, KathajodiRoad_Text_7, KathajodiRoad_Text_8
	setspeaker Name_Juhi
	msgbox KathajodiRoad_Text_9, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Meera::
	trainerbattle_single TRAINER_CH_MEERA, KathajodiRoad_Text_10, KathajodiRoad_Text_11
	setspeaker Name_Meera
	msgbox KathajodiRoad_Text_12, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Haribandhu::
	trainerbattle_single TRAINER_CH_HARIBANDHU, KathajodiRoad_Text_13, KathajodiRoad_Text_14
	setspeaker Name_Haribandhu
	msgbox KathajodiRoad_Text_15, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Kanhu::
	trainerbattle_single TRAINER_CH_KANHU, KathajodiRoad_Text_16, KathajodiRoad_Text_17
	goto_if_set FLAG_CH_OLD_ROD, KathajodiRoad_EventScript_Kanhu_had
	setspeaker Name_Kanhu
	msgbox KathajodiRoad_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, KathajodiRoad_EventScript_Kanhu_end
	setflag FLAG_CH_OLD_ROD
KathajodiRoad_EventScript_Kanhu_had::
	setspeaker Name_Kanhu
	msgbox KathajodiRoad_Text_19, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Kanhu_end::
	release
	end

KathajodiRoad_EventScript_Sign1::
	msgbox KathajodiRoad_Text_20, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Sign2::
	msgbox KathajodiRoad_Text_21, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Sign3::
	msgbox KathajodiRoad_Text_22, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_Counter::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, KathajodiRoad_EventScript_Counter_c0
	setspeaker NULL
	msgbox KathajodiRoad_Text_23, MSGBOX_DEFAULT
	release
	end
KathajodiRoad_EventScript_Counter_c0::
	setspeaker NULL
	msgbox KathajodiRoad_Text_24, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Garden::
	lock
	faceplayer
	setspeaker NULL
	msgbox KathajodiRoad_Text_25, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Mother::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Chick::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Duck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Dig::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SANDSHREW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Gull1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Gull2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_31, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Today::
	copyvar VAR_CH_TODAY, VAR_CH_BANK
	goto_if_eq VAR_CH_ON_BRIDGE, 1, KathajodiRoad_EventScript_Today_night
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, KathajodiRoad_EventScript_Today_end
KathajodiRoad_EventScript_Today_night::
	setvar VAR_CH_TODAY, 9
KathajodiRoad_EventScript_Today_end::
	setvar VAR_CH_ON_BRIDGE, 0
	return

KathajodiRoad_EventScript_Bank::
	call_if_eq VAR_CH_TODAY, 1, KathajodiRoad_EventScript_Alt_bank_a
	call_if_eq VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Alt_bank_b
	call_if_eq VAR_CH_TODAY, 3, KathajodiRoad_EventScript_Alt_bank_c
	call_if_eq VAR_CH_TODAY, 9, KathajodiRoad_EventScript_Alt_bank_n
	return

KathajodiRoad_EventScript_Bula::
	trainerbattle_single TRAINER_CH_BULA, KathajodiRoad_Text_32, KathajodiRoad_Text_33
	setspeaker Name_Bula
	msgbox KathajodiRoad_Text_34, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Basanta::
	trainerbattle_single TRAINER_CH_BASANTA, KathajodiRoad_Text_35, KathajodiRoad_Text_36
	setspeaker Name_Basanta
	msgbox KathajodiRoad_Text_37, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Cook::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Shouter::
	lock
	faceplayer
	setspeaker NULL
	msgbox KathajodiRoad_Text_39, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Shelf::
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Shelf_x
	lockall
	setspeaker NULL
	msgbox KathajodiRoad_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KathajodiRoad_Text_41, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Shelf_x::
	releaseall
	end

KathajodiRoad_EventScript_Bank38_15::
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Bank38_15_x
	lockall
	setspeaker NULL
	msgbox KathajodiRoad_Text_42, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Bank38_15_x::
	releaseall
	end

KathajodiRoad_EventScript_Sarathi::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BOAT, KathajodiRoad_EventScript_Sarathi_no_BoatAfter
	goto_if_unset FLAG_CH_SARATHI_GIFT, KathajodiRoad_EventScript_Sarathi_no_BoatAfter
	goto KathajodiRoad_EventScript_BoatAfter
KathajodiRoad_EventScript_Sarathi_no_BoatAfter::
	goto_if_set FLAG_CH_DOOR14, KathajodiRoad_EventScript_Sarathi_after
	goto_if_set FLAG_CH_SARATHI, KathajodiRoad_EventScript_Sarathi_door
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_45, MSGBOX_DEFAULT
	setflag FLAG_CH_SARATHI
	release
	end
KathajodiRoad_EventScript_Sarathi_door::
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KathajodiRoad_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_48, MSGBOX_DEFAULT
	delay 40
	applymovement LOCALID_KATHAJODI_ROAD_SARATHI, KathajodiRoad_Movement_49
	waitmovement 0
	playse SE_CLICK
	delay 60
	playse SE_DOOR
	setspeaker NULL
	msgbox KathajodiRoad_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KathajodiRoad_Text_51, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_52, MSGBOX_DEFAULT
	applymovement LOCALID_KATHAJODI_ROAD_SARATHI, KathajodiRoad_Movement_53
	waitmovement 0
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_54, MSGBOX_DEFAULT
	setflag FLAG_CH_DOOR14
KathajodiRoad_EventScript_Sarathi_give::
	setspeaker NULL
	giveitem ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, FALSE, KathajodiRoad_EventScript_Sarathi_bagfull
	setflag FLAG_CH_SARATHI_GIFT
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_55, MSGBOX_DEFAULT
	release
	end
KathajodiRoad_EventScript_Sarathi_bagfull::
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_56, MSGBOX_DEFAULT
	release
	end
KathajodiRoad_EventScript_Sarathi_after::
	goto_if_unset FLAG_CH_SARATHI_GIFT, KathajodiRoad_EventScript_Sarathi_give
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_57, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Bank41_12::
	goto_if_set FLAG_CH_MET_BOAT, KathajodiRoad_EventScript_Bank41_12_x
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Bank41_12_x
	lockall
	setspeaker NULL
	msgbox KathajodiRoad_Text_58, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Bank41_12_x::
	releaseall
	end

KathajodiRoad_EventScript_Bank31_14::
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_Bank31_14_x
	lockall
	setspeaker NULL
	msgbox KathajodiRoad_Text_59, MSGBOX_DEFAULT
KathajodiRoad_EventScript_Bank31_14_x::
	releaseall
	end

KathajodiRoad_EventScript_Melon::
	trainerbattle_single TRAINER_CH_MELON, KathajodiRoad_Text_60, KathajodiRoad_Text_61
	setspeaker Name_Melon
	msgbox KathajodiRoad_Text_62, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_Dig2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SANDILE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KathajodiRoad_Text_63, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KathajodiRoad_EventScript_Sign13::
	msgbox KathajodiRoad_Text_64, MSGBOX_SIGN
	end

KathajodiRoad_EventScript_BoatAfter::
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_65, MSGBOX_DEFAULT
	setspeaker Name_Sarathi
	msgbox KathajodiRoad_Text_66, MSGBOX_DEFAULT
	release
	end

KathajodiRoad_EventScript_NoDoor::
	goto_if_ne VAR_CH_TODAY, 2, KathajodiRoad_EventScript_NoDoor_x
	setmetatile 41, 10, 31, 0
	setmetatile 42, 10, 32, 0
	setmetatile 41, 11, 31, 0
	setmetatile 42, 11, 31, 0
	setmetatile 41, 12, 31, 0
	setmetatile 42, 12, 31, 0
KathajodiRoad_EventScript_NoDoor_x::
	return

KathajodiRoad_EventScript_Alt_bank_a::
	setmetatile 27, 7, 15, 1
	setmetatile 28, 7, 21, 1
	setmetatile 29, 7, 16, 1
	setmetatile 30, 7, 52, 0
	setmetatile 31, 7, 31, 0
	setmetatile 32, 7, 31, 0
	setmetatile 26, 8, 20, 1
	setmetatile 27, 8, 16, 1
	setmetatile 28, 8, 17, 2
	setmetatile 29, 8, 18, 2
	setmetatile 30, 8, 30, 2
	setmetatile 31, 8, 31, 2
	setmetatile 32, 8, 31, 0
	setmetatile 25, 9, 615, 1
	setmetatile 26, 9, 17, 2
	setmetatile 27, 9, 18, 2
	setmetatile 28, 9, 30, 2
	setmetatile 29, 9, 31, 2
	setmetatile 30, 9, 616, 2
	setmetatile 31, 9, 31, 2
	setmetatile 32, 9, 31, 0
	setmetatile 33, 9, 31, 0
	setmetatile 34, 9, 31, 0
	setmetatile 35, 9, 31, 0
	setmetatile 36, 9, 31, 0
	setmetatile 37, 9, 53, 0
	setmetatile 38, 9, 39, 0
	setmetatile 39, 9, 617, 0
	setmetatile 40, 9, 72, 0
	setmetatile 41, 9, 618, 1
	setmetatile 42, 9, 619, 1
	setmetatile 43, 9, 620, 1
	setmetatile 25, 10, 621, 1
	setmetatile 26, 10, 52, 2
	setmetatile 27, 10, 53, 2
	setmetatile 28, 10, 31, 2
	setmetatile 29, 10, 31, 2
	setmetatile 30, 10, 622, 1
	setmetatile 31, 10, 31, 2
	setmetatile 32, 10, 623, 2
	setmetatile 33, 10, 624, 2
	setmetatile 34, 10, 625, 2
	setmetatile 35, 10, 626, 2
	setmetatile 36, 10, 627, 2
	setmetatile 37, 10, 628, 2
	setmetatile 38, 10, 31, 2
	setmetatile 39, 10, 622, 1
	setmetatile 40, 10, 32, 2
	setmetatile 41, 10, 18, 2
	setmetatile 42, 10, 19, 2
	setmetatile 43, 10, 20, 1
	setmetatile 44, 10, 22, 1
	setmetatile 25, 11, 29, 1
	setmetatile 26, 11, 52, 2
	setmetatile 27, 11, 31, 2
	setmetatile 28, 11, 38, 2
	setmetatile 29, 11, 31, 2
	setmetatile 30, 11, 31, 2
	setmetatile 31, 11, 629, 2
	setmetatile 32, 11, 630, 2
	setmetatile 33, 11, 631, 2
	setmetatile 34, 11, 632, 2
	setmetatile 35, 11, 633, 2
	setmetatile 36, 11, 634, 2
	setmetatile 37, 11, 635, 2
	setmetatile 38, 11, 636, 2
	setmetatile 39, 11, 31, 2
	setmetatile 40, 11, 637, 1
	setmetatile 41, 11, 638, 1
	setmetatile 42, 11, 32, 2
	setmetatile 43, 11, 19, 2
	setmetatile 44, 11, 40, 1
	setmetatile 25, 12, 29, 1
	setmetatile 26, 12, 52, 2
	setmetatile 27, 12, 31, 2
	setmetatile 28, 12, 31, 2
	setmetatile 29, 12, 31, 2
	setmetatile 30, 12, 38, 2
	setmetatile 31, 12, 639, 2
	setmetatile 32, 12, 640, 2
	setmetatile 33, 12, 641, 2
	setmetatile 34, 12, 642, 2
	setmetatile 35, 12, 643, 2
	setmetatile 36, 12, 644, 2
	setmetatile 37, 12, 645, 2
	setmetatile 38, 12, 646, 2
	setmetatile 39, 12, 31, 2
	setmetatile 40, 12, 647, 1
	setmetatile 41, 12, 648, 1
	setmetatile 42, 12, 39, 2
	setmetatile 43, 12, 72, 2
	setmetatile 44, 12, 20, 1
	setmetatile 45, 12, 22, 1
	setmetatile 25, 13, 29, 1
	setmetatile 26, 13, 41, 2
	setmetatile 27, 13, 43, 2
	setmetatile 28, 13, 31, 2
	setmetatile 29, 13, 31, 2
	setmetatile 30, 13, 31, 2
	setmetatile 31, 13, 649, 2
	setmetatile 32, 13, 650, 2
	setmetatile 33, 13, 651, 2
	setmetatile 34, 13, 652, 2
	setmetatile 35, 13, 653, 2
	setmetatile 36, 13, 654, 2
	setmetatile 37, 13, 655, 2
	setmetatile 38, 13, 656, 2
	setmetatile 39, 13, 31, 2
	setmetatile 40, 13, 39, 2
	setmetatile 41, 13, 31, 2
	setmetatile 42, 13, 31, 2
	setmetatile 43, 13, 657, 2
	setmetatile 44, 13, 369, 2
	setmetatile 45, 13, 40, 1
	setmetatile 25, 14, 49, 1
	setmetatile 26, 14, 51, 1
	setmetatile 27, 14, 41, 2
	setmetatile 28, 14, 42, 2
	setmetatile 29, 14, 43, 2
	setmetatile 30, 14, 658, 2
	setmetatile 31, 14, 659, 2
	setmetatile 32, 14, 660, 2
	setmetatile 33, 14, 661, 2
	setmetatile 34, 14, 662, 2
	setmetatile 35, 14, 663, 2
	setmetatile 36, 14, 664, 2
	setmetatile 37, 14, 665, 2
	setmetatile 38, 14, 666, 2
	setmetatile 39, 14, 667, 2
	setmetatile 40, 14, 31, 2
	setmetatile 41, 14, 31, 2
	setmetatile 42, 14, 31, 2
	setmetatile 43, 14, 72, 2
	setmetatile 44, 14, 57, 1
	setmetatile 45, 14, 58, 1
	setmetatile 26, 15, 49, 1
	setmetatile 27, 15, 50, 1
	setmetatile 28, 15, 51, 1
	setmetatile 29, 15, 41, 2
	setmetatile 30, 15, 668, 1
	setmetatile 31, 15, 31, 2
	setmetatile 32, 15, 669, 2
	setmetatile 33, 15, 670, 2
	setmetatile 34, 15, 671, 2
	setmetatile 35, 15, 672, 2
	setmetatile 36, 15, 673, 2
	setmetatile 37, 15, 674, 2
	setmetatile 38, 15, 31, 2
	setmetatile 39, 15, 622, 1
	setmetatile 40, 15, 31, 2
	setmetatile 41, 15, 31, 2
	setmetatile 42, 15, 31, 2
	setmetatile 43, 15, 72, 2
	setmetatile 44, 15, 40, 1
	setmetatile 28, 16, 49, 1
	setmetatile 29, 16, 51, 1
	setmetatile 30, 16, 41, 2
	setmetatile 31, 16, 43, 2
	setmetatile 32, 16, 31, 2
	setmetatile 33, 16, 31, 2
	setmetatile 34, 16, 38, 2
	setmetatile 35, 16, 31, 2
	setmetatile 36, 16, 31, 2
	setmetatile 37, 16, 31, 2
	setmetatile 38, 16, 31, 2
	setmetatile 39, 16, 31, 2
	setmetatile 40, 16, 31, 2
	setmetatile 41, 16, 31, 2
	setmetatile 42, 16, 47, 2
	setmetatile 43, 16, 48, 2
	setmetatile 44, 16, 675, 1
	setmetatile 29, 17, 49, 1
	setmetatile 30, 17, 51, 1
	setmetatile 31, 17, 52, 2
	setmetatile 32, 17, 31, 2
	setmetatile 33, 17, 53, 2
	setmetatile 34, 17, 31, 2
	setmetatile 35, 17, 31, 2
	setmetatile 36, 17, 53, 2
	setmetatile 37, 17, 31, 2
	setmetatile 38, 17, 31, 2
	setmetatile 39, 17, 31, 2
	setmetatile 40, 17, 31, 2
	setmetatile 41, 17, 47, 2
	setmetatile 42, 17, 48, 2
	setmetatile 43, 17, 57, 1
	setmetatile 44, 17, 621, 1
	setmetatile 46, 17, 19, 0
	setmetatile 47, 17, 364, 0
	setmetatile 50, 17, 426, 0
	setmetatile 51, 17, 676, 0
	setmetatile 30, 18, 16, 1
	setmetatile 31, 18, 52, 2
	setmetatile 32, 18, 31, 2
	setmetatile 33, 18, 31, 2
	setmetatile 34, 18, 39, 2
	setmetatile 35, 18, 31, 2
	setmetatile 36, 18, 31, 2
	setmetatile 37, 18, 31, 2
	setmetatile 38, 18, 47, 2
	setmetatile 39, 18, 42, 2
	setmetatile 40, 18, 421, 1
	setmetatile 41, 18, 677, 1
	setmetatile 42, 18, 678, 1
	setmetatile 43, 18, 679, 1
	setmetatile 46, 18, 72, 0
	setmetatile 47, 18, 381, 0
	setmetatile 50, 18, 348, 0
	setmetatile 51, 18, 680, 0
	setmetatile 31, 19, 30, 0
	setmetatile 32, 19, 53, 0
	setmetatile 33, 19, 31, 0
	setmetatile 34, 19, 31, 0
	setmetatile 35, 19, 31, 0
	setmetatile 36, 19, 31, 0
	setmetatile 37, 19, 31, 0
	setmetatile 38, 19, 72, 0
	setmetatile 39, 19, 618, 1
	setmetatile 40, 19, 619, 1
	setmetatile 41, 19, 619, 1
	setmetatile 42, 19, 681, 1
	setmetatile 46, 19, 72, 0
	setmetatile 47, 19, 364, 0
	setmetatile 50, 19, 365, 0
	setmetatile 51, 19, 680, 0
	setmetatile 46, 20, 72, 0
	setmetatile 47, 20, 381, 0
	setmetatile 50, 20, 348, 0
	setmetatile 51, 20, 682, 0
	setmetatile 46, 21, 72, 0
	setmetatile 47, 21, 364, 0
	setmetatile 50, 21, 365, 0
	setmetatile 51, 21, 52, 0
	setmetatile 46, 22, 683, 0
	setmetatile 47, 22, 381, 0
	setmetatile 50, 22, 363, 0
	setmetatile 51, 22, 52, 0
	setmetatile 46, 23, 680, 0
	setmetatile 47, 23, 363, 0
	setmetatile 50, 23, 365, 0
	setmetatile 51, 23, 52, 0
	setmetatile 46, 24, 680, 0
	setmetatile 47, 24, 381, 0
	setmetatile 50, 24, 426, 0
	setmetatile 51, 24, 684, 0
	setmetatile 46, 25, 680, 0
	setmetatile 47, 25, 363, 0
	setmetatile 50, 25, 685, 1
	setmetatile 51, 25, 686, 1
	setmetatile 46, 26, 687, 1
	setmetatile 47, 26, 688, 1
	setmetatile 50, 26, 411, 1
	setmetatile 47, 27, 689, 1
	setmetatile 50, 27, 690, 1
	setmetatile 47, 28, 691, 1
	setmetatile 50, 28, 348, 0
	setmetatile 51, 28, 692, 1
	setmetatile 46, 29, 325, 1
	setmetatile 47, 29, 693, 1
	setmetatile 50, 29, 694, 1
	setmetatile 51, 29, 695, 1
	setmetatile 46, 30, 72, 0
	setmetatile 47, 30, 363, 0
	setmetatile 50, 30, 348, 0
	setmetatile 51, 30, 684, 0
	setmetatile 46, 31, 696, 1
	setmetatile 47, 31, 364, 0
	setmetatile 50, 31, 365, 0
	setmetatile 51, 31, 697, 0
	setmetatile 52, 31, 365, 0
	setmetatile 55, 31, 426, 0
	setmetatile 56, 31, 426, 0
	setmetatile 50, 32, 348, 0
	setmetatile 52, 32, 426, 0
	setmetatile 54, 32, 348, 0
	setmetatile 55, 32, 426, 0
	setmetatile 6, 33, 698, 1
	setmetatile 7, 33, 364, 0
	setmetatile 56, 33, 365, 0
	setmetatile 7, 34, 381, 0
	setmetatile 48, 34, 348, 0
	setmetatile 49, 34, 426, 0
	setmetatile 55, 34, 363, 0
	setmetatile 6, 35, 699, 1
	setmetatile 8, 35, 365, 0
	setmetatile 23, 35, 426, 0
	setmetatile 33, 35, 426, 0
	setmetatile 34, 35, 363, 0
	setmetatile 35, 35, 426, 0
	setmetatile 49, 35, 364, 0
	setmetatile 55, 35, 364, 0
	setmetatile 8, 36, 363, 0
	setmetatile 18, 36, 700, 1
	setmetatile 20, 36, 348, 0
	setmetatile 21, 36, 381, 0
	setmetatile 55, 36, 426, 0
	setmetatile 57, 36, 382, 1
	setmetatile 1, 37, 701, 1
	setmetatile 3, 37, 702, 1
	setmetatile 5, 37, 703, 1
	setmetatile 7, 37, 363, 0
	setmetatile 8, 37, 365, 0
	setmetatile 12, 37, 363, 0
	setmetatile 13, 37, 426, 0
	setmetatile 26, 37, 704, 1
	setmetatile 26, 38, 705, 1
	setmetatile 35, 38, 381, 0
	setmetatile 37, 38, 426, 0
	setmetatile 55, 38, 363, 0
	setmetatile 56, 38, 348, 0
	setmetatile 57, 38, 706, 1
	setmetatile 37, 39, 363, 0
	setmetatile 55, 39, 364, 0
	setmetatile 0, 40, 542, 1
	setmetatile 3, 40, 707, 1
	setmetatile 5, 40, 708, 1
	setmetatile 7, 40, 709, 1
	setmetatile 8, 40, 710, 1
	setmetatile 23, 40, 711, 1
	setmetatile 25, 40, 712, 1
	setmetatile 29, 40, 713, 1
	setmetatile 31, 40, 426, 0
	setmetatile 27, 41, 714, 1
	setmetatile 30, 41, 715, 1
	setmetatile 33, 41, 364, 0
	setmetatile 41, 41, 710, 1
	setmetatile 43, 41, 716, 1
	setmetatile 50, 41, 365, 0
	setmetatile 55, 41, 364, 0
	setmetatile 24, 42, 717, 1
	setmetatile 25, 42, 718, 1
	setmetatile 37, 42, 710, 1
	setmetatile 47, 42, 600, 1
	setmetatile 50, 42, 593, 1
	setmetatile 51, 42, 594, 1
	setmetatile 52, 42, 542, 1
	setmetatile 56, 42, 592, 1
	return

KathajodiRoad_EventScript_Alt_bank_b::
	setmetatile 28, 7, 15, 1
	setmetatile 29, 7, 16, 1
	setmetatile 30, 7, 52, 0
	setmetatile 31, 7, 31, 0
	setmetatile 32, 7, 31, 0
	setmetatile 28, 8, 29, 1
	setmetatile 29, 8, 17, 2
	setmetatile 30, 8, 30, 2
	setmetatile 31, 8, 31, 2
	setmetatile 32, 8, 31, 0
	setmetatile 40, 8, 31, 0
	setmetatile 41, 8, 31, 0
	setmetatile 42, 8, 72, 0
	setmetatile 43, 8, 20, 1
	setmetatile 44, 8, 21, 1
	setmetatile 45, 8, 22, 1
	setmetatile 28, 9, 29, 1
	setmetatile 29, 9, 52, 2
	setmetatile 30, 9, 31, 2
	setmetatile 31, 9, 31, 2
	setmetatile 32, 9, 31, 0
	setmetatile 33, 9, 31, 0
	setmetatile 34, 9, 31, 0
	setmetatile 35, 9, 31, 0
	setmetatile 36, 9, 31, 0
	setmetatile 37, 9, 53, 0
	setmetatile 38, 9, 39, 0
	setmetatile 39, 9, 31, 0
	setmetatile 40, 9, 31, 0
	setmetatile 41, 9, 31, 2
	setmetatile 42, 9, 32, 2
	setmetatile 43, 9, 18, 2
	setmetatile 44, 9, 19, 2
	setmetatile 45, 9, 20, 1
	setmetatile 46, 9, 22, 1
	setmetatile 26, 10, 15, 1
	setmetatile 27, 10, 21, 1
	setmetatile 28, 10, 16, 1
	setmetatile 29, 10, 52, 2
	setmetatile 30, 10, 31, 2
	setmetatile 31, 10, 31, 2
	setmetatile 32, 10, 31, 2
	setmetatile 33, 10, 31, 2
	setmetatile 34, 10, 31, 2
	setmetatile 35, 10, 719, 2
	setmetatile 36, 10, 720, 2
	setmetatile 37, 10, 721, 2
	setmetatile 38, 10, 722, 2
	setmetatile 39, 10, 31, 2
	setmetatile 40, 10, 38, 2
	setmetatile 41, 10, 723, 2
	setmetatile 42, 10, 724, 2
	setmetatile 43, 10, 31, 2
	setmetatile 44, 10, 32, 2
	setmetatile 45, 10, 19, 2
	setmetatile 46, 10, 40, 1
	setmetatile 25, 11, 15, 1
	setmetatile 26, 11, 16, 1
	setmetatile 27, 11, 17, 2
	setmetatile 28, 11, 18, 2
	setmetatile 29, 11, 30, 2
	setmetatile 30, 11, 31, 2
	setmetatile 31, 11, 31, 2
	setmetatile 32, 11, 31, 2
	setmetatile 33, 11, 53, 2
	setmetatile 34, 11, 31, 2
	setmetatile 35, 11, 725, 1
	setmetatile 36, 11, 726, 1
	setmetatile 37, 11, 727, 1
	setmetatile 38, 11, 728, 1
	setmetatile 39, 11, 31, 2
	setmetatile 40, 11, 31, 2
	setmetatile 41, 11, 729, 2
	setmetatile 42, 11, 730, 2
	setmetatile 43, 11, 53, 2
	setmetatile 44, 11, 31, 2
	setmetatile 45, 11, 72, 2
	setmetatile 46, 11, 40, 1
	setmetatile 23, 12, 15, 1
	setmetatile 24, 12, 21, 1
	setmetatile 25, 12, 16, 1
	setmetatile 26, 12, 17, 2
	setmetatile 27, 12, 30, 2
	setmetatile 28, 12, 31, 2
	setmetatile 29, 12, 31, 2
	setmetatile 30, 12, 38, 2
	setmetatile 31, 12, 53, 2
	setmetatile 32, 12, 53, 2
	setmetatile 33, 12, 31, 2
	setmetatile 34, 12, 31, 2
	setmetatile 35, 12, 31, 2
	setmetatile 36, 12, 31, 2
	setmetatile 37, 12, 31, 2
	setmetatile 38, 12, 31, 2
	setmetatile 39, 12, 31, 2
	setmetatile 40, 12, 31, 2
	setmetatile 41, 12, 731, 1
	setmetatile 42, 12, 732, 1
	setmetatile 43, 12, 31, 2
	setmetatile 44, 12, 38, 2
	setmetatile 45, 12, 72, 2
	setmetatile 46, 12, 40, 1
	setmetatile 23, 13, 29, 1
	setmetatile 24, 13, 17, 2
	setmetatile 25, 13, 18, 2
	setmetatile 26, 13, 30, 2
	setmetatile 27, 13, 31, 2
	setmetatile 28, 13, 31, 2
	setmetatile 29, 13, 31, 2
	setmetatile 30, 13, 31, 2
	setmetatile 31, 13, 733, 2
	setmetatile 32, 13, 734, 2
	setmetatile 33, 13, 31, 2
	setmetatile 34, 13, 31, 2
	setmetatile 35, 13, 31, 2
	setmetatile 36, 13, 53, 2
	setmetatile 37, 13, 31, 2
	setmetatile 38, 13, 735, 2
	setmetatile 39, 13, 736, 2
	setmetatile 40, 13, 39, 2
	setmetatile 41, 13, 31, 2
	setmetatile 42, 13, 31, 2
	setmetatile 43, 13, 31, 2
	setmetatile 44, 13, 31, 2
	setmetatile 45, 13, 72, 2
	setmetatile 46, 13, 40, 1
	setmetatile 23, 14, 29, 1
	setmetatile 24, 14, 52, 2
	setmetatile 25, 14, 31, 2
	setmetatile 26, 14, 39, 2
	setmetatile 27, 14, 31, 2
	setmetatile 28, 14, 31, 2
	setmetatile 29, 14, 31, 2
	setmetatile 30, 14, 31, 2
	setmetatile 31, 14, 737, 1
	setmetatile 32, 14, 738, 1
	setmetatile 33, 14, 31, 2
	setmetatile 34, 14, 31, 2
	setmetatile 35, 14, 31, 2
	setmetatile 36, 14, 31, 2
	setmetatile 37, 14, 31, 2
	setmetatile 38, 14, 739, 2
	setmetatile 39, 14, 740, 2
	setmetatile 40, 14, 31, 2
	setmetatile 41, 14, 31, 2
	setmetatile 42, 14, 31, 2
	setmetatile 43, 14, 31, 2
	setmetatile 44, 14, 47, 2
	setmetatile 45, 14, 48, 2
	setmetatile 46, 14, 40, 1
	setmetatile 23, 15, 29, 1
	setmetatile 24, 15, 52, 2
	setmetatile 25, 15, 31, 2
	setmetatile 26, 15, 31, 2
	setmetatile 27, 15, 31, 2
	setmetatile 28, 15, 47, 2
	setmetatile 29, 15, 42, 2
	setmetatile 30, 15, 42, 2
	setmetatile 31, 15, 42, 2
	setmetatile 32, 15, 42, 2
	setmetatile 33, 15, 43, 2
	setmetatile 34, 15, 31, 2
	setmetatile 35, 15, 31, 2
	setmetatile 36, 15, 31, 2
	setmetatile 37, 15, 53, 2
	setmetatile 38, 15, 741, 1
	setmetatile 39, 15, 742, 2
	setmetatile 40, 15, 31, 2
	setmetatile 41, 15, 31, 2
	setmetatile 42, 15, 31, 2
	setmetatile 43, 15, 47, 2
	setmetatile 44, 15, 48, 2
	setmetatile 45, 15, 57, 1
	setmetatile 46, 15, 58, 1
	setmetatile 23, 16, 29, 1
	setmetatile 24, 16, 41, 2
	setmetatile 25, 16, 42, 2
	setmetatile 26, 16, 42, 2
	setmetatile 27, 16, 42, 2
	setmetatile 28, 16, 48, 2
	setmetatile 29, 16, 57, 1
	setmetatile 30, 16, 50, 1
	setmetatile 31, 16, 50, 1
	setmetatile 32, 16, 51, 1
	setmetatile 33, 16, 52, 2
	setmetatile 34, 16, 38, 2
	setmetatile 35, 16, 31, 2
	setmetatile 36, 16, 31, 2
	setmetatile 37, 16, 31, 2
	setmetatile 38, 16, 31, 2
	setmetatile 39, 16, 31, 2
	setmetatile 40, 16, 31, 2
	setmetatile 41, 16, 31, 2
	setmetatile 42, 16, 47, 2
	setmetatile 43, 16, 48, 2
	setmetatile 44, 16, 678, 1
	setmetatile 45, 16, 679, 1
	setmetatile 23, 17, 49, 1
	setmetatile 24, 17, 50, 1
	setmetatile 25, 17, 50, 1
	setmetatile 26, 17, 50, 1
	setmetatile 27, 17, 50, 1
	setmetatile 28, 17, 50, 1
	setmetatile 29, 17, 58, 1
	setmetatile 32, 17, 29, 1
	setmetatile 33, 17, 52, 2
	setmetatile 34, 17, 31, 2
	setmetatile 35, 17, 31, 2
	setmetatile 36, 17, 53, 2
	setmetatile 37, 17, 31, 2
	setmetatile 38, 17, 47, 2
	setmetatile 39, 17, 42, 2
	setmetatile 40, 17, 42, 2
	setmetatile 41, 17, 42, 2
	setmetatile 42, 17, 48, 2
	setmetatile 43, 17, 57, 1
	setmetatile 44, 17, 621, 1
	setmetatile 46, 17, 19, 0
	setmetatile 47, 17, 364, 0
	setmetatile 50, 17, 426, 0
	setmetatile 51, 17, 676, 0
	setmetatile 32, 18, 16, 1
	setmetatile 33, 18, 52, 2
	setmetatile 34, 18, 39, 2
	setmetatile 35, 18, 31, 2
	setmetatile 36, 18, 31, 2
	setmetatile 37, 18, 31, 2
	setmetatile 38, 18, 72, 2
	setmetatile 39, 18, 57, 1
	setmetatile 40, 18, 50, 1
	setmetatile 41, 18, 50, 1
	setmetatile 42, 18, 743, 1
	setmetatile 43, 18, 679, 1
	setmetatile 46, 18, 72, 0
	setmetatile 47, 18, 381, 0
	setmetatile 50, 18, 348, 0
	setmetatile 51, 18, 680, 0
	setmetatile 33, 19, 30, 0
	setmetatile 34, 19, 31, 0
	setmetatile 35, 19, 31, 0
	setmetatile 36, 19, 31, 0
	setmetatile 37, 19, 31, 0
	setmetatile 38, 19, 72, 0
	setmetatile 46, 19, 72, 0
	setmetatile 47, 19, 364, 0
	setmetatile 50, 19, 365, 0
	setmetatile 51, 19, 680, 0
	setmetatile 46, 20, 72, 0
	setmetatile 47, 20, 381, 0
	setmetatile 50, 20, 348, 0
	setmetatile 51, 20, 682, 0
	setmetatile 46, 21, 72, 0
	setmetatile 47, 21, 364, 0
	setmetatile 50, 21, 365, 0
	setmetatile 51, 21, 52, 0
	setmetatile 46, 22, 683, 0
	setmetatile 47, 22, 381, 0
	setmetatile 50, 22, 363, 0
	setmetatile 51, 22, 52, 0
	setmetatile 46, 23, 680, 0
	setmetatile 47, 23, 363, 0
	setmetatile 50, 23, 365, 0
	setmetatile 51, 23, 52, 0
	setmetatile 46, 24, 680, 0
	setmetatile 47, 24, 381, 0
	setmetatile 50, 24, 426, 0
	setmetatile 51, 24, 684, 0
	setmetatile 46, 25, 680, 0
	setmetatile 47, 25, 363, 0
	setmetatile 50, 25, 685, 1
	setmetatile 51, 25, 686, 1
	setmetatile 46, 26, 687, 1
	setmetatile 47, 26, 688, 1
	setmetatile 50, 26, 411, 1
	setmetatile 47, 27, 689, 1
	setmetatile 50, 27, 690, 1
	setmetatile 47, 28, 691, 1
	setmetatile 50, 28, 348, 0
	setmetatile 51, 28, 692, 1
	setmetatile 46, 29, 325, 1
	setmetatile 47, 29, 693, 1
	setmetatile 50, 29, 694, 1
	setmetatile 51, 29, 695, 1
	setmetatile 46, 30, 72, 0
	setmetatile 47, 30, 363, 0
	setmetatile 50, 30, 348, 0
	setmetatile 51, 30, 684, 0
	setmetatile 46, 31, 696, 1
	setmetatile 47, 31, 364, 0
	setmetatile 50, 31, 365, 0
	setmetatile 51, 31, 697, 0
	setmetatile 52, 31, 365, 0
	setmetatile 55, 31, 426, 0
	setmetatile 56, 31, 426, 0
	setmetatile 50, 32, 348, 0
	setmetatile 52, 32, 426, 0
	setmetatile 54, 32, 348, 0
	setmetatile 55, 32, 426, 0
	setmetatile 6, 33, 698, 1
	setmetatile 7, 33, 364, 0
	setmetatile 56, 33, 365, 0
	setmetatile 7, 34, 381, 0
	setmetatile 48, 34, 348, 0
	setmetatile 49, 34, 426, 0
	setmetatile 55, 34, 363, 0
	setmetatile 6, 35, 699, 1
	setmetatile 8, 35, 365, 0
	setmetatile 23, 35, 426, 0
	setmetatile 33, 35, 426, 0
	setmetatile 34, 35, 363, 0
	setmetatile 35, 35, 426, 0
	setmetatile 49, 35, 364, 0
	setmetatile 55, 35, 364, 0
	setmetatile 8, 36, 363, 0
	setmetatile 18, 36, 700, 1
	setmetatile 20, 36, 348, 0
	setmetatile 21, 36, 381, 0
	setmetatile 55, 36, 426, 0
	setmetatile 57, 36, 382, 1
	setmetatile 1, 37, 701, 1
	setmetatile 3, 37, 702, 1
	setmetatile 5, 37, 703, 1
	setmetatile 7, 37, 363, 0
	setmetatile 8, 37, 365, 0
	setmetatile 12, 37, 363, 0
	setmetatile 13, 37, 426, 0
	setmetatile 26, 37, 704, 1
	setmetatile 26, 38, 705, 1
	setmetatile 35, 38, 381, 0
	setmetatile 37, 38, 426, 0
	setmetatile 55, 38, 363, 0
	setmetatile 56, 38, 348, 0
	setmetatile 57, 38, 706, 1
	setmetatile 37, 39, 363, 0
	setmetatile 55, 39, 364, 0
	setmetatile 0, 40, 542, 1
	setmetatile 3, 40, 707, 1
	setmetatile 5, 40, 708, 1
	setmetatile 7, 40, 709, 1
	setmetatile 8, 40, 710, 1
	setmetatile 23, 40, 711, 1
	setmetatile 25, 40, 712, 1
	setmetatile 29, 40, 713, 1
	setmetatile 31, 40, 426, 0
	setmetatile 27, 41, 714, 1
	setmetatile 30, 41, 715, 1
	setmetatile 33, 41, 364, 0
	setmetatile 41, 41, 710, 1
	setmetatile 43, 41, 716, 1
	setmetatile 50, 41, 365, 0
	setmetatile 55, 41, 364, 0
	setmetatile 24, 42, 717, 1
	setmetatile 25, 42, 718, 1
	setmetatile 37, 42, 710, 1
	setmetatile 47, 42, 600, 1
	setmetatile 50, 42, 593, 1
	setmetatile 51, 42, 594, 1
	setmetatile 52, 42, 542, 1
	setmetatile 56, 42, 592, 1
	return

KathajodiRoad_EventScript_Alt_bank_c::
	setmetatile 37, 8, 47, 0
	setmetatile 38, 8, 42, 0
	setmetatile 39, 8, 42, 0
	setmetatile 40, 8, 42, 0
	setmetatile 25, 9, 678, 1
	setmetatile 26, 9, 679, 1
	setmetatile 27, 9, 21, 1
	setmetatile 28, 9, 21, 1
	setmetatile 29, 9, 744, 1
	setmetatile 30, 9, 744, 1
	setmetatile 31, 9, 16, 1
	setmetatile 32, 9, 52, 0
	setmetatile 33, 9, 31, 0
	setmetatile 34, 9, 47, 0
	setmetatile 37, 9, 48, 0
	setmetatile 38, 9, 134, 0
	setmetatile 39, 9, 135, 0
	setmetatile 40, 9, 136, 0
	setmetatile 41, 9, 618, 1
	setmetatile 42, 9, 619, 1
	setmetatile 43, 9, 620, 1
	setmetatile 23, 10, 683, 0
	setmetatile 24, 10, 618, 1
	setmetatile 25, 10, 681, 1
	setmetatile 26, 10, 745, 2
	setmetatile 27, 10, 369, 2
	setmetatile 28, 10, 136, 2
	setmetatile 29, 10, 167, 2
	setmetatile 30, 10, 134, 2
	setmetatile 31, 10, 135, 2
	setmetatile 32, 10, 41, 2
	setmetatile 33, 10, 42, 2
	setmetatile 34, 10, 683, 2
	setmetatile 35, 10, 135, 2
	setmetatile 36, 10, 136, 2
	setmetatile 37, 10, 167, 2
	setmetatile 38, 10, 134, 2
	setmetatile 39, 10, 135, 2
	setmetatile 40, 10, 136, 2
	setmetatile 41, 10, 167, 2
	setmetatile 42, 10, 134, 2
	setmetatile 43, 10, 746, 1
	setmetatile 44, 10, 22, 1
	setmetatile 22, 11, 51, 1
	setmetatile 23, 11, 682, 2
	setmetatile 24, 11, 18, 2
	setmetatile 25, 11, 747, 2
	setmetatile 26, 11, 748, 2
	setmetatile 27, 11, 135, 2
	setmetatile 28, 11, 136, 2
	setmetatile 29, 11, 167, 2
	setmetatile 30, 11, 134, 2
	setmetatile 31, 11, 135, 2
	setmetatile 32, 11, 136, 2
	setmetatile 33, 11, 167, 2
	setmetatile 34, 11, 680, 2
	setmetatile 35, 11, 135, 2
	setmetatile 36, 11, 136, 2
	setmetatile 37, 11, 167, 2
	setmetatile 38, 11, 134, 2
	setmetatile 39, 11, 135, 2
	setmetatile 40, 11, 136, 2
	setmetatile 41, 11, 167, 2
	setmetatile 42, 11, 134, 2
	setmetatile 43, 11, 135, 2
	setmetatile 44, 11, 746, 1
	setmetatile 45, 11, 22, 1
	setmetatile 22, 12, 29, 1
	setmetatile 23, 12, 52, 2
	setmetatile 24, 12, 47, 2
	setmetatile 25, 12, 48, 2
	setmetatile 26, 12, 134, 2
	setmetatile 27, 12, 135, 2
	setmetatile 28, 12, 136, 2
	setmetatile 29, 12, 167, 2
	setmetatile 30, 12, 134, 2
	setmetatile 31, 12, 135, 2
	setmetatile 32, 12, 136, 2
	setmetatile 33, 12, 167, 2
	setmetatile 34, 12, 680, 2
	setmetatile 35, 12, 135, 2
	setmetatile 36, 12, 136, 2
	setmetatile 37, 12, 167, 2
	setmetatile 38, 12, 134, 2
	setmetatile 39, 12, 135, 2
	setmetatile 40, 12, 136, 2
	setmetatile 41, 12, 167, 2
	setmetatile 42, 12, 134, 2
	setmetatile 43, 12, 135, 2
	setmetatile 44, 12, 136, 2
	setmetatile 45, 12, 20, 1
	setmetatile 46, 12, 22, 1
	setmetatile 22, 13, 29, 1
	setmetatile 23, 13, 52, 2
	setmetatile 24, 13, 72, 2
	setmetatile 25, 13, 167, 2
	setmetatile 26, 13, 134, 2
	setmetatile 27, 13, 135, 2
	setmetatile 28, 13, 136, 2
	setmetatile 29, 13, 167, 2
	setmetatile 30, 13, 134, 2
	setmetatile 31, 13, 135, 2
	setmetatile 32, 13, 136, 2
	setmetatile 33, 13, 167, 2
	setmetatile 34, 13, 680, 2
	setmetatile 35, 13, 135, 2
	setmetatile 36, 13, 136, 2
	setmetatile 37, 13, 167, 2
	setmetatile 38, 13, 134, 2
	setmetatile 39, 13, 135, 2
	setmetatile 40, 13, 136, 2
	setmetatile 41, 13, 167, 2
	setmetatile 42, 13, 134, 2
	setmetatile 43, 13, 135, 2
	setmetatile 44, 13, 136, 2
	setmetatile 45, 13, 676, 2
	setmetatile 46, 13, 40, 1
	setmetatile 22, 14, 29, 1
	setmetatile 23, 14, 52, 2
	setmetatile 24, 14, 72, 2
	setmetatile 25, 14, 167, 2
	setmetatile 26, 14, 134, 2
	setmetatile 27, 14, 135, 2
	setmetatile 28, 14, 136, 2
	setmetatile 29, 14, 167, 2
	setmetatile 30, 14, 134, 2
	setmetatile 31, 14, 135, 2
	setmetatile 32, 14, 136, 2
	setmetatile 33, 14, 167, 2
	setmetatile 34, 14, 682, 2
	setmetatile 35, 14, 18, 2
	setmetatile 36, 14, 19, 2
	setmetatile 37, 14, 167, 2
	setmetatile 38, 14, 134, 2
	setmetatile 39, 14, 135, 2
	setmetatile 40, 14, 136, 2
	setmetatile 41, 14, 167, 2
	setmetatile 42, 14, 134, 2
	setmetatile 43, 14, 135, 2
	setmetatile 44, 14, 136, 2
	setmetatile 45, 14, 680, 2
	setmetatile 46, 14, 40, 1
	setmetatile 22, 15, 29, 1
	setmetatile 23, 15, 52, 2
	setmetatile 24, 15, 72, 2
	setmetatile 25, 15, 167, 2
	setmetatile 26, 15, 134, 2
	setmetatile 27, 15, 135, 2
	setmetatile 28, 15, 136, 2
	setmetatile 29, 15, 167, 2
	setmetatile 30, 15, 134, 2
	setmetatile 31, 15, 135, 2
	setmetatile 32, 15, 136, 2
	setmetatile 33, 15, 17, 2
	setmetatile 34, 15, 30, 2
	setmetatile 35, 15, 31, 2
	setmetatile 36, 15, 32, 2
	setmetatile 37, 15, 18, 2
	setmetatile 38, 15, 18, 2
	setmetatile 39, 15, 19, 2
	setmetatile 40, 15, 136, 2
	setmetatile 41, 15, 167, 2
	setmetatile 42, 15, 134, 2
	setmetatile 43, 15, 135, 2
	setmetatile 44, 15, 136, 2
	setmetatile 45, 15, 680, 2
	setmetatile 46, 15, 40, 1
	setmetatile 22, 16, 29, 1
	setmetatile 23, 16, 41, 2
	setmetatile 24, 16, 48, 2
	setmetatile 25, 16, 167, 2
	setmetatile 26, 16, 134, 2
	setmetatile 27, 16, 135, 2
	setmetatile 28, 16, 136, 2
	setmetatile 29, 16, 17, 2
	setmetatile 30, 16, 18, 2
	setmetatile 31, 16, 18, 2
	setmetatile 32, 16, 18, 2
	setmetatile 33, 16, 30, 2
	setmetatile 34, 16, 38, 2
	setmetatile 35, 16, 31, 2
	setmetatile 36, 16, 31, 2
	setmetatile 37, 16, 31, 2
	setmetatile 38, 16, 31, 2
	setmetatile 39, 16, 32, 2
	setmetatile 40, 16, 18, 2
	setmetatile 41, 16, 18, 2
	setmetatile 42, 16, 18, 2
	setmetatile 43, 16, 18, 2
	setmetatile 44, 16, 18, 2
	setmetatile 45, 16, 749, 2
	setmetatile 46, 16, 20, 1
	setmetatile 22, 17, 49, 1
	setmetatile 23, 17, 50, 1
	setmetatile 24, 17, 50, 1
	setmetatile 25, 17, 51, 1
	setmetatile 26, 17, 750, 2
	setmetatile 27, 17, 751, 2
	setmetatile 28, 17, 751, 2
	setmetatile 29, 17, 752, 2
	setmetatile 30, 17, 43, 2
	setmetatile 31, 17, 31, 2
	setmetatile 32, 17, 31, 2
	setmetatile 33, 17, 53, 2
	setmetatile 34, 17, 31, 2
	setmetatile 35, 17, 31, 2
	setmetatile 36, 17, 53, 2
	setmetatile 37, 17, 31, 2
	setmetatile 38, 17, 31, 2
	setmetatile 39, 17, 31, 2
	setmetatile 40, 17, 31, 2
	setmetatile 41, 17, 31, 2
	setmetatile 42, 17, 31, 2
	setmetatile 43, 17, 31, 2
	setmetatile 44, 17, 39, 2
	setmetatile 45, 17, 32, 0
	setmetatile 46, 17, 19, 0
	setmetatile 47, 17, 364, 0
	setmetatile 50, 17, 426, 0
	setmetatile 51, 17, 676, 0
	setmetatile 25, 18, 49, 1
	setmetatile 26, 18, 50, 1
	setmetatile 27, 18, 50, 1
	setmetatile 28, 18, 50, 1
	setmetatile 29, 18, 51, 1
	setmetatile 30, 18, 52, 2
	setmetatile 31, 18, 31, 2
	setmetatile 32, 18, 31, 2
	setmetatile 33, 18, 31, 2
	setmetatile 34, 18, 39, 2
	setmetatile 35, 18, 31, 2
	setmetatile 36, 18, 31, 2
	setmetatile 37, 18, 31, 2
	setmetatile 38, 18, 31, 2
	setmetatile 39, 18, 31, 2
	setmetatile 40, 18, 753, 1
	setmetatile 41, 18, 754, 1
	setmetatile 42, 18, 424, 1
	setmetatile 43, 18, 755, 1
	setmetatile 44, 18, 237, 1
	setmetatile 45, 18, 31, 0
	setmetatile 46, 18, 72, 0
	setmetatile 47, 18, 381, 0
	setmetatile 50, 18, 348, 0
	setmetatile 51, 18, 680, 0
	setmetatile 30, 19, 52, 0
	setmetatile 31, 19, 31, 0
	setmetatile 32, 19, 53, 0
	setmetatile 33, 19, 31, 0
	setmetatile 34, 19, 31, 0
	setmetatile 35, 19, 31, 0
	setmetatile 36, 19, 31, 0
	setmetatile 37, 19, 31, 0
	setmetatile 38, 19, 31, 0
	setmetatile 39, 19, 38, 2
	setmetatile 40, 19, 756, 1
	setmetatile 41, 19, 283, 1
	setmetatile 42, 19, 75, 1
	setmetatile 43, 19, 605, 1
	setmetatile 44, 19, 757, 1
	setmetatile 45, 19, 31, 0
	setmetatile 46, 19, 72, 0
	setmetatile 47, 19, 364, 0
	setmetatile 50, 19, 365, 0
	setmetatile 51, 19, 680, 0
	setmetatile 38, 20, 31, 0
	setmetatile 39, 20, 758, 1
	setmetatile 40, 20, 759, 1
	setmetatile 41, 20, 80, 1
	setmetatile 42, 20, 81, 1
	setmetatile 43, 20, 760, 1
	setmetatile 46, 20, 72, 0
	setmetatile 47, 20, 381, 0
	setmetatile 50, 20, 348, 0
	setmetatile 51, 20, 682, 0
	setmetatile 40, 21, 761, 1
	setmetatile 41, 21, 87, 1
	setmetatile 42, 21, 762, 1
	setmetatile 43, 21, 763, 1
	setmetatile 46, 21, 72, 0
	setmetatile 47, 21, 364, 0
	setmetatile 50, 21, 365, 0
	setmetatile 51, 21, 52, 0
	setmetatile 41, 22, 764, 1
	setmetatile 42, 22, 765, 1
	setmetatile 46, 22, 683, 0
	setmetatile 47, 22, 381, 0
	setmetatile 50, 22, 363, 0
	setmetatile 51, 22, 52, 0
	setmetatile 46, 23, 680, 0
	setmetatile 47, 23, 363, 0
	setmetatile 50, 23, 365, 0
	setmetatile 51, 23, 52, 0
	setmetatile 46, 24, 680, 0
	setmetatile 47, 24, 381, 0
	setmetatile 50, 24, 426, 0
	setmetatile 51, 24, 684, 0
	setmetatile 46, 25, 680, 0
	setmetatile 47, 25, 363, 0
	setmetatile 50, 25, 685, 1
	setmetatile 51, 25, 686, 1
	setmetatile 46, 26, 687, 1
	setmetatile 47, 26, 688, 1
	setmetatile 50, 26, 411, 1
	setmetatile 47, 27, 689, 1
	setmetatile 50, 27, 690, 1
	setmetatile 47, 28, 691, 1
	setmetatile 50, 28, 348, 0
	setmetatile 51, 28, 692, 1
	setmetatile 46, 29, 325, 1
	setmetatile 47, 29, 693, 1
	setmetatile 50, 29, 694, 1
	setmetatile 51, 29, 695, 1
	setmetatile 46, 30, 72, 0
	setmetatile 47, 30, 363, 0
	setmetatile 50, 30, 348, 0
	setmetatile 51, 30, 684, 0
	setmetatile 46, 31, 696, 1
	setmetatile 47, 31, 364, 0
	setmetatile 50, 31, 365, 0
	setmetatile 51, 31, 697, 0
	setmetatile 52, 31, 365, 0
	setmetatile 55, 31, 426, 0
	setmetatile 56, 31, 426, 0
	setmetatile 50, 32, 348, 0
	setmetatile 52, 32, 426, 0
	setmetatile 54, 32, 348, 0
	setmetatile 55, 32, 426, 0
	setmetatile 6, 33, 698, 1
	setmetatile 7, 33, 364, 0
	setmetatile 56, 33, 365, 0
	setmetatile 7, 34, 381, 0
	setmetatile 48, 34, 348, 0
	setmetatile 49, 34, 426, 0
	setmetatile 55, 34, 363, 0
	setmetatile 6, 35, 699, 1
	setmetatile 8, 35, 365, 0
	setmetatile 23, 35, 426, 0
	setmetatile 33, 35, 426, 0
	setmetatile 34, 35, 363, 0
	setmetatile 35, 35, 426, 0
	setmetatile 49, 35, 364, 0
	setmetatile 55, 35, 364, 0
	setmetatile 8, 36, 363, 0
	setmetatile 18, 36, 700, 1
	setmetatile 20, 36, 348, 0
	setmetatile 21, 36, 381, 0
	setmetatile 55, 36, 426, 0
	setmetatile 57, 36, 382, 1
	setmetatile 1, 37, 701, 1
	setmetatile 3, 37, 702, 1
	setmetatile 5, 37, 703, 1
	setmetatile 7, 37, 363, 0
	setmetatile 8, 37, 365, 0
	setmetatile 12, 37, 363, 0
	setmetatile 13, 37, 426, 0
	setmetatile 26, 37, 704, 1
	setmetatile 26, 38, 705, 1
	setmetatile 35, 38, 381, 0
	setmetatile 37, 38, 426, 0
	setmetatile 55, 38, 363, 0
	setmetatile 56, 38, 348, 0
	setmetatile 57, 38, 706, 1
	setmetatile 37, 39, 363, 0
	setmetatile 55, 39, 364, 0
	setmetatile 0, 40, 542, 1
	setmetatile 3, 40, 707, 1
	setmetatile 5, 40, 708, 1
	setmetatile 7, 40, 709, 1
	setmetatile 8, 40, 710, 1
	setmetatile 23, 40, 711, 1
	setmetatile 25, 40, 712, 1
	setmetatile 29, 40, 713, 1
	setmetatile 31, 40, 426, 0
	setmetatile 27, 41, 714, 1
	setmetatile 30, 41, 715, 1
	setmetatile 33, 41, 364, 0
	setmetatile 41, 41, 710, 1
	setmetatile 43, 41, 716, 1
	setmetatile 50, 41, 365, 0
	setmetatile 55, 41, 364, 0
	setmetatile 24, 42, 717, 1
	setmetatile 25, 42, 718, 1
	setmetatile 37, 42, 710, 1
	setmetatile 47, 42, 600, 1
	setmetatile 50, 42, 593, 1
	setmetatile 51, 42, 594, 1
	setmetatile 52, 42, 542, 1
	setmetatile 56, 42, 592, 1
	return

KathajodiRoad_EventScript_Alt_bank_n::
	setmetatile 10, 9, 766, 1
	setmetatile 11, 9, 767, 1
	setmetatile 12, 9, 619, 1
	setmetatile 13, 9, 768, 1
	setmetatile 9, 10, 15, 1
	setmetatile 10, 10, 16, 1
	setmetatile 11, 10, 769, 2
	setmetatile 12, 10, 770, 2
	setmetatile 13, 10, 769, 2
	setmetatile 14, 10, 615, 1
	setmetatile 9, 11, 29, 1
	setmetatile 10, 11, 770, 2
	setmetatile 11, 11, 769, 2
	setmetatile 12, 11, 770, 2
	setmetatile 13, 11, 769, 2
	setmetatile 14, 11, 771, 1
	setmetatile 15, 11, 772, 1
	setmetatile 8, 12, 15, 1
	setmetatile 9, 12, 16, 1
	setmetatile 10, 12, 770, 2
	setmetatile 11, 12, 769, 2
	setmetatile 12, 12, 770, 2
	setmetatile 13, 12, 769, 2
	setmetatile 14, 12, 773, 2
	setmetatile 15, 12, 40, 1
	setmetatile 7, 13, 15, 1
	setmetatile 8, 13, 16, 1
	setmetatile 9, 13, 769, 2
	setmetatile 10, 13, 770, 2
	setmetatile 11, 13, 769, 2
	setmetatile 12, 13, 770, 2
	setmetatile 13, 13, 769, 2
	setmetatile 14, 13, 773, 2
	setmetatile 15, 13, 40, 1
	setmetatile 17, 13, 774, 1
	setmetatile 18, 13, 775, 1
	setmetatile 21, 13, 774, 1
	setmetatile 22, 13, 775, 1
	setmetatile 25, 13, 774, 1
	setmetatile 26, 13, 775, 1
	setmetatile 29, 13, 774, 1
	setmetatile 30, 13, 775, 1
	setmetatile 33, 13, 774, 1
	setmetatile 34, 13, 775, 1
	setmetatile 37, 13, 774, 1
	setmetatile 38, 13, 775, 1
	setmetatile 41, 13, 774, 1
	setmetatile 42, 13, 775, 1
	setmetatile 45, 13, 774, 1
	setmetatile 46, 13, 775, 1
	setmetatile 7, 14, 29, 1
	setmetatile 8, 14, 770, 2
	setmetatile 9, 14, 769, 2
	setmetatile 10, 14, 770, 2
	setmetatile 11, 14, 769, 2
	setmetatile 12, 14, 770, 2
	setmetatile 13, 14, 769, 2
	setmetatile 14, 14, 773, 2
	setmetatile 15, 14, 40, 1
	setmetatile 17, 14, 776, 1
	setmetatile 18, 14, 777, 1
	setmetatile 21, 14, 776, 1
	setmetatile 22, 14, 777, 1
	setmetatile 25, 14, 776, 1
	setmetatile 26, 14, 777, 1
	setmetatile 29, 14, 776, 1
	setmetatile 30, 14, 777, 1
	setmetatile 33, 14, 776, 1
	setmetatile 34, 14, 777, 1
	setmetatile 37, 14, 776, 1
	setmetatile 38, 14, 777, 1
	setmetatile 41, 14, 776, 1
	setmetatile 42, 14, 777, 1
	setmetatile 45, 14, 776, 1
	setmetatile 46, 14, 777, 1
	setmetatile 7, 15, 29, 1
	setmetatile 8, 15, 770, 2
	setmetatile 9, 15, 769, 2
	setmetatile 10, 15, 770, 2
	setmetatile 11, 15, 769, 2
	setmetatile 12, 15, 770, 2
	setmetatile 13, 15, 769, 2
	setmetatile 14, 15, 773, 2
	setmetatile 15, 15, 40, 1
	setmetatile 7, 16, 29, 1
	setmetatile 8, 16, 770, 2
	setmetatile 9, 16, 769, 2
	setmetatile 10, 16, 770, 2
	setmetatile 11, 16, 769, 2
	setmetatile 12, 16, 770, 2
	setmetatile 13, 16, 769, 2
	setmetatile 14, 16, 57, 1
	setmetatile 15, 16, 58, 1
	setmetatile 7, 17, 29, 1
	setmetatile 8, 17, 770, 2
	setmetatile 9, 17, 769, 2
	setmetatile 10, 17, 770, 2
	setmetatile 11, 17, 769, 2
	setmetatile 12, 17, 770, 2
	setmetatile 13, 17, 769, 2
	setmetatile 14, 17, 40, 1
	setmetatile 46, 17, 19, 0
	setmetatile 47, 17, 364, 0
	setmetatile 50, 17, 426, 0
	setmetatile 51, 17, 676, 0
	setmetatile 7, 18, 29, 1
	setmetatile 8, 18, 770, 2
	setmetatile 9, 18, 769, 2
	setmetatile 10, 18, 770, 2
	setmetatile 11, 18, 769, 2
	setmetatile 12, 18, 770, 2
	setmetatile 13, 18, 57, 1
	setmetatile 14, 18, 58, 1
	setmetatile 46, 18, 72, 0
	setmetatile 47, 18, 381, 0
	setmetatile 50, 18, 348, 0
	setmetatile 51, 18, 680, 0
	setmetatile 7, 19, 29, 1
	setmetatile 8, 19, 770, 2
	setmetatile 9, 19, 769, 2
	setmetatile 10, 19, 770, 2
	setmetatile 11, 19, 769, 2
	setmetatile 12, 19, 770, 2
	setmetatile 13, 19, 40, 1
	setmetatile 46, 19, 72, 0
	setmetatile 47, 19, 364, 0
	setmetatile 50, 19, 365, 0
	setmetatile 51, 19, 680, 0
	setmetatile 7, 20, 29, 1
	setmetatile 8, 20, 770, 2
	setmetatile 9, 20, 769, 2
	setmetatile 10, 20, 770, 2
	setmetatile 11, 20, 769, 2
	setmetatile 12, 20, 770, 2
	setmetatile 13, 20, 40, 1
	setmetatile 46, 20, 72, 0
	setmetatile 47, 20, 381, 0
	setmetatile 50, 20, 348, 0
	setmetatile 51, 20, 682, 0
	setmetatile 7, 21, 29, 1
	setmetatile 8, 21, 770, 2
	setmetatile 9, 21, 769, 2
	setmetatile 10, 21, 770, 2
	setmetatile 11, 21, 769, 2
	setmetatile 12, 21, 770, 2
	setmetatile 13, 21, 40, 1
	setmetatile 46, 21, 72, 0
	setmetatile 47, 21, 364, 0
	setmetatile 50, 21, 365, 0
	setmetatile 51, 21, 52, 0
	setmetatile 7, 22, 16, 1
	setmetatile 8, 22, 778, 2
	setmetatile 9, 22, 779, 2
	setmetatile 10, 22, 778, 2
	setmetatile 11, 22, 779, 2
	setmetatile 12, 22, 778, 2
	setmetatile 13, 22, 20, 1
	setmetatile 46, 22, 683, 0
	setmetatile 47, 22, 381, 0
	setmetatile 50, 22, 363, 0
	setmetatile 51, 22, 52, 0
	setmetatile 46, 23, 680, 0
	setmetatile 47, 23, 363, 0
	setmetatile 50, 23, 365, 0
	setmetatile 51, 23, 52, 0
	setmetatile 46, 24, 680, 0
	setmetatile 47, 24, 381, 0
	setmetatile 50, 24, 426, 0
	setmetatile 51, 24, 684, 0
	setmetatile 46, 25, 680, 0
	setmetatile 47, 25, 363, 0
	setmetatile 50, 25, 685, 1
	setmetatile 51, 25, 686, 1
	setmetatile 46, 26, 687, 1
	setmetatile 47, 26, 688, 1
	setmetatile 50, 26, 411, 1
	setmetatile 47, 27, 689, 1
	setmetatile 50, 27, 690, 1
	setmetatile 47, 28, 691, 1
	setmetatile 50, 28, 348, 0
	setmetatile 51, 28, 692, 1
	setmetatile 46, 29, 325, 1
	setmetatile 47, 29, 693, 1
	setmetatile 50, 29, 694, 1
	setmetatile 51, 29, 695, 1
	setmetatile 46, 30, 72, 0
	setmetatile 47, 30, 363, 0
	setmetatile 50, 30, 348, 0
	setmetatile 51, 30, 684, 0
	setmetatile 46, 31, 696, 1
	setmetatile 47, 31, 364, 0
	setmetatile 50, 31, 365, 0
	setmetatile 51, 31, 697, 0
	setmetatile 52, 31, 365, 0
	setmetatile 55, 31, 426, 0
	setmetatile 56, 31, 426, 0
	setmetatile 50, 32, 348, 0
	setmetatile 52, 32, 426, 0
	setmetatile 54, 32, 348, 0
	setmetatile 55, 32, 426, 0
	setmetatile 6, 33, 698, 1
	setmetatile 7, 33, 364, 0
	setmetatile 56, 33, 365, 0
	setmetatile 7, 34, 381, 0
	setmetatile 48, 34, 348, 0
	setmetatile 49, 34, 426, 0
	setmetatile 55, 34, 363, 0
	setmetatile 6, 35, 699, 1
	setmetatile 8, 35, 365, 0
	setmetatile 23, 35, 426, 0
	setmetatile 33, 35, 426, 0
	setmetatile 34, 35, 363, 0
	setmetatile 35, 35, 426, 0
	setmetatile 49, 35, 364, 0
	setmetatile 55, 35, 364, 0
	setmetatile 8, 36, 363, 0
	setmetatile 18, 36, 700, 1
	setmetatile 20, 36, 348, 0
	setmetatile 21, 36, 381, 0
	setmetatile 55, 36, 426, 0
	setmetatile 57, 36, 382, 1
	setmetatile 1, 37, 701, 1
	setmetatile 3, 37, 702, 1
	setmetatile 5, 37, 703, 1
	setmetatile 7, 37, 363, 0
	setmetatile 8, 37, 365, 0
	setmetatile 12, 37, 363, 0
	setmetatile 13, 37, 426, 0
	setmetatile 26, 37, 704, 1
	setmetatile 26, 38, 705, 1
	setmetatile 35, 38, 381, 0
	setmetatile 37, 38, 426, 0
	setmetatile 55, 38, 363, 0
	setmetatile 56, 38, 348, 0
	setmetatile 57, 38, 706, 1
	setmetatile 37, 39, 363, 0
	setmetatile 55, 39, 364, 0
	setmetatile 0, 40, 542, 1
	setmetatile 3, 40, 707, 1
	setmetatile 5, 40, 708, 1
	setmetatile 7, 40, 709, 1
	setmetatile 8, 40, 710, 1
	setmetatile 23, 40, 711, 1
	setmetatile 25, 40, 712, 1
	setmetatile 29, 40, 713, 1
	setmetatile 31, 40, 426, 0
	setmetatile 27, 41, 714, 1
	setmetatile 30, 41, 715, 1
	setmetatile 33, 41, 364, 0
	setmetatile 41, 41, 710, 1
	setmetatile 43, 41, 716, 1
	setmetatile 50, 41, 365, 0
	setmetatile 55, 41, 364, 0
	setmetatile 24, 42, 717, 1
	setmetatile 25, 42, 718, 1
	setmetatile 37, 42, 710, 1
	setmetatile 47, 42, 600, 1
	setmetatile 50, 42, 593, 1
	setmetatile 51, 42, 594, 1
	setmetatile 52, 42, 542, 1
	setmetatile 56, 42, 592, 1
	return

KathajodiRoad_EventScript_Early::
	goto_if_set FLAG_UNUSED_0x93A, KathajodiRoad_EventScript_Today
	setflag FLAG_UNUSED_0x93A
	addvar VAR_CH_BANK, 1
	goto_if_lt VAR_CH_BANK, 4, KathajodiRoad_EventScript_Today
	setvar VAR_CH_BANK, 0
	goto KathajodiRoad_EventScript_Today

KathajodiRoad_Text_1:
	.string "{SPEAKER SP_NAME_ROHIT}I’m counting boats for school. That’s\n"
	.string "forty-one. You’re not a boat. You’ve\l"
	.string "made me lose count!$"

KathajodiRoad_Text_2:
	.string "Now I’ve lost twice.$"

KathajodiRoad_Text_3:
	.string "Surskit stands on the water and Lotad\n"
	.string "floats in it. I do neither. I checked.$"

KathajodiRoad_Text_4:
	.string "{SPEAKER SP_NAME_BIDU}See all this white? That’s kash grass.\n"
	.string "When it flowers, the rain’s over and the\l"
	.string "holidays have started. Battle me, I’m in\l"
	.string "a good mood!$"

KathajodiRoad_Text_5:
	.string "Still in a good mood!$"

KathajodiRoad_Text_6:
	.string "We cut the old kash for roofs and leave\n"
	.string "the young. Leave it too long and the\l"
	.string "river takes it. Take it too soon and the\l"
	.string "river takes the bank.$"

KathajodiRoad_Text_7:
	.string "{SPEAKER SP_NAME_JUHI}You were in the film! Second row, blue\n"
	.string "shirt! One question. Just one. Or a\l"
	.string "battle. I’ll take a battle.$"

KathajodiRoad_Text_8:
	.string "No comment. That’s from me.$"

KathajodiRoad_Text_9:
	.string "Everybody’s walking to Paradip this\n"
	.string "week. They say he’ll speak there. I\l"
	.string "asked who invited them. Nobody did.$"

KathajodiRoad_Text_10:
	.string "{SPEAKER SP_NAME_MEERA}Slow down for the ducks, please. They’ve\n"
	.string "got right of way till the end of the\l"
	.string "bridge.$"

KathajodiRoad_Text_11:
	.string "All right. You may overtake one duck.$"

KathajodiRoad_Text_12:
	.string "Winter birds rest on those sandbanks.\n"
	.string "Some have flown over the Himalaya. The\l"
	.string "least we can do is walk quietly.$"

KathajodiRoad_Text_13:
	.string "{SPEAKER SP_NAME_HARIBANDHU}A boat’s like a good argument. You lean\n"
	.string "into it, and then you know when to stop.\l"
	.string "Come, lean!$"

KathajodiRoad_Text_14:
	.string "Whoa! Over we go.$"

KathajodiRoad_Text_15:
	.string "There are two rivers, and Cuttack’s in\n"
	.string "the middle. In the old days it was all\l"
	.string "boats. My grandfather went to school\l"
	.string "by boat, and came late by boat.$"

KathajodiRoad_Text_16:
	.string "{SPEAKER SP_NAME_KANHU}Shh! I’ve had a bite since Thursday.\n"
	.string "…Oh, go on, then. It isn’t going\l"
	.string "anywhere.$"

KathajodiRoad_Text_17:
	.string "It got away. The fish, I mean. You did all\n"
	.string "right.$"

KathajodiRoad_Text_18:
	.string "The biggest one I ever saw looked at me,\n"
	.string "I looked at it, and we both agreed to\l"
	.string "say nothing.\p"
	.string "Here, take my old rod. I’ve got a new one\n"
	.string "that doesn’t work either.$"

KathajodiRoad_Text_19:
	.string "Pull when it bites. Not before. Not\n"
	.string "after. And don’t ask me how you know.$"

KathajodiRoad_Text_20:
	.string "KATHAJODI ROAD\p"
	.string "The river moves its sand about at night.\n"
	.string "If the path isn’t where it was\l"
	.string "yesterday, neither is the river.$"

KathajodiRoad_Text_21:
	.string "CUTTACK, over the bridge. One city, two\n"
	.string "rivers, nine hundred years of holding\l"
	.string "on.$"

KathajodiRoad_Text_22:
	.string "BHUBANESWAR 6\p"
	.string "CUTTACK 4$"

KathajodiRoad_Text_23:
	.string "Three hundred and ninety… don’t talk…\n"
	.string "ninety-one… thank you. The bar-headed\l"
	.string "ones come over the Himalaya to sit on\l"
	.string "THAT sandbank. I’d like it to be worth\l"
	.string "the trip.$"

KathajodiRoad_Text_24:
	.string "Four hundred and six. The same as last\n"
	.string "year. You can’t imagine how happy “the\l"
	.string "same as last year” makes me.$"

KathajodiRoad_Text_25:
	.string "We only plant here from November. In\n"
	.string "July this is all river. She lends it to us,\l"
	.string "and she always asks for it back.$"

KathajodiRoad_Text_26:
	.string "Ducklett looks back, counts, and looks\n"
	.string "forward again.$"

KathajodiRoad_Text_27:
	.string "A small one. It has decided to go the\n"
	.string "other way.$"

KathajodiRoad_Text_28:
	.string "Psyduck came to the river to think. It\n"
	.string "has been here since morning. So has the\l"
	.string "thought.$"

KathajodiRoad_Text_29:
	.string "Sandshrew has dug a very good hole. The\n"
	.string "river will fill it tonight. It’ll dig\l"
	.string "another one tomorrow. It seems fine\l"
	.string "with that.$"

KathajodiRoad_Text_30:
	.string "Wingull is standing on one leg, facing\n"
	.string "the wind, thinking about fish.$"

KathajodiRoad_Text_31:
	.string "Wingull is standing on one leg, facing\n"
	.string "the wind, thinking about fish.$"

KathajodiRoad_Text_32:
	.string "{SPEAKER SP_NAME_BULA}Loser cooks! That’s the only rule. I’ve\n"
	.string "been cooking since Tuesday.$"

KathajodiRoad_Text_33:
	.string "Rice again, then!$"

KathajodiRoad_Text_34:
	.string "We shout who’s won, across the water.\n"
	.string "Louder! He’s ninety-one. He’s on that\l"
	.string "balcony over there. He can’t see us any\l"
	.string "more. He taught everybody here how to\l"
	.string "fall over.$"

KathajodiRoad_Text_35:
	.string "{SPEAKER SP_NAME_BASANTA}The river’s had this ring eleven times.\n"
	.string "We rake it out again wherever it puts\l"
	.string "the sand. Come in! Wipe your feet.$"

KathajodiRoad_Text_36:
	.string "Down! Properly down. That was lovely.$"

KathajodiRoad_Text_37:
	.string "He used to say a ring’s not a place, it’s\n"
	.string "a habit.\p"
	.string "Then the bank he’d made it on went, one\n"
	.string "night, all of it. In the morning he was\l"
	.string "out on the next one with a rake.$"

KathajodiRoad_Text_38:
	.string "Machoke’s stirring the pot. It won. It\n"
	.string "just likes doing it.$"

KathajodiRoad_Text_39:
	.string "I do the shouting. I’ve got the best\n"
	.string "shout.\p"
	.string "When I’ve done it, a lamp goes on and\n"
	.string "off on that balcony, two times. That’s\l"
	.string "him saying “good”. If it’s only once, he\l"
	.string "means “again”.$"

KathajodiRoad_Text_40:
	.string "Everything’s got a label tied on, with\n"
	.string "where, and when. “HARMONIUM. 2003. ONE\l"
	.string "KEY SHORT.” “SHOE, LEFT.” “SHOE, LEFT.”\l"
	.string "“SHOE, LEFT.”$"

KathajodiRoad_Text_41:
	.string "There’s a gap at the end, a tall one. The\n"
	.string "label’s hanging there by itself. It says\l"
	.string "“14”.$"

KathajodiRoad_Text_42:
	.string "“CUTTACK (BADAMBADI). EVERY 20 MINS.”\n"
	.string "There’s barnacles on it. Somebody’s sat\l"
	.string "on that side of it, all the same, with a\l"
	.string "bag. You can see the mark.$"

KathajodiRoad_Text_43:
	.string "It gives things back, you know. People\n"
	.string "think it only takes. It’s just slow.$"

KathajodiRoad_Text_44:
	.string "I write down what, and which day. If\n"
	.string "anybody comes, it’s here. A man came for\l"
	.string "the harmonium. He sat down and played\l"
	.string "it, and then he said, “No, you keep it. It\l"
	.string "sounds better out here.”$"

KathajodiRoad_Text_45:
	.string "Me? No. I’m not looking for anything. I\n"
	.string "just happen to be a tidy person.$"

KathajodiRoad_Text_46:
	.string "It came in the night. Standing UP. It\n"
	.string "must have walked.$"

KathajodiRoad_Text_47:
	.string "It’s a front door, in its own frame, with\n"
	.string "a number on it. He’s got a key in his\l"
	.string "hand. It’s on the same bit of string as\l"
	.string "his spectacles.$"

KathajodiRoad_Text_48:
	.string "1999. I locked it. You do, don’t you,\n"
	.string "when you go out. You don’t think about\l"
	.string "it. I was only going for milk.$"

KathajodiRoad_Movement_49:
	walk_in_place_faster_right
	step_end

KathajodiRoad_Text_50:
	.string "It opens. It’s stiff at the bottom,\n"
	.string "where it always was. He puts his\l"
	.string "shoulder to it in just the right place.$"

KathajodiRoad_Text_51:
	.string "On the other side there’s the river, and\n"
	.string "the far bank, and a bit of evening\l"
	.string "coming.$"

KathajodiRoad_Text_52:
	.string "…Well. That’s all in order.$"

KathajodiRoad_Movement_53:
	walk_in_place_faster_left
	step_end

KathajodiRoad_Text_54:
	.string "I shan’t lock it. There’s no need to go\n"
	.string "locking it. Somebody might want to come\l"
	.string "in.$"

KathajodiRoad_Text_55:
	.string "That was on the mat, in 2011. Nobody’s\n"
	.string "been for it.$"

KathajodiRoad_Text_56:
	.string "You’ve no room for it. It’ll wait.\n"
	.string "Everything here’s good at waiting.$"

KathajodiRoad_Text_57:
	.string "The tide board says it’ll take this bank\n"
	.string "tonight, or tomorrow. It’ll take the\l"
	.string "door, too. …I’ve had my turn with it.$"

KathajodiRoad_Text_58:
	.string "A blue front door. It says 14. When you\n"
	.string "put your hand on it, it’s been in the\l"
	.string "sun, and it’s warm.$"

KathajodiRoad_Text_59:
	.string "One key’s missing. When the wind’s in the\n"
	.string "right place, it plays the one next to it.$"

KathajodiRoad_Text_60:
	.string "{SPEAKER SP_NAME_MELON}You’re standing in my melons. You can’t\n"
	.string "see them, they’re only seeds. Off! Or\l"
	.string "battle me for them.$"

KathajodiRoad_Text_61:
	.string "Take one. Come back in March and take\n"
	.string "one.$"

KathajodiRoad_Text_62:
	.string "We plant in November, on land that\n"
	.string "wasn’t here in July. Nobody owns it. You\l"
	.string "can’t, can you? They offered my father\l"
	.string "a flat, with a tap. He went to look at it.\l"
	.string "He said, “It doesn’t go anywhere.”$"

KathajodiRoad_Text_63:
	.string "It’s only got its eyes out. It’s\n"
	.string "guarding the melons. It thinks they’re\l"
	.string "eggs.$"

KathajodiRoad_Text_64:
	.string "It’s the foot of an old bridge. There’s\n"
	.string "only the one foot. On the brick, in white\l"
	.string "paint: “DANGER”, and in chalk, a good\l"
	.string "deal later: “no, it’s nice”.$"

KathajodiRoad_Text_65:
	.string "I’ve seen number 14 go past twice this\n"
	.string "morning. They wave from it.$"

KathajodiRoad_Text_66:
	.string "I can’t stop. I’ve got the milk.$"

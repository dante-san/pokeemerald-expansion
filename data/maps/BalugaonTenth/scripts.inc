@ Written by world/build.py. Edit world/, not this file.
BalugaonTenth_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonTenth_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, BalugaonTenth_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonTenth_OnFrame
	.byte 0

BalugaonTenth_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_TENTH, BalugaonTenth_EventScript_Show_TEMP_12
	end

BalugaonTenth_OnLoad:
	call BalugaonTenth_EventScript_Alt_whole
	end

BalugaonTenth_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_SEAL16, BalugaonTenth_EventScript_Tenth
	map_script_2 VAR_0x8009, 163, BalugaonTenth_EventScript_Rains
	.2byte 0

BalugaonTenth_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BalugaonTenth_EventScript_Tenth::
	lockall
	goto_if_set FLAG_CH_TENTHLATE, BalugaonTenth_EventScript_Tenth_late
	applymovement LOCALID_PLAYER, BalugaonTenth_Movement_1
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenth_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenth_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_BALUGAON_TENTH_MA_T, BalugaonTenth_Movement_4
	waitmovement 0
	setspeaker Name_Ma
	msgbox BalugaonTenth_Text_5, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TENTH_AJA_T, BalugaonTenth_Movement_6
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTenth_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Mausi
	msgbox BalugaonTenth_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Kalia
	msgbox BalugaonTenth_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Runu
	msgbox BalugaonTenth_Text_10, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TENTH_AJA_T, BalugaonTenth_Movement_11
	waitmovement 0
	applymovement LOCALID_BALUGAON_TENTH_MA_T, BalugaonTenth_Movement_12
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonTenth_Text_13, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_14, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_15, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_16, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_17, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_TENTHLATE
	warp MAP_BALUGAON_TENTH, 24, 19
	waitstate
	end
BalugaonTenth_EventScript_Tenth_late::
	applymovement LOCALID_PLAYER, BalugaonTenth_Movement_18
	waitmovement 0
	delay 40
	applymovement LOCALID_BALUGAON_TENTH_RUNU_T, BalugaonTenth_Movement_19
	waitmovement 0
	setspeaker Name_Runu
	msgbox BalugaonTenth_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Ma
	msgbox BalugaonTenth_Text_21, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_PIN
	applymovement LOCALID_BALUGAON_TENTH_KALIA_T, BalugaonTenth_Movement_22
	waitmovement 0
	setspeaker Name_Kalia
	msgbox BalugaonTenth_Text_23, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_TENTH
	addobject LOCALID_BALUGAON_TENTH_PRAS_T
	applymovement LOCALID_BALUGAON_TENTH_RUNU_T, BalugaonTenth_Movement_24
	waitmovement 0
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_25
	waitmovement 0
	delay 20
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_26
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonTenth_Text_27, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Prasanta
	msgbox BalugaonTenth_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox BalugaonTenth_Text_29, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox BalugaonTenth_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonTenth_Text_31, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Kalia
	msgbox BalugaonTenth_Text_32, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Kalia
	msgbox BalugaonTenth_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_34
	waitmovement 0
	delay 40
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_35
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonTenth_Text_36, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_38
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonTenth_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Runu
	msgbox BalugaonTenth_Text_40, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker Name_Prasanta
	msgbox BalugaonTenth_Text_41, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_42
	waitmovement 0
	delay 30
	applymovement LOCALID_BALUGAON_TENTH_PRAS_T, BalugaonTenth_Movement_43
	waitmovement 0
	removeobject LOCALID_BALUGAON_TENTH_PRAS_T
	clearflag FLAG_CH_TENTH
	delay 80
	applymovement LOCALID_BALUGAON_TENTH_AJA_T, BalugaonTenth_Movement_44
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenth_Text_45, MSGBOX_DEFAULT
	playse SE_CLICK
	delay 50
	setspeaker NULL
	msgbox BalugaonTenth_Text_46, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_ACT1_STATE, ACT1_NORAIN
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTenth_Text_48, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Aja
	msgbox BalugaonTenth_Text_49, MSGBOX_DEFAULT
	delay 30
	setspeaker NULL
	msgbox BalugaonTenth_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTenth_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Bapa
	msgbox BalugaonTenth_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Ma
	msgbox BalugaonTenth_Text_53, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	warp MAP_BALUGAON_WHOLE, 24, 19
	waitstate
	releaseall
	end

BalugaonTenth_EventScript_Rains::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonTenth_Movement_54
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Ma
	msgbox BalugaonTenth_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 80
	playse SE_PIN
	applymovement LOCALID_BALUGAON_TENTH_RUNU_T, BalugaonTenth_Movement_57
	waitmovement 0
	setspeaker Name_Runu
	msgbox BalugaonTenth_Text_58, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TENTH_KALIA_T, BalugaonTenth_Movement_59
	waitmovement 0
	setspeaker Name_Kalia
	msgbox BalugaonTenth_Text_60, MSGBOX_DEFAULT
	closemessage
	delay 70
	playse SE_PIN
	delay 50
	applymovement LOCALID_BALUGAON_TENTH_AJA_T, BalugaonTenth_Movement_61
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTenth_Text_62, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_PIN
	delay 20
	playse SE_PIN
	delay 10
	playse SE_PIN
	setweather WEATHER_RAIN
	doweather
	delay 160
	setspeaker NULL
	msgbox BalugaonTenth_Text_63, MSGBOX_DEFAULT
	playse SE_CLICK
	delay 40
	playse SE_CLICK
	delay 24
	playse SE_CLICK
	delay 16
	setspeaker NULL
	msgbox BalugaonTenth_Text_64, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TENTH_RUNU_T, BalugaonTenth_Movement_65
	waitmovement 0
	applymovement LOCALID_BALUGAON_TENTH_RUNU_T, BalugaonTenth_Movement_66
	waitmovement 0
	setspeaker Name_Runu
	msgbox BalugaonTenth_Text_67, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TENTH_MAUSI_T, BalugaonTenth_Movement_68
	waitmovement 0
	setspeaker Name_Mausi
	msgbox BalugaonTenth_Text_69, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TENTH_KALIA_T, BalugaonTenth_Movement_70
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenth_Text_71, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox BalugaonTenth_Text_72, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TENTH_MA_T, BalugaonTenth_Movement_73
	waitmovement 0
	delay 60
	setspeaker Name_Ma
	msgbox BalugaonTenth_Text_74, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TENTH_MA_T, BalugaonTenth_Movement_75
	waitmovement 0
	delay 20
	applymovement LOCALID_BALUGAON_TENTH_MA_T, BalugaonTenth_Movement_76
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox BalugaonTenth_Text_77, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenth_Text_78, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setspeaker NULL
	msgbox BalugaonTenth_Text_79, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenth_Text_80, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox BalugaonTenth_Text_81, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Barsha
	msgbox BalugaonTenth_Text_82, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BalugaonTenth_Text_83, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Barsha
	msgbox BalugaonTenth_Text_84, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_COUNT
	setvar VAR_CH_HEADS, 361
	setvar VAR_CH_BATCH, 0
	setvar VAR_0x8004, 16
	callnative ChakraLife_WaitFor
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	releaseall
	end

BalugaonTenth_EventScript_Alt_whole::
	setmetatile 36, 10, 715, 1
	setmetatile 30, 11, 716, 1
	setmetatile 31, 11, 717, 1
	setmetatile 32, 11, 718, 1
	setmetatile 36, 11, 719, 1
	setmetatile 30, 12, 720, 1
	setmetatile 31, 12, 721, 0
	setmetatile 32, 12, 722, 1
	setmetatile 36, 12, 723, 1
	setmetatile 36, 13, 724, 1
	setmetatile 7, 15, 725, 1
	setmetatile 7, 16, 726, 0
	setmetatile 7, 17, 727, 0
	setmetatile 35, 17, 728, 0
	setmetatile 21, 18, 729, 0
	setmetatile 29, 18, 135, 0
	setmetatile 30, 18, 114, 0
	setmetatile 31, 18, 135, 0
	setmetatile 32, 18, 730, 0
	setmetatile 33, 18, 135, 0
	setmetatile 34, 18, 114, 0
	setmetatile 35, 18, 302, 1
	setmetatile 36, 18, 731, 0
	setmetatile 21, 19, 732, 1
	setmetatile 22, 19, 375, 0
	setmetatile 29, 19, 731, 0
	setmetatile 30, 19, 733, 0
	setmetatile 31, 19, 734, 0
	setmetatile 32, 19, 735, 0
	setmetatile 33, 19, 736, 0
	setmetatile 34, 19, 737, 0
	setmetatile 29, 20, 738, 0
	setmetatile 30, 20, 739, 0
	setmetatile 31, 20, 740, 0
	setmetatile 32, 20, 741, 0
	setmetatile 33, 20, 742, 0
	setmetatile 34, 20, 743, 0
	setmetatile 29, 21, 744, 1
	setmetatile 30, 21, 745, 1
	setmetatile 31, 21, 746, 1
	setmetatile 32, 21, 747, 1
	setmetatile 33, 21, 748, 1
	setmetatile 34, 21, 749, 1
	setmetatile 29, 22, 750, 1
	setmetatile 30, 22, 751, 1
	setmetatile 31, 22, 752, 1
	setmetatile 32, 22, 753, 1
	setmetatile 33, 22, 754, 1
	setmetatile 34, 22, 755, 1
	setmetatile 27, 23, 91, 0
	setmetatile 28, 23, 184, 0
	setmetatile 29, 23, 756, 1
	setmetatile 30, 23, 757, 1
	setmetatile 31, 23, 758, 1
	setmetatile 32, 23, 759, 1
	setmetatile 33, 23, 760, 1
	setmetatile 34, 23, 223, 1
	setmetatile 27, 24, 184, 0
	setmetatile 28, 24, 184, 0
	return

BalugaonTenth_EventScript_Alt_dry::
	setmetatile 36, 10, 715, 1
	setmetatile 30, 11, 716, 1
	setmetatile 31, 11, 717, 1
	setmetatile 32, 11, 718, 1
	setmetatile 36, 11, 719, 1
	setmetatile 30, 12, 720, 1
	setmetatile 31, 12, 721, 0
	setmetatile 32, 12, 722, 1
	setmetatile 36, 12, 723, 1
	setmetatile 36, 13, 724, 1
	setmetatile 7, 15, 725, 1
	setmetatile 7, 16, 726, 0
	setmetatile 7, 17, 727, 0
	setmetatile 35, 17, 728, 0
	setmetatile 21, 18, 729, 0
	setmetatile 29, 18, 135, 0
	setmetatile 30, 18, 114, 0
	setmetatile 31, 18, 135, 0
	setmetatile 32, 18, 730, 0
	setmetatile 33, 18, 135, 0
	setmetatile 34, 18, 114, 0
	setmetatile 35, 18, 302, 1
	setmetatile 36, 18, 731, 0
	setmetatile 21, 19, 732, 1
	setmetatile 22, 19, 375, 0
	setmetatile 29, 19, 731, 0
	setmetatile 30, 19, 733, 0
	setmetatile 31, 19, 734, 0
	setmetatile 32, 19, 735, 0
	setmetatile 33, 19, 736, 0
	setmetatile 34, 19, 737, 0
	setmetatile 29, 20, 738, 0
	setmetatile 30, 20, 739, 0
	setmetatile 31, 20, 740, 0
	setmetatile 32, 20, 741, 0
	setmetatile 33, 20, 742, 0
	setmetatile 34, 20, 743, 0
	setmetatile 1, 21, 586, 1
	setmetatile 2, 21, 761, 1
	setmetatile 3, 21, 762, 1
	setmetatile 4, 21, 763, 1
	setmetatile 5, 21, 763, 1
	setmetatile 6, 21, 764, 1
	setmetatile 7, 21, 765, 1
	setmetatile 9, 21, 91, 0
	setmetatile 29, 21, 744, 1
	setmetatile 30, 21, 745, 1
	setmetatile 31, 21, 746, 1
	setmetatile 32, 21, 747, 1
	setmetatile 33, 21, 748, 1
	setmetatile 34, 21, 749, 1
	setmetatile 1, 22, 402, 1
	setmetatile 2, 22, 402, 1
	setmetatile 3, 22, 766, 1
	setmetatile 4, 22, 767, 1
	setmetatile 5, 22, 661, 1
	setmetatile 6, 22, 662, 1
	setmetatile 7, 22, 768, 1
	setmetatile 8, 22, 184, 0
	setmetatile 29, 22, 750, 1
	setmetatile 30, 22, 751, 1
	setmetatile 31, 22, 752, 1
	setmetatile 32, 22, 753, 1
	setmetatile 33, 22, 754, 1
	setmetatile 34, 22, 755, 1
	setmetatile 1, 23, 402, 1
	setmetatile 2, 23, 402, 1
	setmetatile 3, 23, 769, 1
	setmetatile 4, 23, 770, 1
	setmetatile 5, 23, 771, 1
	setmetatile 6, 23, 772, 1
	setmetatile 7, 23, 773, 1
	setmetatile 8, 23, 184, 0
	setmetatile 27, 23, 91, 0
	setmetatile 28, 23, 184, 0
	setmetatile 29, 23, 756, 1
	setmetatile 30, 23, 757, 1
	setmetatile 31, 23, 758, 1
	setmetatile 32, 23, 759, 1
	setmetatile 33, 23, 760, 1
	setmetatile 34, 23, 223, 1
	setmetatile 1, 24, 402, 1
	setmetatile 2, 24, 402, 1
	setmetatile 3, 24, 774, 1
	setmetatile 4, 24, 775, 1
	setmetatile 5, 24, 775, 1
	setmetatile 6, 24, 775, 1
	setmetatile 7, 24, 776, 1
	setmetatile 8, 24, 184, 0
	setmetatile 27, 24, 184, 0
	setmetatile 28, 24, 184, 0
	setmetatile 2, 25, 402, 1
	setmetatile 3, 25, 402, 1
	setmetatile 4, 25, 402, 1
	setmetatile 5, 25, 613, 1
	setmetatile 6, 25, 585, 1
	setmetatile 7, 25, 483, 1
	setmetatile 0, 29, 402, 1
	setmetatile 1, 29, 480, 1
	setmetatile 2, 29, 481, 1
	setmetatile 3, 29, 777, 1
	setmetatile 4, 29, 555, 1
	setmetatile 5, 29, 613, 1
	setmetatile 6, 29, 585, 1
	setmetatile 7, 29, 636, 1
	setmetatile 18, 29, 622, 0
	setmetatile 19, 29, 622, 0
	setmetatile 20, 29, 622, 0
	setmetatile 21, 29, 622, 0
	setmetatile 22, 29, 622, 0
	setmetatile 41, 29, 650, 1
	setmetatile 42, 29, 402, 1
	setmetatile 43, 29, 402, 1
	setmetatile 44, 29, 596, 1
	setmetatile 45, 29, 597, 1
	setmetatile 46, 29, 402, 1
	setmetatile 47, 29, 402, 1
	setmetatile 0, 30, 402, 1
	setmetatile 1, 30, 516, 1
	setmetatile 2, 30, 517, 1
	setmetatile 3, 30, 518, 1
	setmetatile 4, 30, 402, 1
	setmetatile 5, 30, 596, 1
	setmetatile 6, 30, 597, 1
	setmetatile 7, 30, 778, 1
	setmetatile 16, 30, 622, 0
	setmetatile 17, 30, 622, 0
	setmetatile 18, 30, 622, 0
	setmetatile 19, 30, 622, 0
	setmetatile 20, 30, 622, 0
	setmetatile 21, 30, 622, 0
	setmetatile 22, 30, 622, 0
	setmetatile 23, 30, 779, 0
	setmetatile 24, 30, 780, 0
	setmetatile 25, 30, 622, 0
	setmetatile 26, 30, 622, 0
	setmetatile 41, 30, 650, 1
	setmetatile 42, 30, 402, 1
	setmetatile 43, 30, 402, 1
	setmetatile 44, 30, 402, 1
	setmetatile 45, 30, 402, 1
	setmetatile 46, 30, 402, 1
	setmetatile 47, 30, 402, 1
	setmetatile 0, 31, 402, 1
	setmetatile 1, 31, 554, 1
	setmetatile 2, 31, 555, 1
	setmetatile 3, 31, 402, 1
	setmetatile 4, 31, 402, 1
	setmetatile 5, 31, 402, 1
	setmetatile 6, 31, 402, 1
	setmetatile 7, 31, 636, 1
	setmetatile 8, 31, 622, 0
	setmetatile 9, 31, 622, 0
	setmetatile 10, 31, 622, 0
	setmetatile 11, 31, 622, 0
	setmetatile 12, 31, 622, 0
	setmetatile 13, 31, 622, 0
	setmetatile 14, 31, 622, 0
	setmetatile 15, 31, 622, 0
	setmetatile 16, 31, 622, 0
	setmetatile 17, 31, 622, 0
	setmetatile 18, 31, 622, 0
	setmetatile 19, 31, 622, 0
	setmetatile 20, 31, 622, 0
	setmetatile 21, 31, 622, 0
	setmetatile 22, 31, 622, 0
	setmetatile 23, 31, 781, 0
	setmetatile 24, 31, 782, 0
	setmetatile 25, 31, 622, 0
	setmetatile 26, 31, 622, 0
	setmetatile 27, 31, 622, 0
	setmetatile 28, 31, 622, 0
	setmetatile 29, 31, 622, 0
	setmetatile 30, 31, 622, 0
	setmetatile 31, 31, 622, 0
	setmetatile 32, 31, 622, 0
	setmetatile 33, 31, 622, 0
	setmetatile 34, 31, 622, 0
	setmetatile 35, 31, 622, 0
	setmetatile 36, 31, 622, 0
	setmetatile 37, 31, 622, 0
	setmetatile 38, 31, 622, 0
	setmetatile 39, 31, 622, 0
	setmetatile 40, 31, 622, 0
	setmetatile 41, 31, 650, 1
	setmetatile 42, 31, 402, 1
	setmetatile 43, 31, 402, 1
	setmetatile 44, 31, 402, 1
	setmetatile 45, 31, 402, 1
	setmetatile 46, 31, 402, 1
	setmetatile 47, 31, 402, 1
	setmetatile 0, 32, 652, 1
	setmetatile 1, 32, 783, 1
	setmetatile 2, 32, 784, 1
	setmetatile 3, 32, 652, 1
	setmetatile 4, 32, 652, 1
	setmetatile 5, 32, 652, 1
	setmetatile 6, 32, 652, 1
	setmetatile 7, 32, 659, 1
	setmetatile 8, 32, 622, 0
	setmetatile 9, 32, 622, 0
	setmetatile 10, 32, 622, 0
	setmetatile 11, 32, 622, 0
	setmetatile 12, 32, 622, 0
	setmetatile 13, 32, 622, 0
	setmetatile 14, 32, 622, 0
	setmetatile 15, 32, 785, 1
	setmetatile 16, 32, 619, 1
	setmetatile 17, 32, 620, 1
	setmetatile 18, 32, 786, 1
	setmetatile 19, 32, 661, 1
	setmetatile 20, 32, 661, 1
	setmetatile 21, 32, 661, 1
	setmetatile 22, 32, 662, 1
	setmetatile 23, 32, 787, 0
	setmetatile 24, 32, 788, 0
	setmetatile 25, 32, 622, 0
	setmetatile 26, 32, 622, 0
	setmetatile 27, 32, 622, 0
	setmetatile 28, 32, 622, 0
	setmetatile 29, 32, 622, 0
	setmetatile 30, 32, 622, 0
	setmetatile 31, 32, 622, 0
	setmetatile 32, 32, 622, 0
	setmetatile 33, 32, 622, 0
	setmetatile 34, 32, 622, 0
	setmetatile 35, 32, 622, 0
	setmetatile 36, 32, 622, 0
	setmetatile 37, 32, 622, 0
	setmetatile 38, 32, 622, 0
	setmetatile 39, 32, 622, 0
	setmetatile 40, 32, 622, 0
	setmetatile 41, 32, 665, 1
	setmetatile 42, 32, 652, 1
	setmetatile 43, 32, 652, 1
	setmetatile 44, 32, 652, 1
	setmetatile 45, 32, 652, 1
	setmetatile 46, 32, 652, 1
	setmetatile 47, 32, 652, 1
	setmetatile 0, 33, 661, 1
	setmetatile 1, 33, 661, 1
	setmetatile 2, 33, 661, 1
	setmetatile 3, 33, 661, 1
	setmetatile 4, 33, 661, 1
	setmetatile 5, 33, 661, 1
	setmetatile 6, 33, 661, 1
	setmetatile 7, 33, 662, 1
	setmetatile 8, 33, 622, 0
	setmetatile 9, 33, 622, 0
	setmetatile 10, 33, 622, 0
	setmetatile 11, 33, 622, 0
	setmetatile 12, 33, 622, 0
	setmetatile 13, 33, 622, 0
	setmetatile 14, 33, 622, 0
	setmetatile 15, 33, 637, 1
	setmetatile 16, 33, 789, 1
	setmetatile 17, 33, 790, 1
	setmetatile 18, 33, 791, 1
	setmetatile 22, 33, 679, 1
	setmetatile 23, 33, 792, 0
	setmetatile 24, 33, 793, 0
	setmetatile 25, 33, 661, 1
	setmetatile 26, 33, 662, 1
	setmetatile 27, 33, 622, 0
	setmetatile 28, 33, 622, 0
	setmetatile 29, 33, 622, 0
	setmetatile 30, 33, 794, 1
	setmetatile 31, 33, 795, 1
	setmetatile 32, 33, 796, 1
	setmetatile 33, 33, 797, 1
	setmetatile 34, 33, 622, 0
	setmetatile 35, 33, 622, 0
	setmetatile 36, 33, 622, 0
	setmetatile 37, 33, 622, 0
	setmetatile 38, 33, 622, 0
	setmetatile 39, 33, 622, 0
	setmetatile 40, 33, 622, 0
	setmetatile 41, 33, 660, 1
	setmetatile 42, 33, 661, 1
	setmetatile 43, 33, 661, 1
	setmetatile 44, 33, 661, 1
	setmetatile 45, 33, 661, 1
	setmetatile 46, 33, 661, 1
	setmetatile 47, 33, 661, 1
	setmetatile 7, 34, 798, 1
	setmetatile 8, 34, 799, 1
	setmetatile 9, 34, 800, 1
	setmetatile 10, 34, 801, 1
	setmetatile 11, 34, 802, 1
	setmetatile 12, 34, 799, 1
	setmetatile 13, 34, 800, 1
	setmetatile 14, 34, 801, 1
	setmetatile 15, 34, 802, 1
	setmetatile 16, 34, 803, 1
	setmetatile 26, 34, 804, 1
	setmetatile 27, 34, 802, 1
	setmetatile 28, 34, 799, 1
	setmetatile 29, 34, 800, 1
	setmetatile 30, 34, 805, 1
	setmetatile 31, 34, 806, 1
	setmetatile 32, 34, 807, 1
	setmetatile 33, 34, 808, 1
	setmetatile 34, 34, 801, 1
	setmetatile 35, 34, 802, 1
	setmetatile 36, 34, 799, 1
	setmetatile 37, 34, 800, 1
	setmetatile 38, 34, 801, 1
	setmetatile 39, 34, 802, 1
	setmetatile 40, 34, 799, 1
	setmetatile 41, 34, 809, 1
	return

BalugaonTenth_Movement_1:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Text_2:
	.string "The tenth of June.$"

BalugaonTenth_Text_3:
	.string "It comes at about eleven. It’s come at\n"
	.string "about eleven, on about the tenth, for\l"
	.string "as long as anybody’s been writing it\l"
	.string "down.$"

BalugaonTenth_Movement_4:
	walk_in_place_faster_right
	step_end

BalugaonTenth_Text_5:
	.string "THERE you are. I said you’d be here. I’ve\n"
	.string "got your umbrella.$"

BalugaonTenth_Movement_6:
	walk_in_place_faster_left
	step_end

BalugaonTenth_Text_7:
	.string "It’s only for manners, the umbrella. You\n"
	.string "hold it up, so as not to look too keen.\l"
	.string "Then you feel the first drop, and you\l"
	.string "put it DOWN.$"

BalugaonTenth_Text_8:
	.string "Last year I’d just done my hair.$"

BalugaonTenth_Text_9:
	.string "Seed’s in. It went in dry, on Sunday. It\n"
	.string "can sit there for a day or two.$"

BalugaonTenth_Text_10:
	.string "I’m going to stand in the MIDDLE. I’m\n"
	.string "going to have my mouth open.$"

BalugaonTenth_Movement_11:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Movement_12:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Text_13:
	.string "All of you look down the road, at the\n"
	.string "lake. It’s quite flat. There isn’t a line\l"
	.string "on it.$"

BalugaonTenth_Text_14:
	.string "Eleven.$"

BalugaonTenth_Text_15:
	.string "Twelve. Somebody goes to turn the rice\n"
	.string "off, and runs all the way back.$"

BalugaonTenth_Text_16:
	.string "Two. There’s a cloud. It’s a small one.\n"
	.string "Everybody looks at it so hard that it\l"
	.string "goes away.$"

BalugaonTenth_Text_17:
	.string "Four o’clock. Nobody’s put their\n"
	.string "umbrella down. If you put it down, you’d\l"
	.string "have said something.$"

BalugaonTenth_Movement_18:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Movement_19:
	walk_in_place_faster_up
	step_end

BalugaonTenth_Text_20:
	.string "Is it late?$"

BalugaonTenth_Text_21:
	.string "It’s only late.$"

BalugaonTenth_Movement_22:
	walk_in_place_faster_right
	step_end

BalugaonTenth_Text_23:
	.string "There’s somebody on the pier.$"

BalugaonTenth_Movement_24:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Movement_25:
	walk_up
	walk_up
	walk_up
	step_end

BalugaonTenth_Movement_26:
	walk_up
	walk_up
	walk_up
	step_end

BalugaonTenth_Text_27:
	.string "He’s wet through. It’s the only wet\n"
	.string "thing you’ve seen all day.$"

BalugaonTenth_Text_28:
	.string "It’s done.$"

BalugaonTenth_Text_29:
	.string "Nobody claps.$"

BalugaonTenth_Text_30:
	.string "It went down. I had all five on it, and\n"
	.string "it… it just lay down. It didn’t fight. I\l"
	.string "thought that it’d fight.$"

BalugaonTenth_Text_31:
	.string "It won’t come any more. There won’t be\n"
	.string "another one. You can sleep. You can\l"
	.string "leave the door open, if you want to.\l"
	.string "That’s all it was for.$"

BalugaonTenth_Text_32:
	.string "…Prasanta. That’s good. That’s a good\n"
	.string "thing, that you’ve done.$"

BalugaonTenth_Text_33:
	.string "And the rain?$"

BalugaonTenth_Movement_34:
	walk_in_place_faster_left
	step_end

BalugaonTenth_Movement_35:
	walk_in_place_faster_right
	step_end

BalugaonTenth_Text_36:
	.string "He looks along the road. He looks at the\n"
	.string "umbrellas. There are forty-one of them.$"

BalugaonTenth_Text_37:
	.string "You can see him counting.$"

BalugaonTenth_Movement_38:
	walk_in_place_faster_up
	step_end

BalugaonTenth_Text_39:
	.string "It’s… what’s today?$"

BalugaonTenth_Text_40:
	.string "It’s the TENTH.$"

BalugaonTenth_Text_41:
	.string "I’ll go and look. I’ll just… I’ll go and\n"
	.string "have a look at it.$"

BalugaonTenth_Movement_42:
	walk_down
	walk_down
	walk_down
	step_end

BalugaonTenth_Movement_43:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

BalugaonTenth_Movement_44:
	walk_in_place_faster_left
	step_end

BalugaonTenth_Text_45:
	.string "Aja puts his umbrella down.$"

BalugaonTenth_Text_46:
	.string "It’s quite a small noise. Then there’s\n"
	.string "another one. It goes all the way along\l"
	.string "the road, and round the corner, and you\l"
	.string "can hear the last one from here.$"

BalugaonTenth_Text_47:
	.string "In the evening Aja gets the Professor’s\n"
	.string "book down. He goes through it from the\l"
	.string "back, with his glasses pushed up.$"

BalugaonTenth_Text_48:
	.string "She’s got a page for everything. She’s\n"
	.string "GOT to have a page. …“When it comes\l"
	.string "early.” “When it comes at night.” “When\l"
	.string "it comes and it won’t go.”$"

BalugaonTenth_Text_49:
	.string "Here. “When it doesn’t.”$"

BalugaonTenth_Text_50:
	.string "There isn’t any advice on it. There’s a\n"
	.string "drawing of some steps, going down, and\l"
	.string "an address. “MOOMAL. THE THAR. She’s\l"
	.string "lived on a cupful all her life. ASK HER.”\l"
	.string "It’s underlined, three times.$"

BalugaonTenth_Text_51:
	.string "She isn’t on the League’s list. They’ve\n"
	.string "crossed her off. …I like THIS list\l"
	.string "better.$"

BalugaonTenth_Text_52:
	.string "There’s only the two left, on theirs.\n"
	.string "Delhi, and that one up at the top. Go\l"
	.string "and see who you like, on the way.$"

BalugaonTenth_Text_53:
	.string "Take the big bottle.$"

BalugaonTenth_Movement_54:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Text_55:
	.string "Somebody rang from Puri. Then somebody\n"
	.string "rang from Konark. They’ve all been out\l"
	.string "in the road since then, with their\l"
	.string "umbrellas up.$"

BalugaonTenth_Text_56:
	.string "Don’t look at it. You’re all LOOKING at\n"
	.string "it.$"

BalugaonTenth_Movement_57:
	walk_in_place_faster_up
	step_end

BalugaonTenth_Text_58:
	.string "That was one!$"

BalugaonTenth_Movement_59:
	walk_in_place_faster_right
	step_end

BalugaonTenth_Text_60:
	.string "That was a bird.$"

BalugaonTenth_Movement_61:
	walk_in_place_faster_left
	step_end

BalugaonTenth_Text_62:
	.string "Nobody move.$"

BalugaonTenth_Text_63:
	.string "Aja puts his umbrella down.$"

BalugaonTenth_Text_64:
	.string "It goes all the way along the road, and\n"
	.string "round the corner. It sounds like\l"
	.string "somebody clapping, very slowly, who’s\l"
	.string "got nothing else to do all day.$"

BalugaonTenth_Movement_65:
	jump_down
	step_end

BalugaonTenth_Movement_66:
	jump_down
	step_end

BalugaonTenth_Text_67:
	.string "IT’S IN MY MOUTH! IT’S IN MY MOUTH!$"

BalugaonTenth_Movement_68:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Text_69:
	.string "My HAIR! …Oh, who CARES!$"

BalugaonTenth_Movement_70:
	walk_left
	walk_left
	step_end

BalugaonTenth_Text_71:
	.string "Kalia’s gone. He’s lying down in his\n"
	.string "field, on his back, with his arms out. You\l"
	.string "can only see his toes.$"

BalugaonTenth_Text_72:
	.string "There’s somebody at the end of the\n"
	.string "pier. He’s got off the boat. He hasn’t\l"
	.string "come any nearer.$"

BalugaonTenth_Movement_73:
	walk_in_place_faster_down
	step_end

BalugaonTenth_Text_74:
	.string "Hold that. No, hold it. Hold my bag.$"

BalugaonTenth_Movement_75:
	walk_down
	walk_down
	walk_down
	step_end

BalugaonTenth_Movement_76:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

BalugaonTenth_Text_77:
	.string "She goes right down to the end. She’s\n"
	.string "the only one in Odisha who’s still got\l"
	.string "her umbrella up. She puts it over him.$"

BalugaonTenth_Text_78:
	.string "You can’t hear what she says. It looks\n"
	.string "as if it’s about lunch.$"

BalugaonTenth_Text_79:
	.string "It rains for nine days. The well says\n"
	.string "“plosh”. The bus goes by with its wipers\l"
	.string "on, on purpose, backwards and forwards.\l"
	.string "Prasanta’s back in his house. He goes\l"
	.string "round the fields in the mornings, and he\l"
	.string "doesn’t talk, and nobody minds.$"

BalugaonTenth_Text_80:
	.string "Kalia went up to his door on the third\n"
	.string "day. He stood there in his boots. He\l"
	.string "said, “It’ll be late. It’s only late.” And\l"
	.string "he gave him a bag of seed to hold.$"

BalugaonTenth_Text_81:
	.string "On the tenth, the telephone rings in\n"
	.string "the hall. It’s Barsha.$"

BalugaonTenth_Text_82:
	.string "It’s all that warm water. A whole summer\n"
	.string "of it, lying there, with nothing to stir\l"
	.string "it up. It’s all coming at once. It’s…\l"
	.string "{PLAYER}, I’ve got last year’s track on\l"
	.string "the wall, and I’ve laid this one on the\l"
	.string "top of it.$"

BalugaonTenth_Text_83:
	.string "I can only see one line.$"

BalugaonTenth_Text_84:
	.string "It’s signal ten. It’s tonight. You’ve got\n"
	.string "until dark. I’m telling you EARLY. Do you\l"
	.string "hear me? This time, I’m telling you early.$"

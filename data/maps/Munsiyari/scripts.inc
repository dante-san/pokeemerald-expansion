@ Written by world/build.py. Edit world/, not this file.
Munsiyari_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Munsiyari_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Munsiyari_OnLoad
	.byte 0

Munsiyari_OnTransition:
	call Munsiyari_EventScript_Early
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Munsiyari_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Show_TEMP_13
	setflag FLAG_CH_SEEN_MUNSIYARI
	end

Munsiyari_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Alt_thaw
	end

Munsiyari_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Munsiyari_EventScript_Show_TEMP_12No::
	return

Munsiyari_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Munsiyari_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Munsiyari_EventScript_Show_TEMP_13No::
	return

Munsiyari_EventScript_Sign1::
	msgbox Munsiyari_Text_1, MSGBOX_SIGN
	end

Munsiyari_EventScript_Sign2::
	msgbox Munsiyari_Text_2, MSGBOX_SIGN
	end

Munsiyari_EventScript_Mouth::
	end

Munsiyari_EventScript_Harish7::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Harish7_c0
	setspeaker Name_Harish7
	msgbox Munsiyari_Text_3, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Harish7_c0::
	setspeaker Name_Harish7
	msgbox Munsiyari_Text_4, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Tashi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Tashi_c0
	setspeaker Name_Tashi
	msgbox Munsiyari_Text_5, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Tashi_c0::
	setspeaker Name_Tashi
	msgbox Munsiyari_Text_6, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Gomti::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Gomti_c0
	setspeaker Name_Gomti
	msgbox Munsiyari_Text_7, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Gomti_c0::
	setspeaker Name_Gomti
	msgbox Munsiyari_Text_8, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Bhagat::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Bhagat_c0
	setspeaker Name_Bhagat
	msgbox Munsiyari_Text_9, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Bhagat_c0::
	setspeaker Name_Bhagat
	msgbox Munsiyari_Text_10, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Woolly::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOLOO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Munsiyari_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Munsiyari_EventScript_Yak::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAMOSWINE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Munsiyari_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Munsiyari_EventScript_Lobsang::
	trainerbattle_single TRAINER_CH_LOBSANG2, Munsiyari_Text_13, Munsiyari_Text_14
	setspeaker Name_Lobsang2
	msgbox Munsiyari_Text_15, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Dolma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Dolma_after
	setspeaker NULL
	msgbox Munsiyari_Text_16, MSGBOX_DEFAULT
	delay 80
	setspeaker NULL
	msgbox Munsiyari_Text_17, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_19, MSGBOX_DEFAULT
	applymovement LOCALID_MUNSIYARI_DOLMA, Munsiyari_Movement_20
	waitmovement 0
	delay 20
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_22, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_23, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 90
	applymovement LOCALID_MUNSIYARI_DOLMA, Munsiyari_Movement_25
	waitmovement 0
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Munsiyari_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_28, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MUNSIYARI_DOLMA
	trainerbattle_no_intro TRAINER_CH_DOLMA2, Munsiyari_Text_29
	delay 30
	setspeaker NULL
	msgbox Munsiyari_Text_30, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_31, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_MUNSIYARI_DOLMA, Munsiyari_Movement_32
	waitmovement 0
	setspeaker NULL
	msgbox Munsiyari_Text_33, MSGBOX_DEFAULT
	delay 80
	playse SE_PIN
	delay 60
	playse SE_PIN
	delay 60
	setspeaker NULL
	msgbox Munsiyari_Text_34, MSGBOX_DEFAULT
	applymovement LOCALID_MUNSIYARI_DOLMA, Munsiyari_Movement_35
	waitmovement 0
	delay 40
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_36, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	delay 60
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_37, MSGBOX_DEFAULT
	playse SE_PIN
	delay 60
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Munsiyari_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_40, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	playmoncry SPECIES_ARTICUNO, CRY_MODE_ENCOUNTER
	waitmoncry
	removeobject LOCALID_MUNSIYARI_ARTICUNO
	setweather WEATHER_NONE
	doweather
	delay 60
	playse SE_ICE_CRACK
	delay 50
	playse SE_ICE_CRACK
	call Munsiyari_EventScript_Alt_thaw
	special DrawWholeMapView
	delay 40
	fadescreen FADE_FROM_WHITE
	delay 50
	setspeaker NULL
	msgbox Munsiyari_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Munsiyari_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Munsiyari_Text_44
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL13
	setvar VAR_ACT1_STATE, ACT1_SEAL13
	delay 20
Munsiyari_EventScript_Dolma_tm::
	setspeaker NULL
	giveitem ITEM_TM_ICE_BEAM
	goto_if_eq VAR_RESULT, FALSE, Munsiyari_EventScript_Dolma_bagfull
	setflag FLAG_CH_TM_DOLMA
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_48, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Dolma_bagfull::
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_49, MSGBOX_DEFAULT
	release
	end
Munsiyari_EventScript_Dolma_after::
	goto_if_unset FLAG_CH_TM_DOLMA, Munsiyari_EventScript_Dolma_tm
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox Munsiyari_Text_51, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Pema4::
	lock
	faceplayer
	setspeaker Name_Pema
	msgbox Munsiyari_Text_52, MSGBOX_DEFAULT
	release
	end

Munsiyari_EventScript_Alt_thaw::
	setmetatile 20, 14, 568, 1
	setmetatile 21, 14, 569, 1
	setmetatile 22, 14, 570, 1
	setmetatile 23, 14, 571, 1
	setmetatile 24, 14, 568, 1
	setmetatile 25, 14, 569, 1
	setmetatile 26, 14, 570, 1
	setmetatile 27, 14, 571, 1
	setmetatile 28, 14, 568, 1
	setmetatile 29, 14, 569, 1
	setmetatile 18, 15, 572, 1
	setmetatile 19, 15, 573, 1
	setmetatile 20, 15, 574, 1
	setmetatile 21, 15, 575, 1
	setmetatile 22, 15, 572, 1
	setmetatile 23, 15, 573, 1
	setmetatile 24, 15, 574, 1
	setmetatile 25, 15, 575, 1
	setmetatile 26, 15, 572, 1
	setmetatile 27, 15, 573, 1
	setmetatile 28, 15, 574, 1
	setmetatile 29, 15, 575, 1
	setmetatile 30, 15, 572, 1
	setmetatile 31, 15, 573, 1
	setmetatile 32, 15, 574, 1
	setmetatile 33, 15, 575, 1
	setmetatile 34, 15, 572, 1
	setmetatile 35, 15, 573, 1
	setmetatile 18, 16, 576, 1
	setmetatile 19, 16, 571, 1
	setmetatile 20, 16, 568, 1
	setmetatile 21, 16, 569, 1
	setmetatile 22, 16, 570, 1
	setmetatile 23, 16, 571, 1
	setmetatile 24, 16, 568, 1
	setmetatile 25, 16, 569, 1
	setmetatile 26, 16, 570, 1
	setmetatile 27, 16, 571, 1
	setmetatile 28, 16, 568, 1
	setmetatile 29, 16, 569, 1
	setmetatile 30, 16, 570, 1
	setmetatile 31, 16, 571, 1
	setmetatile 32, 16, 568, 1
	setmetatile 33, 16, 569, 1
	setmetatile 34, 16, 570, 1
	setmetatile 35, 16, 571, 1
	setmetatile 36, 16, 568, 1
	setmetatile 37, 16, 569, 1
	setmetatile 18, 17, 577, 1
	setmetatile 19, 17, 573, 1
	setmetatile 20, 17, 574, 1
	setmetatile 21, 17, 575, 1
	setmetatile 22, 17, 572, 1
	setmetatile 23, 17, 573, 1
	setmetatile 24, 17, 574, 1
	setmetatile 25, 17, 575, 1
	setmetatile 26, 17, 572, 1
	setmetatile 27, 17, 573, 1
	setmetatile 28, 17, 574, 1
	setmetatile 29, 17, 575, 1
	setmetatile 30, 17, 572, 1
	setmetatile 31, 17, 573, 1
	setmetatile 32, 17, 574, 1
	setmetatile 33, 17, 575, 1
	setmetatile 34, 17, 572, 1
	setmetatile 35, 17, 573, 1
	setmetatile 36, 17, 574, 1
	setmetatile 37, 17, 575, 1
	setmetatile 38, 17, 572, 1
	setmetatile 54, 17, 473, 1
	setmetatile 20, 18, 568, 1
	setmetatile 21, 18, 569, 1
	setmetatile 22, 18, 570, 1
	setmetatile 23, 18, 571, 1
	setmetatile 24, 18, 568, 1
	setmetatile 25, 18, 569, 1
	setmetatile 26, 18, 570, 1
	setmetatile 27, 18, 571, 1
	setmetatile 28, 18, 568, 1
	setmetatile 29, 18, 569, 1
	setmetatile 30, 18, 570, 1
	setmetatile 31, 18, 571, 1
	setmetatile 32, 18, 568, 1
	setmetatile 33, 18, 569, 1
	setmetatile 34, 18, 570, 1
	setmetatile 35, 18, 571, 1
	setmetatile 36, 18, 568, 1
	setmetatile 37, 18, 569, 1
	setmetatile 38, 18, 570, 1
	setmetatile 53, 18, 578, 1
	setmetatile 54, 18, 480, 1
	setmetatile 55, 18, 579, 1
	setmetatile 22, 19, 572, 1
	setmetatile 23, 19, 573, 1
	setmetatile 24, 19, 574, 1
	setmetatile 25, 19, 575, 1
	setmetatile 26, 19, 572, 1
	setmetatile 27, 19, 573, 1
	setmetatile 28, 19, 574, 1
	setmetatile 29, 19, 575, 1
	setmetatile 30, 19, 572, 1
	setmetatile 31, 19, 573, 1
	setmetatile 32, 19, 574, 1
	setmetatile 33, 19, 575, 1
	setmetatile 34, 19, 572, 1
	setmetatile 35, 19, 573, 1
	setmetatile 36, 19, 574, 1
	setmetatile 37, 19, 575, 1
	setmetatile 38, 19, 572, 1
	setmetatile 53, 19, 580, 1
	setmetatile 54, 19, 483, 1
	setmetatile 55, 19, 480, 1
	setmetatile 56, 19, 581, 1
	setmetatile 24, 20, 568, 1
	setmetatile 25, 20, 569, 1
	setmetatile 26, 20, 570, 1
	setmetatile 27, 20, 571, 1
	setmetatile 28, 20, 568, 1
	setmetatile 29, 20, 569, 1
	setmetatile 30, 20, 570, 1
	setmetatile 31, 20, 571, 1
	setmetatile 32, 20, 568, 1
	setmetatile 33, 20, 569, 1
	setmetatile 34, 20, 570, 1
	setmetatile 35, 20, 571, 1
	setmetatile 36, 20, 568, 1
	setmetatile 37, 20, 569, 1
	setmetatile 38, 20, 570, 1
	setmetatile 53, 20, 582, 1
	setmetatile 54, 20, 583, 1
	setmetatile 55, 20, 584, 1
	setmetatile 56, 20, 182, 1
	setmetatile 25, 21, 575, 1
	setmetatile 26, 21, 572, 1
	setmetatile 27, 21, 573, 1
	setmetatile 28, 21, 574, 1
	setmetatile 29, 21, 575, 1
	setmetatile 30, 21, 572, 1
	setmetatile 31, 21, 573, 1
	setmetatile 32, 21, 574, 1
	setmetatile 33, 21, 575, 1
	setmetatile 34, 21, 572, 1
	setmetatile 35, 21, 573, 1
	setmetatile 36, 21, 574, 1
	setmetatile 37, 21, 575, 1
	setmetatile 38, 21, 572, 1
	setmetatile 39, 21, 189, 1
	setmetatile 40, 21, 177, 1
	setmetatile 41, 21, 177, 1
	setmetatile 42, 21, 177, 1
	setmetatile 43, 21, 177, 1
	setmetatile 44, 21, 177, 1
	setmetatile 45, 21, 177, 1
	setmetatile 46, 21, 177, 1
	setmetatile 47, 21, 177, 1
	setmetatile 48, 21, 177, 1
	setmetatile 49, 21, 177, 1
	setmetatile 50, 21, 177, 1
	setmetatile 51, 21, 177, 1
	setmetatile 52, 21, 177, 1
	setmetatile 53, 21, 585, 1
	setmetatile 54, 21, 586, 1
	setmetatile 55, 21, 587, 1
	setmetatile 56, 21, 230, 1
	setmetatile 9, 22, 148, 0
	setmetatile 20, 22, 165, 0
	setmetatile 21, 22, 166, 0
	setmetatile 22, 22, 149, 0
	setmetatile 26, 22, 570, 1
	setmetatile 27, 22, 571, 1
	setmetatile 28, 22, 568, 1
	setmetatile 29, 22, 569, 1
	setmetatile 30, 22, 570, 1
	setmetatile 31, 22, 571, 1
	setmetatile 32, 22, 568, 1
	setmetatile 33, 22, 569, 1
	setmetatile 34, 22, 570, 1
	setmetatile 35, 22, 571, 1
	setmetatile 36, 22, 568, 1
	setmetatile 38, 22, 226, 1
	setmetatile 39, 22, 226, 1
	setmetatile 40, 22, 226, 1
	setmetatile 41, 22, 226, 1
	setmetatile 42, 22, 226, 1
	setmetatile 43, 22, 226, 1
	setmetatile 44, 22, 226, 1
	setmetatile 45, 22, 226, 1
	setmetatile 46, 22, 226, 1
	setmetatile 47, 22, 226, 1
	setmetatile 48, 22, 226, 1
	setmetatile 49, 22, 226, 1
	setmetatile 50, 22, 226, 1
	setmetatile 51, 22, 226, 1
	setmetatile 52, 22, 222, 1
	setmetatile 53, 22, 588, 1
	setmetatile 54, 22, 589, 1
	setmetatile 55, 22, 590, 1
	setmetatile 9, 23, 149, 0
	setmetatile 10, 23, 148, 0
	setmetatile 14, 23, 149, 0
	setmetatile 50, 23, 146, 0
	setmetatile 52, 23, 195, 1
	setmetatile 53, 23, 591, 1
	setmetatile 54, 23, 589, 1
	setmetatile 55, 23, 580, 1
	setmetatile 3, 24, 255, 1
	setmetatile 5, 24, 255, 1
	setmetatile 6, 24, 254, 1
	setmetatile 9, 24, 166, 0
	setmetatile 10, 24, 148, 0
	setmetatile 11, 24, 148, 0
	setmetatile 14, 24, 149, 0
	setmetatile 15, 24, 149, 0
	setmetatile 18, 24, 165, 0
	setmetatile 21, 24, 166, 0
	setmetatile 22, 24, 165, 0
	setmetatile 23, 24, 148, 0
	setmetatile 26, 24, 149, 0
	setmetatile 27, 24, 148, 0
	setmetatile 28, 24, 165, 0
	setmetatile 35, 24, 166, 0
	setmetatile 37, 24, 149, 0
	setmetatile 40, 24, 149, 0
	setmetatile 45, 24, 148, 0
	setmetatile 49, 24, 166, 0
	setmetatile 52, 24, 195, 1
	setmetatile 53, 24, 588, 1
	setmetatile 54, 24, 589, 1
	setmetatile 55, 24, 582, 1
	setmetatile 57, 24, 257, 1
	setmetatile 52, 25, 592, 1
	setmetatile 53, 25, 593, 1
	setmetatile 54, 25, 594, 1
	setmetatile 52, 26, 595, 1
	setmetatile 53, 26, 596, 1
	setmetatile 54, 26, 597, 1
	setmetatile 52, 27, 598, 1
	setmetatile 53, 27, 599, 1
	setmetatile 54, 27, 600, 1
	setmetatile 2, 28, 275, 1
	setmetatile 3, 28, 276, 1
	setmetatile 7, 28, 518, 1
	setmetatile 8, 28, 601, 1
	setmetatile 27, 28, 166, 0
	setmetatile 28, 28, 165, 0
	setmetatile 34, 28, 149, 0
	setmetatile 35, 28, 149, 0
	setmetatile 41, 28, 166, 0
	setmetatile 43, 28, 148, 0
	setmetatile 46, 28, 149, 0
	setmetatile 47, 28, 219, 0
	setmetatile 49, 28, 219, 0
	setmetatile 50, 28, 165, 0
	setmetatile 52, 28, 195, 1
	setmetatile 53, 28, 588, 1
	setmetatile 54, 28, 589, 1
	setmetatile 55, 28, 602, 1
	setmetatile 56, 28, 135, 1
	setmetatile 57, 28, 277, 1
	setmetatile 58, 28, 291, 1
	setmetatile 10, 29, 146, 0
	setmetatile 33, 29, 147, 0
	setmetatile 34, 29, 603, 0
	setmetatile 37, 29, 147, 0
	setmetatile 44, 29, 149, 0
	setmetatile 50, 29, 149, 0
	setmetatile 52, 29, 195, 1
	setmetatile 53, 29, 591, 1
	setmetatile 54, 29, 589, 1
	setmetatile 55, 29, 604, 1
	setmetatile 56, 29, 169, 1
	setmetatile 11, 30, 166, 0
	setmetatile 29, 30, 149, 0
	setmetatile 52, 30, 195, 1
	setmetatile 53, 30, 588, 1
	setmetatile 54, 30, 589, 1
	setmetatile 55, 30, 191, 1
	setmetatile 56, 30, 182, 1
	setmetatile 11, 31, 147, 0
	setmetatile 28, 31, 146, 0
	setmetatile 29, 31, 148, 0
	setmetatile 45, 31, 149, 0
	setmetatile 51, 31, 147, 0
	setmetatile 52, 31, 195, 1
	setmetatile 53, 31, 591, 1
	setmetatile 54, 31, 589, 1
	setmetatile 55, 31, 200, 1
	setmetatile 56, 31, 192, 1
	setmetatile 32, 32, 165, 0
	setmetatile 50, 32, 148, 0
	setmetatile 52, 32, 195, 1
	setmetatile 53, 32, 588, 1
	setmetatile 54, 32, 589, 1
	setmetatile 55, 32, 191, 1
	setmetatile 56, 32, 182, 1
	setmetatile 11, 33, 149, 0
	setmetatile 20, 33, 146, 0
	setmetatile 28, 33, 149, 0
	setmetatile 44, 33, 148, 0
	setmetatile 52, 33, 195, 1
	setmetatile 53, 33, 591, 1
	setmetatile 54, 33, 589, 1
	setmetatile 55, 33, 200, 1
	setmetatile 56, 33, 192, 1
	setmetatile 8, 34, 605, 1
	setmetatile 11, 34, 148, 0
	setmetatile 20, 34, 165, 0
	setmetatile 52, 34, 195, 1
	setmetatile 53, 34, 588, 1
	setmetatile 54, 34, 589, 1
	setmetatile 55, 34, 606, 1
	setmetatile 56, 34, 182, 1
	setmetatile 9, 35, 147, 0
	setmetatile 29, 35, 148, 0
	setmetatile 32, 35, 146, 0
	setmetatile 33, 35, 148, 0
	setmetatile 44, 35, 146, 0
	setmetatile 46, 35, 146, 0
	setmetatile 48, 35, 149, 0
	setmetatile 50, 35, 149, 0
	setmetatile 51, 35, 147, 0
	setmetatile 52, 35, 195, 1
	setmetatile 53, 35, 591, 1
	setmetatile 54, 35, 589, 1
	setmetatile 55, 35, 607, 1
	setmetatile 56, 35, 192, 1
	setmetatile 8, 36, 216, 1
	setmetatile 51, 36, 149, 0
	setmetatile 52, 36, 195, 1
	setmetatile 53, 36, 588, 1
	setmetatile 54, 36, 589, 1
	setmetatile 55, 36, 191, 1
	setmetatile 56, 36, 182, 1
	setmetatile 51, 37, 149, 0
	setmetatile 52, 37, 195, 1
	setmetatile 53, 37, 591, 1
	setmetatile 54, 37, 589, 1
	setmetatile 55, 37, 200, 1
	setmetatile 56, 37, 192, 1
	setmetatile 13, 38, 166, 0
	setmetatile 14, 38, 165, 0
	setmetatile 29, 38, 149, 0
	setmetatile 32, 38, 149, 0
	setmetatile 33, 38, 149, 0
	setmetatile 34, 38, 165, 0
	setmetatile 42, 38, 148, 0
	setmetatile 45, 38, 166, 0
	setmetatile 49, 38, 149, 0
	setmetatile 52, 38, 195, 1
	setmetatile 53, 38, 588, 1
	setmetatile 54, 38, 589, 1
	setmetatile 55, 38, 608, 1
	setmetatile 56, 38, 182, 1
	setmetatile 29, 39, 147, 0
	setmetatile 33, 39, 147, 0
	setmetatile 38, 39, 146, 0
	setmetatile 39, 39, 148, 0
	setmetatile 49, 39, 148, 0
	setmetatile 51, 39, 149, 0
	setmetatile 52, 39, 195, 1
	setmetatile 53, 39, 591, 1
	setmetatile 54, 39, 589, 1
	setmetatile 55, 39, 200, 1
	setmetatile 56, 39, 192, 1
	setmetatile 13, 40, 149, 0
	setmetatile 29, 40, 166, 0
	setmetatile 33, 40, 166, 0
	setmetatile 48, 40, 165, 0
	setmetatile 49, 40, 148, 0
	setmetatile 52, 40, 195, 1
	setmetatile 53, 40, 588, 1
	setmetatile 54, 40, 589, 1
	setmetatile 55, 40, 191, 1
	setmetatile 56, 40, 182, 1
	setmetatile 8, 41, 609, 1
	setmetatile 9, 41, 147, 0
	setmetatile 13, 41, 147, 0
	setmetatile 29, 41, 148, 0
	setmetatile 32, 41, 149, 0
	setmetatile 33, 41, 147, 0
	setmetatile 34, 41, 146, 0
	setmetatile 49, 41, 148, 0
	setmetatile 50, 41, 149, 0
	setmetatile 52, 41, 195, 1
	setmetatile 53, 41, 591, 1
	setmetatile 54, 41, 589, 1
	setmetatile 55, 41, 200, 1
	setmetatile 56, 41, 192, 1
	setmetatile 51, 42, 166, 0
	setmetatile 52, 42, 195, 1
	setmetatile 53, 42, 588, 1
	setmetatile 54, 42, 589, 1
	setmetatile 55, 42, 191, 1
	setmetatile 56, 42, 182, 1
	setmetatile 32, 43, 146, 0
	setmetatile 50, 43, 149, 0
	setmetatile 52, 43, 195, 1
	setmetatile 53, 43, 591, 1
	setmetatile 54, 43, 589, 1
	setmetatile 55, 43, 200, 1
	setmetatile 56, 43, 473, 1
	setmetatile 8, 44, 605, 1
	setmetatile 9, 44, 148, 0
	setmetatile 10, 44, 165, 0
	setmetatile 22, 44, 149, 0
	setmetatile 34, 44, 165, 0
	setmetatile 37, 44, 166, 0
	setmetatile 38, 44, 165, 0
	setmetatile 44, 44, 148, 0
	setmetatile 45, 44, 149, 0
	setmetatile 51, 44, 149, 0
	setmetatile 52, 44, 195, 1
	setmetatile 53, 44, 588, 1
	setmetatile 54, 44, 589, 1
	setmetatile 55, 44, 578, 1
	setmetatile 56, 44, 480, 1
	setmetatile 50, 45, 148, 0
	setmetatile 51, 45, 147, 0
	setmetatile 52, 45, 195, 1
	setmetatile 53, 45, 591, 1
	setmetatile 54, 45, 589, 1
	setmetatile 55, 45, 610, 1
	setmetatile 56, 45, 483, 1
	setmetatile 9, 46, 149, 0
	setmetatile 50, 46, 149, 0
	setmetatile 52, 46, 195, 1
	setmetatile 53, 46, 588, 1
	setmetatile 54, 46, 589, 1
	setmetatile 55, 46, 611, 1
	setmetatile 56, 46, 486, 1
	setmetatile 1, 47, 612, 1
	setmetatile 2, 47, 257, 1
	setmetatile 6, 47, 491, 1
	setmetatile 8, 47, 613, 1
	setmetatile 15, 47, 148, 0
	setmetatile 20, 47, 149, 0
	setmetatile 26, 47, 146, 0
	setmetatile 27, 47, 147, 0
	setmetatile 31, 47, 148, 0
	setmetatile 32, 47, 148, 0
	setmetatile 33, 47, 147, 0
	setmetatile 34, 47, 146, 0
	setmetatile 38, 47, 148, 0
	setmetatile 39, 47, 149, 0
	setmetatile 48, 47, 146, 0
	setmetatile 51, 47, 147, 0
	setmetatile 52, 47, 195, 1
	setmetatile 53, 47, 591, 1
	setmetatile 54, 47, 589, 1
	setmetatile 55, 47, 614, 1
	setmetatile 56, 47, 256, 1
	setmetatile 59, 47, 258, 1
	setmetatile 52, 48, 592, 1
	setmetatile 53, 48, 593, 1
	setmetatile 54, 48, 594, 1
	setmetatile 52, 49, 595, 1
	setmetatile 53, 49, 596, 1
	setmetatile 54, 49, 597, 1
	setmetatile 52, 50, 598, 1
	setmetatile 53, 50, 599, 1
	setmetatile 54, 50, 600, 1
	setmetatile 6, 51, 136, 1
	setmetatile 12, 51, 146, 0
	setmetatile 20, 51, 148, 0
	setmetatile 22, 51, 149, 0
	setmetatile 29, 51, 147, 0
	setmetatile 34, 51, 148, 0
	setmetatile 45, 51, 147, 0
	setmetatile 46, 51, 146, 0
	setmetatile 50, 51, 149, 0
	setmetatile 51, 51, 148, 0
	setmetatile 52, 51, 195, 1
	setmetatile 53, 51, 591, 1
	setmetatile 54, 51, 589, 1
	setmetatile 55, 51, 153, 1
	setmetatile 56, 51, 132, 1
	setmetatile 13, 52, 148, 0
	setmetatile 23, 52, 166, 0
	setmetatile 27, 52, 166, 0
	setmetatile 31, 52, 148, 0
	setmetatile 33, 52, 148, 0
	setmetatile 44, 52, 165, 0
	setmetatile 52, 52, 195, 1
	setmetatile 53, 52, 588, 1
	setmetatile 54, 52, 589, 1
	setmetatile 55, 52, 615, 1
	setmetatile 56, 52, 155, 1
	setmetatile 48, 53, 146, 0
	setmetatile 50, 53, 149, 0
	setmetatile 51, 53, 148, 0
	setmetatile 52, 53, 195, 1
	setmetatile 53, 53, 591, 1
	setmetatile 54, 53, 589, 1
	setmetatile 55, 53, 604, 1
	setmetatile 56, 53, 169, 1
	setmetatile 48, 54, 148, 0
	setmetatile 50, 54, 148, 0
	setmetatile 52, 54, 195, 1
	setmetatile 53, 54, 588, 1
	setmetatile 54, 54, 589, 1
	setmetatile 55, 54, 191, 1
	setmetatile 56, 54, 182, 1
	setmetatile 18, 55, 146, 0
	setmetatile 19, 55, 149, 0
	setmetatile 24, 55, 146, 0
	setmetatile 25, 55, 148, 0
	setmetatile 26, 55, 149, 0
	setmetatile 29, 55, 148, 0
	setmetatile 30, 55, 146, 0
	setmetatile 35, 55, 148, 0
	setmetatile 36, 55, 146, 0
	setmetatile 40, 55, 146, 0
	setmetatile 43, 55, 147, 0
	setmetatile 45, 55, 149, 0
	setmetatile 48, 55, 149, 0
	setmetatile 52, 55, 195, 1
	setmetatile 53, 55, 591, 1
	setmetatile 54, 55, 589, 1
	setmetatile 55, 55, 200, 1
	setmetatile 56, 55, 192, 1
	setmetatile 7, 56, 616, 1
	setmetatile 26, 56, 291, 1
	setmetatile 40, 56, 617, 1
	setmetatile 41, 56, 618, 1
	setmetatile 46, 56, 135, 1
	setmetatile 47, 56, 619, 1
	setmetatile 50, 56, 560, 1
	setmetatile 52, 56, 195, 1
	setmetatile 53, 56, 588, 1
	setmetatile 54, 56, 589, 1
	setmetatile 55, 56, 191, 1
	setmetatile 56, 56, 182, 1
	setmetatile 12, 57, 620, 1
	setmetatile 27, 57, 565, 1
	setmetatile 28, 57, 621, 1
	setmetatile 44, 57, 622, 1
	setmetatile 50, 57, 623, 1
	setmetatile 52, 57, 195, 1
	setmetatile 53, 57, 591, 1
	setmetatile 54, 57, 589, 1
	setmetatile 55, 57, 200, 1
	setmetatile 56, 57, 192, 1
	setmetatile 13, 58, 154, 1
	setmetatile 16, 58, 275, 1
	setmetatile 18, 58, 275, 1
	setmetatile 19, 58, 276, 1
	setmetatile 20, 58, 275, 1
	setmetatile 22, 58, 624, 1
	setmetatile 51, 58, 159, 1
	setmetatile 52, 58, 195, 1
	setmetatile 53, 58, 588, 1
	setmetatile 54, 58, 589, 1
	setmetatile 55, 58, 606, 1
	setmetatile 56, 58, 182, 1
	setmetatile 31, 59, 133, 1
	setmetatile 32, 59, 134, 1
	setmetatile 33, 59, 133, 1
	setmetatile 35, 59, 133, 1
	setmetatile 36, 59, 154, 1
	setmetatile 37, 59, 135, 1
	setmetatile 38, 59, 154, 1
	setmetatile 40, 59, 277, 1
	setmetatile 50, 59, 172, 1
	setmetatile 51, 59, 173, 1
	setmetatile 52, 59, 625, 1
	setmetatile 53, 59, 591, 1
	setmetatile 54, 59, 589, 1
	setmetatile 55, 59, 200, 1
	setmetatile 56, 59, 192, 1
	setmetatile 50, 60, 181, 1
	setmetatile 51, 60, 531, 1
	setmetatile 52, 60, 625, 1
	setmetatile 53, 60, 588, 1
	setmetatile 54, 60, 589, 1
	setmetatile 55, 60, 626, 1
	setmetatile 56, 60, 182, 1
	setmetatile 50, 61, 228, 1
	setmetatile 51, 61, 627, 1
	setmetatile 52, 61, 625, 1
	setmetatile 53, 61, 591, 1
	setmetatile 54, 61, 589, 1
	setmetatile 55, 61, 628, 1
	setmetatile 56, 61, 629, 1
	return

Munsiyari_EventScript_Early::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL13, Munsiyari_EventScript_Early_end
	setweather WEATHER_NONE
Munsiyari_EventScript_Early_end::
	return

Munsiyari_Text_1:
	.string "MUNSIYARI. Welcome! Please enjoy the\n"
	.string "view of the five mountains.\p"
	.string "Somebody’s added: “When they’re in.”$"

Munsiyari_Text_2:
	.string "BRING YOUR ANIMALS DOWN BY THE FIRST\n"
	.string "SNOW.\p"
	.string "The date’s been changed, and changed\n"
	.string "again, and in the end somebody’s just\l"
	.string "written “Well?”$"

Munsiyari_Text_3:
	.string "That’s an apple tree. In there. I know\n"
	.string "where it is because of my shin.\p"
	.string "It’s April. The calendar’s very firm\n"
	.string "about it. It’s got a picture of a lamb.$"

Munsiyari_Text_4:
	.string "There! There it is! I TOLD you there was\n"
	.string "a tree. It’s got buds on. It’s got about\l"
	.string "nine.\p"
	.string "I’d thought I’d got the wrong field.$"

Munsiyari_Text_5:
	.string "You sit on the big plate. Then you say\n"
	.string "sorry to Mum. Then you go.\p"
	.string "I’ve been out sledging every day for a\n"
	.string "hundred and thirty days. I’m sort of…\l"
	.string "I’ve sort of done it, now.$"

Munsiyari_Text_6:
	.string "It’s MELTED. I’d only got one more go to\n"
	.string "beat everybody.\p"
	.string "There’s a river, though. It wasn’t there.\n"
	.string "Can you sledge on a river?$"

Munsiyari_Text_7:
	.string "It’s very good water, when it comes. It\n"
	.string "comes from up there. It doesn’t come, at\l"
	.string "the moment. I melt the garden.\p"
	.string "Nobody says anything to Dolma. You’d\n"
	.string "have to have been here that night, to\l"
	.string "say anything. And we all were.$"

Munsiyari_Text_8:
	.string "Listen. No, that. That’s only the gutter.\n"
	.string "It’s DRIPPING.\p"
	.string "I’ve been standing here since\n"
	.string "breakfast.$"

Munsiyari_Text_9:
	.string "You’ve come up through the hill? …I\n"
	.string "drove some of that. The top end. Then\l"
	.string "they moved me on to days, because of my\l"
	.string "knee.\p"
	.string "It aches when the weather’s going to\n"
	.string "change. It’s not ached since the winter.$"

Munsiyari_Text_10:
	.string "I dug a bit of that. The channel. It was\n"
	.string "me, and Dolma, and nineteen others. We’d\l"
	.string "got it all dug by the autumn. And then\l"
	.string "she couldn’t.\p"
	.string "It’s a good bit of digging, that. Look at\n"
	.string "it. It’s got a WAVE.$"

Munsiyari_Text_11:
	.string "It’s standing in a hole that’s exactly\n"
	.string "its own shape.$"

Munsiyari_Text_12:
	.string "You could get under it with a book.\n"
	.string "Somebody has. There’s a cushion.$"

Munsiyari_Text_13:
	.string "{SPEAKER SP_NAME_LOBSANG2}Out of the HILL? Nobody’s come out of\n"
	.string "there since they shut it! Wait. Are you\l"
	.string "hungry? Are you a ghost? I’ll check.$"

Munsiyari_Text_14:
	.string "You’re not a ghost.$"

Munsiyari_Text_15:
	.string "You’ll want to go up through the other\n"
	.string "one, by the lane. Don’t shout in it. Don’t\l"
	.string "sneeze. I got a shelf of snow down my\l"
	.string "neck for humming.$"

Munsiyari_Text_16:
	.string "She’s kneeling, with one end of a long\n"
	.string "stick on the ice, and her ear on the\l"
	.string "other end. She holds up a finger.$"

Munsiyari_Text_17:
	.string "Nothing. Your own coat, creaking.$"

Munsiyari_Text_18:
	.string "…All right. You can breathe.$"

Munsiyari_Text_19:
	.string "Nobody comes up through there. How\n"
	.string "many times did you slide back? You were\l"
	.string "quiet about it. I heard you being quiet.$"

Munsiyari_Movement_20:
	walk_in_place_faster_right
	step_end

Munsiyari_Text_21:
	.string "People think that it’d go BOOM. A lake,\n"
	.string "if the end falls out of it. It rang. Like\l"
	.string "when you wet your finger, and you go\l"
	.string "round a glass.$"

Munsiyari_Text_22:
	.string "It was twenty past two. I was up with a\n"
	.string "sheep. I’d got the number for the\l"
	.string "tunnel, for the phone on the wall down\l"
	.string "there, because my brother forgot his\l"
	.string "dinner once.$"

Munsiyari_Text_23:
	.string "So I wound it, and I rang.$"

Munsiyari_Text_24:
	.string "They’d got the drill on.$"

Munsiyari_Movement_25:
	walk_in_place_faster_left
	step_end

Munsiyari_Text_26:
	.string "It won’t ring again. He sits there, and\n"
	.string "he keeps it hard, and I listen, in case.\l"
	.string "It’s a hundred and thirty-one nights.\l"
	.string "It hasn’t made one sound.$"

Munsiyari_Text_27:
	.string "On the ice, the big blue bird’s looking\n"
	.string "at the sky. There’s a cord round its leg.\l"
	.string "It’s not looking at the cord.$"

Munsiyari_Text_28:
	.string "You’ve something in your hand.$"

Munsiyari_Text_29:
	.string "Ssh. …No. No, it’s all right. That was only\n"
	.string "me.$"

Munsiyari_Text_30:
	.string "You give her Banri’s root. It’s got one\n"
	.string "flower on it. It’s about as big as a\l"
	.string "button.$"

Munsiyari_Text_31:
	.string "That’s a spring one, that. That’s an\n"
	.string "APRIL one.$"

Munsiyari_Movement_32:
	walk_in_place_faster_down
	step_end

Munsiyari_Text_33:
	.string "She puts it against her ear. You don’t\n"
	.string "think that she knows she’s doing it.$"

Munsiyari_Text_34:
	.string "Down the hill, somewhere inside it, a\n"
	.string "telephone’s ringing.$"

Munsiyari_Movement_35:
	walk_in_place_faster_right
	step_end

Munsiyari_Text_36:
	.string "That’s the tunnel. There isn’t anybody\n"
	.string "in the tunnel.$"

Munsiyari_Text_37:
	.string "They did open another one. Lower down.\n"
	.string "In the autumn. I had them put a phone in\l"
	.string "it. I made them put it where the drill\l"
	.string "ISN’T. I said, ring me, and I’ll ring you.\l"
	.string "They’d do it once a week, I thought, till\l"
	.string "they forgot.$"

Munsiyari_Text_38:
	.string "…It’s a hundred and thirty-one nights.\n"
	.string "I’ve been up here. I’ve had my ear on the\l"
	.string "wrong thing.$"

Munsiyari_Text_39:
	.string "She takes the bird’s foot in her lap, and\n"
	.string "takes her gloves off to do it.$"

Munsiyari_Text_40:
	.string "Go on. You must be so bored.$"

Munsiyari_Text_41:
	.string "It goes all at once, from the middle. It\n"
	.string "sings. It really does, it goes up, like\l"
	.string "somebody running a finger round the\l"
	.string "whole valley.$"

Munsiyari_Text_42:
	.string "And then it finds the end of the\n"
	.string "channel that they dug, and it goes down\l"
	.string "that, like something that’s been told\l"
	.string "where to go. It goes round every house\l"
	.string "in Munsiyari.$"

Munsiyari_Text_43:
	.string "…Twenty-one of us dug that. I never\n"
	.string "dared.$"

Munsiyari_Text_44:
	.string "{PLAYER} received the Snow Seal from\n"
	.string "Dolma!$"

Munsiyari_Text_45:
	.string "This is what’s left of the winter. You\n"
	.string "have it. I’d only leave it in the porch.$"

Munsiyari_Text_46:
	.string "He sat here for two days, Prasanta. He\n"
	.string "didn’t say anything. I thought, there’s\l"
	.string "a man who can LISTEN. I gave him the\l"
	.string "cord. He said thank you. He’d ice on his\l"
	.string "eyebrows.$"

Munsiyari_Text_47:
	.string "He’ll have two more by now. Ramji’s in\n"
	.string "the salt, in Kutch. He was a teacher.\l"
	.string "He’ll tell you that it’s quite safe, and\l"
	.string "he’ll be standing in a doorway while he\l"
	.string "says it.$"

Munsiyari_Text_48:
	.string "I’ve got to go down. I’ve got to answer\n"
	.string "the phone. They’ll be worried.$"

Munsiyari_Text_49:
	.string "Your bag’s frozen shut. Go and thaw it\n"
	.string "out.$"

Munsiyari_Text_50:
	.string "I ring at two o’clock, and they ring at\n"
	.string "four. We don’t say anything much. He\l"
	.string "tells me what they’ve had for their\l"
	.string "dinner.$"

Munsiyari_Text_51:
	.string "Listen to that. It’s just running past.\n"
	.string "It doesn’t want anything.$"

Munsiyari_Text_52:
	.string "I rang the tunnel. The new one. I said,\n"
	.string "“Move to higher ground.” They said,\l"
	.string "“Why, what’s happened?” I said,\l"
	.string "“NOTHING.”\p"
	.string "Nothing’s happened! I rang, and nothing\n"
	.string "had happened yet! I’ve never got to say\l"
	.string "that before.\p"
	.string "I rang Doctor Rao, too. I said that I\n"
	.string "wasn’t coming back. She said, “What time\l"
	.string "is it there?” I think she wrote it down.$"

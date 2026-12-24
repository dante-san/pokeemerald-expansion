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
	setmetatile 20, 14, 555, 1
	setmetatile 21, 14, 556, 1
	setmetatile 22, 14, 557, 1
	setmetatile 23, 14, 558, 1
	setmetatile 24, 14, 555, 1
	setmetatile 25, 14, 556, 1
	setmetatile 26, 14, 557, 1
	setmetatile 27, 14, 558, 1
	setmetatile 28, 14, 555, 1
	setmetatile 29, 14, 556, 1
	setmetatile 18, 15, 559, 1
	setmetatile 19, 15, 560, 1
	setmetatile 20, 15, 561, 1
	setmetatile 21, 15, 562, 1
	setmetatile 22, 15, 559, 1
	setmetatile 23, 15, 560, 1
	setmetatile 24, 15, 561, 1
	setmetatile 25, 15, 562, 1
	setmetatile 26, 15, 559, 1
	setmetatile 27, 15, 560, 1
	setmetatile 28, 15, 561, 1
	setmetatile 29, 15, 562, 1
	setmetatile 30, 15, 559, 1
	setmetatile 31, 15, 560, 1
	setmetatile 32, 15, 561, 1
	setmetatile 33, 15, 562, 1
	setmetatile 34, 15, 559, 1
	setmetatile 35, 15, 560, 1
	setmetatile 18, 16, 563, 1
	setmetatile 19, 16, 558, 1
	setmetatile 20, 16, 555, 1
	setmetatile 21, 16, 556, 1
	setmetatile 22, 16, 557, 1
	setmetatile 23, 16, 558, 1
	setmetatile 24, 16, 555, 1
	setmetatile 25, 16, 556, 1
	setmetatile 26, 16, 557, 1
	setmetatile 27, 16, 558, 1
	setmetatile 28, 16, 555, 1
	setmetatile 29, 16, 556, 1
	setmetatile 30, 16, 557, 1
	setmetatile 31, 16, 558, 1
	setmetatile 32, 16, 555, 1
	setmetatile 33, 16, 556, 1
	setmetatile 34, 16, 557, 1
	setmetatile 35, 16, 558, 1
	setmetatile 36, 16, 555, 1
	setmetatile 37, 16, 556, 1
	setmetatile 18, 17, 564, 1
	setmetatile 19, 17, 560, 1
	setmetatile 20, 17, 561, 1
	setmetatile 21, 17, 562, 1
	setmetatile 22, 17, 559, 1
	setmetatile 23, 17, 560, 1
	setmetatile 24, 17, 561, 1
	setmetatile 25, 17, 562, 1
	setmetatile 26, 17, 559, 1
	setmetatile 27, 17, 560, 1
	setmetatile 28, 17, 561, 1
	setmetatile 29, 17, 562, 1
	setmetatile 30, 17, 559, 1
	setmetatile 31, 17, 560, 1
	setmetatile 32, 17, 561, 1
	setmetatile 33, 17, 562, 1
	setmetatile 34, 17, 559, 1
	setmetatile 35, 17, 560, 1
	setmetatile 36, 17, 561, 1
	setmetatile 37, 17, 562, 1
	setmetatile 38, 17, 559, 1
	setmetatile 54, 17, 469, 1
	setmetatile 20, 18, 555, 1
	setmetatile 21, 18, 556, 1
	setmetatile 22, 18, 557, 1
	setmetatile 23, 18, 558, 1
	setmetatile 24, 18, 555, 1
	setmetatile 25, 18, 556, 1
	setmetatile 26, 18, 557, 1
	setmetatile 27, 18, 558, 1
	setmetatile 28, 18, 555, 1
	setmetatile 29, 18, 556, 1
	setmetatile 30, 18, 557, 1
	setmetatile 31, 18, 558, 1
	setmetatile 32, 18, 555, 1
	setmetatile 33, 18, 556, 1
	setmetatile 34, 18, 557, 1
	setmetatile 35, 18, 558, 1
	setmetatile 36, 18, 555, 1
	setmetatile 37, 18, 556, 1
	setmetatile 38, 18, 557, 1
	setmetatile 53, 18, 565, 1
	setmetatile 54, 18, 476, 1
	setmetatile 55, 18, 566, 1
	setmetatile 22, 19, 559, 1
	setmetatile 23, 19, 560, 1
	setmetatile 24, 19, 561, 1
	setmetatile 25, 19, 562, 1
	setmetatile 26, 19, 559, 1
	setmetatile 27, 19, 560, 1
	setmetatile 28, 19, 561, 1
	setmetatile 29, 19, 562, 1
	setmetatile 30, 19, 559, 1
	setmetatile 31, 19, 560, 1
	setmetatile 32, 19, 561, 1
	setmetatile 33, 19, 562, 1
	setmetatile 34, 19, 559, 1
	setmetatile 35, 19, 560, 1
	setmetatile 36, 19, 561, 1
	setmetatile 37, 19, 562, 1
	setmetatile 38, 19, 559, 1
	setmetatile 53, 19, 567, 1
	setmetatile 54, 19, 479, 1
	setmetatile 55, 19, 476, 1
	setmetatile 56, 19, 568, 1
	setmetatile 24, 20, 555, 1
	setmetatile 25, 20, 556, 1
	setmetatile 26, 20, 557, 1
	setmetatile 27, 20, 558, 1
	setmetatile 28, 20, 555, 1
	setmetatile 29, 20, 556, 1
	setmetatile 30, 20, 557, 1
	setmetatile 31, 20, 558, 1
	setmetatile 32, 20, 555, 1
	setmetatile 33, 20, 556, 1
	setmetatile 34, 20, 557, 1
	setmetatile 35, 20, 558, 1
	setmetatile 36, 20, 555, 1
	setmetatile 37, 20, 556, 1
	setmetatile 38, 20, 557, 1
	setmetatile 53, 20, 569, 1
	setmetatile 54, 20, 570, 1
	setmetatile 55, 20, 571, 1
	setmetatile 56, 20, 178, 1
	setmetatile 25, 21, 562, 1
	setmetatile 26, 21, 559, 1
	setmetatile 27, 21, 560, 1
	setmetatile 28, 21, 561, 1
	setmetatile 29, 21, 562, 1
	setmetatile 30, 21, 559, 1
	setmetatile 31, 21, 560, 1
	setmetatile 32, 21, 561, 1
	setmetatile 33, 21, 562, 1
	setmetatile 34, 21, 559, 1
	setmetatile 35, 21, 560, 1
	setmetatile 36, 21, 561, 1
	setmetatile 37, 21, 562, 1
	setmetatile 38, 21, 559, 1
	setmetatile 39, 21, 185, 1
	setmetatile 40, 21, 173, 1
	setmetatile 41, 21, 173, 1
	setmetatile 42, 21, 173, 1
	setmetatile 43, 21, 173, 1
	setmetatile 44, 21, 173, 1
	setmetatile 45, 21, 173, 1
	setmetatile 46, 21, 173, 1
	setmetatile 47, 21, 173, 1
	setmetatile 48, 21, 173, 1
	setmetatile 49, 21, 173, 1
	setmetatile 50, 21, 173, 1
	setmetatile 51, 21, 173, 1
	setmetatile 52, 21, 173, 1
	setmetatile 53, 21, 572, 1
	setmetatile 54, 21, 573, 1
	setmetatile 55, 21, 574, 1
	setmetatile 56, 21, 226, 1
	setmetatile 9, 22, 146, 0
	setmetatile 20, 22, 163, 0
	setmetatile 21, 22, 164, 0
	setmetatile 22, 22, 147, 0
	setmetatile 26, 22, 557, 1
	setmetatile 27, 22, 558, 1
	setmetatile 28, 22, 555, 1
	setmetatile 29, 22, 556, 1
	setmetatile 30, 22, 557, 1
	setmetatile 31, 22, 558, 1
	setmetatile 32, 22, 555, 1
	setmetatile 33, 22, 556, 1
	setmetatile 34, 22, 557, 1
	setmetatile 35, 22, 558, 1
	setmetatile 36, 22, 555, 1
	setmetatile 38, 22, 222, 1
	setmetatile 39, 22, 222, 1
	setmetatile 40, 22, 222, 1
	setmetatile 41, 22, 222, 1
	setmetatile 42, 22, 222, 1
	setmetatile 43, 22, 222, 1
	setmetatile 44, 22, 222, 1
	setmetatile 45, 22, 222, 1
	setmetatile 46, 22, 222, 1
	setmetatile 47, 22, 222, 1
	setmetatile 48, 22, 222, 1
	setmetatile 49, 22, 222, 1
	setmetatile 50, 22, 222, 1
	setmetatile 51, 22, 222, 1
	setmetatile 52, 22, 218, 1
	setmetatile 53, 22, 575, 1
	setmetatile 54, 22, 576, 1
	setmetatile 55, 22, 577, 1
	setmetatile 9, 23, 147, 0
	setmetatile 10, 23, 146, 0
	setmetatile 14, 23, 147, 0
	setmetatile 50, 23, 144, 0
	setmetatile 52, 23, 191, 1
	setmetatile 53, 23, 578, 1
	setmetatile 54, 23, 576, 1
	setmetatile 55, 23, 567, 1
	setmetatile 3, 24, 251, 1
	setmetatile 5, 24, 251, 1
	setmetatile 6, 24, 250, 1
	setmetatile 9, 24, 164, 0
	setmetatile 10, 24, 146, 0
	setmetatile 11, 24, 146, 0
	setmetatile 14, 24, 147, 0
	setmetatile 15, 24, 147, 0
	setmetatile 18, 24, 163, 0
	setmetatile 21, 24, 164, 0
	setmetatile 22, 24, 163, 0
	setmetatile 23, 24, 146, 0
	setmetatile 26, 24, 147, 0
	setmetatile 27, 24, 146, 0
	setmetatile 28, 24, 163, 0
	setmetatile 35, 24, 164, 0
	setmetatile 37, 24, 147, 0
	setmetatile 40, 24, 147, 0
	setmetatile 45, 24, 146, 0
	setmetatile 49, 24, 164, 0
	setmetatile 52, 24, 221, 1
	setmetatile 53, 24, 579, 1
	setmetatile 54, 24, 580, 1
	setmetatile 55, 24, 569, 1
	setmetatile 57, 24, 253, 1
	setmetatile 52, 25, 581, 1
	setmetatile 53, 25, 582, 1
	setmetatile 54, 25, 583, 1
	setmetatile 52, 26, 584, 1
	setmetatile 53, 26, 585, 1
	setmetatile 54, 26, 586, 1
	setmetatile 52, 27, 587, 1
	setmetatile 53, 27, 588, 1
	setmetatile 54, 27, 589, 1
	setmetatile 2, 28, 271, 1
	setmetatile 3, 28, 272, 1
	setmetatile 7, 28, 510, 1
	setmetatile 8, 28, 590, 1
	setmetatile 27, 28, 164, 0
	setmetatile 28, 28, 163, 0
	setmetatile 34, 28, 147, 0
	setmetatile 35, 28, 147, 0
	setmetatile 41, 28, 164, 0
	setmetatile 43, 28, 146, 0
	setmetatile 46, 28, 147, 0
	setmetatile 47, 28, 215, 0
	setmetatile 49, 28, 215, 0
	setmetatile 50, 28, 163, 0
	setmetatile 52, 28, 172, 1
	setmetatile 53, 28, 572, 1
	setmetatile 54, 28, 573, 1
	setmetatile 55, 28, 591, 1
	setmetatile 56, 28, 133, 1
	setmetatile 57, 28, 273, 1
	setmetatile 58, 28, 287, 1
	setmetatile 10, 29, 144, 0
	setmetatile 33, 29, 145, 0
	setmetatile 34, 29, 592, 0
	setmetatile 37, 29, 145, 0
	setmetatile 44, 29, 147, 0
	setmetatile 50, 29, 147, 0
	setmetatile 52, 29, 191, 1
	setmetatile 53, 29, 578, 1
	setmetatile 54, 29, 576, 1
	setmetatile 55, 29, 593, 1
	setmetatile 56, 29, 167, 1
	setmetatile 11, 30, 164, 0
	setmetatile 29, 30, 147, 0
	setmetatile 52, 30, 191, 1
	setmetatile 53, 30, 575, 1
	setmetatile 54, 30, 576, 1
	setmetatile 55, 30, 187, 1
	setmetatile 56, 30, 178, 1
	setmetatile 11, 31, 145, 0
	setmetatile 28, 31, 144, 0
	setmetatile 29, 31, 146, 0
	setmetatile 45, 31, 147, 0
	setmetatile 51, 31, 145, 0
	setmetatile 52, 31, 191, 1
	setmetatile 53, 31, 578, 1
	setmetatile 54, 31, 576, 1
	setmetatile 55, 31, 196, 1
	setmetatile 56, 31, 188, 1
	setmetatile 32, 32, 163, 0
	setmetatile 50, 32, 146, 0
	setmetatile 52, 32, 191, 1
	setmetatile 53, 32, 575, 1
	setmetatile 54, 32, 576, 1
	setmetatile 55, 32, 187, 1
	setmetatile 56, 32, 178, 1
	setmetatile 11, 33, 147, 0
	setmetatile 20, 33, 144, 0
	setmetatile 28, 33, 147, 0
	setmetatile 44, 33, 146, 0
	setmetatile 52, 33, 191, 1
	setmetatile 53, 33, 578, 1
	setmetatile 54, 33, 576, 1
	setmetatile 55, 33, 196, 1
	setmetatile 56, 33, 188, 1
	setmetatile 8, 34, 594, 1
	setmetatile 11, 34, 146, 0
	setmetatile 20, 34, 163, 0
	setmetatile 52, 34, 191, 1
	setmetatile 53, 34, 575, 1
	setmetatile 54, 34, 576, 1
	setmetatile 55, 34, 595, 1
	setmetatile 56, 34, 178, 1
	setmetatile 9, 35, 145, 0
	setmetatile 29, 35, 146, 0
	setmetatile 32, 35, 144, 0
	setmetatile 33, 35, 146, 0
	setmetatile 44, 35, 144, 0
	setmetatile 46, 35, 144, 0
	setmetatile 48, 35, 147, 0
	setmetatile 50, 35, 147, 0
	setmetatile 51, 35, 145, 0
	setmetatile 52, 35, 191, 1
	setmetatile 53, 35, 578, 1
	setmetatile 54, 35, 576, 1
	setmetatile 55, 35, 596, 1
	setmetatile 56, 35, 188, 1
	setmetatile 8, 36, 212, 1
	setmetatile 51, 36, 147, 0
	setmetatile 52, 36, 191, 1
	setmetatile 53, 36, 575, 1
	setmetatile 54, 36, 576, 1
	setmetatile 55, 36, 187, 1
	setmetatile 56, 36, 178, 1
	setmetatile 51, 37, 147, 0
	setmetatile 52, 37, 191, 1
	setmetatile 53, 37, 578, 1
	setmetatile 54, 37, 576, 1
	setmetatile 55, 37, 196, 1
	setmetatile 56, 37, 188, 1
	setmetatile 13, 38, 164, 0
	setmetatile 14, 38, 163, 0
	setmetatile 29, 38, 147, 0
	setmetatile 32, 38, 147, 0
	setmetatile 33, 38, 147, 0
	setmetatile 34, 38, 163, 0
	setmetatile 42, 38, 146, 0
	setmetatile 45, 38, 164, 0
	setmetatile 49, 38, 147, 0
	setmetatile 52, 38, 191, 1
	setmetatile 53, 38, 575, 1
	setmetatile 54, 38, 576, 1
	setmetatile 55, 38, 597, 1
	setmetatile 56, 38, 178, 1
	setmetatile 29, 39, 145, 0
	setmetatile 33, 39, 145, 0
	setmetatile 38, 39, 144, 0
	setmetatile 39, 39, 146, 0
	setmetatile 49, 39, 146, 0
	setmetatile 51, 39, 147, 0
	setmetatile 52, 39, 191, 1
	setmetatile 53, 39, 578, 1
	setmetatile 54, 39, 576, 1
	setmetatile 55, 39, 196, 1
	setmetatile 56, 39, 188, 1
	setmetatile 13, 40, 147, 0
	setmetatile 29, 40, 164, 0
	setmetatile 33, 40, 164, 0
	setmetatile 48, 40, 163, 0
	setmetatile 49, 40, 146, 0
	setmetatile 52, 40, 191, 1
	setmetatile 53, 40, 575, 1
	setmetatile 54, 40, 576, 1
	setmetatile 55, 40, 187, 1
	setmetatile 56, 40, 178, 1
	setmetatile 8, 41, 598, 1
	setmetatile 9, 41, 145, 0
	setmetatile 13, 41, 145, 0
	setmetatile 29, 41, 146, 0
	setmetatile 32, 41, 147, 0
	setmetatile 33, 41, 145, 0
	setmetatile 34, 41, 144, 0
	setmetatile 49, 41, 146, 0
	setmetatile 50, 41, 147, 0
	setmetatile 52, 41, 191, 1
	setmetatile 53, 41, 578, 1
	setmetatile 54, 41, 576, 1
	setmetatile 55, 41, 196, 1
	setmetatile 56, 41, 188, 1
	setmetatile 51, 42, 164, 0
	setmetatile 52, 42, 191, 1
	setmetatile 53, 42, 575, 1
	setmetatile 54, 42, 576, 1
	setmetatile 55, 42, 187, 1
	setmetatile 56, 42, 178, 1
	setmetatile 32, 43, 144, 0
	setmetatile 50, 43, 147, 0
	setmetatile 52, 43, 191, 1
	setmetatile 53, 43, 578, 1
	setmetatile 54, 43, 576, 1
	setmetatile 55, 43, 196, 1
	setmetatile 56, 43, 469, 1
	setmetatile 8, 44, 594, 1
	setmetatile 9, 44, 146, 0
	setmetatile 10, 44, 163, 0
	setmetatile 22, 44, 147, 0
	setmetatile 34, 44, 163, 0
	setmetatile 37, 44, 164, 0
	setmetatile 38, 44, 163, 0
	setmetatile 44, 44, 146, 0
	setmetatile 45, 44, 147, 0
	setmetatile 51, 44, 147, 0
	setmetatile 52, 44, 191, 1
	setmetatile 53, 44, 575, 1
	setmetatile 54, 44, 576, 1
	setmetatile 55, 44, 565, 1
	setmetatile 56, 44, 476, 1
	setmetatile 50, 45, 146, 0
	setmetatile 51, 45, 145, 0
	setmetatile 52, 45, 191, 1
	setmetatile 53, 45, 578, 1
	setmetatile 54, 45, 576, 1
	setmetatile 55, 45, 599, 1
	setmetatile 56, 45, 479, 1
	setmetatile 9, 46, 147, 0
	setmetatile 50, 46, 147, 0
	setmetatile 52, 46, 191, 1
	setmetatile 53, 46, 575, 1
	setmetatile 54, 46, 576, 1
	setmetatile 55, 46, 600, 1
	setmetatile 56, 46, 482, 1
	setmetatile 1, 47, 601, 1
	setmetatile 2, 47, 253, 1
	setmetatile 6, 47, 487, 1
	setmetatile 8, 47, 602, 1
	setmetatile 15, 47, 146, 0
	setmetatile 20, 47, 147, 0
	setmetatile 26, 47, 144, 0
	setmetatile 27, 47, 145, 0
	setmetatile 31, 47, 146, 0
	setmetatile 32, 47, 146, 0
	setmetatile 33, 47, 145, 0
	setmetatile 34, 47, 144, 0
	setmetatile 38, 47, 146, 0
	setmetatile 39, 47, 147, 0
	setmetatile 48, 47, 144, 0
	setmetatile 51, 47, 145, 0
	setmetatile 52, 47, 221, 1
	setmetatile 53, 47, 579, 1
	setmetatile 54, 47, 580, 1
	setmetatile 55, 47, 603, 1
	setmetatile 56, 47, 252, 1
	setmetatile 59, 47, 254, 1
	setmetatile 52, 48, 581, 1
	setmetatile 53, 48, 582, 1
	setmetatile 54, 48, 583, 1
	setmetatile 52, 49, 584, 1
	setmetatile 53, 49, 585, 1
	setmetatile 54, 49, 586, 1
	setmetatile 52, 50, 587, 1
	setmetatile 53, 50, 588, 1
	setmetatile 54, 50, 589, 1
	setmetatile 6, 51, 134, 1
	setmetatile 12, 51, 144, 0
	setmetatile 20, 51, 146, 0
	setmetatile 22, 51, 147, 0
	setmetatile 29, 51, 145, 0
	setmetatile 34, 51, 146, 0
	setmetatile 45, 51, 145, 0
	setmetatile 46, 51, 144, 0
	setmetatile 50, 51, 147, 0
	setmetatile 51, 51, 146, 0
	setmetatile 52, 51, 172, 1
	setmetatile 53, 51, 572, 1
	setmetatile 54, 51, 573, 1
	setmetatile 55, 51, 151, 1
	setmetatile 56, 51, 130, 1
	setmetatile 13, 52, 146, 0
	setmetatile 23, 52, 164, 0
	setmetatile 27, 52, 164, 0
	setmetatile 31, 52, 146, 0
	setmetatile 33, 52, 146, 0
	setmetatile 44, 52, 163, 0
	setmetatile 52, 52, 191, 1
	setmetatile 53, 52, 575, 1
	setmetatile 54, 52, 576, 1
	setmetatile 55, 52, 604, 1
	setmetatile 56, 52, 153, 1
	setmetatile 48, 53, 144, 0
	setmetatile 50, 53, 147, 0
	setmetatile 51, 53, 146, 0
	setmetatile 52, 53, 191, 1
	setmetatile 53, 53, 578, 1
	setmetatile 54, 53, 576, 1
	setmetatile 55, 53, 593, 1
	setmetatile 56, 53, 167, 1
	setmetatile 48, 54, 146, 0
	setmetatile 50, 54, 146, 0
	setmetatile 52, 54, 191, 1
	setmetatile 53, 54, 575, 1
	setmetatile 54, 54, 576, 1
	setmetatile 55, 54, 187, 1
	setmetatile 56, 54, 178, 1
	setmetatile 18, 55, 144, 0
	setmetatile 19, 55, 147, 0
	setmetatile 24, 55, 144, 0
	setmetatile 25, 55, 146, 0
	setmetatile 26, 55, 147, 0
	setmetatile 29, 55, 146, 0
	setmetatile 30, 55, 144, 0
	setmetatile 35, 55, 146, 0
	setmetatile 36, 55, 144, 0
	setmetatile 40, 55, 144, 0
	setmetatile 43, 55, 145, 0
	setmetatile 45, 55, 147, 0
	setmetatile 48, 55, 147, 0
	setmetatile 52, 55, 191, 1
	setmetatile 53, 55, 578, 1
	setmetatile 54, 55, 576, 1
	setmetatile 55, 55, 196, 1
	setmetatile 56, 55, 188, 1
	setmetatile 7, 56, 605, 1
	setmetatile 26, 56, 287, 1
	setmetatile 40, 56, 606, 1
	setmetatile 41, 56, 607, 1
	setmetatile 46, 56, 133, 1
	setmetatile 47, 56, 608, 1
	setmetatile 50, 56, 548, 1
	setmetatile 52, 56, 191, 1
	setmetatile 53, 56, 575, 1
	setmetatile 54, 56, 576, 1
	setmetatile 55, 56, 187, 1
	setmetatile 56, 56, 178, 1
	setmetatile 12, 57, 609, 1
	setmetatile 27, 57, 610, 1
	setmetatile 28, 57, 611, 1
	setmetatile 44, 57, 612, 1
	setmetatile 52, 57, 191, 1
	setmetatile 53, 57, 578, 1
	setmetatile 54, 57, 576, 1
	setmetatile 55, 57, 196, 1
	setmetatile 56, 57, 188, 1
	setmetatile 13, 58, 152, 1
	setmetatile 16, 58, 271, 1
	setmetatile 18, 58, 271, 1
	setmetatile 19, 58, 272, 1
	setmetatile 20, 58, 271, 1
	setmetatile 22, 58, 613, 1
	setmetatile 51, 58, 521, 1
	setmetatile 52, 58, 191, 1
	setmetatile 53, 58, 575, 1
	setmetatile 54, 58, 576, 1
	setmetatile 55, 58, 595, 1
	setmetatile 56, 58, 178, 1
	setmetatile 31, 59, 131, 1
	setmetatile 32, 59, 132, 1
	setmetatile 33, 59, 131, 1
	setmetatile 35, 59, 131, 1
	setmetatile 36, 59, 152, 1
	setmetatile 37, 59, 133, 1
	setmetatile 38, 59, 152, 1
	setmetatile 40, 59, 273, 1
	setmetatile 50, 59, 166, 1
	setmetatile 51, 59, 614, 1
	setmetatile 52, 59, 615, 1
	setmetatile 53, 59, 578, 1
	setmetatile 54, 59, 576, 1
	setmetatile 55, 59, 196, 1
	setmetatile 56, 59, 188, 1
	setmetatile 50, 60, 177, 1
	setmetatile 51, 60, 521, 1
	setmetatile 52, 60, 615, 1
	setmetatile 53, 60, 575, 1
	setmetatile 54, 60, 576, 1
	setmetatile 55, 60, 616, 1
	setmetatile 56, 60, 178, 1
	setmetatile 50, 61, 224, 1
	setmetatile 51, 61, 614, 1
	setmetatile 52, 61, 615, 1
	setmetatile 53, 61, 578, 1
	setmetatile 54, 61, 576, 1
	setmetatile 55, 61, 617, 1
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

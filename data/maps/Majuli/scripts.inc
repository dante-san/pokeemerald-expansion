@ Written by world/build.py. Edit world/, not this file.
Majuli_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Majuli_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Majuli_OnLoad
	.byte 0

Majuli_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Majuli_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Majuli_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Majuli_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call Majuli_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Show_TEMP_16
	setflag FLAG_CH_SEEN_MAJULI
	end

Majuli_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Now
	end

Majuli_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Majuli_EventScript_Show_TEMP_12No::
	return

Majuli_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Majuli_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Majuli_EventScript_Show_TEMP_13No::
	return

Majuli_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Majuli_EventScript_Show_TEMP_15::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Show_TEMP_15No
	goto_if_set FLAG_CH_NILIM2, Majuli_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
Majuli_EventScript_Show_TEMP_15No:
	return

Majuli_EventScript_Show_TEMP_16::
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, Majuli_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
	return

Majuli_EventScript_Show_TEMP_16No::
	return

Majuli_EventScript_Now::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL13, Majuli_EventScript_Alt_less
	goto Majuli_EventScript_Alt_moved

Majuli_EventScript_Sign1::
	msgbox Majuli_Text_1, MSGBOX_SIGN
	end

Majuli_EventScript_Sign2::
	msgbox Majuli_Text_2, MSGBOX_SIGN
	end

Majuli_EventScript_Loknath::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Loknath_c0
	setspeaker Name_Loknath
	msgbox Majuli_Text_3, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Loknath_c0::
	setspeaker Name_Loknath
	msgbox Majuli_Text_4, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Bhaskar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Bhaskar_c0
	setspeaker Name_Bhaskar
	msgbox Majuli_Text_5, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Bhaskar_c0::
	setspeaker Name_Bhaskar
	msgbox Majuli_Text_6, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Jonmoni::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Jonmoni_c0
	setspeaker Name_Jonmoni
	msgbox Majuli_Text_7, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Jonmoni_c0::
	setspeaker Name_Jonmoni
	msgbox Majuli_Text_8, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Bogi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Bogi_c0
	setspeaker Name_Bogi
	msgbox Majuli_Text_9, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Bogi_c0::
	setspeaker Name_Bogi
	msgbox Majuli_Text_10, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Bee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Majuli_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Majuli_EventScript_Moth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LARVESTA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Majuli_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Majuli_EventScript_Jiten::
	trainerbattle_single TRAINER_CH_JITEN2, Majuli_Text_13, Majuli_Text_14
	setspeaker Name_Jiten2
	msgbox Majuli_Text_15, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Peg::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Peg_after
	setspeaker NULL
	msgbox Majuli_Text_16, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
Majuli_EventScript_Peg_after::
	setspeaker NULL
	msgbox Majuli_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Majuli_Text_18, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Majuli_EventScript_Door11::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Door11_after
	setspeaker NULL
	msgbox Majuli_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Majuli_Text_20, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
Majuli_EventScript_Door11_after::
	setspeaker NULL
	msgbox Majuli_Text_21, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Majuli_EventScript_Crack::
	setvar VAR_0x8004, 3
	setvar VAR_0x8005, 2
	setvar VAR_0x8006, 12
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	return

Majuli_EventScript_Hiren::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, Majuli_EventScript_Hiren_after
	setspeaker Name_Hiren
	msgbox Majuli_Text_22, MSGBOX_DEFAULT
	closemessage
	delay 30
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Majuli_Movement_23
	waitmovement 0
	playmoncry SPECIES_ZAPDOS, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox Majuli_Text_24, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, Majuli_Movement_25
	waitmovement 0
	special RemoveCameraObject
	delay 20
	setspeaker Name_Hiren
	msgbox Majuli_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_28, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Hiren
	msgbox Majuli_Text_29, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_MAJULI_HIREN, Majuli_Movement_30
	waitmovement 0
	delay 40
	setspeaker Name_Hiren
	msgbox Majuli_Text_31, MSGBOX_DEFAULT
	applymovement LOCALID_MAJULI_HIREN, Majuli_Movement_32
	waitmovement 0
	setspeaker Name_Hiren
	msgbox Majuli_Text_33, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MAJULI_HIREN
	trainerbattle_no_intro TRAINER_CH_HIREN2, Majuli_Text_34
	delay 30
	call Majuli_EventScript_Crack
	playse SE_M_EARTHQUAKE
	setspeaker NULL
	msgbox Majuli_Text_35, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Majuli_Text_36, MSGBOX_DEFAULT
	closemessage
	delay 20
	applymovement LOCALID_MAJULI_HIREN, Majuli_Movement_37
	waitmovement 0
	applymovement LOCALID_MAJULI_HIREN, Majuli_Movement_38
	waitmovement 0
	playmoncry SPECIES_ZAPDOS, CRY_MODE_ENCOUNTER
	waitmoncry
	setspeaker Name_Hiren
	msgbox Majuli_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Majuli_Text_40, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox Majuli_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Hiren
	msgbox Majuli_Text_42, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Hiren
	msgbox Majuli_Text_43, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Hiren
	msgbox Majuli_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Majuli_Text_45, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_WHITE
	playse SE_THUNDER
	removeobject LOCALID_MAJULI_ZAPDOS
	call Majuli_EventScript_Alt_moved
	special DrawWholeMapView
	delay 40
	fadescreen FADE_FROM_WHITE
	delay 40
	setspeaker NULL
	msgbox Majuli_Text_46, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Hiren
	msgbox Majuli_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_48, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 120
	playfanfare MUS_LEVEL_UP
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox Majuli_Text_49, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Majuli_Text_50
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL11
	setvar VAR_ACT1_STATE, ACT1_SEAL11
	delay 20
Majuli_EventScript_Hiren_tm::
	setspeaker NULL
	giveitem ITEM_FOCUS_SASH
	goto_if_eq VAR_RESULT, FALSE, Majuli_EventScript_Hiren_bagfull
	setflag FLAG_CH_TM_HIREN
	setspeaker Name_Hiren
	msgbox Majuli_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_55, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Hiren_bagfull::
	setspeaker Name_Hiren
	msgbox Majuli_Text_56, MSGBOX_DEFAULT
	release
	end
Majuli_EventScript_Hiren_after::
	goto_if_unset FLAG_CH_TM_HIREN, Majuli_EventScript_Hiren_tm
	setspeaker Name_Hiren
	msgbox Majuli_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox Majuli_Text_58, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Hinges::
	lockall
	goto_if_set FLAG_CH_NILIM2, Majuli_EventScript_Hinges_x
	applymovement LOCALID_PLAYER, Majuli_Movement_59
	waitmovement 0
	setspeaker Name_Nilim
	msgbox Majuli_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox Majuli_Text_61, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Nilim
	msgbox Majuli_Text_62, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_MAJULI_NILIM2
	trainerbattle_no_intro TRAINER_CH_NILIM2, Majuli_Text_63
	delay 20
	setspeaker Name_Nilim
	msgbox Majuli_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Nilim
	msgbox Majuli_Text_65, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_NILIM2
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MAJULI_NILIM2
	fadescreenswapbuffers FADE_FROM_BLACK
Majuli_EventScript_Hinges_x::
	releaseall
	end

Majuli_EventScript_Nilim4::
	lock
	faceplayer
	setspeaker Name_Nilim
	msgbox Majuli_Text_66, MSGBOX_DEFAULT
	release
	end

Majuli_EventScript_Alt_moved::
	setmetatile 38, 21, 53, 0
	setmetatile 39, 21, 46, 0
	setmetatile 40, 21, 47, 0
	setmetatile 41, 21, 46, 0
	setmetatile 42, 21, 53, 0
	setmetatile 43, 21, 46, 0
	setmetatile 51, 21, 46, 0
	setmetatile 37, 22, 45, 0
	setmetatile 38, 22, 42, 0
	setmetatile 39, 22, 63, 0
	setmetatile 40, 22, 64, 0
	setmetatile 41, 22, 65, 0
	setmetatile 42, 22, 66, 0
	setmetatile 43, 22, 294, 0
	setmetatile 44, 22, 295, 0
	setmetatile 45, 22, 41, 0
	setmetatile 46, 22, 259, 0
	setmetatile 12, 23, 53, 0
	setmetatile 36, 23, 47, 0
	setmetatile 39, 23, 85, 0
	setmetatile 40, 23, 86, 0
	setmetatile 41, 23, 87, 0
	setmetatile 42, 23, 88, 0
	setmetatile 43, 23, 89, 0
	setmetatile 44, 23, 299, 0
	setmetatile 45, 23, 46, 0
	setmetatile 46, 23, 271, 0
	setmetatile 51, 23, 47, 0
	setmetatile 12, 24, 42, 0
	setmetatile 37, 24, 41, 0
	setmetatile 39, 24, 117, 0
	setmetatile 40, 24, 118, 0
	setmetatile 41, 24, 305, 0
	setmetatile 42, 24, 120, 0
	setmetatile 43, 24, 306, 0
	setmetatile 44, 24, 307, 0
	setmetatile 45, 24, 41, 0
	setmetatile 11, 25, 47, 0
	setmetatile 16, 25, 47, 0
	setmetatile 38, 25, 47, 0
	setmetatile 39, 25, 144, 1
	setmetatile 40, 25, 145, 1
	setmetatile 41, 25, 147, 1
	setmetatile 42, 25, 145, 1
	setmetatile 43, 25, 146, 1
	setmetatile 44, 25, 148, 1
	setmetatile 9, 26, 45, 0
	setmetatile 10, 26, 47, 0
	setmetatile 12, 26, 42, 0
	setmetatile 15, 26, 41, 0
	setmetatile 39, 26, 166, 1
	setmetatile 40, 26, 167, 1
	setmetatile 41, 26, 170, 1
	setmetatile 42, 26, 169, 1
	setmetatile 43, 26, 167, 1
	setmetatile 44, 26, 324, 1
	setmetatile 45, 26, 47, 0
	setmetatile 15, 27, 46, 0
	setmetatile 21, 27, 47, 0
	setmetatile 36, 27, 53, 0
	setmetatile 39, 27, 188, 1
	setmetatile 40, 27, 47, 0
	setmetatile 41, 27, 334, 1
	setmetatile 42, 27, 188, 1
	setmetatile 44, 27, 189, 1
	setmetatile 29, 28, 41, 0
	setmetatile 39, 28, 208, 1
	setmetatile 40, 28, 209, 1
	setmetatile 41, 28, 386, 1
	setmetatile 42, 28, 211, 1
	setmetatile 43, 28, 209, 1
	setmetatile 44, 28, 344, 1
	setmetatile 47, 28, 45, 0
	setmetatile 51, 30, 47, 0
	setmetatile 10, 31, 53, 0
	setmetatile 43, 31, 46, 0
	setmetatile 51, 31, 45, 0
	setmetatile 52, 31, 53, 0
	setmetatile 56, 31, 53, 0
	setmetatile 10, 32, 45, 0
	setmetatile 12, 32, 42, 0
	setmetatile 13, 32, 41, 0
	setmetatile 20, 32, 42, 0
	setmetatile 21, 32, 47, 0
	setmetatile 23, 32, 47, 0
	setmetatile 37, 32, 282, 0
	setmetatile 38, 32, 286, 0
	setmetatile 39, 32, 287, 0
	setmetatile 40, 32, 281, 0
	setmetatile 41, 32, 282, 0
	setmetatile 43, 32, 45, 0
	setmetatile 44, 32, 47, 0
	setmetatile 46, 32, 42, 0
	setmetatile 47, 32, 41, 0
	setmetatile 49, 32, 45, 0
	setmetatile 11, 33, 46, 0
	setmetatile 13, 33, 46, 0
	setmetatile 32, 33, 45, 0
	setmetatile 33, 33, 47, 0
	setmetatile 37, 33, 282, 0
	setmetatile 38, 33, 286, 0
	setmetatile 39, 33, 287, 0
	setmetatile 40, 33, 281, 0
	setmetatile 41, 33, 282, 0
	setmetatile 42, 33, 286, 0
	setmetatile 43, 33, 287, 0
	setmetatile 44, 33, 53, 0
	setmetatile 9, 34, 41, 0
	setmetatile 10, 34, 45, 0
	setmetatile 23, 34, 41, 0
	setmetatile 29, 34, 41, 0
	setmetatile 30, 34, 42, 0
	setmetatile 32, 34, 47, 0
	setmetatile 33, 34, 47, 0
	setmetatile 37, 34, 41, 0
	setmetatile 38, 34, 286, 0
	setmetatile 39, 34, 287, 0
	setmetatile 40, 34, 281, 0
	setmetatile 41, 34, 282, 0
	setmetatile 42, 34, 286, 0
	setmetatile 43, 34, 287, 0
	setmetatile 56, 34, 47, 0
	setmetatile 9, 35, 46, 0
	setmetatile 27, 35, 47, 0
	setmetatile 28, 35, 47, 0
	setmetatile 30, 35, 53, 0
	setmetatile 33, 35, 47, 0
	setmetatile 36, 35, 45, 0
	setmetatile 38, 35, 286, 0
	setmetatile 39, 35, 287, 0
	setmetatile 40, 35, 281, 0
	setmetatile 41, 35, 282, 0
	setmetatile 42, 35, 286, 0
	setmetatile 43, 35, 46, 0
	setmetatile 44, 35, 45, 0
	setmetatile 51, 35, 46, 0
	setmetatile 52, 35, 47, 0
	setmetatile 9, 36, 41, 0
	setmetatile 27, 36, 41, 0
	setmetatile 28, 36, 45, 0
	setmetatile 33, 36, 47, 0
	setmetatile 36, 36, 42, 0
	setmetatile 37, 36, 41, 0
	setmetatile 38, 36, 45, 0
	setmetatile 39, 36, 41, 0
	setmetatile 40, 36, 42, 0
	setmetatile 41, 36, 41, 0
	setmetatile 42, 36, 47, 0
	setmetatile 43, 36, 41, 0
	setmetatile 45, 36, 45, 0
	setmetatile 53, 36, 41, 0
	setmetatile 9, 37, 46, 0
	setmetatile 26, 37, 47, 0
	setmetatile 27, 37, 47, 0
	setmetatile 28, 37, 53, 0
	setmetatile 29, 37, 47, 0
	setmetatile 31, 37, 46, 0
	setmetatile 32, 37, 47, 0
	setmetatile 36, 37, 53, 0
	setmetatile 37, 37, 45, 0
	setmetatile 38, 37, 53, 0
	setmetatile 39, 37, 46, 0
	setmetatile 40, 37, 53, 0
	setmetatile 41, 37, 46, 0
	setmetatile 42, 37, 53, 0
	setmetatile 43, 37, 47, 0
	setmetatile 46, 37, 47, 0
	setmetatile 51, 37, 46, 0
	setmetatile 53, 37, 46, 0
	setmetatile 55, 37, 45, 0
	setmetatile 56, 37, 53, 0
	setmetatile 9, 38, 47, 0
	setmetatile 13, 38, 41, 0
	setmetatile 17, 38, 47, 0
	setmetatile 26, 38, 47, 0
	setmetatile 27, 38, 41, 0
	setmetatile 28, 38, 42, 0
	setmetatile 29, 38, 41, 0
	setmetatile 30, 38, 42, 0
	setmetatile 31, 38, 45, 0
	setmetatile 32, 38, 45, 0
	setmetatile 33, 38, 47, 0
	setmetatile 37, 38, 41, 0
	setmetatile 38, 38, 42, 0
	setmetatile 40, 38, 47, 0
	setmetatile 41, 38, 41, 0
	setmetatile 43, 38, 41, 0
	setmetatile 44, 38, 45, 0
	setmetatile 45, 38, 41, 0
	setmetatile 46, 38, 45, 0
	setmetatile 47, 38, 41, 0
	setmetatile 53, 38, 47, 0
	setmetatile 54, 38, 42, 0
	setmetatile 55, 38, 47, 0
	setmetatile 9, 39, 46, 0
	setmetatile 12, 39, 45, 0
	setmetatile 13, 39, 46, 0
	setmetatile 14, 39, 47, 0
	setmetatile 17, 39, 46, 0
	setmetatile 27, 39, 46, 0
	setmetatile 28, 39, 53, 0
	setmetatile 38, 39, 53, 0
	setmetatile 39, 39, 46, 0
	setmetatile 40, 39, 53, 0
	setmetatile 41, 39, 46, 0
	setmetatile 42, 39, 53, 0
	setmetatile 43, 39, 46, 0
	setmetatile 20, 40, 47, 0
	setmetatile 27, 40, 41, 0
	setmetatile 28, 40, 45, 0
	setmetatile 29, 40, 41, 0
	setmetatile 30, 40, 45, 0
	setmetatile 31, 40, 47, 0
	setmetatile 33, 40, 47, 0
	setmetatile 39, 40, 47, 0
	setmetatile 41, 40, 41, 0
	setmetatile 42, 40, 42, 0
	setmetatile 44, 40, 42, 0
	setmetatile 47, 40, 45, 0
	setmetatile 48, 40, 42, 0
	setmetatile 27, 41, 398, 0
	setmetatile 28, 41, 398, 0
	setmetatile 27, 42, 412, 0
	setmetatile 28, 42, 409, 0
	return

Majuli_EventScript_Alt_less::
	setmetatile 38, 21, 53, 0
	setmetatile 39, 21, 46, 0
	setmetatile 40, 21, 47, 0
	setmetatile 41, 21, 46, 0
	setmetatile 42, 21, 53, 0
	setmetatile 43, 21, 46, 0
	setmetatile 51, 21, 46, 0
	setmetatile 37, 22, 45, 0
	setmetatile 38, 22, 42, 0
	setmetatile 39, 22, 63, 0
	setmetatile 40, 22, 64, 0
	setmetatile 41, 22, 65, 0
	setmetatile 42, 22, 66, 0
	setmetatile 43, 22, 294, 0
	setmetatile 44, 22, 295, 0
	setmetatile 45, 22, 41, 0
	setmetatile 46, 22, 259, 0
	setmetatile 12, 23, 53, 0
	setmetatile 36, 23, 47, 0
	setmetatile 39, 23, 85, 0
	setmetatile 40, 23, 86, 0
	setmetatile 41, 23, 87, 0
	setmetatile 42, 23, 88, 0
	setmetatile 43, 23, 89, 0
	setmetatile 44, 23, 299, 0
	setmetatile 45, 23, 46, 0
	setmetatile 46, 23, 271, 0
	setmetatile 51, 23, 47, 0
	setmetatile 12, 24, 42, 0
	setmetatile 37, 24, 41, 0
	setmetatile 39, 24, 117, 0
	setmetatile 40, 24, 118, 0
	setmetatile 41, 24, 305, 0
	setmetatile 42, 24, 120, 0
	setmetatile 43, 24, 306, 0
	setmetatile 44, 24, 307, 0
	setmetatile 45, 24, 41, 0
	setmetatile 11, 25, 47, 0
	setmetatile 16, 25, 47, 0
	setmetatile 38, 25, 47, 0
	setmetatile 39, 25, 144, 1
	setmetatile 40, 25, 145, 1
	setmetatile 41, 25, 147, 1
	setmetatile 42, 25, 145, 1
	setmetatile 43, 25, 146, 1
	setmetatile 44, 25, 148, 1
	setmetatile 9, 26, 45, 0
	setmetatile 10, 26, 47, 0
	setmetatile 12, 26, 42, 0
	setmetatile 15, 26, 41, 0
	setmetatile 39, 26, 166, 1
	setmetatile 40, 26, 167, 1
	setmetatile 41, 26, 170, 1
	setmetatile 42, 26, 169, 1
	setmetatile 43, 26, 167, 1
	setmetatile 44, 26, 324, 1
	setmetatile 45, 26, 47, 0
	setmetatile 15, 27, 46, 0
	setmetatile 21, 27, 47, 0
	setmetatile 36, 27, 53, 0
	setmetatile 39, 27, 188, 1
	setmetatile 40, 27, 47, 0
	setmetatile 41, 27, 334, 1
	setmetatile 42, 27, 188, 1
	setmetatile 44, 27, 189, 1
	setmetatile 29, 28, 41, 0
	setmetatile 39, 28, 208, 1
	setmetatile 40, 28, 209, 1
	setmetatile 41, 28, 386, 1
	setmetatile 42, 28, 211, 1
	setmetatile 43, 28, 209, 1
	setmetatile 44, 28, 344, 1
	setmetatile 47, 28, 45, 0
	setmetatile 51, 30, 47, 0
	setmetatile 10, 31, 53, 0
	setmetatile 43, 31, 46, 0
	setmetatile 51, 31, 45, 0
	setmetatile 52, 31, 53, 0
	setmetatile 56, 31, 53, 0
	setmetatile 10, 32, 45, 0
	setmetatile 12, 32, 42, 0
	setmetatile 13, 32, 41, 0
	setmetatile 20, 32, 42, 0
	setmetatile 21, 32, 47, 0
	setmetatile 23, 32, 47, 0
	setmetatile 37, 32, 282, 0
	setmetatile 38, 32, 286, 0
	setmetatile 39, 32, 287, 0
	setmetatile 40, 32, 281, 0
	setmetatile 41, 32, 282, 0
	setmetatile 43, 32, 45, 0
	setmetatile 44, 32, 47, 0
	setmetatile 46, 32, 42, 0
	setmetatile 47, 32, 41, 0
	setmetatile 49, 32, 45, 0
	setmetatile 11, 33, 46, 0
	setmetatile 13, 33, 46, 0
	setmetatile 32, 33, 45, 0
	setmetatile 33, 33, 47, 0
	setmetatile 37, 33, 282, 0
	setmetatile 38, 33, 286, 0
	setmetatile 39, 33, 287, 0
	setmetatile 40, 33, 281, 0
	setmetatile 41, 33, 282, 0
	setmetatile 42, 33, 286, 0
	setmetatile 43, 33, 287, 0
	setmetatile 44, 33, 53, 0
	setmetatile 56, 33, 383, 1
	setmetatile 57, 33, 384, 1
	setmetatile 9, 34, 41, 0
	setmetatile 11, 34, 76, 0
	setmetatile 12, 34, 77, 0
	setmetatile 13, 34, 426, 0
	setmetatile 23, 34, 45, 0
	setmetatile 26, 34, 47, 0
	setmetatile 29, 34, 41, 0
	setmetatile 30, 34, 42, 0
	setmetatile 33, 34, 41, 0
	setmetatile 38, 34, 286, 0
	setmetatile 39, 34, 287, 0
	setmetatile 40, 34, 281, 0
	setmetatile 41, 34, 282, 0
	setmetatile 42, 34, 286, 0
	setmetatile 43, 34, 287, 0
	setmetatile 44, 34, 47, 0
	setmetatile 55, 34, 427, 1
	setmetatile 56, 34, 384, 1
	setmetatile 57, 34, 10, 1
	setmetatile 8, 35, 387, 1
	setmetatile 9, 35, 388, 1
	setmetatile 10, 35, 389, 1
	setmetatile 11, 35, 98, 0
	setmetatile 12, 35, 99, 0
	setmetatile 13, 35, 428, 0
	setmetatile 29, 35, 47, 0
	setmetatile 30, 35, 53, 0
	setmetatile 32, 35, 47, 0
	setmetatile 33, 35, 47, 0
	setmetatile 34, 35, 394, 0
	setmetatile 35, 35, 360, 0
	setmetatile 38, 35, 286, 0
	setmetatile 39, 35, 287, 0
	setmetatile 40, 35, 281, 0
	setmetatile 41, 35, 282, 0
	setmetatile 42, 35, 286, 0
	setmetatile 43, 35, 46, 0
	setmetatile 51, 35, 228, 0
	setmetatile 52, 35, 229, 0
	setmetatile 53, 35, 429, 0
	setmetatile 55, 35, 430, 1
	setmetatile 56, 35, 16, 1
	setmetatile 57, 35, 17, 1
	setmetatile 8, 36, 9, 1
	setmetatile 9, 36, 10, 1
	setmetatile 10, 36, 395, 1
	setmetatile 11, 36, 431, 0
	setmetatile 12, 36, 432, 1
	setmetatile 13, 36, 433, 0
	setmetatile 14, 36, 434, 0
	setmetatile 15, 36, 435, 0
	setmetatile 16, 36, 436, 0
	setmetatile 17, 36, 437, 0
	setmetatile 18, 36, 398, 0
	setmetatile 19, 36, 398, 0
	setmetatile 20, 36, 398, 0
	setmetatile 21, 36, 398, 0
	setmetatile 22, 36, 398, 0
	setmetatile 23, 36, 438, 0
	setmetatile 24, 36, 439, 0
	setmetatile 25, 36, 440, 0
	setmetatile 26, 36, 398, 0
	setmetatile 27, 36, 398, 0
	setmetatile 28, 36, 398, 0
	setmetatile 29, 36, 398, 0
	setmetatile 30, 36, 398, 0
	setmetatile 31, 36, 398, 0
	setmetatile 32, 36, 398, 0
	setmetatile 33, 36, 398, 0
	setmetatile 34, 36, 441, 1
	setmetatile 35, 36, 398, 0
	setmetatile 36, 36, 398, 0
	setmetatile 37, 36, 398, 0
	setmetatile 38, 36, 398, 0
	setmetatile 39, 36, 398, 0
	setmetatile 40, 36, 398, 0
	setmetatile 41, 36, 398, 0
	setmetatile 42, 36, 398, 0
	setmetatile 43, 36, 398, 0
	setmetatile 44, 36, 398, 0
	setmetatile 45, 36, 398, 0
	setmetatile 46, 36, 398, 0
	setmetatile 47, 36, 442, 0
	setmetatile 48, 36, 443, 0
	setmetatile 49, 36, 444, 0
	setmetatile 50, 36, 398, 0
	setmetatile 51, 36, 445, 0
	setmetatile 52, 36, 446, 0
	setmetatile 53, 36, 447, 0
	setmetatile 54, 36, 448, 1
	setmetatile 55, 36, 384, 1
	setmetatile 56, 36, 9, 1
	setmetatile 57, 36, 10, 1
	setmetatile 8, 37, 16, 1
	setmetatile 9, 37, 17, 1
	setmetatile 10, 37, 407, 1
	setmetatile 11, 37, 389, 1
	setmetatile 12, 37, 449, 0
	setmetatile 13, 37, 450, 0
	setmetatile 14, 37, 451, 0
	setmetatile 16, 37, 452, 0
	setmetatile 17, 37, 453, 0
	setmetatile 18, 37, 409, 0
	setmetatile 19, 37, 409, 0
	setmetatile 20, 37, 409, 0
	setmetatile 21, 37, 412, 0
	setmetatile 22, 37, 409, 0
	setmetatile 23, 37, 454, 0
	setmetatile 24, 37, 455, 0
	setmetatile 25, 37, 456, 0
	setmetatile 26, 37, 409, 0
	setmetatile 27, 37, 409, 0
	setmetatile 28, 37, 409, 0
	setmetatile 29, 37, 409, 0
	setmetatile 30, 37, 409, 0
	setmetatile 31, 37, 409, 0
	setmetatile 32, 37, 417, 0
	setmetatile 33, 37, 412, 0
	setmetatile 34, 37, 409, 0
	setmetatile 35, 37, 409, 0
	setmetatile 36, 37, 409, 0
	setmetatile 37, 37, 409, 0
	setmetatile 38, 37, 409, 0
	setmetatile 39, 37, 409, 0
	setmetatile 40, 37, 409, 0
	setmetatile 41, 37, 409, 0
	setmetatile 42, 37, 409, 0
	setmetatile 43, 37, 416, 0
	setmetatile 44, 37, 409, 0
	setmetatile 45, 37, 409, 0
	setmetatile 46, 37, 409, 0
	setmetatile 47, 37, 457, 0
	setmetatile 48, 37, 458, 0
	setmetatile 49, 37, 459, 0
	setmetatile 50, 37, 409, 0
	setmetatile 51, 37, 460, 0
	setmetatile 52, 37, 461, 1
	setmetatile 53, 37, 462, 1
	setmetatile 54, 37, 415, 1
	setmetatile 55, 37, 15, 1
	setmetatile 56, 37, 16, 1
	setmetatile 57, 37, 17, 1
	setmetatile 8, 38, 9, 1
	setmetatile 9, 38, 10, 1
	setmetatile 10, 38, 11, 1
	setmetatile 11, 38, 395, 1
	setmetatile 12, 38, 408, 0
	setmetatile 13, 38, 409, 0
	setmetatile 14, 38, 463, 0
	setmetatile 15, 38, 464, 1
	setmetatile 16, 38, 465, 0
	setmetatile 17, 38, 409, 0
	setmetatile 18, 38, 409, 0
	setmetatile 19, 38, 409, 0
	setmetatile 20, 38, 466, 1
	setmetatile 21, 38, 467, 1
	setmetatile 22, 38, 468, 1
	setmetatile 23, 38, 469, 0
	setmetatile 24, 38, 470, 1
	setmetatile 25, 38, 471, 0
	setmetatile 26, 38, 409, 0
	setmetatile 27, 38, 409, 0
	setmetatile 28, 38, 412, 0
	setmetatile 29, 38, 409, 0
	setmetatile 30, 38, 409, 0
	setmetatile 31, 38, 409, 0
	setmetatile 32, 38, 412, 0
	setmetatile 33, 38, 409, 0
	setmetatile 34, 38, 409, 0
	setmetatile 35, 38, 409, 0
	setmetatile 36, 38, 409, 0
	setmetatile 37, 38, 409, 0
	setmetatile 38, 38, 409, 0
	setmetatile 39, 38, 409, 0
	setmetatile 40, 38, 409, 0
	setmetatile 41, 38, 409, 0
	setmetatile 42, 38, 409, 0
	setmetatile 43, 38, 409, 0
	setmetatile 44, 38, 409, 0
	setmetatile 45, 38, 409, 0
	setmetatile 46, 38, 409, 0
	setmetatile 47, 38, 472, 0
	setmetatile 48, 38, 473, 1
	setmetatile 49, 38, 474, 0
	setmetatile 50, 38, 413, 0
	setmetatile 51, 38, 414, 0
	setmetatile 52, 38, 448, 1
	setmetatile 53, 38, 415, 1
	setmetatile 54, 38, 11, 1
	setmetatile 55, 38, 8, 1
	setmetatile 56, 38, 9, 1
	setmetatile 57, 38, 10, 1
	setmetatile 8, 39, 16, 1
	setmetatile 9, 39, 17, 1
	setmetatile 10, 39, 28, 1
	setmetatile 11, 39, 395, 1
	setmetatile 12, 39, 418, 0
	setmetatile 13, 39, 419, 0
	setmetatile 14, 39, 409, 0
	setmetatile 15, 39, 475, 0
	setmetatile 16, 39, 476, 0
	setmetatile 17, 39, 409, 0
	setmetatile 18, 39, 412, 0
	setmetatile 19, 39, 409, 0
	setmetatile 23, 39, 419, 0
	setmetatile 24, 39, 477, 0
	setmetatile 25, 39, 409, 0
	setmetatile 26, 39, 409, 0
	setmetatile 27, 39, 409, 0
	setmetatile 28, 39, 409, 0
	setmetatile 29, 39, 409, 0
	setmetatile 30, 39, 409, 0
	setmetatile 31, 39, 409, 0
	setmetatile 32, 39, 409, 0
	setmetatile 33, 39, 409, 0
	setmetatile 34, 39, 409, 0
	setmetatile 35, 39, 409, 0
	setmetatile 36, 39, 413, 0
	setmetatile 37, 39, 420, 0
	setmetatile 38, 39, 420, 0
	setmetatile 39, 39, 420, 0
	setmetatile 40, 39, 419, 0
	setmetatile 41, 39, 416, 0
	setmetatile 42, 39, 409, 0
	setmetatile 43, 39, 409, 0
	setmetatile 44, 39, 409, 0
	setmetatile 45, 39, 409, 0
	setmetatile 46, 39, 417, 0
	setmetatile 47, 39, 409, 0
	setmetatile 48, 39, 478, 0
	setmetatile 49, 39, 479, 0
	setmetatile 50, 39, 414, 0
	setmetatile 51, 39, 406, 1
	setmetatile 52, 39, 415, 1
	setmetatile 53, 39, 17, 1
	setmetatile 54, 39, 28, 1
	setmetatile 55, 39, 15, 1
	setmetatile 56, 39, 16, 1
	setmetatile 8, 40, 9, 1
	setmetatile 9, 40, 10, 1
	setmetatile 10, 40, 11, 1
	setmetatile 11, 40, 407, 1
	setmetatile 12, 40, 389, 1
	setmetatile 13, 40, 408, 0
	setmetatile 14, 40, 409, 0
	setmetatile 15, 40, 409, 0
	setmetatile 16, 40, 409, 0
	setmetatile 17, 40, 409, 0
	setmetatile 18, 40, 409, 0
	setmetatile 19, 40, 413, 0
	setmetatile 20, 40, 414, 0
	setmetatile 21, 40, 406, 1
	setmetatile 22, 40, 389, 1
	setmetatile 23, 40, 418, 0
	setmetatile 24, 40, 420, 0
	setmetatile 25, 40, 421, 0
	setmetatile 26, 40, 420, 0
	setmetatile 27, 40, 420, 0
	setmetatile 28, 40, 419, 0
	setmetatile 29, 40, 409, 0
	setmetatile 30, 40, 409, 0
	setmetatile 31, 40, 413, 0
	setmetatile 32, 40, 420, 0
	setmetatile 33, 40, 420, 0
	setmetatile 34, 40, 420, 0
	setmetatile 35, 40, 420, 0
	setmetatile 36, 40, 414, 0
	setmetatile 37, 40, 406, 1
	setmetatile 38, 40, 422, 1
	setmetatile 39, 40, 389, 1
	setmetatile 40, 40, 408, 0
	setmetatile 41, 40, 409, 0
	setmetatile 42, 40, 409, 0
	setmetatile 43, 40, 409, 0
	setmetatile 44, 40, 409, 0
	setmetatile 45, 40, 409, 0
	setmetatile 46, 40, 409, 0
	setmetatile 47, 40, 413, 0
	setmetatile 48, 40, 414, 0
	setmetatile 49, 40, 406, 1
	setmetatile 50, 40, 422, 1
	setmetatile 51, 40, 415, 1
	setmetatile 52, 40, 9, 1
	setmetatile 53, 40, 10, 1
	setmetatile 54, 40, 11, 1
	setmetatile 55, 40, 8, 1
	setmetatile 10, 41, 28, 1
	setmetatile 11, 41, 15, 1
	setmetatile 12, 41, 395, 1
	setmetatile 13, 41, 418, 0
	setmetatile 14, 41, 421, 0
	setmetatile 15, 41, 420, 0
	setmetatile 16, 41, 420, 0
	setmetatile 17, 41, 420, 0
	setmetatile 18, 41, 421, 0
	setmetatile 19, 41, 414, 0
	setmetatile 20, 41, 406, 1
	setmetatile 21, 41, 415, 1
	setmetatile 22, 41, 407, 1
	setmetatile 23, 41, 422, 1
	setmetatile 24, 41, 389, 1
	setmetatile 25, 41, 423, 0
	setmetatile 26, 41, 406, 1
	setmetatile 27, 41, 389, 1
	setmetatile 28, 41, 418, 0
	setmetatile 29, 41, 419, 0
	setmetatile 30, 41, 409, 0
	setmetatile 31, 41, 424, 0
	setmetatile 32, 41, 406, 1
	setmetatile 33, 41, 422, 1
	setmetatile 34, 41, 422, 1
	setmetatile 35, 41, 422, 1
	setmetatile 36, 41, 422, 1
	setmetatile 37, 41, 415, 1
	setmetatile 38, 41, 28, 1
	setmetatile 39, 41, 395, 1
	setmetatile 40, 41, 418, 0
	setmetatile 41, 41, 419, 0
	setmetatile 42, 41, 412, 0
	setmetatile 43, 41, 413, 0
	setmetatile 44, 41, 420, 0
	setmetatile 45, 41, 420, 0
	setmetatile 46, 41, 420, 0
	setmetatile 47, 41, 414, 0
	setmetatile 48, 41, 406, 1
	setmetatile 49, 41, 415, 1
	setmetatile 50, 41, 28, 1
	setmetatile 51, 41, 15, 1
	setmetatile 52, 41, 16, 1
	setmetatile 53, 41, 17, 1
	setmetatile 54, 41, 28, 1
	setmetatile 55, 41, 15, 1
	setmetatile 10, 42, 11, 1
	setmetatile 11, 42, 8, 1
	setmetatile 12, 42, 407, 1
	setmetatile 13, 42, 389, 1
	setmetatile 14, 42, 423, 0
	setmetatile 15, 42, 406, 1
	setmetatile 16, 42, 422, 1
	setmetatile 17, 42, 389, 1
	setmetatile 18, 42, 423, 0
	setmetatile 19, 42, 406, 1
	setmetatile 20, 42, 415, 1
	setmetatile 21, 42, 10, 1
	setmetatile 22, 42, 11, 1
	setmetatile 23, 42, 8, 1
	setmetatile 24, 42, 407, 1
	setmetatile 25, 42, 422, 1
	setmetatile 26, 42, 415, 1
	setmetatile 27, 42, 407, 1
	setmetatile 28, 42, 389, 1
	setmetatile 29, 42, 418, 0
	setmetatile 30, 42, 420, 0
	setmetatile 31, 42, 414, 0
	setmetatile 32, 42, 425, 1
	setmetatile 33, 42, 10, 1
	setmetatile 34, 42, 11, 1
	setmetatile 35, 42, 8, 1
	setmetatile 36, 42, 9, 1
	setmetatile 37, 42, 10, 1
	setmetatile 38, 42, 11, 1
	setmetatile 39, 42, 407, 1
	setmetatile 40, 42, 389, 1
	setmetatile 41, 42, 418, 0
	setmetatile 42, 42, 420, 0
	setmetatile 43, 42, 414, 0
	setmetatile 44, 42, 406, 1
	setmetatile 45, 42, 422, 1
	setmetatile 46, 42, 422, 1
	setmetatile 47, 42, 422, 1
	setmetatile 48, 42, 415, 1
	setmetatile 49, 42, 10, 1
	setmetatile 50, 42, 11, 1
	setmetatile 51, 42, 8, 1
	setmetatile 52, 42, 9, 1
	setmetatile 53, 42, 10, 1
	setmetatile 54, 42, 11, 1
	setmetatile 11, 43, 15, 1
	setmetatile 12, 43, 16, 1
	setmetatile 13, 43, 407, 1
	setmetatile 14, 43, 422, 1
	setmetatile 15, 43, 415, 1
	setmetatile 16, 43, 16, 1
	setmetatile 17, 43, 407, 1
	setmetatile 18, 43, 422, 1
	setmetatile 19, 43, 415, 1
	setmetatile 20, 43, 16, 1
	setmetatile 21, 43, 17, 1
	setmetatile 22, 43, 28, 1
	setmetatile 23, 43, 15, 1
	setmetatile 24, 43, 16, 1
	setmetatile 25, 43, 17, 1
	setmetatile 26, 43, 28, 1
	setmetatile 27, 43, 15, 1
	setmetatile 28, 43, 407, 1
	setmetatile 29, 43, 422, 1
	setmetatile 30, 43, 422, 1
	setmetatile 31, 43, 422, 1
	setmetatile 32, 43, 415, 1
	setmetatile 33, 43, 17, 1
	setmetatile 34, 43, 28, 1
	setmetatile 35, 43, 15, 1
	setmetatile 36, 43, 16, 1
	setmetatile 37, 43, 17, 1
	setmetatile 38, 43, 28, 1
	setmetatile 39, 43, 15, 1
	setmetatile 40, 43, 407, 1
	setmetatile 41, 43, 422, 1
	setmetatile 42, 43, 422, 1
	setmetatile 43, 43, 422, 1
	setmetatile 44, 43, 415, 1
	setmetatile 45, 43, 17, 1
	setmetatile 46, 43, 28, 1
	setmetatile 47, 43, 15, 1
	setmetatile 48, 43, 16, 1
	setmetatile 49, 43, 17, 1
	setmetatile 50, 43, 28, 1
	setmetatile 51, 43, 15, 1
	setmetatile 52, 43, 16, 1
	setmetatile 53, 43, 17, 1
	setmetatile 11, 44, 8, 1
	setmetatile 12, 44, 9, 1
	setmetatile 13, 44, 10, 1
	setmetatile 14, 44, 11, 1
	setmetatile 15, 44, 8, 1
	setmetatile 16, 44, 9, 1
	setmetatile 17, 44, 10, 1
	setmetatile 18, 44, 11, 1
	setmetatile 19, 44, 8, 1
	setmetatile 20, 44, 9, 1
	setmetatile 21, 44, 10, 1
	setmetatile 22, 44, 11, 1
	setmetatile 23, 44, 8, 1
	setmetatile 24, 44, 9, 1
	setmetatile 25, 44, 10, 1
	setmetatile 26, 44, 11, 1
	setmetatile 27, 44, 8, 1
	setmetatile 28, 44, 9, 1
	setmetatile 29, 44, 10, 1
	setmetatile 30, 44, 11, 1
	setmetatile 31, 44, 8, 1
	setmetatile 32, 44, 9, 1
	setmetatile 33, 44, 10, 1
	setmetatile 34, 44, 11, 1
	setmetatile 35, 44, 8, 1
	setmetatile 36, 44, 9, 1
	setmetatile 37, 44, 10, 1
	setmetatile 38, 44, 11, 1
	setmetatile 39, 44, 8, 1
	setmetatile 40, 44, 9, 1
	setmetatile 41, 44, 10, 1
	setmetatile 42, 44, 11, 1
	setmetatile 43, 44, 8, 1
	setmetatile 44, 44, 9, 1
	setmetatile 45, 44, 10, 1
	setmetatile 46, 44, 11, 1
	setmetatile 47, 44, 8, 1
	setmetatile 48, 44, 9, 1
	setmetatile 49, 44, 10, 1
	setmetatile 50, 44, 11, 1
	setmetatile 51, 44, 8, 1
	setmetatile 52, 44, 9, 1
	setmetatile 11, 45, 15, 1
	setmetatile 12, 45, 16, 1
	setmetatile 13, 45, 17, 1
	setmetatile 14, 45, 28, 1
	setmetatile 15, 45, 15, 1
	setmetatile 16, 45, 16, 1
	setmetatile 17, 45, 17, 1
	setmetatile 18, 45, 28, 1
	setmetatile 19, 45, 15, 1
	setmetatile 20, 45, 16, 1
	setmetatile 21, 45, 17, 1
	setmetatile 22, 45, 28, 1
	setmetatile 23, 45, 15, 1
	setmetatile 24, 45, 16, 1
	setmetatile 25, 45, 17, 1
	setmetatile 26, 45, 28, 1
	setmetatile 27, 45, 15, 1
	setmetatile 28, 45, 16, 1
	setmetatile 29, 45, 17, 1
	setmetatile 30, 45, 28, 1
	setmetatile 31, 45, 15, 1
	setmetatile 32, 45, 16, 1
	setmetatile 33, 45, 17, 1
	setmetatile 34, 45, 28, 1
	setmetatile 35, 45, 15, 1
	setmetatile 36, 45, 16, 1
	setmetatile 37, 45, 17, 1
	setmetatile 38, 45, 28, 1
	setmetatile 39, 45, 15, 1
	setmetatile 40, 45, 16, 1
	setmetatile 41, 45, 17, 1
	setmetatile 42, 45, 28, 1
	setmetatile 43, 45, 15, 1
	setmetatile 44, 45, 16, 1
	setmetatile 45, 45, 17, 1
	setmetatile 46, 45, 28, 1
	setmetatile 47, 45, 15, 1
	setmetatile 48, 45, 16, 1
	setmetatile 49, 45, 17, 1
	setmetatile 50, 45, 28, 1
	setmetatile 51, 45, 15, 1
	setmetatile 12, 46, 9, 1
	setmetatile 13, 46, 10, 1
	setmetatile 14, 46, 11, 1
	setmetatile 15, 46, 8, 1
	setmetatile 16, 46, 9, 1
	setmetatile 17, 46, 10, 1
	setmetatile 18, 46, 11, 1
	setmetatile 19, 46, 8, 1
	setmetatile 20, 46, 9, 1
	setmetatile 21, 46, 10, 1
	setmetatile 22, 46, 11, 1
	setmetatile 23, 46, 8, 1
	setmetatile 24, 46, 9, 1
	setmetatile 25, 46, 10, 1
	setmetatile 26, 46, 11, 1
	setmetatile 27, 46, 8, 1
	setmetatile 28, 46, 9, 1
	setmetatile 29, 46, 10, 1
	setmetatile 30, 46, 11, 1
	setmetatile 31, 46, 8, 1
	setmetatile 32, 46, 9, 1
	setmetatile 33, 46, 10, 1
	setmetatile 34, 46, 11, 1
	setmetatile 35, 46, 8, 1
	setmetatile 36, 46, 9, 1
	setmetatile 37, 46, 10, 1
	setmetatile 39, 46, 8, 1
	setmetatile 40, 46, 9, 1
	setmetatile 41, 46, 10, 1
	setmetatile 42, 46, 11, 1
	setmetatile 43, 46, 8, 1
	setmetatile 44, 46, 9, 1
	setmetatile 45, 46, 10, 1
	setmetatile 46, 46, 11, 1
	setmetatile 47, 46, 8, 1
	setmetatile 48, 46, 9, 1
	setmetatile 49, 46, 10, 1
	setmetatile 12, 47, 16, 1
	setmetatile 13, 47, 17, 1
	setmetatile 14, 47, 28, 1
	setmetatile 15, 47, 15, 1
	setmetatile 16, 47, 16, 1
	setmetatile 17, 47, 17, 1
	setmetatile 18, 47, 28, 1
	setmetatile 19, 47, 15, 1
	setmetatile 20, 47, 16, 1
	setmetatile 24, 47, 16, 1
	setmetatile 25, 47, 17, 1
	setmetatile 26, 47, 28, 1
	setmetatile 27, 47, 15, 1
	setmetatile 28, 47, 16, 1
	setmetatile 29, 47, 17, 1
	setmetatile 30, 47, 28, 1
	setmetatile 31, 47, 15, 1
	setmetatile 32, 47, 16, 1
	setmetatile 39, 47, 15, 1
	setmetatile 40, 47, 16, 1
	setmetatile 41, 47, 17, 1
	setmetatile 42, 47, 28, 1
	setmetatile 43, 47, 15, 1
	setmetatile 44, 47, 16, 1
	setmetatile 45, 47, 17, 1
	setmetatile 46, 47, 28, 1
	setmetatile 47, 47, 15, 1
	setmetatile 48, 47, 16, 1
	setmetatile 13, 48, 10, 1
	setmetatile 14, 48, 11, 1
	setmetatile 15, 48, 8, 1
	setmetatile 17, 48, 10, 1
	setmetatile 18, 48, 11, 1
	setmetatile 19, 48, 8, 1
	setmetatile 28, 48, 9, 1
	setmetatile 29, 48, 10, 1
	setmetatile 30, 48, 11, 1
	setmetatile 31, 48, 8, 1
	setmetatile 32, 48, 9, 1
	setmetatile 40, 48, 9, 1
	setmetatile 41, 48, 10, 1
	setmetatile 42, 48, 11, 1
	setmetatile 43, 48, 8, 1
	setmetatile 44, 48, 9, 1
	return

Majuli_Text_1:
	.string "MAJULI. The biggest river island in the\n"
	.string "world.\p"
	.string "The number’s been painted out and done\n"
	.string "again, smaller. It’s been done a good\l"
	.string "many times. The board’s got quite thick.$"

Majuli_Text_2:
	.string "TO THE RIVER. 312 steps.\p"
	.string "Under it, in a different hand: 290. Under\n"
	.string "that: 271. The chalk’s on a string.$"

Majuli_Text_3:
	.string "I do the post office run. And the\n"
	.string "school, and the bank, and the barber’s.\l"
	.string "All day.\p"
	.string "There’s no post office. There’s nine\n"
	.string "fathoms of water. But I used to do that\l"
	.string "road on a bicycle, so I steer by it. Left\l"
	.string "at the post office. Mind the barber’s\l"
	.string "step.\p"
	.string "People get in at the ferry and they look\n"
	.string "at me. But they’ve never once been late.$"

Majuli_Text_4:
	.string "I took him out there, after. He wanted\n"
	.string "to see it. You can’t SEE it. It’s water.\l"
	.string "He leaned right over and he knocked.\p"
	.string "I said, “Anybody in?” And he laughed.\n"
	.string "I’ve not heard him laugh since the\l"
	.string "seventh.$"

Majuli_Text_5:
	.string "Two hundred and seventy-one. That’s\n"
	.string "from the big post to the edge. It was\l"
	.string "three hundred and twelve, at New Year.\p"
	.string "I do it every morning. My legs are\n"
	.string "getting longer as well, so it’s worse\l"
	.string "than it looks.$"

Majuli_Text_6:
	.string "Two hundred and sixty-four. I’ve\n"
	.string "started doing bigger steps.\p"
	.string "Hiren-da says when I get to a hundred I\n"
	.string "can knock on his door and he’ll be\l"
	.string "packed.$"

Majuli_Text_7:
	.string "It’s gold by itself. You don’t dye it. The\n"
	.string "worm’s been in the sun. It gets brighter\l"
	.string "every time that you wash it, and it\l"
	.string "lasts longer than whoever’s in it.\p"
	.string "This is for my brother. He went off to\n"
	.string "Guwahati, for the exam. He’d a very thin\l"
	.string "neck.\p"
	.string "That’s nineteen years. So I’ve been\n"
	.string "letting it out as I go.$"

Majuli_Text_8:
	.string "He’d be thirty-five. I’ve let it out\n"
	.string "again. He was always a one for growing\l"
	.string "in the winter.$"

Majuli_Text_9:
	.string "No wheel. The wheel stays still and\n"
	.string "you’d have to believe in it. I walk round\l"
	.string "the pot.\p"
	.string "Put your hand in that one. No, right in.\n"
	.string "Feel that? That’s my mother’s hand. She\l"
	.string "patted them out from the inside. I’ve\l"
	.string "never sold that one.\p"
	.string "It fits me, now. It didn’t use to.$"

Majuli_Text_10:
	.string "We carried a house, on Monday. I’m\n"
	.string "seventy-six. I had a corner.$"

Majuli_Text_11:
	.string "There are three of them, and they don’t\n"
	.string "agree about which flower.$"

Majuli_Text_12:
	.string "It’s been told that it isn’t a cocoon.\n"
	.string "It’s got in with the cocoons anyway.$"

Majuli_Text_13:
	.string "{SPEAKER SP_NAME_JITEN2}He says to keep people off the string. I\n"
	.string "said, WHAT string? He said, “Don’t pluck\l"
	.string "it.” Now I can’t think about anything\l"
	.string "else.$"

Majuli_Text_14:
	.string "I only touched it ONCE.$"

Majuli_Text_15:
	.string "It goes “toonnnng”. And then you wake\n"
	.string "up over there, with no shoes on.\p"
	.string "He’s up there with it at night, in the\n"
	.string "rain. He talks to it. He says, “Not this\l"
	.string "one. Take the next one.”$"

Majuli_Text_16:
	.string "Four pegs, and a string round them. It’s\n"
	.string "where the house is going next.\l"
	.string "Somebody’s already planted a rose\l"
	.string "where the door’ll be.$"

Majuli_Text_17:
	.string "Hiren’s house. The twelfth place. The\n"
	.string "rose is exactly where it should be.$"

Majuli_Text_18:
	.string "There’s a new row of pegs, by the lane.\n"
	.string "They’ve got a string on already.$"

Majuli_Text_19:
	.string "The door’s been hung. The rest of the\n"
	.string "house has only just been put round it.\l"
	.string "There’s a number on the lintel: 11.$"

Majuli_Text_20:
	.string "All the other numbers are there, too,\n"
	.string "crossed out, underneath.$"

Majuli_Text_21:
	.string "Four holes in the ground. They’ve\n"
	.string "already got water in.$"

Majuli_Text_22:
	.string "Careful of the line. It’s one thread.\n"
	.string "It’s eleven hundred metres, out of one\l"
	.string "worm. Well, several worms. They were\l"
	.string "related.$"

Majuli_Movement_23:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Majuli_Text_24:
	.string "It goes up, and up. At the top there’s a\n"
	.string "bird. It isn’t flying away. It’s flying\l"
	.string "the way a kite does, leaning on it.$"

Majuli_Movement_25:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Majuli_Text_26:
	.string "You came through my silk. How many\n"
	.string "times did you have to go back to the\l"
	.string "beginning? …It doesn’t matter. It’s\l"
	.string "only that nobody ever says.$"

Majuli_Text_27:
	.string "You see that, out there? Where it goes\n"
	.string "round? That’s my house. The first one.\l"
	.string "My father put the door up before he put\l"
	.string "the walls up. He said, then you know\l"
	.string "where you’re going.$"

Majuli_Text_28:
	.string "We moved. We moved again. You take the\n"
	.string "pegs out, and you get forty people and\l"
	.string "you sing, and you walk it back from the\l"
	.string "edge. I’ve done it eleven times. I’m\l"
	.string "forty-four.$"

Majuli_Text_29:
	.string "The seventh time, it came at night.\n"
	.string "There were three boats. He said, “I’ll\l"
	.string "come with the next one. I’ll just see to\l"
	.string "the door.”$"

Majuli_Movement_30:
	walk_in_place_faster_down
	step_end

Majuli_Text_31:
	.string "The river comes up because the rain\n"
	.string "comes down. The rain comes with HIM.\l"
	.string "Every May. So if he’s on a string, I\l"
	.string "thought… I thought, just the one year.\l"
	.string "One year, where I plant something and I\l"
	.string "see it come up.$"

Majuli_Movement_32:
	walk_in_place_faster_up
	step_end

Majuli_Text_33:
	.string "It’s a good knot. I’d like to see you\n"
	.string "undo it.$"

Majuli_Text_34:
	.string "Ha! Well. Back to the beginning.$"

Majuli_Text_35:
	.string "There’s a long, soft noise, like\n"
	.string "somebody turning over in bed. A piece of\l"
	.string "the bank, about as big as a bus, lies\l"
	.string "down in the river.$"

Majuli_Text_36:
	.string "It’s taken the edge of the sand. It’s\n"
	.string "taken the ground from round the post.$"

Majuli_Movement_37:
	walk_right
	step_end

Majuli_Movement_38:
	walk_in_place_faster_left
	step_end

Majuli_Text_39:
	.string "No. No no no. I’ve got it! I’ve GOT it!$"

Majuli_Text_40:
	.string "He’s got the line round both hands. His\n"
	.string "feet have come off the ground.$"

Majuli_Text_41:
	.string "He’s up about as high as a door. He isn’t\n"
	.string "shouting any more. He’s looking at the\l"
	.string "island. You can see all of it, from up\l"
	.string "there.$"

Majuli_Text_42:
	.string "…It’s TINY.$"

Majuli_Text_43:
	.string "Look at it. Somebody’s lit the stove.\n"
	.string "There’s Bogi, with a pot on her hand.$"

Majuli_Text_44:
	.string "It’s still got forty people on it. It’s\n"
	.string "always got forty people on it.$"

Majuli_Text_45:
	.string "He comes down again, quite slowly. He\n"
	.string "puts his thumb on the knot, and pushes,\l"
	.string "and it falls open. It was a good knot.$"

Majuli_Text_46:
	.string "The lightning goes UP. There’s no\n"
	.string "thunder, only a hum in your teeth, and\l"
	.string "every flower in the mustard’s leaning\l"
	.string "the same way.$"

Majuli_Text_47:
	.string "He took eleven months off that bird’s\n"
	.string "life, that fellow that tied it up. Me, I\l"
	.string "mean.$"

Majuli_Text_48:
	.string "Come on. The house has got to be moved\n"
	.string "by dark. You can have the corner with\l"
	.string "the stove.$"

Majuli_Text_49:
	.string "It weighs less than you’d think. There’s\n"
	.string "a song for it. It’s got twelve verses.\l"
	.string "They’d only ever needed eleven.$"

Majuli_Text_50:
	.string "{PLAYER} received the Thread Seal from\n"
	.string "Hiren!$"

Majuli_Text_51:
	.string "A sash. It’ll hold you up, once, when\n"
	.string "there’s nothing else that will. It’s from\l"
	.string "the same worms.$"

Majuli_Text_52:
	.string "Rupsa said to ask me what? …“How are\n"
	.string "you SLEEPING.” Ha. Tell her, in a\l"
	.string "different place every year.$"

Majuli_Text_53:
	.string "He came here, you know. Prasanta. He\n"
	.string "carried a corner. The ninth. He didn’t\l"
	.string "know the song, so he hummed. I thought,\l"
	.string "that’s somebody who knows what a house\l"
	.string "weighs.$"

Majuli_Text_54:
	.string "I sent him that cord. I said it was silk.\n"
	.string "I should have said whose.$"

Majuli_Text_55:
	.string "Go up into the hills. South, where all\n"
	.string "this comes from. There’s a woman there\l"
	.string "who’s planting a bridge. She won’t have\l"
	.string "anything to do with us. I’d go and see\l"
	.string "her before you see Dolma. You’ll need to\l"
	.string "have seen something that’s STAYED.$"

Majuli_Text_56:
	.string "Your hands are full. Go and put\n"
	.string "something down. I’ll be here. Or a bit\l"
	.string "further back.$"

Majuli_Text_57:
	.string "Twelve. I’ve put the pegs in for\n"
	.string "thirteen. It isn’t sad. You don’t say\l"
	.string "it’s sad when you lay a table.$"

Majuli_Text_58:
	.string "Dhan’s boy asked me what I’d do, when\n"
	.string "it’s all gone. I said, we’ve got boats. I\l"
	.string "said, we know the song.$"

Majuli_Movement_59:
	walk_in_place_faster_right
	step_end

Majuli_Text_60:
	.string "Ah! It’s you. Mind the puddle. …It’s all\n"
	.string "puddle, here. That’s my village, out\l"
	.string "there. It’s about where that duck is.$"

Majuli_Text_61:
	.string "I told him that it was us. At Cuttack. He\n"
	.string "wasn’t cross. He asked me if the tea was\l"
	.string "still hot.$"

Majuli_Text_62:
	.string "Doctor Rao says it’s nearly done. Five\n"
	.string "cords, and I’ll never have to hang\l"
	.string "another door. So I can’t let you go in.\l"
	.string "I’m so sorry.$"

Majuli_Text_63:
	.string "…There goes another one.$"

Majuli_Text_64:
	.string "Go on, then. It’s only silk.$"

Majuli_Text_65:
	.string "I’ve been watching him carry that house\n"
	.string "about since Sunday. I keep on thinking\l"
	.string "about it. I don’t know what I’m thinking.$"

Majuli_Text_66:
	.string "You take it WITH you. The door! It’s\n"
	.string "forty people and a song, and you take\l"
	.string "the door with you.\p"
	.string "I’ve left four doors in that river. It\n"
	.string "never once crossed my mind to pick one\l"
	.string "up.\p"
	.string "I’ve written to Doctor Rao. I’ve said\n"
	.string "thank you, and I’m stopping here. I’m\l"
	.string "quite good at hinges.$"

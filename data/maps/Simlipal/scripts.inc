@ Written by world/build.py. Edit world/, not this file.
Simlipal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Simlipal_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Simlipal_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Simlipal_OnFrame
	.byte 0

Simlipal_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_14
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_14
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_EVENING, Simlipal_EventScript_Show_TEMP_15
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_eq VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Show_TEMP_16
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_unset FLAG_CH_KUNI, Simlipal_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_set FLAG_CH_KUNI, Simlipal_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_ge VAR_ACT1_STATE, ACT1_SIMLIPAL, Simlipal_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call_if_eq VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Show_TEMP_1C
	setflag FLAG_TEMP_1D
	call_if_eq VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Show_TEMP_1D
	call_if_eq VAR_0x8000, TIME_DAY, Simlipal_EventScript_Show_TEMP_1D
	call_if_eq VAR_0x8000, TIME_NIGHT, Simlipal_EventScript_Show_TEMP_1D
	setflag FLAG_TEMP_1E
	call Simlipal_EventScript_Show_TEMP_1E
	setflag FLAG_TEMP_1F
	call_if_set FLAG_CH_GUEST, Simlipal_EventScript_Show_TEMP_1F
	setflag FLAG_CH_SEEN_SIMLIPAL
	call_if_eq VAR_ACT1_STATE, ACT1_MINI4, Simlipal_EventScript_Arrive
	setflag FLAG_CH_NOWALL
	setflag FLAG_CH_NOWALL2
	call_if_eq VAR_0x8009, 141, Simlipal_EventScript_WallNight
	call_if_eq VAR_0x8009, 142, Simlipal_EventScript_WalkNight
	end

Simlipal_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Alt_p5
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Simlipal_EventScript_Alt_p6
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Simlipal_EventScript_Alt_p7
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Simlipal_EventScript_Alt_p8
	call_if_set FLAG_CH_JHOME, Simlipal_EventScript_Mine
	end

Simlipal_OnFrame:
	map_script_2 VAR_0x8009, 141, Simlipal_EventScript_Wall
	map_script_2 VAR_0x8009, 142, Simlipal_EventScript_Home
	.2byte 0

Simlipal_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Simlipal_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Simlipal_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Simlipal_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Simlipal_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

Simlipal_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Simlipal_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

Simlipal_EventScript_Show_TEMP_19::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
	return

Simlipal_EventScript_Show_TEMP_19No::
	return

Simlipal_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

Simlipal_EventScript_Show_TEMP_1B::
	clearflag FLAG_TEMP_1B
	return

Simlipal_EventScript_Show_TEMP_1C::
	clearflag FLAG_TEMP_1C
	return

Simlipal_EventScript_Show_TEMP_1D::
	clearflag FLAG_TEMP_1D
	return

Simlipal_EventScript_Show_TEMP_1E::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, Simlipal_EventScript_Show_TEMP_1ENo
	goto_if_unset FLAG_CH_JDONE, Simlipal_EventScript_Show_TEMP_1ENo
	goto_if_unset FLAG_CH_GHASI, Simlipal_EventScript_Show_TEMP_1ENo
	goto_if_unset FLAG_CH_EARTHED, Simlipal_EventScript_Show_TEMP_1ENo
	goto_if_unset FLAG_CH_LIFT, Simlipal_EventScript_Show_TEMP_1ENo
	goto_if_set FLAG_CH_MET_LAMPS, Simlipal_EventScript_Show_TEMP_1ENo
	clearflag FLAG_TEMP_1E
Simlipal_EventScript_Show_TEMP_1ENo:
	return

Simlipal_EventScript_Show_TEMP_1F::
	clearflag FLAG_TEMP_1F
	return

Simlipal_EventScript_Arrive::
	setvar VAR_ACT1_STATE, ACT1_SIMLIPAL
	return

Simlipal_EventScript_Mine::
	goto_if_set FLAG_CH_JGOLD, Simlipal_EventScript_Mine_gold
	goto_if_set FLAG_CH_JBLUE, Simlipal_EventScript_Mine_blue
	call Simlipal_EventScript_Alt_mywhite
	return
Simlipal_EventScript_Mine_gold::
	call Simlipal_EventScript_Alt_mygold
	return
Simlipal_EventScript_Mine_blue::
	call Simlipal_EventScript_Alt_myblue
	return

Simlipal_EventScript_Sign1::
	msgbox Simlipal_Text_1, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign2::
	msgbox Simlipal_Text_2, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign3::
	msgbox Simlipal_Text_3, MSGBOX_SIGN
	end

Simlipal_EventScript_Salge::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Salge_c0
	setspeaker Name_Salge
	msgbox Simlipal_Text_4, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Salge_c0::
	setspeaker Name_Salge
	msgbox Simlipal_Text_5, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Phulo::
	lock
	faceplayer
	setspeaker Name_Phulo
	msgbox Simlipal_Text_6, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Taster::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Rupi::
	lock
	faceplayer
	setspeaker Name_Rupi
	msgbox Simlipal_Text_8, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Turi::
	lock
	faceplayer
	setspeaker Name_Turi
	msgbox Simlipal_Text_9, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Munni::
	lock
	faceplayer
	setspeaker Name_Munni
	msgbox Simlipal_Text_10, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Judge::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Phulmani2::
	lock
	faceplayer
	goto_if_set FLAG_CH_MAHUA, Simlipal_EventScript_Phulmani2_had
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_13, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani2_had::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_14, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Mangal::
	lock
	faceplayer
	setspeaker Name_Mangal
	msgbox Simlipal_Text_15, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Kricke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRICKETUNE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Listener::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_17, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Mangal2::
	lock
	faceplayer
	setspeaker Name_Mangal2
	msgbox Simlipal_Text_18, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Jhano::
	lock
	faceplayer
	goto_if_set FLAG_CH_JHOME, Simlipal_EventScript_Jhano_friend
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Simlipal_EventScript_Jhano_last
	goto_if_unset FLAG_CH_JASKED, Simlipal_EventScript_Jhano_ask
	goto_if_set FLAG_CH_JPAID, Simlipal_EventScript_Jhano_again
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Jhano_colours
Simlipal_EventScript_Jhano_again::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Simlipal_EventScript_Jhano_seven
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Simlipal_EventScript_Jhano_six
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Jhano_five
	setspeaker Name_Jhano
	msgbox Simlipal_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_20, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_ask::
	setflag FLAG_CH_JASKED
	setspeaker Name_Jhano
	msgbox Simlipal_Text_21, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_JHANO, Simlipal_Movement_22
	waitmovement 0
	setspeaker Name_Jhano
	msgbox Simlipal_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker NULL
	msgbox Simlipal_Text_24, MSGBOX_DEFAULT
	message Simlipal_EventScript_Jhano_which
	waitmessage
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, Simlipal_EventScript_Jhano_t0, Simlipal_EventScript_Jhano_t1, Simlipal_EventScript_Jhano_t2
	closemessage
	goto_if_eq VAR_RESULT, 0, Simlipal_EventScript_Jhano_blue
	goto_if_eq VAR_RESULT, 1, Simlipal_EventScript_Jhano_gold
	setspeaker Name_Jhano
	msgbox Simlipal_Text_25, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Jhano_was
Simlipal_EventScript_Jhano_blue::
	setflag FLAG_CH_JBLUE
	setspeaker Name_Jhano
	msgbox Simlipal_Text_26, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Jhano_was
Simlipal_EventScript_Jhano_gold::
	setflag FLAG_CH_JGOLD
	setspeaker Name_Jhano
	msgbox Simlipal_Text_27, MSGBOX_DEFAULT
Simlipal_EventScript_Jhano_was::
	closemessage
	delay 50
	setspeaker Name_Jhano
	msgbox Simlipal_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Jhano
	msgbox Simlipal_Text_29, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	delay 70
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox Simlipal_Text_30, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_five::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_31, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_six::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_32, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_seven::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_34, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_colours::
	goto_if_unset FLAG_CH_JCOLOURS, Simlipal_EventScript_Jhano_start
	goto_if_unset FLAG_CH_COLR, Simlipal_EventScript_Jhano_not
	goto_if_unset FLAG_CH_COLW, Simlipal_EventScript_Jhano_not
	goto_if_unset FLAG_CH_COLB, Simlipal_EventScript_Jhano_not
	setspeaker Name_Jhano
	msgbox Simlipal_Text_35, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_JHANO, Simlipal_Movement_36
	waitmovement 0
	delay 60
	applymovement LOCALID_SIMLIPAL_JHANO, Simlipal_Movement_37
	waitmovement 0
	setspeaker Name_Jhano
	msgbox Simlipal_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_BRIGHT_POWDER
	goto_if_eq VAR_RESULT, FALSE, Simlipal_EventScript_Jhano_full
	setflag FLAG_CH_JPAID
	setspeaker Name_Jhano
	msgbox Simlipal_Text_40, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_full::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_41, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_start::
	setflag FLAG_CH_JCOLOURS
	setspeaker Name_Jhano
	msgbox Simlipal_Text_42, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_44, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_not::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_45, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_last::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox Simlipal_Text_48, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_49, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Jhano_wait
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	setflag FLAG_CH_JHOME
	setvar VAR_0x8004, 21
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 141
	warp MAP_SIMLIPAL, 51, 49
	waitstate
	releaseall
	end
Simlipal_EventScript_Jhano_wait::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_50, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_friend::
	random 3
	goto_if_eq VAR_RESULT, 0, Simlipal_EventScript_Jhano_f0
	goto_if_eq VAR_RESULT, 1, Simlipal_EventScript_Jhano_f1
	setspeaker Name_Jhano
	msgbox Simlipal_Text_51, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_f0::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_52, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_f1::
	setspeaker Name_Jhano
	msgbox Simlipal_Text_53, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jhano_which::
	.string "It was…$"
Simlipal_EventScript_Jhano_t0::
	.string "Blue$"
Simlipal_EventScript_Jhano_t1::
	.string "Yellow$"
Simlipal_EventScript_Jhano_t2::
	.string "White$"

Simlipal_EventScript_Sonali::
	lock
	faceplayer
	setspeaker Name_Sonali
	msgbox Simlipal_Text_54, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sukul::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Sukul_c0
	setspeaker Name_Sukul
	msgbox Simlipal_Text_55, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Sukul_c0::
	setspeaker Name_Sukul
	msgbox Simlipal_Text_56, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sign4::
	msgbox Simlipal_Text_57, MSGBOX_SIGN
	end

Simlipal_EventScript_Milk::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_58, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Milker::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_59, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Porter::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOGOAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_60, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Chunu::
	lock
	faceplayer
	setspeaker Name_Chunu
	msgbox Simlipal_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Chunu
	msgbox Simlipal_Text_62, MSGBOX_DEFAULT
	setspeaker Name_Chunu
	msgbox Simlipal_Text_63, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_SIMLIPAL_CHUNU, Simlipal_Movement_64
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_CHUNU, Simlipal_Movement_65
	waitmovement 0
	setspeaker Name_Chunu
	msgbox Simlipal_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_67, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Chunu_come
	setspeaker Name_Chunu
	msgbox Simlipal_Text_68, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Chunu_come::
	setspeaker Name_Chunu
	msgbox Simlipal_Text_69, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 91
	warp MAP_SIMLIPAL_CLEARING, 33, 23
	waitstate
	releaseall
	end

Simlipal_EventScript_Kuni::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DEERLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_70, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Chunu2::
	lock
	faceplayer
	setspeaker Name_Chunu2
	msgbox Simlipal_Text_71, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sign5::
	msgbox Simlipal_Text_72, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign6::
	msgbox Simlipal_Text_73, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign7::
	msgbox Simlipal_Text_74, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign8::
	msgbox Simlipal_Text_75, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign9::
	msgbox Simlipal_Text_76, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign10::
	msgbox Simlipal_Text_77, MSGBOX_SIGN
	end

Simlipal_EventScript_Sign11::
	msgbox Simlipal_Text_78, MSGBOX_SIGN
	end

Simlipal_EventScript_Empty::
	lockall
	goto_if_set FLAG_CH_JHOME, Simlipal_EventScript_Empty_mine
	setspeaker NULL
	msgbox Simlipal_Text_79, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Empty_mine::
	setspeaker NULL
	msgbox Simlipal_Text_80, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_WallNight::
	clearflag FLAG_CH_NOWALL
	return

Simlipal_EventScript_WalkNight::
	clearflag FLAG_CH_NOWALL
	setobjectxyperm LOCALID_SIMLIPAL_SUKUL, 60, 66
	setobjectxyperm LOCALID_SIMLIPAL_JHANO3, 19, 39
	return

Simlipal_EventScript_Wall::
	lockall
	setvar VAR_0x8009, 142
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 40
	setspeaker Name_Jhano
	msgbox Simlipal_Text_81, MSGBOX_DEFAULT
	closemessage
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Simlipal_Movement_82
	waitmovement 0
	delay 70
	getpartysize
	setvar VAR_0x8006, 0
	copyvar VAR_0x8006, VAR_RESULT
	bufferpartymonnick STR_VAR_1, 0
	setspeaker NULL
	msgbox Simlipal_Text_83, MSGBOX_DEFAULT
	goto_if_lt VAR_0x8006, 2, Simlipal_EventScript_Wall_one
	bufferpartymonnick STR_VAR_1, 1
	goto_if_lt VAR_0x8006, 3, Simlipal_EventScript_Wall_two
	bufferpartymonnick STR_VAR_2, 2
	setspeaker NULL
	msgbox Simlipal_Text_84, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Wall_one
Simlipal_EventScript_Wall_two::
	setspeaker NULL
	msgbox Simlipal_Text_85, MSGBOX_DEFAULT
Simlipal_EventScript_Wall_one::
	setspeaker NULL
	msgbox Simlipal_Text_86, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_CAMERA, Simlipal_Movement_87
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_SIMLIPAL_JHANO3, Simlipal_Movement_88
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	setspeaker Name_Jhano
	msgbox Simlipal_Text_89, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Jhano
	msgbox Simlipal_Text_90, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Jhano
	msgbox Simlipal_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Jhano
	msgbox Simlipal_Text_92, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox Simlipal_Text_93, MSGBOX_DEFAULT
	setspeaker Name_Jhano
	msgbox Simlipal_Text_94, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	warp MAP_SIMLIPAL, 20, 39
	waitstate
	releaseall
	end

Simlipal_EventScript_Home::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_JHANO3, Simlipal_Movement_95
	waitmovement 0
	delay 30
	setspeaker Name_Jhano
	msgbox Simlipal_Text_96, MSGBOX_DEFAULT
	closemessage
	delay 40
	addobject LOCALID_SIMLIPAL_LANTERN
	applymovement LOCALID_SIMLIPAL_LANTERN, Simlipal_Movement_97
	setspeaker Name_Jhano
	msgbox Simlipal_Text_98, MSGBOX_DEFAULT
	closemessage
	waitmovement 0
	delay 20
	applymovement LOCALID_SIMLIPAL_LANTERN, Simlipal_Movement_99
	waitmovement 0
	setspeaker NULL
	msgbox Simlipal_Text_100, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Simlipal_Movement_101
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_LANTERN, Simlipal_Movement_102
	setspeaker Name_Jhano
	msgbox Simlipal_Text_103, MSGBOX_DEFAULT
	closemessage
	waitmovement 0
	applymovement LOCALID_SIMLIPAL_LANTERN, Simlipal_Movement_104
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Simlipal_Text_105, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Jhano
	msgbox Simlipal_Text_106, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_JHANO3, Simlipal_Movement_107
	waitmovement 0
	delay 40
	applymovement LOCALID_SIMLIPAL_LANTERN, Simlipal_Movement_108
	waitmovement 0
	removeobject LOCALID_SIMLIPAL_LANTERN
	delay 60
	setspeaker Name_Jhano
	msgbox Simlipal_Text_109, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_JHANO3, Simlipal_Movement_110
	waitmovement 0
	delay 40
	setspeaker Name_Jhano
	msgbox Simlipal_Text_111, MSGBOX_DEFAULT
	closemessage
	playse SE_DOOR
	addobject LOCALID_SIMLIPAL_POTTER2
	applymovement LOCALID_SIMLIPAL_POTTER2, Simlipal_Movement_112
	waitmovement 0
	delay 30
	setspeaker Name_Jhano
	msgbox Simlipal_Text_113, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox Simlipal_Text_114, MSGBOX_DEFAULT
	closemessage
	delay 110
	setspeaker Name_Potter2
	msgbox Simlipal_Text_115, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Jhano
	msgbox Simlipal_Text_116, MSGBOX_DEFAULT
	closemessage
	delay 90
	applymovement LOCALID_SIMLIPAL_POTTER2, Simlipal_Movement_117
	waitmovement 0
	setspeaker NULL
	msgbox Simlipal_Text_118, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Potter2
	msgbox Simlipal_Text_119, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Jhano
	msgbox Simlipal_Text_120, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Potter2
	msgbox Simlipal_Text_121, MSGBOX_DEFAULT
	closemessage
	delay 60
	fadeoutbgm 2
	fadescreen FADE_TO_BLACK
	delay 100
	setflag FLAG_CH_JDONE
	playbgm MUS_FORTREE, FALSE
	warp MAP_SIMLIPAL_HOME, 8, 5
	waitstate
	releaseall
	end

Simlipal_EventScript_Lift::
	lockall
	goto_if_set FLAG_CH_LIFT, Simlipal_EventScript_Lift_up
	setspeaker NULL
	msgbox Simlipal_Text_122, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Lift_up::
	setspeaker NULL
	msgbox Simlipal_Text_123, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Lift_no
	closemessage
	playse SE_M_STRING_SHOT
	fadescreen FADE_TO_BLACK
	delay 60
	warp MAP_SIMLIPAL_UP, 54, 36
	waitstate
Simlipal_EventScript_Lift_no::
	releaseall
	end

Simlipal_EventScript_Pots::
	lockall
	goto_if_set FLAG_CH_EARTH, Simlipal_EventScript_Pots_had
	setspeaker NULL
	msgbox Simlipal_Text_124, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_125, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Pots_had
	setflag FLAG_CH_EARTH
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message Simlipal_Text_126
	waitfanfare
	waitmessage
	waitbuttonpress
	releaseall
	end
Simlipal_EventScript_Pots_had::
	setspeaker NULL
	msgbox Simlipal_Text_127, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Etwa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, Simlipal_EventScript_Etwa_c0
	setspeaker Name_Etwa
	msgbox Simlipal_Text_128, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Etwa_c0::
	setspeaker Name_Etwa
	msgbox Simlipal_Text_129, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Bee1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_130, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Bee2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_131, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Sign17::
	msgbox Simlipal_Text_132, MSGBOX_SIGN
	end

Simlipal_EventScript_Post::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_133, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Notice2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_134, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Notice3::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_135, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Snap::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKIPEK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_136, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_137, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ILLUMISE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_138, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Fly3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VOLBEAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_139, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Phulmani::
	lock
	faceplayer
	goto_if_set FLAG_UNUSED_0x924, Simlipal_EventScript_Phulmani_done
	goto_if_set FLAG_CH_PICKING, Simlipal_EventScript_Phulmani_back
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_140, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_141, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_142, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Phulmani_no
	setflag FLAG_CH_PICKING
	setvar VAR_TEMP_5, 0
	call Simlipal_EventScript_Fresh
	release
	end
Simlipal_EventScript_Phulmani_no::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_143, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_back::
	goto_if_eq VAR_TEMP_5, 0, Simlipal_EventScript_Phulmani_none
	goto_if_ge VAR_TEMP_5, 6, Simlipal_EventScript_Phulmani_many
	goto_if_ge VAR_TEMP_5, 4, Simlipal_EventScript_Phulmani_right
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_144, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_none::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_145, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_many::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_146, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SIMLIPAL_PHULMANI, Simlipal_Movement_147
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Simlipal_Text_148, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_149, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_150, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Phulmani_thanks
Simlipal_EventScript_Phulmani_right::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_151, MSGBOX_DEFAULT
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_152, MSGBOX_DEFAULT
Simlipal_EventScript_Phulmani_thanks::
	setflag FLAG_UNUSED_0x924
	clearflag FLAG_CH_PICKING
	goto_if_set FLAG_CH_MAHUA, Simlipal_EventScript_Phulmani_daily
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_153, MSGBOX_DEFAULT
Simlipal_EventScript_Phulmani_give::
	setspeaker NULL
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, Simlipal_EventScript_Phulmani_full
	setflag FLAG_CH_MAHUA
	release
	end
Simlipal_EventScript_Phulmani_daily::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_154, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SITRUS_BERRY, 2
	release
	end
Simlipal_EventScript_Phulmani_full::
	clearflag FLAG_UNUSED_0x924
	setflag FLAG_CH_PICKING
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_155, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Phulmani_done::
	setspeaker Name_Phulmani
	msgbox Simlipal_Text_156, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Fresh::
	clearflag FLAG_CH_PILE0
	clearflag FLAG_CH_PILE1
	clearflag FLAG_CH_PILE2
	clearflag FLAG_CH_PILE3
	clearflag FLAG_CH_PILE4
	clearflag FLAG_CH_PILE5
	clearflag FLAG_CH_PILE6
	clearflag FLAG_CH_PILE7
	clearflag FLAG_CH_PILE8
	clearflag FLAG_CH_PILE9
	return

Simlipal_EventScript_Pile0::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile0_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile0_old
	goto_if_set FLAG_CH_PILE0, Simlipal_EventScript_Pile0_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile0_enough
Simlipal_EventScript_Pile0_take::
	setflag FLAG_CH_PILE0
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_157, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_enough::
	setspeaker NULL
	msgbox Simlipal_Text_158, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_159, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile0_take
	setspeaker NULL
	msgbox Simlipal_Text_160, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_gone::
	setspeaker NULL
	msgbox Simlipal_Text_161, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile0_old::
	setspeaker NULL
	msgbox Simlipal_Text_162, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile1::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile1_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile1_old
	goto_if_set FLAG_CH_PILE1, Simlipal_EventScript_Pile1_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile1_enough
Simlipal_EventScript_Pile1_take::
	setflag FLAG_CH_PILE1
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_163, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_enough::
	setspeaker NULL
	msgbox Simlipal_Text_164, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_165, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile1_take
	setspeaker NULL
	msgbox Simlipal_Text_166, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_gone::
	setspeaker NULL
	msgbox Simlipal_Text_167, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile1_old::
	setspeaker NULL
	msgbox Simlipal_Text_168, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile2::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile2_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile2_old
	goto_if_set FLAG_CH_PILE2, Simlipal_EventScript_Pile2_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile2_enough
Simlipal_EventScript_Pile2_take::
	setflag FLAG_CH_PILE2
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_169, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_enough::
	setspeaker NULL
	msgbox Simlipal_Text_170, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_171, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile2_take
	setspeaker NULL
	msgbox Simlipal_Text_172, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_gone::
	setspeaker NULL
	msgbox Simlipal_Text_173, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile2_old::
	setspeaker NULL
	msgbox Simlipal_Text_174, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile3::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile3_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile3_old
	goto_if_set FLAG_CH_PILE3, Simlipal_EventScript_Pile3_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile3_enough
Simlipal_EventScript_Pile3_take::
	setflag FLAG_CH_PILE3
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_175, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_enough::
	setspeaker NULL
	msgbox Simlipal_Text_176, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_177, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile3_take
	setspeaker NULL
	msgbox Simlipal_Text_178, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_gone::
	setspeaker NULL
	msgbox Simlipal_Text_179, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile3_old::
	setspeaker NULL
	msgbox Simlipal_Text_180, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile4::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile4_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile4_old
	goto_if_set FLAG_CH_PILE4, Simlipal_EventScript_Pile4_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile4_enough
Simlipal_EventScript_Pile4_take::
	setflag FLAG_CH_PILE4
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_181, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_enough::
	setspeaker NULL
	msgbox Simlipal_Text_182, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_183, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile4_take
	setspeaker NULL
	msgbox Simlipal_Text_184, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_gone::
	setspeaker NULL
	msgbox Simlipal_Text_185, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile4_old::
	setspeaker NULL
	msgbox Simlipal_Text_186, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile5::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile5_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile5_old
	goto_if_set FLAG_CH_PILE5, Simlipal_EventScript_Pile5_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile5_enough
Simlipal_EventScript_Pile5_take::
	setflag FLAG_CH_PILE5
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_187, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_enough::
	setspeaker NULL
	msgbox Simlipal_Text_188, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_189, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile5_take
	setspeaker NULL
	msgbox Simlipal_Text_190, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_gone::
	setspeaker NULL
	msgbox Simlipal_Text_191, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile5_old::
	setspeaker NULL
	msgbox Simlipal_Text_192, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile6::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile6_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile6_old
	goto_if_set FLAG_CH_PILE6, Simlipal_EventScript_Pile6_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile6_enough
Simlipal_EventScript_Pile6_take::
	setflag FLAG_CH_PILE6
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_193, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_enough::
	setspeaker NULL
	msgbox Simlipal_Text_194, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_195, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile6_take
	setspeaker NULL
	msgbox Simlipal_Text_196, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_gone::
	setspeaker NULL
	msgbox Simlipal_Text_197, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile6_old::
	setspeaker NULL
	msgbox Simlipal_Text_198, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile7::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile7_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile7_old
	goto_if_set FLAG_CH_PILE7, Simlipal_EventScript_Pile7_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile7_enough
Simlipal_EventScript_Pile7_take::
	setflag FLAG_CH_PILE7
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_199, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_enough::
	setspeaker NULL
	msgbox Simlipal_Text_200, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_201, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile7_take
	setspeaker NULL
	msgbox Simlipal_Text_202, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_gone::
	setspeaker NULL
	msgbox Simlipal_Text_203, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile7_old::
	setspeaker NULL
	msgbox Simlipal_Text_204, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile8::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile8_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile8_old
	goto_if_set FLAG_CH_PILE8, Simlipal_EventScript_Pile8_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile8_enough
Simlipal_EventScript_Pile8_take::
	setflag FLAG_CH_PILE8
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_205, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_enough::
	setspeaker NULL
	msgbox Simlipal_Text_206, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_207, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile8_take
	setspeaker NULL
	msgbox Simlipal_Text_208, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_gone::
	setspeaker NULL
	msgbox Simlipal_Text_209, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile8_old::
	setspeaker NULL
	msgbox Simlipal_Text_210, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Pile9::
	lockall
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_MORNING, Simlipal_EventScript_Pile9_old
	goto_if_unset FLAG_CH_PICKING, Simlipal_EventScript_Pile9_old
	goto_if_set FLAG_CH_PILE9, Simlipal_EventScript_Pile9_gone
	goto_if_ge VAR_TEMP_5, 5, Simlipal_EventScript_Pile9_enough
Simlipal_EventScript_Pile9_take::
	setflag FLAG_CH_PILE9
	addvar VAR_TEMP_5, 1
	playse SE_BALL_TRAY_ENTER
	buffernumberstring 0, VAR_TEMP_5
	setspeaker NULL
	msgbox Simlipal_Text_211, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_enough::
	setspeaker NULL
	msgbox Simlipal_Text_212, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_213, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Simlipal_EventScript_Pile9_take
	setspeaker NULL
	msgbox Simlipal_Text_214, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_gone::
	setspeaker NULL
	msgbox Simlipal_Text_215, MSGBOX_DEFAULT
	releaseall
	end
Simlipal_EventScript_Pile9_old::
	setspeaker NULL
	msgbox Simlipal_Text_216, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Turi2::
	lock
	faceplayer
	setspeaker Name_Turi2
	msgbox Simlipal_Text_217, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Bear::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TEDDIURSA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Simlipal_Text_218, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Simlipal_EventScript_Picker2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Simlipal_Text_219, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Leaf::
	lockall
	setspeaker NULL
	msgbox Simlipal_Text_220, MSGBOX_DEFAULT
	goto_if_set FLAG_UNUSED_0x93B, Simlipal_EventScript_Leaf_used
	setspeaker NULL
	msgbox Simlipal_Text_221, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Leaf_used
	closemessage
	setflag FLAG_UNUSED_0x93B
	playse SE_M_GRASSWHISTLE
	delay 70
	setspeaker NULL
	msgbox Simlipal_Text_222, MSGBOX_DEFAULT
	closemessage
	random 5
	switch VAR_RESULT
	case 0, Simlipal_EventScript_Leaf_a
	case 1, Simlipal_EventScript_Leaf_b
	case 2, Simlipal_EventScript_Leaf_c
	case 3, Simlipal_EventScript_Leaf_d
	setwildbattle SPECIES_CHATOT, 27, ITEM_NONE
	goto Simlipal_EventScript_Leaf_go
Simlipal_EventScript_Leaf_a::
	setwildbattle SPECIES_NOIBAT, 27, ITEM_NONE
	goto Simlipal_EventScript_Leaf_go
Simlipal_EventScript_Leaf_b::
	setwildbattle SPECIES_WHISMUR, 26, ITEM_NONE
	goto Simlipal_EventScript_Leaf_go
Simlipal_EventScript_Leaf_c::
	setwildbattle SPECIES_KRICKETUNE, 28, ITEM_NONE
	goto Simlipal_EventScript_Leaf_go
Simlipal_EventScript_Leaf_d::
	setwildbattle SPECIES_GROOKEY, 25, ITEM_MIRACLE_SEED
Simlipal_EventScript_Leaf_go::
	dowildbattle
	releaseall
	end
Simlipal_EventScript_Leaf_used::
	setspeaker NULL
	msgbox Simlipal_Text_223, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Leafman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, Simlipal_EventScript_Leafman_c0
	setspeaker Name_Leafman
	msgbox Simlipal_Text_224, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Leafman_c0::
	setspeaker Name_Leafman
	msgbox Simlipal_Text_225, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Cam::
	lockall
	setspeaker NULL
	msgbox Simlipal_Text_226, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_227, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_228, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Simlipal_Text_229, MSGBOX_DEFAULT
	releaseall
	end

Simlipal_EventScript_Song::
	goto_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Song_had
	setflag FLAG_CH_SONG_SIMLIPAL
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Simlipal_Text_230, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Simlipal_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Simlipal_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Simlipal_EventScript_Song_first
	setspeaker NULL
	msgbox Simlipal_Text_231, MSGBOX_DEFAULT
	return
Simlipal_EventScript_Song_first::
	setspeaker NULL
	msgbox Simlipal_Text_232, MSGBOX_DEFAULT
	return
Simlipal_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Simlipal_EventScript_Song_had::
	setspeaker NULL
	msgbox Simlipal_Text_233, MSGBOX_DEFAULT
	return

Simlipal_EventScript_Jema::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_SIMLIPAL, Simlipal_EventScript_Jema_c0
	setspeaker Name_Jema
	msgbox Simlipal_Text_234, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Jema_c0::
	setspeaker Name_Jema
	msgbox Simlipal_Text_235, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Bapu::
	lock
	faceplayer
	goto_if_set FLAG_CH_LAMPS_HALF, Simlipal_EventScript_Bapu_again
	setspeaker Name_Bapu
	msgbox Simlipal_Text_236, MSGBOX_DEFAULT
	setspeaker Name_Bapu
	msgbox Simlipal_Text_237, MSGBOX_DEFAULT
Simlipal_EventScript_Bapu_ask::
	setspeaker NULL
	msgbox Simlipal_Text_238, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Bapu_no
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_SIMLIPAL_LAMPS, 47, 32
	waitstate
	release
	end
Simlipal_EventScript_Bapu_no::
	setspeaker Name_Bapu
	msgbox Simlipal_Text_239, MSGBOX_DEFAULT
	release
	end
Simlipal_EventScript_Bapu_again::
	setspeaker Name_Bapu
	msgbox Simlipal_Text_240, MSGBOX_DEFAULT
	goto Simlipal_EventScript_Bapu_ask

Simlipal_EventScript_Dolu::
	lock
	faceplayer
	setspeaker Name_Dolu
	msgbox Simlipal_Text_241, MSGBOX_DEFAULT
	release
	end

Simlipal_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Simlipal_Movement_242
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Simlipal_Text_243, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Simlipal_EventScript_Sit_alone
	addobject LOCALID_SIMLIPAL_GUEST
	applymovement LOCALID_SIMLIPAL_GUEST, Simlipal_Movement_244
	waitmovement 0
	waitse
	playmoncry SPECIES_GOOMY, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Simlipal_Text_245, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Simlipal_EventScript_Sit_still
	closemessage
	removeobject LOCALID_SIMLIPAL_GUEST
	applymovement LOCALID_CAMERA, Simlipal_Movement_246
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_GOOMY, 25
	dowildbattle
	releaseall
	end
Simlipal_EventScript_Sit_still::
	setspeaker NULL
	msgbox Simlipal_Text_247, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_SIMLIPAL_GUEST
Simlipal_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Simlipal_Movement_248
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Simlipal_EventScript_Alt_p5::
	setmetatile 9, 35, 894, 1
	setmetatile 11, 35, 895, 1
	setmetatile 12, 35, 676, 1
	setmetatile 9, 36, 896, 1
	setmetatile 11, 36, 897, 1
	setmetatile 12, 36, 898, 1
	setmetatile 9, 37, 899, 1
	setmetatile 11, 37, 900, 1
	setmetatile 12, 37, 901, 1
	return

Simlipal_EventScript_Alt_p6::
	setmetatile 17, 55, 902, 1
	setmetatile 19, 55, 903, 1
	setmetatile 20, 55, 904, 1
	setmetatile 17, 56, 905, 1
	setmetatile 19, 56, 906, 1
	setmetatile 20, 56, 907, 1
	setmetatile 17, 57, 723, 1
	setmetatile 19, 57, 908, 1
	setmetatile 20, 57, 909, 1
	return

Simlipal_EventScript_Alt_p7::
	setmetatile 43, 45, 910, 1
	setmetatile 45, 45, 911, 1
	setmetatile 46, 45, 912, 1
	setmetatile 43, 46, 913, 1
	setmetatile 45, 46, 914, 1
	setmetatile 46, 46, 915, 1
	setmetatile 43, 47, 916, 1
	setmetatile 45, 47, 917, 1
	setmetatile 46, 47, 918, 1
	return

Simlipal_EventScript_Alt_p8::
	setmetatile 50, 35, 919, 1
	setmetatile 52, 35, 920, 1
	setmetatile 53, 35, 921, 1
	setmetatile 50, 36, 922, 1
	setmetatile 52, 36, 923, 1
	setmetatile 53, 36, 924, 1
	setmetatile 50, 37, 925, 1
	setmetatile 52, 37, 926, 1
	setmetatile 53, 37, 927, 1
	return

Simlipal_EventScript_Alt_myblue::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 930, 1
	setmetatile 52, 46, 931, 1
	setmetatile 53, 46, 932, 1
	setmetatile 50, 47, 933, 1
	setmetatile 51, 47, 598, 0
	setmetatile 52, 47, 934, 1
	setmetatile 53, 47, 935, 1
	return

Simlipal_EventScript_Alt_mygold::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 936, 1
	setmetatile 52, 46, 937, 1
	setmetatile 53, 46, 938, 1
	setmetatile 50, 47, 939, 1
	setmetatile 51, 47, 598, 0
	setmetatile 52, 47, 940, 1
	setmetatile 53, 47, 941, 1
	return

Simlipal_EventScript_Alt_mywhite::
	setmetatile 50, 45, 928, 1
	setmetatile 52, 45, 929, 1
	setmetatile 53, 45, 535, 1
	setmetatile 50, 46, 942, 1
	setmetatile 52, 46, 943, 1
	setmetatile 53, 46, 944, 1
	setmetatile 50, 47, 945, 1
	setmetatile 51, 47, 598, 0
	setmetatile 53, 47, 946, 1
	return

Simlipal_Text_1:
	.string "SIMLIPAL VILLAGE\p"
	.string "Forty-one houses, one tree. The tree\n"
	.string "was here first, so it’s the one in\l"
	.string "charge.$"

Simlipal_Text_2:
	.string "THE OLD SAL. It’s hollow, and it’s alive,\n"
	.string "and it’s our meeting hall. Please duck.$"

Simlipal_Text_3:
	.string "FOREST RANGERS’ POST. The QUIET WALK,\n"
	.string "for practice.\p"
	.string "BUDHAN’S MOVED UP. The stair’s in the\n"
	.string "big tree on the hill road, south of the\l"
	.string "village. See BAHA. You’ll hear her.$"

Simlipal_Text_4:
	.string "Three leaves, two stitches, one plate.\n"
	.string "When you’ve eaten off it, you give it to\l"
	.string "the Munchlax, and there’s no washing up.\p"
	.string "They want to sell us steel ones. I said,\n"
	.string "“And who eats the steel ones?”$"

Simlipal_Text_5:
	.string "Champa ran in here with no breath at all.\n"
	.string "“ELEVEN! He said ELEVEN!” We thought\l"
	.string "somebody’d been bitten.$"

Simlipal_Text_6:
	.string "She does two stitches. TWO. I’ve told\n"
	.string "her for thirty years, it’s three.\p"
	.string "Hers fall apart exactly when you’ve\n"
	.string "finished eating. Mine fall apart exactly\l"
	.string "when you’ve finished washing it. Nobody\l"
	.string "washes it. I know. I KNOW.$"

Simlipal_Text_7:
	.string "Munchlax has eaten the plate. It looks\n"
	.string "at your shoes and wonders what THEY’RE\l"
	.string "for.$"

Simlipal_Text_8:
	.string "I’m the HOOTHOOT. When my back’s\n"
	.string "turned, you creep. When I look, you’re a\l"
	.string "TREE. A girl from Paradip taught us. She\l"
	.string "calls it Lighthouse, but we haven’t got\l"
	.string "one of those.\p"
	.string "You moved. I saw your bag move.$"

Simlipal_Text_9:
	.string "I’ve been a tree for nine minutes.\n"
	.string "There’s a REAL Combee on me. This is my\l"
	.string "best one ever.$"

Simlipal_Text_10:
	.string "Turi stops too late, and Rupi looks too\n"
	.string "early. I just roll, and then I don’t. I’ve\l"
	.string "won six times today.\p"
	.string "Budhan played once. He got all the way\n"
	.string "there, and then he stood behind her for\l"
	.string "ten minutes, because he didn’t want to\l"
	.string "startle her.$"

Simlipal_Text_11:
	.string "Hoothoot is the judge. It’s never once\n"
	.string "been wrong, and it’s never once been\l"
	.string "asked.$"

Simlipal_Text_12:
	.string "Those are mahua, drying. You eat them,\n"
	.string "you boil them for jam, you put them in\l"
	.string "the flour. They fall at night, and\l"
	.string "they’re gone by breakfast, because\l"
	.string "everybody here likes breakfast.$"

Simlipal_Text_13:
	.string "Come and pick with me at DAWN. The\n"
	.string "grove’s over the bridges, down by the\l"
	.string "stream. If you’re no good at dawns,\l"
	.string "Dulari’s got a cot. She’ll wake you. She’d\l"
	.string "wake a rock.$"

Simlipal_Text_14:
	.string "Five, you brought. I’ve told everybody.\n"
	.string "“Five,” I said, “and the child’s from the\l"
	.string "COAST.”$"

Simlipal_Text_15:
	.string "It’s only got five notes. The\n"
	.string "Kricketune does the rest.\p"
	.string "We’ve never agreed to play together,\n"
	.string "you know. I play, and it plays. If either\l"
	.string "of us said anything about it, we’d have\l"
	.string "to stop.$"

Simlipal_Text_16:
	.string "Kricketune waits for the last note.\n"
	.string "Then it bows, and answers it.$"

Simlipal_Text_17:
	.string "Shh. This is the bit where he forgets\n"
	.string "how it goes. It’s the best bit.$"

Simlipal_Text_18:
	.string "Good morning! Is it? It sounded like\n"
	.string "one.\p"
	.string "I tune the flute to the pump. The pump’s\n"
	.string "flat. So the flute’s flat, so the\l"
	.string "Kricketune’s flat, and that’s how you\l"
	.string "get a tradition.$"

Simlipal_Text_19:
	.string "Thirty-four, I’ve done. I only live in\n"
	.string "ONE of them. There’s four plain ones\l"
	.string "left. Five, with the one nobody’s in.$"

Simlipal_Text_20:
	.string "I walk past them at night, and I say,\n"
	.string "“Soon.” They look so lonely, plain walls.\l"
	.string "Don’t you think? You could walk right\l"
	.string "past one, and not know whose it was.$"

Simlipal_Text_21:
	.string "It’s INDIGO. Sonali says it’s blue.\n"
	.string "Blue’s what you get when you give up on\l"
	.string "indigo.$"

Simlipal_Movement_22:
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_down
	step_end

Simlipal_Text_23:
	.string "You’ve got SEA on you. Are you from the\n"
	.string "actual sea? What’s it like, when you\l"
	.string "open your door? What colour’s your\l"
	.string "house?$"

Simlipal_Text_24:
	.string "You tell her what colour it was.$"

Simlipal_Text_25:
	.string "White! With the bottom bit gone green,\n"
	.string "where the rain splashes up? I KNOW that\l"
	.string "white.$"

Simlipal_Text_26:
	.string "Blue! And you’re standing there letting\n"
	.string "me go on about INDIGO!$"

Simlipal_Text_27:
	.string "Yellow! Like an egg! I bet you could see\n"
	.string "it from a boat. I bet that’s what it was\l"
	.string "FOR.$"

Simlipal_Text_28:
	.string "…You said “was”.$"

Simlipal_Text_29:
	.string "Hold this. No, by the wooden end. I need\n"
	.string "somebody to hold it, while I do the\l"
	.string "difficult bit.$"

Simlipal_Text_30:
	.string "You hold the brush for quite a long\n"
	.string "time. There doesn’t seem to be a\l"
	.string "difficult bit.$"

Simlipal_Text_31:
	.string "I’ve done the end house! While you were\n"
	.string "up the tree. It’s a ROOT. It came out as\l"
	.string "a very long Ekans, so I’ve put flowers\l"
	.string "on it.$"

Simlipal_Text_32:
	.string "Is it true, about Rourkela? The whole\n"
	.string "sky? I did it on Sukul’s cousin’s wall,\l"
	.string "from what the lorry man said. Go and\l"
	.string "look, and tell me if the orange is right.\l"
	.string "DON’T tell me if it isn’t.$"

Simlipal_Text_33:
	.string "Three people on a raft. I made the river\n"
	.string "too long, it goes round the corner. I’ve\l"
	.string "given you a hat.$"

Simlipal_Text_34:
	.string "Two to go. And then there’s only the\n"
	.string "empty one, down the end. I don’t know\l"
	.string "what goes on that. I keep walking up to\l"
	.string "it with a brush, and walking back.$"

Simlipal_Text_35:
	.string "Oh! OH! Look at that red! That’s the\n"
	.string "REAL one, that’s from under the falls.\l"
	.string "And that white’s got no lumps in. And\l"
	.string "this…$"

Simlipal_Movement_36:
	walk_in_place_faster_up
	step_end

Simlipal_Movement_37:
	walk_in_place_faster_down
	step_end

Simlipal_Text_38:
	.string "That’s the bottom of the vat. They\n"
	.string "never give anybody the bottom of the\l"
	.string "vat.$"

Simlipal_Text_39:
	.string "I’m not using them yet. They’re for\n"
	.string "somewhere. You’ve been up a waterfall\l"
	.string "and a tree for me, so shut your eyes,\l"
	.string "and hold out your hand.$"

Simlipal_Text_40:
	.string "It’s what comes off a Volbeat. I’ve been\n"
	.string "saving it since I was seven. It’s no\l"
	.string "good on a wall. You can only see it when\l"
	.string "it’s moving.$"

Simlipal_Text_41:
	.string "You can’t shut your hand on it! It’s\n"
	.string "full! What IS all that?$"

Simlipal_Text_42:
	.string "You did it! Budhan! ELEVEN words! …I\n"
	.string "need three colours, and I can’t go, I’ve\l"
	.string "got a wall that’s wet.$"

Simlipal_Text_43:
	.string "RED. The proper red, from the bank by\n"
	.string "the big falls. Haladhar knows which bit.\l"
	.string "WHITE, that’s Dulari, it’s only rice, but\l"
	.string "nobody grinds it like her. And INDIGO.\l"
	.string "That’s right up in Dalagaon, with the\l"
	.string "twins.$"

Simlipal_Text_44:
	.string "It’s for a wall. I’m not telling you which\n"
	.string "one. I don’t KNOW which one.$"

Simlipal_Text_45:
	.string "Red from Haladhar, at the falls. White\n"
	.string "from Dulari. Indigo from Nila, up in\l"
	.string "Dalagaon. If anybody says “blue”, walk\l"
	.string "away.$"

Simlipal_Text_46:
	.string "You’re back. You’ve got all eight. You\n"
	.string "look taller. You’re not, I measured you\l"
	.string "against the door last time.$"

Simlipal_Text_47:
	.string "Are you doing anything? When it’s dark?$"

Simlipal_Text_48:
	.string "She’s got paint in her hair, and on both\n"
	.string "elbows, and on one ear. She’s trying\l"
	.string "very hard to look like somebody who\l"
	.string "isn’t doing anything.$"

Simlipal_Text_49:
	.string "“Come with me, and don’t look till I\n"
	.string "say.”$"

Simlipal_Text_50:
	.string "It’ll keep. It won’t keep LONG. I’m no\n"
	.string "good at not saying things.$"

Simlipal_Text_51:
	.string "You’re home! I aired your bed. Then I lay\n"
	.string "on it, to see if it was aired. That’s why\l"
	.string "there’s a bit of yellow.$"

Simlipal_Text_52:
	.string "I’ve got no walls left. I asked Ma if I\n"
	.string "could do the Gogoat. She didn’t say no\l"
	.string "fast enough.$"

Simlipal_Text_53:
	.string "Tell me where you’ve been. No, slowly.\n"
	.string "What colour was it?$"

Simlipal_Text_54:
	.string "It’s blue. I LIKE it blue. I only asked\n"
	.string "her to do the one flower, and I went to\l"
	.string "the well, and I came back to a garden.$"

Simlipal_Text_55:
	.string "That ladder? It isn’t mine. It came on\n"
	.string "the boat from Cuttack, with a man who\l"
	.string "was only holding it for somebody.\p"
	.string "It says “RETURN TO JAGU”. I’ve asked.\n"
	.string "Nobody here knows a Jagu. Next door\l"
	.string "wants it on Friday.$"

Simlipal_Text_56:
	.string "Somebody’s asked for the ladder. In\n"
	.string "Rourkela. ROURKELA! How do they even\l"
	.string "KNOW?$"

Simlipal_Text_57:
	.string "A ladder. “RETURN TO JAGU”, it says.\n"
	.string "Under that: “AFTER FRIDAY”.$"

Simlipal_Text_58:
	.string "Skiddo’s being milked, and it’s watching\n"
	.string "the bucket very closely. It likes to see\l"
	.string "everything’s written down.$"

Simlipal_Text_59:
	.string "The leaves on its back tell you if it’s\n"
	.string "happy. Up is happy. Up AND shaking is,\l"
	.string "it’s going to kick the bucket.$"

Simlipal_Text_60:
	.string "Gogoat carries the water jars up from\n"
	.string "the stream. It stops at every door. It\l"
	.string "knows who needs two.$"

Simlipal_Text_61:
	.string "This is Kuni. She was under the big sal\n"
	.string "that came down in June. She was THIS\l"
	.string "big. Her leg was the wrong way round.$"

Simlipal_Text_62:
	.string "I’ve had her since the rains. She sleeps\n"
	.string "on my feet. She’s had my scarf on her\l"
	.string "leg, and my pillow, and most of my\l"
	.string "schoolbooks.$"

Simlipal_Text_63:
	.string "She’s better. She’s been better for a\n"
	.string "week. I didn’t tell anybody. Then Budhan\l"
	.string "stopped at our gate and looked at her,\l"
	.string "and he said, “Today.”$"

Simlipal_Movement_64:
	walk_in_place_faster_right
	step_end

Simlipal_Movement_65:
	walk_in_place_faster_down
	step_end

Simlipal_Text_66:
	.string "There’s a Sawsbuck comes to the\n"
	.string "clearing. It comes every evening, and it\l"
	.string "just stands there. I think it’s been\l"
	.string "waiting for her the whole time.$"

Simlipal_Text_67:
	.string "“Will you come with me? If I go by\n"
	.string "myself, I’ll turn round.”$"

Simlipal_Text_68:
	.string "No, it’s all right. One more hour’s all\n"
	.string "right. She hasn’t finished my geography.$"

Simlipal_Text_69:
	.string "You walk on that side. Then she can’t\n"
	.string "see it’s a sad thing.$"

Simlipal_Text_70:
	.string "Kuni puts her nose in your pocket.\n"
	.string "There’s a scarf round her back leg, tied\l"
	.string "in a very careful bow.$"

Simlipal_Text_71:
	.string "I slept all night. My feet were cold.\p"
	.string "She was at the edge of the trees this\n"
	.string "morning. She didn’t come in. She just\l"
	.string "looked, and then she jumped over a log.\l"
	.string "A BIG log. On THAT leg!$"

Simlipal_Text_72:
	.string "Somebody’s singing a baby to sleep. The\n"
	.string "baby’s joining in.$"

Simlipal_Text_73:
	.string "A blue door. Somebody’s written on it,\n"
	.string "very small: “INDIGO”.$"

Simlipal_Text_74:
	.string "Drums, very quietly. Somebody’s\n"
	.string "practising for a wedding, with two\l"
	.string "fingers.$"

Simlipal_Text_75:
	.string "“Is it the ladder? Friday! We said\n"
	.string "FRIDAY!”$"

Simlipal_Text_76:
	.string "It smells of rice, and woodsmoke, and\n"
	.string "something with a lot of ginger in it.$"

Simlipal_Text_77:
	.string "A card: “GONE TO THE TOWER. FOR THE\n"
	.string "VIEW.”$"

Simlipal_Text_78:
	.string "Three pairs of shoes outside, and one\n"
	.string "pair of very large footprints, going in.$"

Simlipal_Text_79:
	.string "Nobody lives here. It’s been swept,\n"
	.string "though. The wall’s still plain white, the\l"
	.string "only one left in the village.$"

Simlipal_Text_80:
	.string "The paint’s still a bit wet, just by the\n"
	.string "handle. There’s a thumbprint in it.$"

Simlipal_Text_81:
	.string "Now.$"

Simlipal_Movement_82:
	walk_slow_up
	step_end

Simlipal_Text_83:
	.string "It’s you. You’ve got both arms up.\n"
	.string "You’ve got a very large head. And next\l"
	.string "to you there’s {STR_VAR_1}, to the life,\l"
	.string "if you know what you’re looking at.$"

Simlipal_Text_84:
	.string "And {STR_VAR_1}. And {STR_VAR_2},\n"
	.string "running to catch up.$"

Simlipal_Text_85:
	.string "And {STR_VAR_1}, running to catch up.$"

Simlipal_Text_86:
	.string "And under everybody’s feet, all the way\n"
	.string "along, there’s a little row of waves.$"

Simlipal_Movement_87:
	walk_slow_down
	step_end

Simlipal_Movement_88:
	walk_in_place_faster_left
	step_end

Simlipal_Text_89:
	.string "I got the colour off you. The first day.\n"
	.string "I had to guess how it’d be with the sun\l"
	.string "on it.$"

Simlipal_Text_90:
	.string "It isn’t only a wall. There’s a roof at\n"
	.string "the back of it, and a bed, and Ma’s put a\l"
	.string "pot in. Nobody was using it. It’s been\l"
	.string "waiting there my whole life, and I never\l"
	.string "knew what for.$"

Simlipal_Text_91:
	.string "You said “was”. I kept thinking about\n"
	.string "that. I was doing somebody’s doorstep,\l"
	.string "and I’d think, “was”.$"

Simlipal_Text_92:
	.string "Now you’ve got one to come back to.$"

Simlipal_Text_93:
	.string "You can’t think of anything to say. She\n"
	.string "doesn’t seem to need you to.$"

Simlipal_Text_94:
	.string "Your nose is running. Come on. Walk me\n"
	.string "home, it’s MILES. It’s all the way over\l"
	.string "there.$"

Simlipal_Movement_95:
	walk_in_place_faster_right
	step_end

Simlipal_Text_96:
	.string "That’s all of them. I’ve been trying to\n"
	.string "get to the end since I was four. I\l"
	.string "thought I’d feel different.$"

Simlipal_Movement_97:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

Simlipal_Text_98:
	.string "It’s only that a plain one looks so\n"
	.string "lonely. When I was little, they were ALL\l"
	.string "plain. The whole village. You’d have\l"
	.string "thought it was one house, going round\l"
	.string "and round.$"

Simlipal_Movement_99:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	delay_16
	delay_16
	step_end

Simlipal_Text_100:
	.string "There’s a lamp, coming along the lane\n"
	.string "behind you. It’s going past the painted\l"
	.string "walls, one after another. It isn’t in any\l"
	.string "hurry.$"

Simlipal_Movement_101:
	walk_in_place_faster_left
	step_end

Simlipal_Movement_102:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

Simlipal_Text_103:
	.string "So now if anybody’s out late, they’ve\n"
	.string "only got to look. That’s Sonali’s. That’s\l"
	.string "the drums. That’s the one with the silly\l"
	.string "root. And then that’s…$"

Simlipal_Movement_104:
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

Simlipal_Text_105:
	.string "It’s stopped, in front of her door.$"

Simlipal_Text_106:
	.string "What? You’ve gone all funny. What’re you\n"
	.string "looking at?$"

Simlipal_Movement_107:
	walk_in_place_faster_left
	step_end

Simlipal_Movement_108:
	set_invisible
	step_end

Simlipal_Text_109:
	.string "There’s nobody there.$"

Simlipal_Movement_110:
	walk_slow_left
	walk_slow_left
	walk_in_place_faster_up
	step_end

Simlipal_Text_111:
	.string "Somebody’s left something. On the step.\n"
	.string "It’s… it’s honey. It’s one comb, in a\l"
	.string "leaf. It’s still WARM.$"

Simlipal_Movement_112:
	walk_down
	step_end

Simlipal_Text_113:
	.string "Ma! Did you see who it was? They’ve done\n"
	.string "it up funny. It’s folded the wrong way\l"
	.string "round.$"

Simlipal_Text_114:
	.string "Her mother takes the leaf. She doesn’t\n"
	.string "look at the honey. She turns it over,\l"
	.string "and looks at the fold.$"

Simlipal_Text_115:
	.string "…That’s a left-handed fold.$"

Simlipal_Text_116:
	.string "Who’s left-handed? Nobody here’s\n"
	.string "left-handed.$"

Simlipal_Movement_117:
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

Simlipal_Text_118:
	.string "She looks along the lane, one way and\n"
	.string "then the other. At the root, and the\l"
	.string "waves, and the big gold flowers. Every\l"
	.string "wall’s got a lamp under it, and they’re\l"
	.string "all different.$"

Simlipal_Text_119:
	.string "No. Come in, both of you. Sit down. I’m\n"
	.string "going to put out the good plates.$"

Simlipal_Text_120:
	.string "How many?$"

Simlipal_Text_121:
	.string "Four.$"

Simlipal_Text_122:
	.string "A basket on a rope. The rope goes up,\n"
	.string "and up, and into the leaves, and a long\l"
	.string "way above it somebody’s whistling.$"

Simlipal_Text_123:
	.string "You pull the string twice. A long way up,\n"
	.string "somebody shouts, “THREE CHECKS!” Get\l"
	.string "in?$"

Simlipal_Text_124:
	.string "Pots of red earth, put out to dry.\n"
	.string "Jhano’s mother makes them. You could\l"
	.string "plant something in one, or stand in it.$"

Simlipal_Text_125:
	.string "“TAKE ONE IF YOU’VE GOT A USE FOR IT”,\n"
	.string "says a stick. Take one?$"

Simlipal_Text_126:
	.string "{PLAYER} took a pot of red earth.$"

Simlipal_Text_127:
	.string "They’re still warm from the sun, all the\n"
	.string "way down.$"

Simlipal_Text_128:
	.string "I’m practising. Heel, side, toe. Heel,\n"
	.string "side, toe. If I can do it in the village, I\l"
	.string "can do it in there.\p"
	.string "You run on the toe, that’s what wakes\n"
	.string "them. That, and the leaves. And the\l"
	.string "owls. The owls are the worst.$"

Simlipal_Text_129:
	.string "You did it in how many goes? …I’m on a\n"
	.string "hundred and twelve. It’s not a race. He\l"
	.string "says it’s not a race. He said it in one\l"
	.string "word.$"

Simlipal_Text_130:
	.string "Combee has just told the hive about\n"
	.string "you. It took eleven seconds, and some\l"
	.string "of it was dancing.$"

Simlipal_Text_131:
	.string "Three faces, and all three are covered\n"
	.string "in pollen. It’s very proud of the middle\l"
	.string "one.$"

Simlipal_Text_132:
	.string "A hive with a thatched roof. The door’s\n"
	.string "eleven Combee wide. “ONE COMB IN FOUR”,\l"
	.string "says a card, and somebody’s signed it\l"
	.string "with a paw.$"

Simlipal_Text_133:
	.string "Growlithe sleeps in front of the\n"
	.string "rangers’ post, and opens one eye for\l"
	.string "smoke. Just the one. It’s never needed\l"
	.string "the other.$"

Simlipal_Text_134:
	.string "The road to Rourkela? It’s shut. There’s\n"
	.string "a Donphan herd crossing, with calves.\l"
	.string "Two hundred of them, and they stop for\l"
	.string "every puddle.\p"
	.string "You can’t hurry them. We tried, in 1996.\n"
	.string "We were very polite about it, and it\l"
	.string "STILL took nine days.$"

Simlipal_Text_135:
	.string "They’re over! Nine days, and then this\n"
	.string "morning, all at once, as if somebody’d\l"
	.string "told them. The road’s open. Mind the\l"
	.string "last two calves, they keep going back\l"
	.string "for another turn.\p"
	.string "It’s all uphill, and it’s all red. You’ll\n"
	.string "smell the rain before you see it. And at\l"
	.string "night, you just walk towards the\l"
	.string "orange.$"

Simlipal_Text_136:
	.string "It’s pecked a very neat row of holes in\n"
	.string "the bridge. They’re all the same size.\l"
	.string "It’s a professional.$"

Simlipal_Text_137:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_138:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_139:
	.string "It blinks twice. Over the stream,\n"
	.string "somebody blinks back.$"

Simlipal_Text_140:
	.string "You’re UP! Visitors are never up. Listen.\n"
	.string "…There. That was one. They come down all\l"
	.string "night, like somebody dropping very small\l"
	.string "slippers.$"

Simlipal_Text_141:
	.string "You don’t climb, you don’t shake the\n"
	.string "branch, and you don’t pull. You take\l"
	.string "what it’s put down.$"

Simlipal_Text_142:
	.string "“Here’s a basket. How many? You’ll know\n"
	.string "how many. Off you go.”$"

Simlipal_Text_143:
	.string "Then hold the basket, and look pretty.\n"
	.string "Somebody has to.$"

Simlipal_Text_144:
	.string "That’s a taste. Go on, there’s a bit more\n"
	.string "than that in it for you. The Teddiursa\l"
	.string "won’t mind. She’s had hers.$"

Simlipal_Text_145:
	.string "They’re the pale ones, on the ground.\n"
	.string "You press them, and they’re soft. If it\l"
	.string "bites you, it’s something else.$"

Simlipal_Text_146:
	.string "Oh, that’s a lovely lot. Come here. Hold\n"
	.string "the basket.$"

Simlipal_Movement_147:
	walk_in_place_faster_down
	step_end

Simlipal_Text_148:
	.string "She takes out a handful, and puts it\n"
	.string "down under the tree. Then another. She\l"
	.string "doesn’t say anything. She’s humming.$"

Simlipal_Text_149:
	.string "That’s the Teddiursa’s. That’s the\n"
	.string "Combee’s. That’s for whoever’s coming\l"
	.string "along behind you, and that one’s for the\l"
	.string "tree, because it asked nicely.$"

Simlipal_Text_150:
	.string "And THIS is yours. There. That isn’t\n"
	.string "less. That’s exactly how many there\l"
	.string "were.$"

Simlipal_Text_151:
	.string "Let me see. …You stopped. There’s a\n"
	.string "whole grove down there, nobody was\l"
	.string "looking, and you stopped.$"

Simlipal_Text_152:
	.string "Most people come back with the basket\n"
	.string "falling over, and I’ve got to put half of\l"
	.string "it back, and not say anything. It’s the\l"
	.string "not saying anything that’s tiring.$"

Simlipal_Text_153:
	.string "Now, you have this. It’s what’s left\n"
	.string "over, when everybody’s had their share.\l"
	.string "It’s funny. There’s always some.$"

Simlipal_Text_154:
	.string "Here. One for the road, and one for\n"
	.string "whoever you meet on it.$"

Simlipal_Text_155:
	.string "There’s no room in there. What’ve you\n"
	.string "GOT? …Is that a ROCK?$"

Simlipal_Text_156:
	.string "That’s today’s. There’ll be more\n"
	.string "tomorrow. There’ve been more tomorrow\l"
	.string "since before my grandmother.$"

Simlipal_Text_157:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_158:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_159:
	.string "Take some more anyway?$"

Simlipal_Text_160:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_161:
	.string "You’ve had these ones.$"

Simlipal_Text_162:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_163:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_164:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_165:
	.string "Take some more anyway?$"

Simlipal_Text_166:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_167:
	.string "You’ve had these ones.$"

Simlipal_Text_168:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_169:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_170:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_171:
	.string "Take some more anyway?$"

Simlipal_Text_172:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_173:
	.string "You’ve had these ones.$"

Simlipal_Text_174:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_175:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_176:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_177:
	.string "Take some more anyway?$"

Simlipal_Text_178:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_179:
	.string "You’ve had these ones.$"

Simlipal_Text_180:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_181:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_182:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_183:
	.string "Take some more anyway?$"

Simlipal_Text_184:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_185:
	.string "You’ve had these ones.$"

Simlipal_Text_186:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_187:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_188:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_189:
	.string "Take some more anyway?$"

Simlipal_Text_190:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_191:
	.string "You’ve had these ones.$"

Simlipal_Text_192:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_193:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_194:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_195:
	.string "Take some more anyway?$"

Simlipal_Text_196:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_197:
	.string "You’ve had these ones.$"

Simlipal_Text_198:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_199:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_200:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_201:
	.string "Take some more anyway?$"

Simlipal_Text_202:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_203:
	.string "You’ve had these ones.$"

Simlipal_Text_204:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_205:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_206:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_207:
	.string "Take some more anyway?$"

Simlipal_Text_208:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_209:
	.string "You’ve had these ones.$"

Simlipal_Text_210:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_211:
	.string "You press one. It’s soft, and cool, and\n"
	.string "it smells of rain and raisins.\l"
	.string "{STR_VAR_1} so far.$"

Simlipal_Text_212:
	.string "You’ve got five handfuls. The basket\n"
	.string "feels about right.$"

Simlipal_Text_213:
	.string "Take some more anyway?$"

Simlipal_Text_214:
	.string "You leave it where it is. Something\n"
	.string "behind the tree breathes out.$"

Simlipal_Text_215:
	.string "You’ve had these ones.$"

Simlipal_Text_216:
	.string "Fallen mahua flowers, pale and round.\n"
	.string "Something’s already been along here,\l"
	.string "and it had very good manners. It left\l"
	.string "half.$"

Simlipal_Text_217:
	.string "I only eat the ones that fall on my\n"
	.string "HEAD. That’s not picking. That’s\l"
	.string "weather.$"

Simlipal_Text_218:
	.string "Teddiursa’s paws are pink to the elbow.\n"
	.string "It moves over, to make room for you.$"

Simlipal_Text_219:
	.string "My grandmother picked under this one.\n"
	.string "That one there’s younger. That one’s\l"
	.string "only two hundred.$"

Simlipal_Text_220:
	.string "Sal leaves, stitched together with sal\n"
	.string "twigs, as wide as a hut. You put your ear\l"
	.string "to the stalk. It’s the whole forest at\l"
	.string "once, and it’s quite rude.$"

Simlipal_Text_221:
	.string "Say something back?$"

Simlipal_Text_222:
	.string "…Somebody’s coming to see who said\n"
	.string "that.$"

Simlipal_Text_223:
	.string "Far off, on the other side of the river,\n"
	.string "somebody’s telling somebody else about\l"
	.string "you.$"

Simlipal_Text_224:
	.string "My daughter’s at college, in Baripada.\n"
	.string "She rings on Sundays. It’s a very small\l"
	.string "telephone. She sounds as if she’s in a\l"
	.string "tin.\p"
	.string "I thought, what’s the biggest ear I\n"
	.string "could make? …It doesn’t reach Baripada.\l"
	.string "It gets as far as the bus stop.$"

Simlipal_Text_225:
	.string "She’s coming home for the holidays! She\n"
	.string "rang to say so. I’d already heard the\l"
	.string "bus.$"

Simlipal_Text_226:
	.string "One of the rangers’ cameras. It takes a\n"
	.string "picture whenever something goes by.\l"
	.string "You press the button to see the last\l"
	.string "ones.$"

Simlipal_Text_227:
	.string "A Stantler. A Stantler’s nose. Rain. A\n"
	.string "Teddiursa, waving.$"

Simlipal_Text_228:
	.string "The last one’s at 3.12 in the morning.\n"
	.string "It’s this clearing. There’s somebody\l"
	.string "asleep on the grass, on their side, with\l"
	.string "one arm under their head. It’s you.$"

Simlipal_Text_229:
	.string "You’ve never slept here. Somebody’s put\n"
	.string "a big leaf over you, and tucked it in.$"

Simlipal_Text_230:
	.string "The old sal lets go of its leaves, only a\n"
	.string "few, in a ring. Up on the hill, one after\l"
	.string "another, the elephants stand still with\l"
	.string "one foot off the ground.$"

Simlipal_Text_231:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Simlipal_Text_232:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Simlipal_Text_233:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Simlipal_Text_234:
	.string "The elephants hear it before us. It\n"
	.string "comes up through their feet. So we call\l"
	.string "it the Elephant With No Feet.\p"
	.string "I’ve never seen the sea. I know what\n"
	.string "day it is, though.$"

Simlipal_Text_235:
	.string "There. They’ve put their feet down\n"
	.string "again. They only wanted to know that\l"
	.string "somebody else had noticed.$"

Simlipal_Text_236:
	.string "Dad’s on the ground! He came down in the\n"
	.string "basket. He’s never come down in the\l"
	.string "basket. I checked it FIVE times.$"

Simlipal_Text_237:
	.string "It’s the lamps, tonight. And there’s an\n"
	.string "old lady who’s asked for something.\l"
	.string "She’s eighty-eight. She’s asked for it\l"
	.string "very politely.$"

Simlipal_Text_238:
	.string "Stay till it’s dark?$"

Simlipal_Text_239:
	.string "We can’t start without you. Well. We can.\n"
	.string "But I’ll say that we can’t.$"

Simlipal_Text_240:
	.string "You’re back! They’ve kept your place.\n"
	.string "Baha’s been standing in it, so nobody’d\l"
	.string "sit down.$"

Simlipal_Text_241:
	.string "The same nine. I only asked one of them.\n"
	.string "I turned round, and there they all were.$"

Simlipal_Movement_242:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Simlipal_Text_243:
	.string "Something calls, a long way in. After a\n"
	.string "time, something else says yes.$"

Simlipal_Movement_244:
	walk_slow_down
	step_end

Simlipal_Text_245:
	.string "Goomy. It hasn’t seen you. Move?$"

Simlipal_Movement_246:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Simlipal_Text_247:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Simlipal_Movement_248:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

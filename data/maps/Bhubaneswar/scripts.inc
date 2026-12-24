@ Written by world/build.py. Edit world/, not this file.
Bhubaneswar_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Bhubaneswar_OnTransition
	.byte 0

Bhubaneswar_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, Bhubaneswar_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, Bhubaneswar_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call Bhubaneswar_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_GUEST, Bhubaneswar_EventScript_Show_TEMP_14
	setflag FLAG_CH_SEEN_BHUBANESWAR
	end

Bhubaneswar_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Bhubaneswar_EventScript_Show_TEMP_13::
	goto_if_lt VAR_ACT1_STATE, ACT1_BBSR, Bhubaneswar_EventScript_Show_TEMP_13No
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Show_TEMP_13No
	goto_if_set FLAG_CH_SAWHER, Bhubaneswar_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
Bhubaneswar_EventScript_Show_TEMP_13No:
	return

Bhubaneswar_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

Bhubaneswar_EventScript_Dhira::
	lock
	faceplayer
	setspeaker NULL
	msgbox Bhubaneswar_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Bhubaneswar_EventScript_Dhira_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_CHARGE
	warp MAP_BHUBANESWAR_NEW, 52, 31
	waitstate
	release
	end
Bhubaneswar_EventScript_Dhira_no::
	setspeaker Name_Dhira
	msgbox Bhubaneswar_Text_2, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Saby::
	lock
	faceplayer
	goto_if_set FLAG_CH_BULLETIN, Bhubaneswar_EventScript_Saby_after
	goto_if_set FLAG_CH_PAGE, Bhubaneswar_EventScript_Saby_page
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_3, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Saby_page::
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_4, MSGBOX_DEFAULT
	applymovement LOCALID_BHUBANESWAR_SABY, Bhubaneswar_Movement_5
	waitmovement 0
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_6, MSGBOX_DEFAULT
	setflag FLAG_CH_ONAIR
	release
	end
Bhubaneswar_EventScript_Saby_after::
	setspeaker Name_Saby
	msgbox Bhubaneswar_Text_7, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Rekha::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Rekha_c0
	setspeaker Name_Rekha
	msgbox Bhubaneswar_Text_8, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Rekha_c0::
	setspeaker Name_Rekha
	msgbox Bhubaneswar_Text_9, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Manas::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Manas_c0
	setspeaker Name_Manas
	msgbox Bhubaneswar_Text_10, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Manas_c0::
	setspeaker Name_Manas
	msgbox Bhubaneswar_Text_11, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Jyoti::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Jyoti_c0
	setspeaker Name_Jyoti
	msgbox Bhubaneswar_Text_12, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Jyoti_c0::
	setspeaker Name_Jyoti
	msgbox Bhubaneswar_Text_13, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Bapun::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Bapun_c0
	setspeaker Name_Bapun
	msgbox Bhubaneswar_Text_14, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Bapun_c0::
	setspeaker Name_Bapun
	msgbox Bhubaneswar_Text_15, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Lili::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Lili_c0
	setspeaker Name_Lili
	msgbox Bhubaneswar_Text_16, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Lili_c0::
	setspeaker Name_Lili
	msgbox Bhubaneswar_Text_17, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Priti::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Priti_c0
	setspeaker Name_Priti
	msgbox Bhubaneswar_Text_18, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Priti_c0::
	setspeaker Name_Priti
	msgbox Bhubaneswar_Text_19, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Pinku::
	lock
	faceplayer
	setspeaker Name_Pinku
	msgbox Bhubaneswar_Text_20, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Walker::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Walker_c0
	setspeaker NULL
	msgbox Bhubaneswar_Text_21, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Walker_c0::
	setspeaker NULL
	msgbox Bhubaneswar_Text_22, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Sweep::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Sweep_c0
	setspeaker Name_Marigold
	msgbox Bhubaneswar_Text_23, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Sweep_c0::
	setspeaker Name_Marigold
	msgbox Bhubaneswar_Text_24, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Pidove::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Flock2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Flock3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Flock4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Flock5::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_30, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Tutu::
	lock
	faceplayer
	setspeaker Name_Tutu
	msgbox Bhubaneswar_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_32, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Bhubaneswar_EventScript_Tutu_no
	setspeaker Name_Tutu
	msgbox Bhubaneswar_Text_33, MSGBOX_DEFAULT
	closemessage
	playse SE_M_HYPER_BEAM2
	callnative ChakraLife_Startle
	applymovement LOCALID_BHUBANESWAR_SABY, Bhubaneswar_Movement_34
	applymovement LOCALID_BHUBANESWAR_JYOTI, Bhubaneswar_Movement_35
	delay 100
	playse SE_M_HYPER_BEAM2
	delay 100
	setspeaker NULL
	msgbox Bhubaneswar_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Tutu
	msgbox Bhubaneswar_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Tutu
	msgbox Bhubaneswar_Text_38, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Tutu_no::
	setspeaker Name_Tutu
	msgbox Bhubaneswar_Text_39, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Rose::
	lockall
	setspeaker NULL
	msgbox Bhubaneswar_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_42, MSGBOX_DEFAULT
	releaseall
	end

Bhubaneswar_EventScript_Sign5::
	msgbox Bhubaneswar_Text_43, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign6::
	msgbox Bhubaneswar_Text_44, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign7::
	msgbox Bhubaneswar_Text_45, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign8::
	msgbox Bhubaneswar_Text_46, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign9::
	msgbox Bhubaneswar_Text_47, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign10::
	msgbox Bhubaneswar_Text_48, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign11::
	msgbox Bhubaneswar_Text_49, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign12::
	msgbox Bhubaneswar_Text_50, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Sign13::
	msgbox Bhubaneswar_Text_51, MSGBOX_SIGN
	end

Bhubaneswar_EventScript_Chakradhar::
	lock
	faceplayer
	goto_if_set FLAG_CH_EKA, Bhubaneswar_EventScript_Chakradhar_after
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Chakradhar_give
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_53, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Chakradhar_give::
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_54, MSGBOX_DEFAULT
	closemessage
	playse SE_BIKE_BELL
	delay 30
	applymovement LOCALID_PLAYER, Bhubaneswar_Movement_55
	waitmovement 0
	delay 20
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_56, MSGBOX_DEFAULT
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Bhubaneswar_EventScript_Chakradhar_bagfull
	setflag FLAG_CH_EKA
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_61, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Chakradhar_bagfull::
	release
	end
Bhubaneswar_EventScript_Chakradhar_after::
	setspeaker Name_Chakradhar
	msgbox Bhubaneswar_Text_62, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Conductor::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_63, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Kunal::
	lock
	faceplayer
	setspeaker Name_Kunal
	msgbox Bhubaneswar_Text_64, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Teacher::
	lock
	faceplayer
	setspeaker Name_Teacher
	msgbox Bhubaneswar_Text_66, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Pupil::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_67, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Flower::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, Bhubaneswar_EventScript_Flower_c0
	setspeaker NULL
	msgbox Bhubaneswar_Text_68, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Flower_c0::
	setspeaker NULL
	msgbox Bhubaneswar_Text_69, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Duck1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_70, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Duck2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DUCKLETT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Bhubaneswar_Text_71, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Bhubaneswar_EventScript_Phone::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Bhubaneswar_EventScript_Phone_ring
	setspeaker NULL
	msgbox Bhubaneswar_Text_72, MSGBOX_DEFAULT
	releaseall
	end
Bhubaneswar_EventScript_Phone_ring::
	playse SE_PIN
	delay 30
	playse SE_PIN
	setspeaker NULL
	msgbox Bhubaneswar_Text_73, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Bhubaneswar_EventScript_Phone_no
	goto_if_set FLAG_CH_PHONED, Bhubaneswar_EventScript_Phone_second
	setflag FLAG_CH_PHONED
	setspeaker NULL
	msgbox Bhubaneswar_Text_74, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_75, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_76, MSGBOX_DEFAULT
Bhubaneswar_EventScript_Phone_no::
	releaseall
	end
Bhubaneswar_EventScript_Phone_second::
	setspeaker NULL
	msgbox Bhubaneswar_Text_77, MSGBOX_DEFAULT
	releaseall
	end

Bhubaneswar_EventScript_Neel::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Bhubaneswar_EventScript_Neel_after
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_79, MSGBOX_DEFAULT
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_80, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_81, MSGBOX_DEFAULT
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_82, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Neel_after::
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_83, MSGBOX_DEFAULT
	setspeaker Name_Neel
	msgbox Bhubaneswar_Text_84, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Guddu::
	lock
	faceplayer
	goto_if_set FLAG_CH_AWARE1, Bhubaneswar_EventScript_Guddu_again
	setflag FLAG_CH_AWARE1
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_85, MSGBOX_DEFAULT
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_86, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Guddu_again::
	goto_if_unset FLAG_CH_AWARE0, Bhubaneswar_EventScript_Guddu_still
	goto_if_unset FLAG_CH_AWARE1, Bhubaneswar_EventScript_Guddu_still
	goto_if_unset FLAG_CH_AWARE2, Bhubaneswar_EventScript_Guddu_still
	goto_if_unset FLAG_CH_AWARE3, Bhubaneswar_EventScript_Guddu_still
	goto_if_set FLAG_CH_AWARE_GIFT, Bhubaneswar_EventScript_Guddu_bye
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_87, MSGBOX_DEFAULT
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_88, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Bhubaneswar_EventScript_Guddu_bagfull
	setflag FLAG_CH_AWARE_GIFT
Bhubaneswar_EventScript_Guddu_bye::
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_89, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Guddu_bagfull::
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_90, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Guddu_still::
	setspeaker Name_Guddu
	msgbox Bhubaneswar_Text_91, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Song::
	goto_if_set FLAG_CH_SONG_BBSR, Bhubaneswar_EventScript_Song_had
	setflag FLAG_CH_SONG_BBSR
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Bhubaneswar_Text_92, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Bhubaneswar_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Bhubaneswar_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Bhubaneswar_EventScript_Song_first
	setspeaker NULL
	msgbox Bhubaneswar_Text_93, MSGBOX_DEFAULT
	return
Bhubaneswar_EventScript_Song_first::
	setspeaker NULL
	msgbox Bhubaneswar_Text_94, MSGBOX_DEFAULT
	return
Bhubaneswar_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Bhubaneswar_EventScript_Song_had::
	setspeaker NULL
	msgbox Bhubaneswar_Text_95, MSGBOX_DEFAULT
	return

Bhubaneswar_EventScript_Lina::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_BBSR, Bhubaneswar_EventScript_Lina_c0
	setspeaker Name_Lina
	msgbox Bhubaneswar_Text_96, MSGBOX_DEFAULT
	release
	end
Bhubaneswar_EventScript_Lina_c0::
	setspeaker Name_Lina
	msgbox Bhubaneswar_Text_97, MSGBOX_DEFAULT
	release
	end

Bhubaneswar_EventScript_Glimpse::
	lockall
	goto_if_set FLAG_CH_SAWHER, Bhubaneswar_EventScript_Glimpse_x
	setflag FLAG_CH_SAWHER
	applymovement LOCALID_BHUBANESWAR_IRA_S, Bhubaneswar_Movement_98
	waitmovement 0
	applymovement LOCALID_PLAYER, Bhubaneswar_Movement_99
	waitmovement 0
	setspeaker Name_Ira
	msgbox Bhubaneswar_Text_100, MSGBOX_DEFAULT
	setspeaker Name_Habibul
	msgbox Bhubaneswar_Text_101, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Bhubaneswar_Movement_102
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Bhubaneswar_Text_103, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Bhubaneswar_Text_104, MSGBOX_DEFAULT
	setspeaker Name_Vamsi
	msgbox Bhubaneswar_Text_105, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_IRAVATI_S, Bhubaneswar_Movement_106
	waitmovement 0
	applymovement LOCALID_CAMERA, Bhubaneswar_Movement_107
	waitmovement 0
	special RemoveCameraObject
	setspeaker Name_Ira
	msgbox Bhubaneswar_Text_108, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BHUBANESWAR_IRA_S
	removeobject LOCALID_BHUBANESWAR_HARA_S
	removeobject LOCALID_BHUBANESWAR_IRAVATI_S
	removeobject LOCALID_BHUBANESWAR_VAMSI_S
	fadescreenswapbuffers FADE_FROM_BLACK
Bhubaneswar_EventScript_Glimpse_x::
	releaseall
	end

Bhubaneswar_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Bhubaneswar_Movement_109
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Bhubaneswar_Text_110, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Bhubaneswar_EventScript_Sit_alone
	addobject LOCALID_BHUBANESWAR_GUEST
	applymovement LOCALID_BHUBANESWAR_GUEST, Bhubaneswar_Movement_111
	waitmovement 0
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Bhubaneswar_Text_112, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Bhubaneswar_EventScript_Sit_still
	closemessage
	removeobject LOCALID_BHUBANESWAR_GUEST
	applymovement LOCALID_CAMERA, Bhubaneswar_Movement_113
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_EEVEE, 15
	dowildbattle
	releaseall
	end
Bhubaneswar_EventScript_Sit_still::
	setspeaker NULL
	msgbox Bhubaneswar_Text_114, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_BHUBANESWAR_GUEST
Bhubaneswar_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Bhubaneswar_Movement_115
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Bhubaneswar_Text_1:
	.string "Dhira: Tram to the new half. Towers,\n"
	.string "lake, lamps. It floats. Coming?$"

Bhubaneswar_Text_2:
	.string "It’ll be back in four minutes. It’s\n"
	.string "always four minutes. I’ve checked, and\l"
	.string "it isn’t.$"

Bhubaneswar_Text_3:
	.string "See the mast with the red horns? I keep\n"
	.string "it running. The dome turns, the\l"
	.string "pinwheels spin, and everybody takes\l"
	.string "their photo. Nobody takes one of my\l"
	.string "horns.$"

Bhubaneswar_Text_4:
	.string "What’s this? “…Fishermen are advised to\n"
	.string "come home.” This is Udayanath Babu’s\l"
	.string "typing. The e jumps.\p"
	.string "This is the one from THAT night. The\n"
	.string "power went at nine. He never got to read\l"
	.string "it.$"

Bhubaneswar_Movement_5:
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_down
	step_end

Bhubaneswar_Text_6:
	.string "The old transmitter still works. I test\n"
	.string "it every Sunday. Nobody’s ever asked me\l"
	.string "why.\p"
	.string "Go and tell him he’s on in one minute.\n"
	.string "Tell him to clear his throat first. He\l"
	.string "always forgot.$"

Bhubaneswar_Text_7:
	.string "My mother rang me. She was listening.\n"
	.string "Everybody’s mother was listening.$"

Bhubaneswar_Text_8:
	.string "Pakora, tea, and opinions. The opinions\n"
	.string "are free.\p"
	.string "Today it’s all the fisherman from\n"
	.string "Chilika. Half my bench says he’s right.\l"
	.string "The other half says he’s right, but.$"

Bhubaneswar_Text_9:
	.string "That fisherman’s on every phone in the\n"
	.string "city. I watched it with the sound off,\l"
	.string "so I wouldn’t cry on the pakoras. I\l"
	.string "cried on the pakoras.$"

Bhubaneswar_Text_10:
	.string "If one Pokémon brings the rain for a\n"
	.string "whole country, you can’t just lock it up.\l"
	.string "Can you?\p"
	.string "I said that out loud here, and a man got\n"
	.string "up and left. I keep thinking about him.$"

Bhubaneswar_Text_11:
	.string "The man who got up and left came back.\n"
	.string "He sat down, and he told us about his\l"
	.string "brother.\p"
	.string "Nobody argued after that. We bought\n"
	.string "him his tea.$"

Bhubaneswar_Text_12:
	.string "I’m writing about the film. You were in\n"
	.string "the room? What did it sound like, after\l"
	.string "they said no?\p"
	.string "…Quiet. Yes. That’s what everybody\n"
	.string "says.$"

Bhubaneswar_Text_13:
	.string "Minakshi’s film has passed forty million.\n"
	.string "My editor wants the angry version.\l"
	.string "There isn’t one. He isn’t angry. That’s\l"
	.string "why nobody can stop watching.$"

Bhubaneswar_Text_14:
	.string "This is the only city in India where you\n"
	.string "can’t get lost! I got lost. But only\l"
	.string "once!$"

Bhubaneswar_Text_15:
	.string "I got lost again. A lady from the dome\n"
	.string "walked me home. She told me to bring the\l"
	.string "washing in. She KNEW!$"

Bhubaneswar_Text_16:
	.string "Every first of the month they test the\n"
	.string "siren, and we all run to the school. I\l"
	.string "came second!\p"
	.string "My teacher says the point isn’t to win.\n"
	.string "I came SECOND, though.$"

Bhubaneswar_Text_17:
	.string "They tested it again, and I came FIRST!\n"
	.string "Then I went back for the little ones. So\l"
	.string "I came last.\p"
	.string "My teacher gave me a star for the last\n"
	.string "one.$"

Bhubaneswar_Text_18:
	.string "Ikat, from Sambalpur! Eight weeks for\n"
	.string "one. My aunt ties the threads and I do\l"
	.string "the talking.$"

Bhubaneswar_Text_19:
	.string "A grandmother bought the red one. She\n"
	.string "says that if she’s ever up on a roof\l"
	.string "with a lot of people, she’d like to be\l"
	.string "easy to see.$"

Bhubaneswar_Text_20:
	.string "City milk! Straight road, no bends, no\n"
	.string "Miltank in the way. I miss the Miltank.$"

Bhubaneswar_Text_21:
	.string "I walk to the dome and back each\n"
	.string "morning. Doctor’s orders. The dome goes\l"
	.string "round, I go straight. We nod to each\l"
	.string "other.$"

Bhubaneswar_Text_22:
	.string "I went a bit further today. I stood\n"
	.string "where you can see the screens through\l"
	.string "the glass. Everybody in there was busy.\p"
	.string "I came home and put new batteries in my\n"
	.string "torch.$"

Bhubaneswar_Text_23:
	.string "Fresh marigolds for the centre, every\n"
	.string "day. The forecasters forget to eat, but\l"
	.string "somebody has to notice it’s a Tuesday.$"

Bhubaneswar_Text_24:
	.string "She’s stuck one of my marigolds on the\n"
	.string "big map. Right on the sea, all by itself.\l"
	.string "She says that’s the bit to watch.$"

Bhubaneswar_Text_25:
	.string "Miltank has sat down in the exact\n"
	.string "middle of the widest road in the state.\l"
	.string "The traffic has adjusted.$"

Bhubaneswar_Text_26:
	.string "Pidove is waiting for crumbs, with\n"
	.string "confidence.$"

Bhubaneswar_Text_27:
	.string "Pidove lets you get exactly this close.\n"
	.string "It has measured.$"

Bhubaneswar_Text_28:
	.string "Pidove lets you get exactly this close.\n"
	.string "It has measured.$"

Bhubaneswar_Text_29:
	.string "Pidove lets you get exactly this close.\n"
	.string "It has measured.$"

Bhubaneswar_Text_30:
	.string "Pidove lets you get exactly this close.\n"
	.string "It has measured.$"

Bhubaneswar_Text_31:
	.string "See the red horns? I look after the\n"
	.string "drill. First of the month, ten o’clock,\l"
	.string "one long blast. And any other day, if\l"
	.string "somebody who’s been through a storm\l"
	.string "wants to hear it for themselves.$"

Bhubaneswar_Text_32:
	.string "Do you want to press it?$"

Bhubaneswar_Text_33:
	.string "Hold it down. Count with me.$"

Bhubaneswar_Movement_34:
	emote_exclamation_mark
	step_end

Bhubaneswar_Movement_35:
	emote_exclamation_mark
	step_end

Bhubaneswar_Text_36:
	.string "Every bird on the square goes up at\n"
	.string "once. Then doors, all down the avenue.\l"
	.string "Nobody shouts.$"

Bhubaneswar_Text_37:
	.string "…thirty-six, thirty-seven,\n"
	.string "thirty-eight. There! That’s the last\l"
	.string "grandmother at the school gate.$"

Bhubaneswar_Text_38:
	.string "It used to take four minutes. We’ve\n"
	.string "pressed this button a hundred and nine\l"
	.string "times. That’s all it is. That’s the whole\l"
	.string "secret.\p"
	.string "It isn’t the noise that saves people.\n"
	.string "It’s the hundred and nine times.$"

Bhubaneswar_Text_39:
	.string "That’s all right. Some people stand here\n"
	.string "for a while first. I did.$"

Bhubaneswar_Text_40:
	.string "A compass, set in the floor. The red\n"
	.string "point is north.$"

Bhubaneswar_Text_41:
	.string "Our rain comes from the south-west and\n"
	.string "our storms come from the south-east.\l"
	.string "Children here know that before they\l"
	.string "know left from right.$"

Bhubaneswar_Text_42:
	.string "Somebody has chalked an arrow for\n"
	.string "tomorrow, and signed it “Barsha,\l"
	.string "probably”.$"

Bhubaneswar_Text_43:
	.string "BHUBANESWAR, CITY OF WIND\p"
	.string "Every child here makes a pinwheel in\n"
	.string "class one. When they all spin one way,\l"
	.string "look at the sky.$"

Bhubaneswar_Text_44:
	.string "STORM WARNING CENTRE, FORECASTER\n"
	.string "BARSHA NAYAK\p"
	.string "Today: gusty. Tomorrow: ask tomorrow.\p"
	.string "Pinned below, in a child’s hand: “thank\n"
	.string "you for telling us”.$"

Bhubaneswar_Text_45:
	.string "Two people are arguing about whether\n"
	.string "to call it a hill.$"

Bhubaneswar_Text_46:
	.string "A pressure cooker whistles three times.\n"
	.string "Lunch.$"

Bhubaneswar_Text_47:
	.string "Somebody’s learning the flute.\n"
	.string "Somebody else is learning patience.$"

Bhubaneswar_Text_48:
	.string "A whole class is chanting: “C is for\n"
	.string "cyclone! S is for siren! W is for WALK, DO\l"
	.string "NOT RUN!”$"

Bhubaneswar_Text_49:
	.string "The lift is out of order. It has been\n"
	.string "given flowers.$"

Bhubaneswar_Text_50:
	.string "NEEM SAHI\p"
	.string "Twenty homes, one tea stall. Straight\n"
	.string "in, under the arch.$"

Bhubaneswar_Text_51:
	.string "Chalked on the gate post:\p"
	.string "“FINAL TODAY. If a ball comes over, DO\n"
	.string "NOT KEEP IT.”$"

Bhubaneswar_Text_52:
	.string "It falls over. It fell over yesterday,\n"
	.string "and it fell over this morning. But this\l"
	.string "morning it fell over LATER.$"

Bhubaneswar_Text_53:
	.string "Barsha’s lot said they’d come and look\n"
	.string "at the balancing. Tell them, if you see\l"
	.string "them. It’s the one lying down.$"

Bhubaneswar_Text_54:
	.string "Quick! Are you heavier than a sack of\n"
	.string "onions, and lighter than me? Get on. No,\l"
	.string "just stand. Now look where you want to\l"
	.string "go.$"

Bhubaneswar_Movement_55:
	walk_left
	walk_right
	step_end

Bhubaneswar_Text_56:
	.string "It didn’t fall over! Did you see it not\n"
	.string "fall over?$"

Bhubaneswar_Text_57:
	.string "It’s called Eka. One. My brother and I\n"
	.string "had one cycle. He did the pedalling. I\l"
	.string "sat on the back and held the lamp.\l"
	.string "Eleven years, and all I ever saw of the\l"
	.string "road was his shirt.$"

Bhubaneswar_Text_58:
	.string "He drives a crane in Sharjah now. He\n"
	.string "sends me pictures. It’s always the view\l"
	.string "from the front.$"

Bhubaneswar_Text_59:
	.string "So I made one with no back seat. And\n"
	.string "when I’d finished, I’d still got the lamp\l"
	.string "in my hand.$"

Bhubaneswar_Text_60:
	.string "It’s on the back. Don’t take it off. It\n"
	.string "doesn’t do anything. It’s so that\l"
	.string "anybody behind can see there’s\l"
	.string "somebody in front.$"

Bhubaneswar_Text_61:
	.string "You can ride Eka anywhere out of doors.\n"
	.string "Set it to SELECT from the Key Items in\l"
	.string "your bag, and it’ll be there when you\l"
	.string "want it.$"

Bhubaneswar_Text_62:
	.string "I rang him. I said, “Somebody’s riding\n"
	.string "it.” And he said, “Who’s holding the\l"
	.string "lamp?”$"

Bhubaneswar_Text_63:
	.string "Conductor broke a wing in the storm. It\n"
	.string "healed, but not for flying. So now\l"
	.string "Pidove rides up front and has been to\l"
	.string "more towns than any other Pidove alive.\p"
	.string "It checks your ticket. There are no\n"
	.string "tickets.$"

Bhubaneswar_Text_64:
	.string "Machop is on our side because we’re\n"
	.string "short of people. We’re always short of\l"
	.string "people. We tell them that so Machop can\l"
	.string "play.$"

Bhubaneswar_Text_65:
	.string "Machop kicks very gently. Machop once\n"
	.string "did not kick gently, and the school got\l"
	.string "a new wall.$"

Bhubaneswar_Text_66:
	.string "Growlithe waits at our gate from two\n"
	.string "o’clock. School ends at four. I tried to\l"
	.string "explain. Growlithe explained back, with\l"
	.string "its eyes.\p"
	.string "So now we have a Growlithe on the\n"
	.string "attendance list. Ninety-eight per cent.$"

Bhubaneswar_Text_67:
	.string "Growlithe is waiting for one particular\n"
	.string "child, out of three hundred. It will know\l"
	.string "the footsteps.$"

Bhubaneswar_Text_68:
	.string "The Chansey from the Centre buys one\n"
	.string "flower here each morning, for whoever\l"
	.string "slept worst. She pays with an egg. I\l"
	.string "don’t argue.$"

Bhubaneswar_Text_69:
	.string "You beat Barsha! My stall is fifty steps\n"
	.string "from the dome. I’ve seen forty people\l"
	.string "go in there whistling. You came out\l"
	.string "whistling.$"

Bhubaneswar_Text_70:
	.string "Psyduck has forgotten which side of\n"
	.string "the pond it lives on. It’s a square pond.\l"
	.string "It’ll be fine.$"

Bhubaneswar_Text_71:
	.string "Ducklett is teaching a very small\n"
	.string "Ducklett to stand on one leg. Neither\l"
	.string "of them is good at it.$"

Bhubaneswar_Text_72:
	.string "There used to be one on every corner.\n"
	.string "There’s no wire on this one. Somebody\l"
	.string "still dusts it.$"

Bhubaneswar_Text_73:
	.string "It’s ringing. Pick it up?$"

Bhubaneswar_Text_74:
	.string "There’s a room at the other end. A fan\n"
	.string "going round, and a kettle. Then\l"
	.string "somebody says, “Hello?”$"

Bhubaneswar_Text_75:
	.string "It’s your voice.$"

Bhubaneswar_Text_76:
	.string "“…Oh! It’s THIS one.” They laugh. They\n"
	.string "sound as if they’ve been up all night.\l"
	.string "“I’m not supposed to say anything. Have\l"
	.string "you eaten? Eat something.” Click.$"

Bhubaneswar_Text_77:
	.string "There’s only the fan, this time. And\n"
	.string "somebody breathing, the way people do\l"
	.string "when they’re smiling.$"

Bhubaneswar_Text_78:
	.string "Hey. You from here? I’m from Edison. New\n"
	.string "Jersey. I’ve got three days off, and a\l"
	.string "flat to sell. It was my grandmother’s. It\l"
	.string "should take, like, a morning.$"

Bhubaneswar_Text_79:
	.string "So there’s a door frame. She used to put\n"
	.string "me against it, with a ruler. There’s one\l"
	.string "for when I’m five. And six. And then we\l"
	.string "moved.$"

Bhubaneswar_Text_80:
	.string "And it keeps GOING. Seven. Eight. Every\n"
	.string "birthday. All the way up. She just…\l"
	.string "guessed.$"

Bhubaneswar_Text_81:
	.string "He puts his hand flat on top of his\n"
	.string "head, and holds it there.$"

Bhubaneswar_Text_82:
	.string "I stood under the last one. She’s out by\n"
	.string "half an inch.$"

Bhubaneswar_Text_83:
	.string "I’m still here. It’s been… I don’t know. I\n"
	.string "told them my flight got cancelled.$"

Bhubaneswar_Text_84:
	.string "I’m learning to make her dalma. The man\n"
	.string "downstairs says it’s terrible. He comes\l"
	.string "up every night to tell me.$"

Bhubaneswar_Text_85:
	.string "Do me a favour. Walk off till you can’t\n"
	.string "see me, and then come back FAST. I want\l"
	.string "to know if I’m still here when nobody’s\l"
	.string "looking.$"

Bhubaneswar_Text_86:
	.string "I asked my friend to check. But he\n"
	.string "stopped as well.$"

Bhubaneswar_Text_87:
	.string "So you’ve talked to all four of us.\n"
	.string "Nobody ever does that. They’ve got\l"
	.string "somewhere to be.$"

Bhubaneswar_Text_88:
	.string "This was in my pocket when I started. I\n"
	.string "never bought it. I think it’s always\l"
	.string "been for you.$"

Bhubaneswar_Text_89:
	.string "Save before you go, won’t you? …I don’t\n"
	.string "know why I say that. I just always feel\l"
	.string "better when you have.$"

Bhubaneswar_Text_90:
	.string "Your bag’s full. Of course it is. I’ll hold\n"
	.string "it. I’m not going anywhere, am I?$"

Bhubaneswar_Text_91:
	.string "Well? Was I? …You can’t tell either, can\n"
	.string "you.$"

Bhubaneswar_Text_92:
	.string "Every pinwheel in the street stops.\n"
	.string "Then, all together, they start to turn\l"
	.string "the other way. There isn’t any wind.$"

Bhubaneswar_Text_93:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Bhubaneswar_Text_94:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Bhubaneswar_Text_95:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Bhubaneswar_Text_96:
	.string "We call it Number Twelve. It isn’t a\n"
	.string "number, it’s only that it’s always the\l"
	.string "twelfth day. Something goes past, out\l"
	.string "in the Bay, and every pinwheel in the\l"
	.string "city holds its breath.\p"
	.string "I bring biscuits. It seemed polite.$"

Bhubaneswar_Text_97:
	.string "They all went BACKWARDS. I’ve written it\n"
	.string "down. Under “wind” I’ve put “no”.$"

Bhubaneswar_Movement_98:
	walk_in_place_faster_left
	step_end

Bhubaneswar_Movement_99:
	walk_in_place_faster_right
	step_end

Bhubaneswar_Text_100:
	.string "Excuse me! It’s for a survey. If it\n"
	.string "didn’t rain, only for a year, what would\l"
	.string "you miss?$"

Bhubaneswar_Text_101:
	.string "Put “puddles”. Everybody says puddles.$"

Bhubaneswar_Movement_102:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Bhubaneswar_Text_103:
	.string "There’s a tall woman at the weather\n"
	.string "board, in a long dark cape. The board\l"
	.string "says 30. She looks at the old\l"
	.string "thermometer round her neck.$"

Bhubaneswar_Text_104:
	.string "She takes out a pencil, and puts in the\n"
	.string "half.$"

Bhubaneswar_Text_105:
	.string "Eleven fourteen, ma’am.$"

Bhubaneswar_Movement_106:
	walk_down
	walk_in_place_faster_down
	step_end

Bhubaneswar_Movement_107:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Bhubaneswar_Text_108:
	.string "That’s us, we’re off. We’re TEAM\n"
	.string "MONSOON! It’s new. …Did you say\l"
	.string "puddles?$"

Bhubaneswar_Movement_109:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Bhubaneswar_Text_110:
	.string "If you sit low enough, you can’t see any\n"
	.string "roads at all.$"

Bhubaneswar_Movement_111:
	walk_slow_left
	walk_slow_left
	step_end

Bhubaneswar_Text_112:
	.string "Eevee. It hasn’t seen you. Move?$"

Bhubaneswar_Movement_113:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Bhubaneswar_Text_114:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Bhubaneswar_Movement_115:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

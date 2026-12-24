@ Written by world/build.py. Edit world/, not this file.
NeemSahi_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NeemSahi_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, NeemSahi_OnLoad
	.byte 0

NeemSahi_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, NeemSahi_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, NeemSahi_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_eq VAR_0x8000, TIME_EVENING, NeemSahi_EventScript_Show_TEMP_14
	call_if_eq VAR_0x8000, TIME_NIGHT, NeemSahi_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_eq VAR_0x8000, TIME_MORNING, NeemSahi_EventScript_Show_TEMP_15
	call_if_eq VAR_0x8000, TIME_DAY, NeemSahi_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_set FLAG_CH_FED, NeemSahi_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_unset FLAG_CH_FED, NeemSahi_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_eq VAR_0x8000, TIME_NIGHT, NeemSahi_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call NeemSahi_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call NeemSahi_EventScript_Show_TEMP_1A
	end

NeemSahi_OnLoad:
	call NeemSahi_EventScript_LitNow
	end

NeemSahi_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NeemSahi_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

NeemSahi_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

NeemSahi_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

NeemSahi_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

NeemSahi_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

NeemSahi_EventScript_Show_TEMP_18::
	clearflag FLAG_TEMP_18
	return

NeemSahi_EventScript_Show_TEMP_19::
	goto_if_lt VAR_CH_NEEM, 1, NeemSahi_EventScript_Show_TEMP_19No
	goto_if_eq VAR_0x8000, TIME_NIGHT, NeemSahi_EventScript_Show_TEMP_191
	goto NeemSahi_EventScript_Show_TEMP_19No
NeemSahi_EventScript_Show_TEMP_191:
	clearflag FLAG_TEMP_19
NeemSahi_EventScript_Show_TEMP_19No:
	return

NeemSahi_EventScript_Show_TEMP_1A::
	goto_if_lt VAR_CH_NEEM, 3, NeemSahi_EventScript_Show_TEMP_1ANo
	goto_if_eq VAR_0x8000, TIME_NIGHT, NeemSahi_EventScript_Show_TEMP_1A1
	goto NeemSahi_EventScript_Show_TEMP_1ANo
NeemSahi_EventScript_Show_TEMP_1A1:
	clearflag FLAG_TEMP_1A
NeemSahi_EventScript_Show_TEMP_1ANo:
	return

NeemSahi_EventScript_Natabar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Natabar_c0
	setspeaker Name_Natabar
	msgbox NeemSahi_Text_1, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Natabar_c0::
	setspeaker Name_Natabar
	msgbox NeemSahi_Text_2, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Parcel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Gopi::
	lock
	faceplayer
	setspeaker Name_Gopi
	msgbox NeemSahi_Text_4, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Lali::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Kite::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Kite_c0
	setspeaker Name_Kite
	msgbox NeemSahi_Text_6, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Kite_c0::
	setspeaker Name_Kite
	msgbox NeemSahi_Text_7, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Babu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Babu_c0
	setspeaker Name_Babu
	msgbox NeemSahi_Text_8, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Babu_c0::
	setspeaker Name_Babu
	msgbox NeemSahi_Text_9, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Spark::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Jejema::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Jejema_c0
	setspeaker Name_Jejema
	msgbox NeemSahi_Text_11, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Jejema_c0::
	setspeaker Name_Jejema
	msgbox NeemSahi_Text_12, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Moti::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_13, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Laxmi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Laxmi_c0
	setspeaker Name_Laxmi
	msgbox NeemSahi_Text_14, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Laxmi_c0::
	setspeaker Name_Laxmi
	msgbox NeemSahi_Text_15, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Gadha::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUDBRAY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Peas::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Peas_c0
	setspeaker Name_Peas
	msgbox NeemSahi_Text_17, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Peas_c0::
	setspeaker Name_Peas
	msgbox NeemSahi_Text_18, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Beans::
	lock
	faceplayer
	setspeaker Name_Beans
	msgbox NeemSahi_Text_19, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Kamala::
	lock
	faceplayer
	setspeaker NULL
	msgbox NeemSahi_Text_20, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Kettle::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_YAMPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_21, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Boss::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Boss_c0
	setspeaker Name_Boss
	msgbox NeemSahi_Text_22, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Boss_c0::
	setspeaker Name_Boss
	msgbox NeemSahi_Text_23, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Boss2::
	lock
	faceplayer
	setspeaker Name_Boss2
	msgbox NeemSahi_Text_24, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Carrom::
	lock
	faceplayer
	setspeaker Name_Carrom
	msgbox NeemSahi_Text_25, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Carrom2::
	lock
	faceplayer
	setspeaker Name_Carrom2
	msgbox NeemSahi_Text_26, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Cot::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Cot_c0
	setspeaker Name_Cot
	msgbox NeemSahi_Text_27, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Cot_c0::
	setspeaker Name_Cot
	msgbox NeemSahi_Text_28, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Chiku::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Chiku_c0
	goto_if_set FLAG_CH_BALL_ASK, NeemSahi_EventScript_Chiku_c1
	setspeaker Name_Chiku
	msgbox NeemSahi_Text_29, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Chiku_c0::
	setspeaker Name_Chiku
	msgbox NeemSahi_Text_30, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Chiku_c1::
	setspeaker Name_Chiku
	msgbox NeemSahi_Text_31, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Minati::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Minati_c0
	setspeaker Name_Minati
	msgbox NeemSahi_Text_32, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Minati_c0::
	setspeaker Name_Minati
	msgbox NeemSahi_Text_33, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Umpire::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Umpire_c0
	setspeaker Name_Umpire
	msgbox NeemSahi_Text_34, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Umpire_c0::
	setspeaker Name_Umpire
	msgbox NeemSahi_Text_35, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Extra::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LILLIPUP, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Extra_c0
	setspeaker NULL
	msgbox NeemSahi_Text_36, MSGBOX_DEFAULT
	waitmoncry
	release
	end
NeemSahi_EventScript_Extra_c0::
	setspeaker NULL
	msgbox NeemSahi_Text_37, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Gungun::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Gungun_after
	goto_if_set FLAG_CH_BALL, NeemSahi_EventScript_Gungun_have
	goto_if_set FLAG_CH_BALL_ASK, NeemSahi_EventScript_Gungun_wait
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_41, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahi_EventScript_Gungun_no
	setflag FLAG_CH_BALL_ASK
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_42, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Gungun_no::
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_43, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Gungun_wait::
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_44, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Gungun_have::
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_45, MSGBOX_DEFAULT
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_46, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_GUNGUN, NeemSahi_Movement_47
	waitmovement 0
	applymovement LOCALID_NEEM_SAHI_UMPIRE, NeemSahi_Movement_48
	waitmovement 0
	setspeaker NULL
	msgbox NeemSahi_Text_49, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahi_EventScript_Gungun_high
	closemessage
	playse SE_M_SWIFT
	delay 24
	playse SE_M_DOUBLE_SLAP
	applymovement LOCALID_NEEM_SAHI_EXTRA, NeemSahi_Movement_50
	setspeaker NULL
	msgbox NeemSahi_Text_51, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_EXTRA, NeemSahi_Movement_52
	waitmovement 0
	setspeaker NULL
	msgbox NeemSahi_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Umpire
	msgbox NeemSahi_Text_54, MSGBOX_DEFAULT
	goto NeemSahi_EventScript_Gungun_win
NeemSahi_EventScript_Gungun_high::
	closemessage
	playse SE_M_SWIFT
	delay 24
	playse SE_M_DOUBLE_SLAP
	applymovement LOCALID_PLAYER, NeemSahi_Movement_55
	waitmovement 0
	setspeaker NULL
	msgbox NeemSahi_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_BREAKABLE_DOOR
	delay 40
	setspeaker NULL
	msgbox NeemSahi_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Nanda
	msgbox NeemSahi_Text_58, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_CHIKU, NeemSahi_Movement_59
	applymovement LOCALID_NEEM_SAHI_UMPIRE, NeemSahi_Movement_60
	applymovement LOCALID_NEEM_SAHI_MINATI, NeemSahi_Movement_61
	waitmovement 0
	setspeaker NULL
	msgbox NeemSahi_Text_62, MSGBOX_DEFAULT
	setspeaker Name_Umpire
	msgbox NeemSahi_Text_63, MSGBOX_DEFAULT
NeemSahi_EventScript_Gungun_win::
	closemessage
	applymovement LOCALID_NEEM_SAHI_GUNGUN, NeemSahi_Movement_64
	applymovement LOCALID_NEEM_SAHI_CHIKU, NeemSahi_Movement_65
	applymovement LOCALID_NEEM_SAHI_MINATI, NeemSahi_Movement_66
	applymovement LOCALID_NEEM_SAHI_EXTRA, NeemSahi_Movement_67
	waitmovement 0
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_69, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	setflag FLAG_CH_FINAL
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_70, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Gungun_after::
	setspeaker Name_Gungun
	msgbox NeemSahi_Text_71, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Rosy::
	lock
	faceplayer
	setspeaker Name_Rosy
	msgbox NeemSahi_Text_72, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Clip::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_73, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Om::
	lock
	faceplayer
	goto_if_set FLAG_CH_FINAL, NeemSahi_EventScript_Om_c0
	setspeaker Name_Om
	msgbox NeemSahi_Text_74, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Om_c0::
	setspeaker Name_Om
	msgbox NeemSahi_Text_75, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Tula::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOLOO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_76, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Jagu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Jagu_c0
	setspeaker Name_Jagu
	msgbox NeemSahi_Text_77, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Jagu_c0::
	setspeaker Name_Jagu
	msgbox NeemSahi_Text_78, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Iron::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Iron_c0
	setspeaker Name_Iron
	msgbox NeemSahi_Text_79, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Iron_c0::
	setspeaker Name_Iron
	msgbox NeemSahi_Text_80, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Istri::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_81, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Sargam::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HERDIER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_82, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Pabitra::
	lock
	faceplayer
	goto_if_set FLAG_CH_BALL, NeemSahi_EventScript_Pabitra_after
	goto_if_set FLAG_CH_BALL_ASK, NeemSahi_EventScript_Pabitra_ball
NeemSahi_EventScript_Pabitra_after::
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_83, MSGBOX_DEFAULT
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_84, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Pabitra_ball::
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_85, MSGBOX_DEFAULT
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_86, MSGBOX_DEFAULT
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_87, MSGBOX_DEFAULT
	applymovement LOCALID_NEEM_SAHI_SARGAM, NeemSahi_Movement_88
	waitmovement 0
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message NeemSahi_Text_89
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_BALL
	setspeaker Name_Pabitra
	msgbox NeemSahi_Text_90, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Gran1::
	lock
	faceplayer
	setspeaker Name_Gran1
	msgbox NeemSahi_Text_91, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Gran2::
	lock
	faceplayer
	setspeaker Name_Gran2
	msgbox NeemSahi_Text_92, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_93, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Stray::
	lock
	faceplayer
	playmoncry SPECIES_POOCHYENA, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox NeemSahi_Text_94, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_95, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahi_EventScript_Stray_no
	setspeaker NULL
	msgbox NeemSahi_Text_96, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_STRAY, NeemSahi_Movement_97
	waitmovement 0
	setflag FLAG_CH_FED
	setspeaker NULL
	msgbox NeemSahi_Text_98, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_NEEM_SAHI_STRAY
	clearflag FLAG_TEMP_16
	addobject LOCALID_NEEM_SAHI_FRIEND
NeemSahi_EventScript_Stray_no::
	release
	end

NeemSahi_EventScript_Friend::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POOCHYENA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_99, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Owl::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOOTHOOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_100, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Sign1::
	msgbox NeemSahi_Text_101, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign3::
	msgbox NeemSahi_Text_102, MSGBOX_SIGN
	end

NeemSahi_EventScript_Library::
	lockall
	setspeaker NULL
	msgbox NeemSahi_Text_103, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_104, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahi_EventScript_Library_no
	random 3
	goto_if_eq VAR_RESULT, 0, NeemSahi_EventScript_Library_tree
	goto_if_eq VAR_RESULT, 1, NeemSahi_EventScript_Library_bird
	setspeaker NULL
	msgbox NeemSahi_Text_105, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_106, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_107, MSGBOX_DEFAULT
	goto NeemSahi_EventScript_Library_no
NeemSahi_EventScript_Library_tree::
	setspeaker NULL
	msgbox NeemSahi_Text_108, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahi_Text_109, MSGBOX_DEFAULT
	goto NeemSahi_EventScript_Library_no
NeemSahi_EventScript_Library_bird::
	setspeaker NULL
	msgbox NeemSahi_Text_110, MSGBOX_DEFAULT
NeemSahi_EventScript_Library_no::
	releaseall
	end

NeemSahi_EventScript_Sulo::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, NeemSahi_EventScript_Sulo_c0
	setspeaker Name_Sulo
	msgbox NeemSahi_Text_111, MSGBOX_DEFAULT
	release
	end
NeemSahi_EventScript_Sulo_c0::
	setspeaker Name_Sulo
	msgbox NeemSahi_Text_112, MSGBOX_DEFAULT
	release
	end

NeemSahi_EventScript_Sign7::
	msgbox NeemSahi_Text_113, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign9::
	msgbox NeemSahi_Text_114, MSGBOX_SIGN
	end

NeemSahi_EventScript_Bird1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_115, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Bird2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahi_Text_116, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahi_EventScript_Sign11::
	msgbox NeemSahi_Text_117, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign12::
	msgbox NeemSahi_Text_118, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign13::
	msgbox NeemSahi_Text_119, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign14::
	msgbox NeemSahi_Text_120, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign15::
	msgbox NeemSahi_Text_121, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign16::
	msgbox NeemSahi_Text_122, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign17::
	msgbox NeemSahi_Text_123, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign18::
	msgbox NeemSahi_Text_124, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign19::
	msgbox NeemSahi_Text_125, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign20::
	msgbox NeemSahi_Text_126, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign21::
	msgbox NeemSahi_Text_127, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign22::
	msgbox NeemSahi_Text_128, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign23::
	msgbox NeemSahi_Text_129, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign24::
	msgbox NeemSahi_Text_130, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign25::
	msgbox NeemSahi_Text_131, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign26::
	msgbox NeemSahi_Text_132, MSGBOX_SIGN
	end

NeemSahi_EventScript_Sign27::
	msgbox NeemSahi_Text_133, MSGBOX_SIGN
	end

NeemSahi_EventScript_LampTree::
	lockall
	goto_if_ge VAR_CH_NEEM, 5, NeemSahi_EventScript_LampTree_all
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_EVENING, NeemSahi_EventScript_LampTree_dark
	goto_if_eq VAR_0x8000, TIME_NIGHT, NeemSahi_EventScript_LampTree_dark
	setspeaker NULL
	msgbox NeemSahi_Text_134, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_dark::
	goto_if_set FLAG_UNUSED_0x939, NeemSahi_EventScript_LampTree_today
	setspeaker NULL
	msgbox NeemSahi_Text_135, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahi_EventScript_LampTree_no
	setflag FLAG_UNUSED_0x939
	addvar VAR_CH_NEEM, 1
	closemessage
	playse SE_M_FLAME_WHEEL
	delay 50
	call NeemSahi_EventScript_Lit
	switch VAR_CH_NEEM
	case 1, NeemSahi_EventScript_LampTree_one
	case 2, NeemSahi_EventScript_LampTree_two
	case 3, NeemSahi_EventScript_LampTree_three
	case 4, NeemSahi_EventScript_LampTree_four
	setspeaker NULL
	msgbox NeemSahi_Text_136, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_one::
	setspeaker NULL
	msgbox NeemSahi_Text_137, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_two::
	setspeaker NULL
	msgbox NeemSahi_Text_138, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_three::
	setspeaker NULL
	msgbox NeemSahi_Text_139, MSGBOX_DEFAULT
	playse SE_CLICK
	setspeaker NULL
	msgbox NeemSahi_Text_140, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_four::
	setspeaker NULL
	msgbox NeemSahi_Text_141, MSGBOX_DEFAULT
	releaseall
	end
NeemSahi_EventScript_LampTree_today::
	setspeaker NULL
	msgbox NeemSahi_Text_142, MSGBOX_DEFAULT
NeemSahi_EventScript_LampTree_no::
	releaseall
	end
NeemSahi_EventScript_LampTree_all::
	setspeaker NULL
	msgbox NeemSahi_Text_143, MSGBOX_DEFAULT
	releaseall
	end

NeemSahi_EventScript_Lit::
	call_if_ge VAR_CH_NEEM, 1, NeemSahi_EventScript_Alt_n1
	call_if_ge VAR_CH_NEEM, 2, NeemSahi_EventScript_Alt_n2
	call_if_ge VAR_CH_NEEM, 3, NeemSahi_EventScript_Alt_n3
	call_if_ge VAR_CH_NEEM, 4, NeemSahi_EventScript_Alt_n4
	call_if_ge VAR_CH_NEEM, 5, NeemSahi_EventScript_Alt_n5
	special DrawWholeMapView
	return

NeemSahi_EventScript_LitNow::
	call_if_ge VAR_CH_NEEM, 1, NeemSahi_EventScript_Alt_n1
	call_if_ge VAR_CH_NEEM, 2, NeemSahi_EventScript_Alt_n2
	call_if_ge VAR_CH_NEEM, 3, NeemSahi_EventScript_Alt_n3
	call_if_ge VAR_CH_NEEM, 4, NeemSahi_EventScript_Alt_n4
	call_if_ge VAR_CH_NEEM, 5, NeemSahi_EventScript_Alt_n5
	return

NeemSahi_EventScript_Alt_n1::
	setmetatile 29, 31, 871, 1
	setmetatile 29, 32, 872, 0
	return

NeemSahi_EventScript_Alt_n2::
	setmetatile 26, 29, 873, 1
	setmetatile 26, 30, 874, 1
	setmetatile 29, 31, 871, 1
	setmetatile 29, 32, 872, 0
	return

NeemSahi_EventScript_Alt_n3::
	setmetatile 26, 29, 873, 1
	setmetatile 26, 30, 874, 1
	setmetatile 29, 31, 871, 1
	setmetatile 35, 31, 871, 1
	setmetatile 29, 32, 872, 0
	setmetatile 35, 32, 872, 0
	setmetatile 32, 35, 875, 0
	return

NeemSahi_EventScript_Alt_n4::
	setmetatile 26, 29, 873, 1
	setmetatile 38, 29, 876, 1
	setmetatile 26, 30, 874, 1
	setmetatile 38, 30, 877, 1
	setmetatile 29, 31, 871, 1
	setmetatile 35, 31, 871, 1
	setmetatile 29, 32, 872, 0
	setmetatile 35, 32, 872, 0
	setmetatile 32, 35, 875, 0
	return

NeemSahi_EventScript_Alt_n5::
	setmetatile 32, 27, 878, 1
	setmetatile 32, 28, 879, 1
	setmetatile 26, 29, 873, 1
	setmetatile 38, 29, 876, 1
	setmetatile 26, 30, 874, 1
	setmetatile 38, 30, 877, 1
	setmetatile 29, 31, 871, 1
	setmetatile 35, 31, 871, 1
	setmetatile 29, 32, 872, 0
	setmetatile 35, 32, 872, 0
	setmetatile 32, 35, 875, 0
	return

NeemSahi_Text_1:
	.string "Thirty-eight years I carried the post,\n"
	.string "and Parcel here carried the stamps.\l"
	.string "We’ve both retired. We still do the\l"
	.string "round. Somebody has to check the\l"
	.string "houses are where we left them.$"

NeemSahi_Text_2:
	.string "I carried post in this city for\n"
	.string "thirty-eight years, so I know\l"
	.string "everybody. You’re the one with two\l"
	.string "seals. It’s written in your walk.$"

NeemSahi_Text_3:
	.string "Pidgey looks you over, front and back,\n"
	.string "for an address.$"

NeemSahi_Text_4:
	.string "Milk! Every house pays by the month,\n"
	.string "except number nine, who pays in advice.\l"
	.string "I’m owed about four years of advice.$"

NeemSahi_Text_5:
	.string "Lali knows the round by heart. Gopi is\n"
	.string "only there to do the counting.$"

NeemSahi_Text_6:
	.string "My kite’s in the neem tree. Pidgey could\n"
	.string "get it. I asked.\p"
	.string "Pidgey says it isn’t post.$"

NeemSahi_Text_7:
	.string "It came down by itself! It only needed\n"
	.string "the wind to change its mind. Pidgey’s\l"
	.string "pretending it helped.$"

NeemSahi_Text_8:
	.string "Eleven kicks, and on the twelfth it\n"
	.string "starts. Every morning. If it started on\l"
	.string "the first, I’d know something was wrong\l"
	.string "with it.$"

NeemSahi_Text_9:
	.string "It started on the first kick. I haven’t\n"
	.string "moved since. I don’t trust it.$"

NeemSahi_Text_10:
	.string "Magnemite could start the scooter in a\n"
	.string "second. It has offered. It has been\l"
	.string "told not to interfere.$"

NeemSahi_Text_11:
	.string "You came in by the gate, you looked at\n"
	.string "the notice, you stepped round the\l"
	.string "puddle. Good child.\p"
	.string "I don’t go out. I don’t need to. It all\n"
	.string "goes past.$"

NeemSahi_Text_12:
	.string "Dropped the ball in my pickle, won the\n"
	.string "final, fed the stray, and you haven’t\l"
	.string "phoned your mother since Tuesday.\p"
	.string "I sit here. I hear things.$"

NeemSahi_Text_13:
	.string "Moti is fourteen, and quite blind. He\n"
	.string "turns his grey nose to you, thinks\l"
	.string "about it, and thumps his tail twice.\p"
	.string "Everybody here gets two thumps.\n"
	.string "Strangers get two and a sniff.$"

NeemSahi_Text_14:
	.string "Brinjal! Ridge gourd! Drumsticks!\n"
	.string "Everybody says mine cost too much, and\l"
	.string "everybody comes out when I shout. So\l"
	.string "who’s winning?$"

NeemSahi_Text_15:
	.string "This basket’s not for sale. There’s a\n"
	.string "bus of people going to hear that\l"
	.string "fisherman, and I’ll bet you none of them\l"
	.string "has eaten.$"

NeemSahi_Text_16:
	.string "Mudbray carries forty kilos of\n"
	.string "vegetables and one of its own opinions,\l"
	.string "which is that it is time to stop now.$"

NeemSahi_Text_17:
	.string "And then the groom’s side asked for\n"
	.string "ANOTHER sweet. After three! …Oh, hello.\l"
	.string "We were talking about nobody.$"

NeemSahi_Text_18:
	.string "She’s the one who beat Barsha. No, not\n"
	.string "her. THAT one, standing here. Yes, you!\l"
	.string "We’re talking about you. Carry on.$"

NeemSahi_Text_19:
	.string "We shell peas together every day. We\n"
	.string "could each do our own, in half the time.\l"
	.string "Then who would tell me anything?$"

NeemSahi_Text_20:
	.string "Kamala looks at your mouth while you\n"
	.string "talk, and then at your hands. She holds\l"
	.string "up one finger, then two. Two sugars?\p"
	.string "She’s right. She’s always right.$"

NeemSahi_Text_21:
	.string "Kamala can’t hear the kettle whistle.\n"
	.string "Yamper can, and hops. She has never\l"
	.string "burnt a pot.\p"
	.string "Yamper also hops for customers, rain,\n"
	.string "and one man who owes her money.$"

NeemSahi_Text_22:
	.string "I’ll tell you what’s wrong with this\n"
	.string "country. Sit. No? Nobody ever has the\l"
	.string "time. THAT’S what’s wrong with it.$"

NeemSahi_Text_23:
	.string "Leave the fisherman to grieve, I say.\n"
	.string "Madhu says somebody has to answer him.\l"
	.string "We’ve been shouting for two days and\l"
	.string "we’re on the same side.$"

NeemSahi_Text_24:
	.string "I disagree with him. I haven’t heard\n"
	.string "what he said yet, but I’ve known him\l"
	.string "forty years.$"

NeemSahi_Text_25:
	.string "I’ve lost to Litu two hundred and six\n"
	.string "times. Not that he’s counting. I’m\l"
	.string "counting.$"

NeemSahi_Text_26:
	.string "He always says “one more”. That’s how\n"
	.string "you know a friend.$"

NeemSahi_Text_27:
	.string "I am not asleep. I’m listening to the\n"
	.string "radio with my eyes shut. It’s off? …Then\l"
	.string "I’m listening to the frogs.$"

NeemSahi_Text_28:
	.string "They’re playing what he said again, the\n"
	.string "fisherman. I’ve stopped pretending to\l"
	.string "be asleep for it.$"

NeemSahi_Text_29:
	.string "I only hit it hard because she bowls so\n"
	.string "fast. You have to swing before she lets\l"
	.string "go.$"

NeemSahi_Text_30:
	.string "I’m clean now. I hate it.$"

NeemSahi_Text_31:
	.string "Did Nanda Sir shout? Did he do the\n"
	.string "eyebrow?$"

NeemSahi_Text_32:
	.string "I’m the keeper. I also keep the score,\n"
	.string "the water and Chiku’s slippers.$"

NeemSahi_Text_33:
	.string "It’s two hundred and nine runs to one\n"
	.string "hundred and seven. For the year. I’m\l"
	.string "keeping the book.$"

NeemSahi_Text_34:
	.string "Lane rules! Over the wall is out. Into\n"
	.string "the tea is out AND you pay for the tea.\l"
	.string "If it hits Moti it’s four runs, and you\l"
	.string "have to say sorry to Moti.$"

NeemSahi_Text_35:
	.string "It was a fair final. I wrote it in the\n"
	.string "book, and nobody argued. Everybody\l"
	.string "ALWAYS argues. I don’t know what to do\l"
	.string "with my afternoon.$"

NeemSahi_Text_36:
	.string "Lillipup has three legs, and beats\n"
	.string "everyone here to the ball. It isn’t\l"
	.string "close. They’ve started giving the\l"
	.string "others a head start.$"

NeemSahi_Text_37:
	.string "Extra wags so hard that the back half\n"
	.string "gets ahead of the front half.$"

NeemSahi_Text_38:
	.string "Stop! You’re standing on mid-off.$"

NeemSahi_Text_39:
	.string "It’s the final. Neem Sahi against Palm\n"
	.string "Sahi, one ball left, they need two. And\l"
	.string "the ball’s GONE. Chiku hit it over three\l"
	.string "roofs.$"

NeemSahi_Text_40:
	.string "Our rule is, whoever hits it fetches it.\n"
	.string "But Chiku’s scared of Nanda Sir.\l"
	.string "Everybody’s scared of Nanda Sir. You’ve\l"
	.string "got big shoes. You could go.$"

NeemSahi_Text_41:
	.string "Will you find the ball?$"

NeemSahi_Text_42:
	.string "It went that way. Or that way. Or that\n"
	.string "way. So: Jejema’s kitchen, Nanda Sir’s\l"
	.string "study, or the music house. Go, go! It\l"
	.string "gets dark!$"

NeemSahi_Text_43:
	.string "Then you’re an umpire. Stand still and\n"
	.string "say nothing. Tuna does it very well.$"

NeemSahi_Text_44:
	.string "Jejema’s kitchen is up on the left.\n"
	.string "Nanda Sir’s on the right, the very\l"
	.string "straight one. The music house is down\l"
	.string "the lane.$"

NeemSahi_Text_45:
	.string "That’s it! That’s the one, with the split\n"
	.string "seam! Give it, give it.$"

NeemSahi_Text_46:
	.string "Right. One ball, two to win. Chiku’s\n"
	.string "mother has called him for his bath, so\l"
	.string "Palm Sahi have no batter.\p"
	.string "You’ll bat. For THEM. Don’t you dare go\n"
	.string "easy.$"

NeemSahi_Movement_47:
	walk_down
	walk_in_place_faster_up
	delay_16
	step_end

NeemSahi_Movement_48:
	emote_exclamation_mark
	delay_16
	step_end

NeemSahi_Text_49:
	.string "She’s spinning the ball from hand to\n"
	.string "hand, and grinning. Hit it along the\l"
	.string "ground?$"

NeemSahi_Movement_50:
	walk_fast_up
	walk_fast_up
	step_end

NeemSahi_Text_51:
	.string "Tock! Along the ground, past Minati,\n"
	.string "past the tea stall…$"

NeemSahi_Movement_52:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahi_Text_53:
	.string "…and straight into the mouth of a\n"
	.string "Lillipup with three legs.$"

NeemSahi_Text_54:
	.string "OUT! Caught! No, run out! No. FIELDED!\n"
	.string "Neem Sahi win by one!$"

NeemSahi_Movement_55:
	walk_up
	walk_in_place_faster_down
	step_end

NeemSahi_Text_56:
	.string "TOCK! Up, up, over the big neem, over the\n"
	.string "lane, and…$"

NeemSahi_Text_57:
	.string "…$"

NeemSahi_Text_58:
	.string "WHO WAS THAT?$"

NeemSahi_Movement_59:
	emote_exclamation_mark
	step_end

NeemSahi_Movement_60:
	emote_exclamation_mark
	step_end

NeemSahi_Movement_61:
	emote_exclamation_mark
	step_end

NeemSahi_Text_62:
	.string "Six children and one Lillipup all point\n"
	.string "at you.$"

NeemSahi_Text_63:
	.string "Over Nanda Sir’s wall is OUT. It’s in the\n"
	.string "rules. Neem Sahi win by one!$"

NeemSahi_Movement_64:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahi_Movement_65:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahi_Movement_66:
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahi_Movement_67:
	jump_in_place_down
	jump_in_place_down
	jump_in_place_down
	step_end

NeemSahi_Text_68:
	.string "WE WON! And YOU lost! You lost really\n"
	.string "nicely. Nobody’s ever fetched the ball\l"
	.string "AND lost.$"

NeemSahi_Text_69:
	.string "Extra wants you to have his bell. He got\n"
	.string "a new one for catching. He’s called\l"
	.string "Extra because he’s an extra fielder.\l"
	.string "The leg’s got nothing to do with it.$"

NeemSahi_Text_70:
	.string "You can’t live here and not be in the\n"
	.string "team. You don’t live here? …Well, you’re\l"
	.string "in the team.$"

NeemSahi_Text_71:
	.string "I want to bowl for Odisha. My arm’s the\n"
	.string "best in the lane, and I’ve got wheels.\l"
	.string "I’m basically built for it.$"

NeemSahi_Text_72:
	.string "He’s got my hair clip! He always gives it\n"
	.string "back. Then he takes it again. It’s our\l"
	.string "game.$"

NeemSahi_Text_73:
	.string "Pachirisu has a hair clip, and no\n"
	.string "intention of explaining it.$"

NeemSahi_Text_74:
	.string "I like it here. It’s the quiet end. When\n"
	.string "it’s loud I hold Wooloo and count, and\l"
	.string "Wooloo doesn’t mind how high.\p"
	.string "Yesterday I got to six hundred and\n"
	.string "twelve. Then I went and watched the\l"
	.string "cricket. For nine minutes.$"

NeemSahi_Text_75:
	.string "I watched all of it. I was on the wall,\n"
	.string "with Wooloo. When they shouted, I put\l"
	.string "my hands on my ears, and I still\l"
	.string "watched.$"

NeemSahi_Text_76:
	.string "Wooloo is extremely good at not doing\n"
	.string "anything. It’s harder than it looks. You\l"
	.string "feel your shoulders come down.$"

NeemSahi_Text_77:
	.string "I lent my ladder to next door. Six years\n"
	.string "ago. Next door lent it to next door. It’s\l"
	.string "been right round the lane twice.\p"
	.string "That one? No, no. That’s the one I\n"
	.string "borrowed.$"

NeemSahi_Text_78:
	.string "My ladder? It’s gone to Cuttack.\n"
	.string "Somebody’s cousin had a mango. Don’t\l"
	.string "worry. It always comes to the next\l"
	.string "house.$"

NeemSahi_Text_79:
	.string "Growlithe holds the iron at exactly the\n"
	.string "right heat. Silk: he breathes in. Cotton:\l"
	.string "he breathes out. School uniforms: he\l"
	.string "has to sit down first.$"

NeemSahi_Text_80:
	.string "Eleven white shirts tonight. They’re for\n"
	.string "people going down to Paradip, to stand\l"
	.string "with him. I’m not charging for those.$"

NeemSahi_Text_81:
	.string "Growlithe breathes on the iron, checks\n"
	.string "it with one paw, and nods.$"

NeemSahi_Text_82:
	.string "Herdier is working. She looks at you\n"
	.string "politely, and then back at the road.$"

NeemSahi_Text_83:
	.string "New shoes, a full bag, and you’ve been\n"
	.string "near the river. Good evening. Is it\l"
	.string "evening? It smells like it.$"

NeemSahi_Text_84:
	.string "I’ve taught music in this lane for\n"
	.string "thirty years and never seen one note of\l"
	.string "it. My pupils think that’s sad. I think\l"
	.string "they should practise.$"

NeemSahi_Text_85:
	.string "Ah! You’re looking for something. You’re\n"
	.string "walking like somebody looking under\l"
	.string "things.$"

NeemSahi_Text_86:
	.string "It came over at ten past four. It hit my\n"
	.string "gate and said “tock”. A new ball says\l"
	.string "“tack”. So: old, cork, seam split on the\l"
	.string "left. That’s Gungun’s.$"

NeemSahi_Text_87:
	.string "Sargam found it in the flower bed\n"
	.string "before it stopped rolling. Didn’t you?\l"
	.string "Give.$"

NeemSahi_Movement_88:
	emote_heart
	step_end

NeemSahi_Text_89:
	.string "{PLAYER} got the match ball! It’s a bit\n"
	.string "wet.$"

NeemSahi_Text_90:
	.string "Tell her to hold it across the seam. I\n"
	.string "can hear her bowling from here, and\l"
	.string "she’s rushing the third beat.$"

NeemSahi_Text_91:
	.string "This is Mithu. She’s MINE. She only goes\n"
	.string "over there for the fish.$"

NeemSahi_Text_92:
	.string "This is Sundari. She’s MINE. She only\n"
	.string "goes over there for the fan.$"

NeemSahi_Text_93:
	.string "Skitty has two names, two homes and two\n"
	.string "dinners. Skitty has it all worked out.$"

NeemSahi_Text_94:
	.string "Pom, to the tea stall. Kalia, to the\n"
	.string "milkman. “Oi”, to Nanda Sir. He belongs\l"
	.string "to nobody, so everybody feeds him.$"

NeemSahi_Text_95:
	.string "Share your lunch with him?$"

NeemSahi_Text_96:
	.string "Half a roti goes in. Nobody saw it go.\n"
	.string "Poochyena leans on your leg with his\l"
	.string "whole weight.$"

NeemSahi_Movement_97:
	emote_heart
	step_end

NeemSahi_Text_98:
	.string "He’s decided to come along.$"

NeemSahi_Text_99:
	.string "Poochyena knows you now. He’ll walk you\n"
	.string "round the lane, and see you off at the\l"
	.string "gate.$"

NeemSahi_Text_100:
	.string "Hoothoot turns its head all the way\n"
	.string "round to look at you, and then all the\l"
	.string "way back, to look at you again.$"

NeemSahi_Text_101:
	.string "Three stumps in chalk. Under them, in\n"
	.string "very neat writing:\p"
	.string "“Whoever breaks a window, tell me\n"
	.string "yourself. I was eleven once. Nanda.”$"

NeemSahi_Text_102:
	.string "The hand pump squeaks on the way up\n"
	.string "and sings on the way down.$"

NeemSahi_Text_103:
	.string "The trunk is hollow, and somebody has\n"
	.string "put shelves in it. The card says TAKE\l"
	.string "ONE, LEAVE ONE. There’s no list of who\l"
	.string "has what. There never has been.$"

NeemSahi_Text_104:
	.string "Read something?$"

NeemSahi_Text_105:
	.string "“THE VILLAGE THAT KEPT ITS LAMPS ON.”\p"
	.string "Every year the sea took one more\n"
	.string "street. The people moved inland, one\l"
	.string "house at a time. But at night there were\l"
	.string "still lamps in the windows, and the\l"
	.string "school bell still rang at four.$"

NeemSahi_Text_106:
	.string "The boatmen say, if you hear it, don’t be\n"
	.string "frightened. Ring back. They only want\l"
	.string "to know that somebody’s there.$"

NeemSahi_Text_107:
	.string "The last page is missing. Someone has\n"
	.string "written: “I went. It’s true. Bring a\l"
	.string "light.”$"

NeemSahi_Text_108:
	.string "“HOW OLD IS OUR NEEM?”\p"
	.string "Six guesses, by six headmasters. The\n"
	.string "lowest is two hundred years. The\l"
	.string "highest is “before arguing was\l"
	.string "invented”.$"

NeemSahi_Text_109:
	.string "In the great storm it lost four\n"
	.string "branches, and not one of them fell on a\l"
	.string "house. Nobody can explain it. Nobody\l"
	.string "has tried very hard.$"

NeemSahi_Text_110:
	.string "“COUNTING PIDOVE”, by a retired\n"
	.string "postman.\p"
	.string "One hundred and forty came home on\n"
	.string "Monday. One hundred and forty-one on\l"
	.string "Tuesday. That is the whole book, and\l"
	.string "it’s quite exciting.$"

NeemSahi_Text_111:
	.string "I run the library. That means I sit\n"
	.string "under a tree and nobody can tell me off.\p"
	.string "When the lamps are lit, the whole village\n"
	.string "reads out here. Even the ones who say\l"
	.string "they’re only here for the breeze.$"

NeemSahi_Text_112:
	.string "I left your seal in the visitors’ book. I\n"
	.string "mean I drew it. It’s next to a man who\l"
	.string "once ate forty rasgulla. You’re in good\l"
	.string "company.$"

NeemSahi_Text_113:
	.string "“Higher! No, higher than THAT!” Nobody\n"
	.string "has ever gone right over the bough. She\l"
	.string "means to be the first.$"

NeemSahi_Text_114:
	.string "The seat is a plank from a door that\n"
	.string "blew off in the storm. It still says 14\l"
	.string "underneath, and nobody from number 14\l"
	.string "will take it back.$"

NeemSahi_Text_115:
	.string "Pidove goes all the way round the tree,\n"
	.string "and lands where it started. It looks at\l"
	.string "you as if you did that.$"

NeemSahi_Text_116:
	.string "Pidove goes all the way round the tree,\n"
	.string "and lands where it started. It looks at\l"
	.string "you as if you did that.$"

NeemSahi_Text_117:
	.string "A ladder. “RETURN TO JAGU” is painted\n"
	.string "on one side. “RETURN TO BHOLA” is\l"
	.string "painted on the other, older.$"

NeemSahi_Text_118:
	.string "A string cot. The quilt’s still warm.$"

NeemSahi_Text_119:
	.string "A blue scooter, polished every day and\n"
	.string "started every twelfth kick.$"

NeemSahi_Text_120:
	.string "“Have you eaten? Then eat again!”$"

NeemSahi_Text_121:
	.string "A shop the size of a cupboard. “Shut\n"
	.string "for five minutes”, says the card. The\l"
	.string "card looks years old.$"

NeemSahi_Text_122:
	.string "“Have you eaten?”$"

NeemSahi_Text_123:
	.string "“Whoever it is, have you eaten?”$"

NeemSahi_Text_124:
	.string "“You’ve eaten? At THEIR house? Come in\n"
	.string "and eat properly.”$"

NeemSahi_Text_125:
	.string "A wedding video is playing. Someone\n"
	.string "says, “Look, that’s the ladder!”$"

NeemSahi_Text_126:
	.string "“If it’s about the ladder, it’s next\n"
	.string "door.”$"

NeemSahi_Text_127:
	.string "Somebody’s learning the tabla.\n"
	.string "Somebody else has gone to live with\l"
	.string "their sister for a week.$"

NeemSahi_Text_128:
	.string "“If it’s about the ladder, it’s next\n"
	.string "door.”$"

NeemSahi_Text_129:
	.string "Four families, one television, one over\n"
	.string "left. Best not to knock.$"

NeemSahi_Text_130:
	.string "“We’re not in!” calls someone who is in.$"

NeemSahi_Text_131:
	.string "“Have you eaten?” It’s the fifth house.\n"
	.string "You’re beginning to feel you haven’t.$"

NeemSahi_Text_132:
	.string "A note: “Key is with Usha. If Usha’s out,\n"
	.string "key is with Asha. If they’re not\l"
	.string "speaking, key is under the pot.”$"

NeemSahi_Text_133:
	.string "It smells of frying. There’s a queue of\n"
	.string "Pokémon, very well behaved.$"

NeemSahi_Text_134:
	.string "Five oil lamps, hung up in the branches,\n"
	.string "and a box of matches in a knot in the\l"
	.string "wood. There’s a card. “ONE A NIGHT.\l"
	.string "WHOEVER’S PASSING.”$"

NeemSahi_Text_135:
	.string "Light one of the lamps?$"

NeemSahi_Text_136:
	.string "The last one’s right at the top. You\n"
	.string "climb. Nobody tells you not to.\p"
	.string "That’s everybody’s window you can see\n"
	.string "from up here. Nineteen. …The light comes\l"
	.string "on in number fourteen, too. Nobody’s\l"
	.string "lived in number fourteen since the\l"
	.string "storm.\p"
	.string "It’s only the lamp, shining on the glass.\n"
	.string "You’re nearly sure.$"

NeemSahi_Text_137:
	.string "The lowest one. You’ve hardly got to\n"
	.string "reach.\p"
	.string "In the top lane a window goes yellow.\n"
	.string "It’s Natabar’s. He’s got an envelope\l"
	.string "out. It’s one he never delivered. There\l"
	.string "wasn’t a house there to deliver it to. He\l"
	.string "reads it to Parcel, every word.$"

NeemSahi_Text_138:
	.string "The second one’s on the bough with the\n"
	.string "swing.\p"
	.string "Jejema’s got her pickle jars down. She’s\n"
	.string "writing a name on every lid. You can see\l"
	.string "her counting on her fingers. She’s done\l"
	.string "nine. There are five in her family.$"

NeemSahi_Text_139:
	.string "The third one’s got a wasp in it. You let\n"
	.string "the wasp have a minute.\p"
	.string "By the tea stall, Kamala’s got her hand\n"
	.string "flat on top of the radio. It’s turned up\l"
	.string "as loud as it goes. She’s smiling at the\l"
	.string "tune.$"

NeemSahi_Text_140:
	.string "…Behind you, down in the trunk,\n"
	.string "something goes “click”.$"

NeemSahi_Text_141:
	.string "You’ve got to stand on the round seat\n"
	.string "for this one.\p"
	.string "Up in the study, Nanda Sir’s found a\n"
	.string "cricket ball in a drawer. He looks at the\l"
	.string "door. He takes a proper run-up, and\l"
	.string "bowls it, very gently, at the\l"
	.string "encyclopaedias.$"

NeemSahi_Text_142:
	.string "That’s tonight’s. The rest are for\n"
	.string "whoever’s passing tomorrow. It’ll\l"
	.string "probably be you.$"

NeemSahi_Text_143:
	.string "All five of them. On the card, under\n"
	.string "“WHOEVER’S PASSING”, somebody’s put\l"
	.string "your name, and rubbed it out, and\l"
	.string "written “US”.$"

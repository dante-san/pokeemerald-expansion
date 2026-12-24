@ Written by world/build.py. Edit world/, not this file.
TheDeep_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, TheDeep_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TheDeep_OnFrame
	.byte 0

TheDeep_OnLoad:
	call_if_set FLAG_CH_CORD1, TheDeep_EventScript_Alt_c1
	call_if_set FLAG_CH_CORD2, TheDeep_EventScript_Alt_c2
	call_if_set FLAG_CH_CORD3, TheDeep_EventScript_Alt_c3
	call_if_set FLAG_CH_CORD4, TheDeep_EventScript_Alt_c4
	end

TheDeep_OnFrame:
	map_script_2 VAR_TEMP_5, 0, TheDeep_EventScript_Come
	.2byte 0

TheDeep_EventScript_Come::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_set FLAG_CH_DEEPCOME, TheDeep_EventScript_Come_x
	setflag FLAG_CH_DEEPCOME
	applymovement LOCALID_PLAYER, TheDeep_Movement_1
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_3, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox TheDeep_Text_4, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, TheDeep_Movement_5
	waitmovement 0
	delay 60
	playmoncry SPECIES_KYOGRE, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_CAMERA, TheDeep_Movement_7
	waitmovement 0
	special RemoveCameraObject
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_9, MSGBOX_DEFAULT
TheDeep_EventScript_Come_x::
	closemessage
	releaseall
	end

TheDeep_EventScript_Rokeya3::
	lock
	faceplayer
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_12, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Sign1::
	msgbox TheDeep_Text_13, MSGBOX_SIGN
	end

TheDeep_EventScript_Back::
	lockall
	setspeaker NULL
	msgbox TheDeep_Text_14, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, TheDeep_EventScript_Back_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_SURF
	delay 60
	warp MAP_PARADIP, 44, 20
	waitstate
TheDeep_EventScript_Back_no::
	releaseall
	end

TheDeep_EventScript_Kelumani::
	trainerbattle_single TRAINER_CH_KELUMANI23, TheDeep_Text_15, TheDeep_Text_16
	setspeaker Name_Kelumani
	msgbox TheDeep_Text_17, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Sasmi::
	trainerbattle_single TRAINER_CH_SASMI23, TheDeep_Text_18, TheDeep_Text_19
	setspeaker Name_Sasmi
	msgbox TheDeep_Text_20, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Damo::
	trainerbattle_single TRAINER_CH_DAMO23, TheDeep_Text_21, TheDeep_Text_22
	setspeaker Name_Damo
	msgbox TheDeep_Text_23, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Kabita::
	trainerbattle_single TRAINER_CH_KABITA23, TheDeep_Text_24, TheDeep_Text_25
	setspeaker Name_Kabita
	msgbox TheDeep_Text_26, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Hiren3::
	lock
	faceplayer
	goto_if_set FLAG_CH_CORD1, TheDeep_EventScript_Hiren3_after
	setspeaker Name_Hiren
	msgbox TheDeep_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox TheDeep_Text_28, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox TheDeep_Text_30, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_M_CUT
	setflag FLAG_CH_CORD1
	call TheDeep_EventScript_Alt_c1
	special DrawWholeMapView
	delay 60
	playmoncry SPECIES_ZAPDOS, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_31, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_CORD1, TheDeep_EventScript_Hiren3_one
	call_if_set FLAG_CH_CORD2, TheDeep_EventScript_Hiren3_one
	call_if_set FLAG_CH_CORD3, TheDeep_EventScript_Hiren3_one
	call_if_set FLAG_CH_CORD4, TheDeep_EventScript_Hiren3_one
	goto_if_ne VAR_0x8004, 4, TheDeep_EventScript_Hiren3_end
	delay 30
	setspeaker NULL
	msgbox TheDeep_Text_32, MSGBOX_DEFAULT
TheDeep_EventScript_Hiren3_end::
	release
	end
TheDeep_EventScript_Hiren3_one::
	addvar VAR_0x8004, 1
	return
TheDeep_EventScript_Hiren3_after::
	setspeaker Name_Hiren
	msgbox TheDeep_Text_33, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Dolma3::
	lock
	faceplayer
	goto_if_set FLAG_CH_CORD2, TheDeep_EventScript_Dolma3_after
	setspeaker Name_Dolma
	msgbox TheDeep_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox TheDeep_Text_35, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox TheDeep_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_M_CUT
	setflag FLAG_CH_CORD2
	call TheDeep_EventScript_Alt_c2
	special DrawWholeMapView
	delay 60
	playmoncry SPECIES_ARTICUNO, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_38, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_CORD1, TheDeep_EventScript_Dolma3_one
	call_if_set FLAG_CH_CORD2, TheDeep_EventScript_Dolma3_one
	call_if_set FLAG_CH_CORD3, TheDeep_EventScript_Dolma3_one
	call_if_set FLAG_CH_CORD4, TheDeep_EventScript_Dolma3_one
	goto_if_ne VAR_0x8004, 4, TheDeep_EventScript_Dolma3_end
	delay 30
	setspeaker NULL
	msgbox TheDeep_Text_39, MSGBOX_DEFAULT
TheDeep_EventScript_Dolma3_end::
	release
	end
TheDeep_EventScript_Dolma3_one::
	addvar VAR_0x8004, 1
	return
TheDeep_EventScript_Dolma3_after::
	setspeaker Name_Dolma
	msgbox TheDeep_Text_40, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Ramji3::
	lock
	faceplayer
	goto_if_set FLAG_CH_CORD3, TheDeep_EventScript_Ramji3_after
	setspeaker Name_Ramji
	msgbox TheDeep_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox TheDeep_Text_42, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox TheDeep_Text_44, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_M_CUT
	setflag FLAG_CH_CORD3
	call TheDeep_EventScript_Alt_c3
	special DrawWholeMapView
	delay 60
	playmoncry SPECIES_GROUDON, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_45, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_CORD1, TheDeep_EventScript_Ramji3_one
	call_if_set FLAG_CH_CORD2, TheDeep_EventScript_Ramji3_one
	call_if_set FLAG_CH_CORD3, TheDeep_EventScript_Ramji3_one
	call_if_set FLAG_CH_CORD4, TheDeep_EventScript_Ramji3_one
	goto_if_ne VAR_0x8004, 4, TheDeep_EventScript_Ramji3_end
	delay 30
	setspeaker NULL
	msgbox TheDeep_Text_46, MSGBOX_DEFAULT
TheDeep_EventScript_Ramji3_end::
	release
	end
TheDeep_EventScript_Ramji3_one::
	addvar VAR_0x8004, 1
	return
TheDeep_EventScript_Ramji3_after::
	setspeaker Name_Ramji
	msgbox TheDeep_Text_47, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Ammini3::
	lock
	faceplayer
	goto_if_set FLAG_CH_CORD4, TheDeep_EventScript_Ammini3_after
	setspeaker Name_Ammini
	msgbox TheDeep_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox TheDeep_Text_49, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox TheDeep_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_M_CUT
	setflag FLAG_CH_CORD4
	call TheDeep_EventScript_Alt_c4
	special DrawWholeMapView
	delay 60
	playmoncry SPECIES_LUGIA, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_52, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_CORD1, TheDeep_EventScript_Ammini3_one
	call_if_set FLAG_CH_CORD2, TheDeep_EventScript_Ammini3_one
	call_if_set FLAG_CH_CORD3, TheDeep_EventScript_Ammini3_one
	call_if_set FLAG_CH_CORD4, TheDeep_EventScript_Ammini3_one
	goto_if_ne VAR_0x8004, 4, TheDeep_EventScript_Ammini3_end
	delay 30
	setspeaker NULL
	msgbox TheDeep_Text_53, MSGBOX_DEFAULT
TheDeep_EventScript_Ammini3_end::
	release
	end
TheDeep_EventScript_Ammini3_one::
	addvar VAR_0x8004, 1
	return
TheDeep_EventScript_Ammini3_after::
	setspeaker Name_Ammini
	msgbox TheDeep_Text_54, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_GyaraD::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox TheDeep_Text_55, MSGBOX_DEFAULT
	waitmoncry
	release
	end

TheDeep_EventScript_Prasanta3::
	lock
	goto_if_unset FLAG_CH_CORD1, TheDeep_EventScript_Prasanta3_not
	goto_if_unset FLAG_CH_CORD2, TheDeep_EventScript_Prasanta3_not
	goto_if_unset FLAG_CH_CORD3, TheDeep_EventScript_Prasanta3_not
	goto_if_unset FLAG_CH_CORD4, TheDeep_EventScript_Prasanta3_not
	goto_if_defeated TRAINER_CH_PRASANTA23, TheDeep_EventScript_Prasanta3_song
	goto_if_defeated TRAINER_CH_IRAVATI23, TheDeep_EventScript_Prasanta3_his
	goto TheDeep_EventScript_Prasanta3_hers
TheDeep_EventScript_Prasanta3_his::
	delay 40
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_56
	waitmovement 0
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_59, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_60, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_62, MSGBOX_DEFAULT
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_63
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_64, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_65
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_66, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_67, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_THE_DEEP_PRASANTA3
	trainerbattle_no_intro TRAINER_CH_PRASANTA23, TheDeep_Text_68
TheDeep_EventScript_Prasanta3_song::
	closemessage
	delay 40
	setspeaker NULL
	msgbox TheDeep_Text_69, MSGBOX_DEFAULT
	applymovement LOCALID_THE_DEEP_ROKEYA3, TheDeep_Movement_70
	waitmovement 0
	applymovement LOCALID_THE_DEEP_ROKEYA3, TheDeep_Movement_71
	waitmovement 0
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_72, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_73, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_74, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox TheDeep_Text_75, MSGBOX_DEFAULT
	playse SE_M_BELLY_DRUM
	delay 60
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_76, MSGBOX_DEFAULT
	closemessage
	playse SE_M_BELLY_DRUM
	delay 30
	playse SE_M_BELLY_DRUM
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_77, MSGBOX_DEFAULT
	closemessage
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, TheDeep_Movement_78
	waitmovement 0
	delay 60
	call TheDeep_EventScript_Alt_lit
	special DrawWholeMapView
	playmoncry SPECIES_KYOGRE, CRY_MODE_NORMAL
	shake 1, 2, 12, 4
	waitmoncry
	setspeaker NULL
	msgbox TheDeep_Text_79, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_80, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_81
	waitmovement 0
	applymovement LOCALID_CAMERA, TheDeep_Movement_82
	waitmovement 0
	delay 100
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_83, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_84, MSGBOX_DEFAULT
	closemessage
	delay 80
	goto_if_set FLAG_CH_LETTERS, TheDeep_EventScript_Prasanta3_mine
	setspeaker NULL
	msgbox TheDeep_Text_85, MSGBOX_DEFAULT
TheDeep_EventScript_Prasanta3_mine::
	setspeaker NULL
	msgbox TheDeep_Text_86, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_87, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_88, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_89, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_90
	waitmovement 0
	applymovement LOCALID_THE_DEEP_IRAVATI3, TheDeep_Movement_91
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_92, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox TheDeep_Text_93, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_94, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox TheDeep_Text_95, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox TheDeep_Text_96, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_97
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_98, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_99, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_100, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_101, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	delay 180
	setspeaker NULL
	msgbox TheDeep_Text_102, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_103, MSGBOX_DEFAULT
	closemessage
	delay 150
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_104, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_105, MSGBOX_DEFAULT
	closemessage
	playse SE_M_CUT
	delay 60
	applymovement LOCALID_CAMERA, TheDeep_Movement_106
	waitmovement 0
	delay 60
	call TheDeep_EventScript_Alt_free
	special DrawWholeMapView
	playse SE_M_SURF
	shake 2, 3, 16, 4
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	waitmoncry
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_107, MSGBOX_DEFAULT
	closemessage
	delay 100
	applymovement LOCALID_CAMERA, TheDeep_Movement_108
	waitmovement 0
	special RemoveCameraObject
	delay 60
	playse SE_PIN
	delay 60
	setspeaker NULL
	msgbox TheDeep_Text_109, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_PIN
	delay 24
	playse SE_PIN
	delay 12
	playse SE_PIN
	setweather WEATHER_RAIN
	doweather
	delay 150
	setspeaker NULL
	msgbox TheDeep_Text_110, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_111, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_112, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_113, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_114, MSGBOX_DEFAULT
	closemessage
	delay 120
	applymovement LOCALID_THE_DEEP_PRASANTA3, TheDeep_Movement_115
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_116, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_117, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_ACT1_STATE, ACT1_RAIN
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	delay 60
	setvar VAR_0x8009, 163
	playbgm MUS_DUMMY, FALSE
	warp MAP_BALUGAON_TENTH, 24, 19
	waitstate
	releaseall
	end
TheDeep_EventScript_Prasanta3_hers::
	applymovement LOCALID_THE_DEEP_IRAVATI3, TheDeep_Movement_118
	waitmovement 0
	setspeaker Name_Iravati
	msgbox TheDeep_Text_119, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Iravati
	msgbox TheDeep_Text_120, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TheDeep_Text_121, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Iravati
	msgbox TheDeep_Text_122, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox TheDeep_Text_123, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_THE_DEEP_IRAVATI3
	trainerbattle_no_intro TRAINER_CH_IRAVATI23, TheDeep_Text_124
	delay 30
	applymovement LOCALID_THE_DEEP_ROKEYA3, TheDeep_Movement_125
	waitmovement 0
	setspeaker Name_Rokeya
	msgbox TheDeep_Text_126, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	applymovement LOCALID_THE_DEEP_IRAVATI3, TheDeep_Movement_127
	waitmovement 0
	release
	end
TheDeep_EventScript_Prasanta3_not::
	setspeaker NULL
	msgbox TheDeep_Text_128, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_129, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Prasanta
	msgbox TheDeep_Text_130, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Iravati3::
	lock
	faceplayer
	setspeaker Name_Iravati3
	msgbox TheDeep_Text_131, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Vamsi3::
	lock
	faceplayer
	setspeaker Name_Vamsi3
	msgbox TheDeep_Text_132, MSGBOX_DEFAULT
	release
	end

TheDeep_EventScript_Alt_c1::
	setmetatile 23, 12, 524, 1
	setmetatile 24, 12, 525, 1
	setmetatile 23, 13, 7, 0
	setmetatile 22, 14, 2, 0
	setmetatile 23, 14, 3, 0
	setmetatile 22, 15, 6, 0
	setmetatile 23, 15, 7, 0
	setmetatile 22, 16, 2, 1
	setmetatile 21, 17, 5, 1
	setmetatile 22, 17, 6, 1
	setmetatile 21, 18, 1, 1
	setmetatile 20, 19, 4, 1
	setmetatile 21, 19, 5, 1
	setmetatile 20, 20, 0, 1
	setmetatile 21, 20, 1, 1
	setmetatile 19, 21, 7, 1
	setmetatile 20, 21, 4, 1
	setmetatile 19, 22, 3, 1
	setmetatile 20, 22, 0, 1
	setmetatile 19, 23, 7, 1
	setmetatile 18, 24, 2, 1
	setmetatile 19, 24, 3, 1
	setmetatile 18, 25, 6, 1
	setmetatile 17, 26, 1, 1
	setmetatile 18, 26, 2, 1
	setmetatile 17, 27, 526, 1
	setmetatile 16, 28, 168, 0
	setmetatile 17, 28, 527, 1
	setmetatile 16, 29, 528, 1
	setmetatile 17, 29, 310, 0
	return

TheDeep_EventScript_Alt_c2::
	setmetatile 21, 12, 529, 1
	setmetatile 19, 13, 7, 1
	setmetatile 20, 13, 530, 1
	setmetatile 21, 13, 531, 1
	setmetatile 18, 14, 2, 1
	setmetatile 19, 14, 3, 1
	setmetatile 20, 14, 0, 0
	setmetatile 15, 15, 532, 1
	setmetatile 16, 15, 533, 1
	setmetatile 17, 15, 5, 1
	setmetatile 18, 15, 6, 1
	setmetatile 14, 16, 534, 1
	setmetatile 15, 16, 310, 1
	setmetatile 16, 16, 535, 1
	return

TheDeep_EventScript_Alt_c3::
	setmetatile 34, 12, 536, 1
	setmetatile 34, 13, 6, 0
	setmetatile 34, 14, 2, 0
	setmetatile 35, 14, 3, 0
	setmetatile 35, 15, 7, 0
	setmetatile 35, 16, 3, 1
	setmetatile 36, 16, 0, 1
	setmetatile 36, 17, 4, 1
	setmetatile 36, 18, 0, 1
	setmetatile 37, 18, 1, 1
	setmetatile 36, 19, 4, 1
	setmetatile 37, 19, 5, 1
	setmetatile 37, 20, 1, 1
	setmetatile 38, 20, 2, 1
	setmetatile 37, 21, 5, 1
	setmetatile 38, 21, 6, 1
	setmetatile 38, 22, 2, 1
	setmetatile 39, 22, 3, 1
	setmetatile 38, 23, 6, 1
	setmetatile 39, 23, 7, 1
	setmetatile 39, 24, 3, 1
	setmetatile 40, 24, 0, 1
	setmetatile 39, 25, 7, 1
	setmetatile 40, 25, 4, 1
	setmetatile 40, 26, 0, 1
	setmetatile 41, 26, 1, 1
	setmetatile 40, 27, 4, 0
	setmetatile 41, 27, 537, 1
	setmetatile 41, 28, 538, 1
	setmetatile 42, 28, 186, 0
	setmetatile 42, 29, 539, 1
	return

TheDeep_EventScript_Alt_c4::
	setmetatile 36, 12, 540, 1
	setmetatile 36, 13, 541, 1
	setmetatile 37, 13, 542, 1
	setmetatile 38, 13, 6, 1
	setmetatile 38, 14, 2, 1
	setmetatile 39, 14, 3, 1
	setmetatile 40, 14, 0, 1
	setmetatile 40, 15, 4, 1
	setmetatile 41, 15, 5, 1
	setmetatile 42, 15, 543, 1
	setmetatile 43, 15, 544, 1
	setmetatile 42, 16, 545, 1
	setmetatile 43, 16, 451, 1
	setmetatile 44, 16, 539, 1
	return

TheDeep_EventScript_Alt_lit::
	setmetatile 28, 7, 546, 1
	setmetatile 29, 7, 547, 1
	setmetatile 27, 8, 548, 1
	setmetatile 28, 8, 549, 1
	setmetatile 29, 8, 550, 1
	setmetatile 30, 8, 551, 1
	setmetatile 26, 9, 552, 1
	setmetatile 27, 9, 553, 1
	setmetatile 30, 9, 554, 1
	setmetatile 31, 9, 555, 1
	setmetatile 26, 10, 556, 1
	setmetatile 27, 10, 557, 1
	setmetatile 30, 10, 558, 1
	setmetatile 31, 10, 559, 1
	setmetatile 22, 11, 560, 1
	setmetatile 23, 11, 561, 1
	setmetatile 24, 11, 562, 1
	setmetatile 25, 11, 563, 1
	setmetatile 26, 11, 564, 1
	setmetatile 27, 11, 565, 1
	setmetatile 30, 11, 566, 1
	setmetatile 31, 11, 567, 1
	setmetatile 32, 11, 568, 1
	setmetatile 33, 11, 569, 1
	setmetatile 34, 11, 570, 1
	setmetatile 35, 11, 571, 1
	setmetatile 21, 12, 529, 1
	setmetatile 22, 12, 572, 1
	setmetatile 23, 12, 573, 1
	setmetatile 24, 12, 525, 1
	setmetatile 34, 12, 574, 1
	setmetatile 35, 12, 575, 1
	setmetatile 36, 12, 540, 1
	setmetatile 19, 13, 7, 1
	setmetatile 20, 13, 530, 1
	setmetatile 21, 13, 531, 1
	setmetatile 23, 13, 7, 0
	setmetatile 25, 13, 576, 1
	setmetatile 26, 13, 577, 1
	setmetatile 27, 13, 578, 1
	setmetatile 30, 13, 579, 1
	setmetatile 31, 13, 580, 1
	setmetatile 32, 13, 581, 1
	setmetatile 34, 13, 6, 0
	setmetatile 36, 13, 541, 1
	setmetatile 37, 13, 542, 1
	setmetatile 38, 13, 6, 1
	setmetatile 18, 14, 2, 1
	setmetatile 19, 14, 3, 1
	setmetatile 20, 14, 0, 0
	setmetatile 22, 14, 2, 0
	setmetatile 23, 14, 3, 0
	setmetatile 34, 14, 2, 0
	setmetatile 35, 14, 3, 0
	setmetatile 38, 14, 2, 1
	setmetatile 39, 14, 3, 1
	setmetatile 40, 14, 0, 1
	setmetatile 15, 15, 532, 1
	setmetatile 16, 15, 533, 1
	setmetatile 17, 15, 5, 1
	setmetatile 18, 15, 6, 1
	setmetatile 22, 15, 6, 0
	setmetatile 23, 15, 7, 0
	setmetatile 35, 15, 7, 0
	setmetatile 40, 15, 4, 1
	setmetatile 41, 15, 5, 1
	setmetatile 42, 15, 543, 1
	setmetatile 43, 15, 544, 1
	setmetatile 14, 16, 534, 1
	setmetatile 15, 16, 310, 1
	setmetatile 16, 16, 535, 1
	setmetatile 22, 16, 2, 1
	setmetatile 35, 16, 3, 1
	setmetatile 36, 16, 0, 1
	setmetatile 42, 16, 545, 1
	setmetatile 43, 16, 451, 1
	setmetatile 44, 16, 539, 1
	setmetatile 21, 17, 5, 1
	setmetatile 22, 17, 6, 1
	setmetatile 36, 17, 4, 1
	setmetatile 21, 18, 1, 1
	setmetatile 36, 18, 0, 1
	setmetatile 37, 18, 1, 1
	setmetatile 20, 19, 4, 1
	setmetatile 21, 19, 5, 1
	setmetatile 36, 19, 4, 1
	setmetatile 37, 19, 5, 1
	setmetatile 20, 20, 0, 1
	setmetatile 21, 20, 1, 1
	setmetatile 37, 20, 1, 1
	setmetatile 38, 20, 2, 1
	setmetatile 19, 21, 7, 1
	setmetatile 20, 21, 4, 1
	setmetatile 37, 21, 5, 1
	setmetatile 38, 21, 6, 1
	setmetatile 19, 22, 3, 1
	setmetatile 20, 22, 0, 1
	setmetatile 38, 22, 2, 1
	setmetatile 39, 22, 3, 1
	setmetatile 19, 23, 7, 1
	setmetatile 38, 23, 6, 1
	setmetatile 39, 23, 7, 1
	setmetatile 18, 24, 2, 1
	setmetatile 19, 24, 3, 1
	setmetatile 39, 24, 3, 1
	setmetatile 40, 24, 0, 1
	setmetatile 18, 25, 6, 1
	setmetatile 39, 25, 7, 1
	setmetatile 40, 25, 4, 1
	setmetatile 17, 26, 1, 1
	setmetatile 18, 26, 2, 1
	setmetatile 40, 26, 0, 1
	setmetatile 41, 26, 1, 1
	setmetatile 17, 27, 526, 1
	setmetatile 40, 27, 4, 0
	setmetatile 41, 27, 537, 1
	setmetatile 16, 28, 168, 0
	setmetatile 17, 28, 527, 1
	setmetatile 41, 28, 538, 1
	setmetatile 42, 28, 186, 0
	setmetatile 16, 29, 528, 1
	setmetatile 17, 29, 310, 0
	setmetatile 42, 29, 539, 1
	return

TheDeep_EventScript_Alt_free::
	setmetatile 25, 5, 5, 0
	setmetatile 26, 5, 6, 0
	setmetatile 27, 5, 7, 0
	setmetatile 28, 5, 4, 0
	setmetatile 29, 5, 5, 0
	setmetatile 30, 5, 6, 0
	setmetatile 31, 5, 7, 0
	setmetatile 32, 5, 4, 0
	setmetatile 28, 6, 0, 0
	setmetatile 29, 6, 1, 0
	setmetatile 27, 7, 7, 0
	setmetatile 28, 7, 4, 0
	setmetatile 29, 7, 5, 0
	setmetatile 30, 7, 6, 0
	setmetatile 25, 8, 582, 0
	setmetatile 26, 8, 583, 0
	setmetatile 27, 8, 3, 0
	setmetatile 28, 8, 0, 0
	setmetatile 29, 8, 1, 0
	setmetatile 30, 8, 584, 0
	setmetatile 31, 8, 585, 0
	setmetatile 32, 8, 586, 0
	setmetatile 23, 9, 587, 0
	setmetatile 24, 9, 588, 0
	setmetatile 25, 9, 589, 1
	setmetatile 26, 9, 590, 0
	setmetatile 27, 9, 591, 0
	setmetatile 28, 9, 4, 0
	setmetatile 29, 9, 592, 0
	setmetatile 30, 9, 593, 0
	setmetatile 31, 9, 594, 0
	setmetatile 32, 9, 595, 1
	setmetatile 33, 9, 596, 0
	setmetatile 34, 9, 597, 0
	setmetatile 20, 10, 0, 0
	setmetatile 21, 10, 1, 0
	setmetatile 22, 10, 2, 0
	setmetatile 23, 10, 3, 0
	setmetatile 24, 10, 598, 0
	setmetatile 25, 10, 599, 0
	setmetatile 26, 10, 600, 0
	setmetatile 27, 10, 601, 1
	setmetatile 28, 10, 602, 0
	setmetatile 29, 10, 603, 0
	setmetatile 30, 10, 604, 1
	setmetatile 31, 10, 605, 0
	setmetatile 32, 10, 606, 0
	setmetatile 33, 10, 607, 0
	setmetatile 34, 10, 2, 0
	setmetatile 35, 10, 608, 0
	setmetatile 36, 10, 0, 0
	setmetatile 37, 10, 1, 0
	setmetatile 20, 11, 4, 0
	setmetatile 21, 11, 5, 0
	setmetatile 22, 11, 609, 1
	setmetatile 23, 11, 7, 0
	setmetatile 24, 11, 610, 1
	setmetatile 25, 11, 5, 0
	setmetatile 26, 11, 611, 1
	setmetatile 27, 11, 612, 0
	setmetatile 28, 11, 4, 0
	setmetatile 29, 11, 5, 0
	setmetatile 30, 11, 613, 0
	setmetatile 31, 11, 614, 1
	setmetatile 32, 11, 4, 0
	setmetatile 33, 11, 615, 1
	setmetatile 34, 11, 6, 0
	setmetatile 35, 11, 616, 1
	setmetatile 36, 11, 4, 0
	setmetatile 37, 11, 5, 0
	setmetatile 20, 12, 0, 0
	setmetatile 21, 12, 1, 0
	setmetatile 22, 12, 617, 0
	setmetatile 23, 12, 618, 1
	setmetatile 24, 12, 619, 0
	setmetatile 25, 12, 620, 0
	setmetatile 26, 12, 2, 0
	setmetatile 27, 12, 3, 0
	setmetatile 28, 12, 621, 0
	setmetatile 29, 12, 622, 0
	setmetatile 30, 12, 2, 0
	setmetatile 31, 12, 3, 0
	setmetatile 32, 12, 623, 0
	setmetatile 33, 12, 624, 0
	setmetatile 34, 12, 625, 1
	setmetatile 35, 12, 626, 0
	setmetatile 36, 12, 0, 0
	setmetatile 37, 12, 1, 0
	setmetatile 19, 13, 7, 1
	setmetatile 20, 13, 4, 0
	setmetatile 21, 13, 5, 0
	setmetatile 22, 13, 6, 0
	setmetatile 23, 13, 7, 0
	setmetatile 24, 13, 4, 0
	setmetatile 25, 13, 5, 0
	setmetatile 26, 13, 627, 0
	setmetatile 27, 13, 628, 1
	setmetatile 28, 13, 629, 1
	setmetatile 29, 13, 630, 1
	setmetatile 30, 13, 631, 1
	setmetatile 31, 13, 632, 0
	setmetatile 32, 13, 4, 0
	setmetatile 33, 13, 5, 0
	setmetatile 34, 13, 6, 0
	setmetatile 35, 13, 7, 0
	setmetatile 36, 13, 4, 0
	setmetatile 37, 13, 5, 0
	setmetatile 38, 13, 6, 1
	setmetatile 18, 14, 2, 1
	setmetatile 19, 14, 3, 1
	setmetatile 20, 14, 0, 0
	setmetatile 22, 14, 2, 0
	setmetatile 23, 14, 3, 0
	setmetatile 25, 14, 1, 0
	setmetatile 26, 14, 2, 0
	setmetatile 27, 14, 3, 0
	setmetatile 28, 14, 0, 0
	setmetatile 29, 14, 1, 0
	setmetatile 30, 14, 2, 0
	setmetatile 31, 14, 3, 0
	setmetatile 32, 14, 0, 0
	setmetatile 34, 14, 2, 0
	setmetatile 35, 14, 3, 0
	setmetatile 38, 14, 2, 1
	setmetatile 39, 14, 3, 1
	setmetatile 40, 14, 0, 1
	setmetatile 15, 15, 532, 1
	setmetatile 16, 15, 533, 1
	setmetatile 17, 15, 5, 1
	setmetatile 18, 15, 6, 1
	setmetatile 22, 15, 6, 0
	setmetatile 23, 15, 7, 0
	setmetatile 26, 15, 6, 0
	setmetatile 27, 15, 7, 0
	setmetatile 28, 15, 4, 0
	setmetatile 29, 15, 5, 0
	setmetatile 30, 15, 6, 0
	setmetatile 31, 15, 7, 0
	setmetatile 35, 15, 7, 0
	setmetatile 40, 15, 4, 1
	setmetatile 41, 15, 5, 1
	setmetatile 42, 15, 543, 1
	setmetatile 43, 15, 544, 1
	setmetatile 14, 16, 534, 1
	setmetatile 15, 16, 310, 1
	setmetatile 16, 16, 535, 1
	setmetatile 22, 16, 2, 1
	setmetatile 29, 16, 1, 1
	setmetatile 30, 16, 2, 1
	setmetatile 35, 16, 3, 1
	setmetatile 36, 16, 0, 1
	setmetatile 42, 16, 545, 1
	setmetatile 43, 16, 451, 1
	setmetatile 44, 16, 539, 1
	setmetatile 21, 17, 5, 1
	setmetatile 22, 17, 6, 1
	setmetatile 29, 17, 5, 1
	setmetatile 30, 17, 6, 1
	setmetatile 36, 17, 4, 1
	setmetatile 21, 18, 1, 1
	setmetatile 30, 18, 2, 1
	setmetatile 36, 18, 0, 1
	setmetatile 37, 18, 1, 1
	setmetatile 20, 19, 4, 1
	setmetatile 21, 19, 5, 1
	setmetatile 30, 19, 274, 1
	setmetatile 31, 19, 275, 1
	setmetatile 36, 19, 4, 1
	setmetatile 37, 19, 5, 1
	setmetatile 20, 20, 0, 1
	setmetatile 21, 20, 1, 1
	setmetatile 31, 20, 168, 0
	setmetatile 37, 20, 1, 1
	setmetatile 38, 20, 2, 1
	setmetatile 19, 21, 7, 1
	setmetatile 20, 21, 4, 1
	setmetatile 31, 21, 633, 1
	setmetatile 37, 21, 5, 1
	setmetatile 38, 21, 6, 1
	setmetatile 19, 22, 3, 1
	setmetatile 20, 22, 0, 1
	setmetatile 38, 22, 2, 1
	setmetatile 39, 22, 3, 1
	setmetatile 19, 23, 7, 1
	setmetatile 38, 23, 6, 1
	setmetatile 39, 23, 7, 1
	setmetatile 18, 24, 2, 1
	setmetatile 19, 24, 3, 1
	setmetatile 39, 24, 3, 1
	setmetatile 40, 24, 0, 1
	setmetatile 18, 25, 6, 1
	setmetatile 39, 25, 7, 1
	setmetatile 40, 25, 4, 1
	setmetatile 17, 26, 1, 1
	setmetatile 18, 26, 2, 1
	setmetatile 40, 26, 0, 1
	setmetatile 41, 26, 1, 1
	setmetatile 17, 27, 526, 1
	setmetatile 40, 27, 4, 0
	setmetatile 41, 27, 537, 1
	setmetatile 16, 28, 168, 0
	setmetatile 17, 28, 527, 1
	setmetatile 41, 28, 538, 1
	setmetatile 42, 28, 186, 0
	setmetatile 16, 29, 528, 1
	setmetatile 17, 29, 310, 0
	setmetatile 42, 29, 539, 1
	return

TheDeep_Movement_1:
	walk_in_place_faster_up
	step_end

TheDeep_Text_2:
	.string "There’s no wind. There are five boats,\n"
	.string "and somebody’s laid planks between\l"
	.string "them. The sails are all let down.$"

TheDeep_Text_3:
	.string "Forty boats went out. Most of them\n"
	.string "have gone home. They left him these, so\l"
	.string "that he’d have something to walk about\l"
	.string "on.$"

TheDeep_Text_4:
	.string "And there’s something in the middle. You\n"
	.string "thought that it was an island.$"

TheDeep_Movement_5:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

TheDeep_Text_6:
	.string "It breathes out. All the boats go up. It\n"
	.string "breathes in. All the boats go down.$"

TheDeep_Movement_7:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

TheDeep_Text_8:
	.string "That’s not asleep. I know asleep. That’s\n"
	.string "what they do when they’ve stopped\l"
	.string "asking you for things.$"

TheDeep_Text_9:
	.string "The others have gone on ahead. They’ve\n"
	.string "each found their own end. I’ll go up to\l"
	.string "him. I don’t think that he’ll look round.$"

TheDeep_Text_10:
	.string "I’ve been stood here since we tied up.\n"
	.string "He gets to nine minutes, fifty-nine, and\l"
	.string "then he goes back to one.$"

TheDeep_Text_11:
	.string "That’s mine, that cord. The first. It’s\n"
	.string "still got its voice in it. He’s had it\l"
	.string "round his hand since New Year. He’s had\l"
	.string "that in his ear, all night, every night,\l"
	.string "saying, don’t go to sleep.$"

TheDeep_Text_12:
	.string "Do the other four. I’ll sit with him. It’s\n"
	.string "what I’m good at.$"

TheDeep_Text_13:
	.string "The Captain’s launch. There’s a blue\n"
	.string "cloth on the tiller. It’s not tied to\l"
	.string "anything. It isn’t going anywhere.$"

TheDeep_Text_14:
	.string "The dark ship’s standing off, over\n"
	.string "there. Go back to Paradip?$"

TheDeep_Text_15:
	.string "{SPEAKER SP_NAME_KELUMANI}I can’t swim. I’ve been on this boat\n"
	.string "since June, and I can’t swim. That’s how\l"
	.string "much I meant it.$"

TheDeep_Text_16:
	.string "I’m still not getting in.$"

TheDeep_Text_17:
	.string "It was the river that took them. It\n"
	.string "wasn’t even this one. I just wanted to\l"
	.string "be somewhere where somebody was cross\l"
	.string "about it.\p"
	.string "He never gets cross. I’ve been cross\n"
	.string "for the both of us.$"

TheDeep_Text_18:
	.string "{SPEAKER SP_NAME_SASMI}Ssh. I’m on the phone. …No. Nobody’s\n"
	.string "answered. Nobody’s going to answer.\l"
	.string "Hold on.$"

TheDeep_Text_19:
	.string "I’ve got to go, Ma. Somebody’s here.$"

TheDeep_Text_20:
	.string "It still rings, you know, her number. I\n"
	.string "pay the bill. I tell it what I’ve had for\l"
	.string "lunch.\p"
	.string "I’ve told it all about this. It’s never\n"
	.string "once told me to come home. She’d have\l"
	.string "told me to come home.$"

TheDeep_Text_21:
	.string "{SPEAKER SP_NAME_DAMO}I’m the cook. Nobody’s to go past the\n"
	.string "cook on an empty stomach. Or on a full\l"
	.string "one. I’m not very good at being a guard.$"

TheDeep_Text_22:
	.string "I’m a better cook.$"

TheDeep_Text_23:
	.string "He doesn’t eat. I put it down, and I take\n"
	.string "it away again. He had half a roti, on\l"
	.string "Sunday. I told EVERYBODY.\p"
	.string "There’s only four of us. I told\n"
	.string "everybody twice.$"

TheDeep_Text_24:
	.string "{SPEAKER SP_NAME_KABITA}I counted with him, once. To keep him\n"
	.string "company. You mustn’t. You start to need\l"
	.string "to know how it ends.$"

TheDeep_Text_25:
	.string "It doesn’t end. That’s what’s wrong with\n"
	.string "it.$"

TheDeep_Text_26:
	.string "I looked over the side, on the first\n"
	.string "night. It’s got its eye shut. It’s got\l"
	.string "WRINKLES.\p"
	.string "I’d been thinking of it as a kind of\n"
	.string "weather.$"

TheDeep_Text_27:
	.string "Golden silk. It doesn’t fade. You wash\n"
	.string "it, and it comes up brighter. My mother’s\l"
	.string "one’s older than I am.$"

TheDeep_Text_28:
	.string "You’d put it round a bride. You’d put it\n"
	.string "round a guest. And I sent it to him, and\l"
	.string "I said, here, this’ll HOLD.$"

TheDeep_Text_29:
	.string "He puts his thumb on the knot, and\n"
	.string "pushes.$"

TheDeep_Text_30:
	.string "Come on. Come on, then. You’ve got a\n"
	.string "house to go to.$"

TheDeep_Text_31:
	.string "A long way off, over the land, something\n"
	.string "answers. It’s going up.$"

TheDeep_Text_32:
	.string "That’s four. On the boat in the middle,\n"
	.string "somebody’s stopped counting.$"

TheDeep_Text_33:
	.string "It’s light, isn’t it? I’d forgotten it was\n"
	.string "so light. I’ll take it home, and I’ll wash\l"
	.string "it.$"

TheDeep_Text_34:
	.string "It’s gone solid. Feel that. In this heat.\n"
	.string "It’s holding on so hard that it’s\l"
	.string "stopped noticing.$"

TheDeep_Text_35:
	.string "You can’t pull it. You’d only snap it.\n"
	.string "Give me your hands. No, both. Take your\l"
	.string "gloves… you’ve not got gloves. Whose\l"
	.string "child ARE you?$"

TheDeep_Text_36:
	.string "You hold it, the two of you. It hurts.\n"
	.string "You keep on holding it. After a while, it\l"
	.string "drips.$"

TheDeep_Text_37:
	.string "There. It wanted somebody to be\n"
	.string "patient at it. It’s all anybody wants.$"

TheDeep_Text_38:
	.string "It gets cold, just for a breath, and it\n"
	.string "smells of snow. Then it’s gone.$"

TheDeep_Text_39:
	.string "That’s four. On the boat in the middle,\n"
	.string "somebody’s stopped counting.$"

TheDeep_Text_40:
	.string "I rang the tunnel before we left. I said\n"
	.string "I’d be out. They said, who’s going to\l"
	.string "ring at two o’clock? I said, YOU can.$"

TheDeep_Text_41:
	.string "That’s my knot. A reef, with two half\n"
	.string "hitches. I tied it on the last day of\l"
	.string "term. It’s textbook.$"

TheDeep_Text_42:
	.string "“One more thing that’ll keep still.” I\n"
	.string "said that. I was pleased with it. I’d had\l"
	.string "two hundred and six who kept still, and\l"
	.string "do you know, I’d forgotten that was\l"
	.string "what was WRONG.$"

TheDeep_Text_43:
	.string "It takes him a long time. His hands are\n"
	.string "shaking. He lets them.$"

TheDeep_Text_44:
	.string "Go on. Fidget.$"

TheDeep_Text_45:
	.string "The whole sea gives a sort of shrug.\n"
	.string "Right down under it, something’s turned\l"
	.string "over, and got comfortable.$"

TheDeep_Text_46:
	.string "That’s four. On the boat in the middle,\n"
	.string "somebody’s stopped counting.$"

TheDeep_Text_47:
	.string "I didn’t tap the deck first. Did you\n"
	.string "see? I just walked on to it. Like a\l"
	.string "person.$"

TheDeep_Text_48:
	.string "It’s wet, this one. It never dries out. I\n"
	.string "had it in a bucket, all the way to him,\l"
	.string "and I never spilled a drop. I was proud\l"
	.string "of that.$"

TheDeep_Text_49:
	.string "There isn’t a wheel on it. I keep on\n"
	.string "looking for the wheel.$"

TheDeep_Text_50:
	.string "She stands there with her hands out in\n"
	.string "front of her. Then she puts them down,\l"
	.string "and she just undoes it.$"

TheDeep_Text_51:
	.string "…It doesn’t take two. I thought that\n"
	.string "it’d take two.$"

TheDeep_Text_52:
	.string "There’s a breath of wind. It’s the first\n"
	.string "one since June. All the sails lift up, and\l"
	.string "look about, and lie down again.$"

TheDeep_Text_53:
	.string "That’s four. On the boat in the middle,\n"
	.string "somebody’s stopped counting.$"

TheDeep_Text_54:
	.string "I didn’t write down the time. I’ve only\n"
	.string "just noticed. I didn’t write it DOWN.$"

TheDeep_Text_55:
	.string "Gyarados has got its chin on the rail.\n"
	.string "It isn’t looking at Kyogre. It’s looking\l"
	.string "at him.$"

TheDeep_Movement_56:
	walk_in_place_faster_down
	step_end

TheDeep_Text_57:
	.string "{PLAYER}. …You’ve got tall.$"

TheDeep_Text_58:
	.string "I asked you to hold the door. Who’s at\n"
	.string "the door?$"

TheDeep_Text_59:
	.string "You tell him. Everybody is. There’s a\n"
	.string "rota. It’s on the wall, in crayon.$"

TheDeep_Text_60:
	.string "A rota.$"

TheDeep_Text_61:
	.string "It hasn’t rained, has it. No. You don’t\n"
	.string "have to say. I can smell it, when the\l"
	.string "wind… when there was a wind. It smells\l"
	.string "of hot tin.$"

TheDeep_Text_62:
	.string "I had it, you know. That first day. I had\n"
	.string "the big hook up over my head. And it\l"
	.string "opened one eye. It was like when you\l"
	.string "lift the sheet up, and they’ve only been\l"
	.string "pretending.$"

TheDeep_Movement_63:
	walk_in_place_faster_up
	step_end

TheDeep_Text_64:
	.string "So I can’t do it. And I can’t let it go. If\n"
	.string "I let it go, then that’s all it was. It\l"
	.string "came, and they drowned, and it went, and\l"
	.string "everybody had a good harvest.$"

TheDeep_Movement_65:
	walk_in_place_faster_down
	step_end

TheDeep_Text_66:
	.string "You’d better take it off me. I won’t give\n"
	.string "it to you. I’ve stood here, and I’ve\l"
	.string "tried. My hand won’t.$"

TheDeep_Text_67:
	.string "That one’s Mitu’s. It’s never been in a\n"
	.string "fight in its life. That one’s Babuli’s, it\l"
	.string "ought to be in bed. They got on the\l"
	.string "boat, and they wouldn’t get off it.$"

TheDeep_Text_68:
	.string "…There. That’s it. Somebody’s stopped\n"
	.string "me.$"

TheDeep_Text_69:
	.string "His hand’s still shut.$"

TheDeep_Movement_70:
	walk_right
	step_end

TheDeep_Movement_71:
	walk_in_place_faster_right
	step_end

TheDeep_Text_72:
	.string "Let me see that. …It’s gone right in.\n"
	.string "It’s been round there for a year. I\l"
	.string "can’t get a blade under it. It’d have to\l"
	.string "be you.$"

TheDeep_Text_73:
	.string "Mitu was going to count for me. Ten\n"
	.string "minutes. I said, count for me.$"

TheDeep_Text_74:
	.string "So somebody’s got to. You see? I get\n"
	.string "right up to it. Then I think, if I say\l"
	.string "ten, I’ll be there. I’ll be at the step.\l"
	.string "And I’ll see.$"

TheDeep_Text_75:
	.string "You put the drum to the water.$"

TheDeep_Text_76:
	.string "A long way out, there’s something white.\n"
	.string "“I’m in front. Where are you?”$"

TheDeep_Text_77:
	.string "“We’re here. We’re here. We’re behind\n"
	.string "you.”$"

TheDeep_Movement_78:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

TheDeep_Text_79:
	.string "It opens its eyes.$"

TheDeep_Text_80:
	.string "It looks at the boats. It looks at him.\n"
	.string "It doesn’t look sorry, and it doesn’t\l"
	.string "look angry. It looks like something\l"
	.string "that’s been woken up in the daytime.$"

TheDeep_Movement_81:
	walk_in_place_faster_up
	step_end

TheDeep_Movement_82:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

TheDeep_Text_83:
	.string "…It doesn’t know.$"

TheDeep_Text_84:
	.string "Look at it. It doesn’t KNOW. All this\n"
	.string "time, I’ve been wanting it to know.$"

TheDeep_Text_85:
	.string "Somebody’s put an envelope in your\n"
	.string "hand. It’s Vamsi. He isn’t looking at her.\l"
	.string "“She keeps a copy,” he says.$"

TheDeep_Text_86:
	.string "You give him the letter. He reads it the\n"
	.string "way he does everything, with his lips\l"
	.string "moving.$"

TheDeep_Text_87:
	.string "“The whale only goes where the water’s\n"
	.string "warm. Please don’t blame it.”$"

TheDeep_Text_88:
	.string "“The bar on the shelter door is old.\n"
	.string "Please send them a new one.”$"

TheDeep_Text_89:
	.string "…It says April.$"

TheDeep_Movement_90:
	walk_in_place_faster_left
	step_end

TheDeep_Movement_91:
	walk_in_place_faster_right
	step_end

TheDeep_Text_92:
	.string "You said that it could be held.$"

TheDeep_Text_93:
	.string "It could.$"

TheDeep_Text_94:
	.string "You never said that it was HIM that did\n"
	.string "it.$"

TheDeep_Text_95:
	.string "No.$"

TheDeep_Text_96:
	.string "I kept on thinking that you’d ask me.$"

TheDeep_Movement_97:
	walk_in_place_faster_up
	step_end

TheDeep_Text_98:
	.string "He was only going where it was warm.$"

TheDeep_Text_99:
	.string "Nine minutes, fifty-seven.$"

TheDeep_Text_100:
	.string "Nine minutes, fifty-eight.$"

TheDeep_Text_101:
	.string "Nine minutes, fifty-nine.$"

TheDeep_Text_102:
	.string "You can hear the water, on the sides of\n"
	.string "all the boats.$"

TheDeep_Text_103:
	.string "Ten.$"

TheDeep_Text_104:
	.string "…I’m late, Mitu. I’m at the door. You can\n"
	.string "stop, now.$"

TheDeep_Text_105:
	.string "He’s got his net knife. He puts it in\n"
	.string "under the cord himself. He doesn’t look\l"
	.string "at his hand.$"

TheDeep_Movement_106:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

TheDeep_Text_107:
	.string "It goes down the way the sun does. You\n"
	.string "keep on thinking that you can still see\l"
	.string "it.$"

TheDeep_Movement_108:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

TheDeep_Text_109:
	.string "Something’s hit the deck. It’s about as\n"
	.string "big as a coin. It’s dark, and then it’s\l"
	.string "gone.$"

TheDeep_Text_110:
	.string "Hiren’s got his mouth open. Ramji’s\n"
	.string "holding his hand out flat, as if\l"
	.string "somebody was going to give him\l"
	.string "something. Dolma’s taken her boots off.\l"
	.string "Ammini’s turned right round, so that\l"
	.string "nobody can see her face.$"

TheDeep_Text_111:
	.string "Iravati’s holding her thermometer out\n"
	.string "in the rain. She’s forgotten to look at\l"
	.string "it.$"

TheDeep_Text_112:
	.string "Hold still. That wants cleaning. Hold\n"
	.string "STILL. …Look at that. It’s washing\l"
	.string "itself.$"

TheDeep_Text_113:
	.string "Prasanta’s holding his hand out in\n"
	.string "front of him. It’s filling up.$"

TheDeep_Text_114:
	.string "It’s warm.$"

TheDeep_Movement_115:
	walk_in_place_faster_down
	step_end

TheDeep_Text_116:
	.string "Kalia’s got seed in. Hasn’t he? He’ll\n"
	.string "have put it in dry.$"

TheDeep_Text_117:
	.string "…Somebody ought to go and tell him.$"

TheDeep_Movement_118:
	walk_in_place_faster_down
	step_end

TheDeep_Text_119:
	.string "That’s four.$"

TheDeep_Text_120:
	.string "It’s come down two degrees. It took\n"
	.string "thirty years to go up. I’m only asking\l"
	.string "for eight more months.$"

TheDeep_Text_121:
	.string "You tell her about the well with a row of\n"
	.string "cups in it.$"

TheDeep_Text_122:
	.string "I know. I’ve got it written down. I’ve\n"
	.string "got all of them written down.$"

TheDeep_Text_123:
	.string "I can’t let you have that one. I’m sorry.\n"
	.string "I’d got quite fond of Balugaon. On the\l"
	.string "map.$"

TheDeep_Text_124:
	.string "…Thirty. It’s gone up again.$"

TheDeep_Movement_125:
	walk_in_place_faster_right
	step_end

TheDeep_Text_126:
	.string "Give me those. All of them. …Hers as well.$"

TheDeep_Movement_127:
	walk_in_place_faster_up
	step_end

TheDeep_Text_128:
	.string "He doesn’t look round. There’s a cord\n"
	.string "wound round and round his hand. His lips\l"
	.string "are moving.$"

TheDeep_Text_129:
	.string "…Nine minutes, fifty-six. Nine minutes,\n"
	.string "fifty-seven. Nine minutes, fifty-eight.\l"
	.string "Nine minutes, fifty-nine.$"

TheDeep_Text_130:
	.string "One. Two. Three.$"

TheDeep_Text_131:
	.string "Twenty-nine. It was thirty-one, in May.\n"
	.string "Look at it. It’s WORKING.$"

TheDeep_Text_132:
	.string "He asked me what the time was, at five.\n"
	.string "I told him, and he said thank you. He’s\l"
	.string "the only one who ever does.\p"
	.string "I’ve stopped winding it. It’s very quiet.$"

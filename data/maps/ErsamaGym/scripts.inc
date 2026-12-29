@ Written by world/build.py. Edit world/, not this file.
ErsamaGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ErsamaGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ErsamaGym_OnLoad
	.byte 0

ErsamaGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, ErsamaGym_EventScript_Show_TEMP_12
	end

ErsamaGym_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL23, ErsamaGym_EventScript_Alt_drawn
	end

ErsamaGym_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_COUNT, ErsamaGym_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

ErsamaGym_EventScript_Show_TEMP_12No::
	return

ErsamaGym_EventScript_Door0_0::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door0_0_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_3
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 38
	waitstate
ErsamaGym_EventScript_Door0_0_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door0_1::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door0_1_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_6
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 38
	waitstate
ErsamaGym_EventScript_Door0_1_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door0_2::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_8, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door0_2_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_9
	waitmovement 0
	playse SE_DOOR
ErsamaGym_EventScript_Door0_2_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Back0::
	lockall
	playse SE_DOOR
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_10
	waitmovement 0
	playse SE_DOOR
	releaseall
	end

ErsamaGym_EventScript_Door0_3::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door0_3_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_13
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 38
	waitstate
ErsamaGym_EventScript_Door0_3_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door1_0::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_14, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_15, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door1_0_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_16
	waitmovement 0
	playse SE_DOOR
ErsamaGym_EventScript_Door1_0_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Back1::
	lockall
	playse SE_DOOR
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_17
	waitmovement 0
	playse SE_DOOR
	releaseall
	end

ErsamaGym_EventScript_Door1_1::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_18, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_19, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door1_1_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_20
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 32
	waitstate
ErsamaGym_EventScript_Door1_1_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door1_2::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_22, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door1_2_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_23
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 32
	waitstate
ErsamaGym_EventScript_Door1_2_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door1_3::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door1_3_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_26
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 32
	waitstate
ErsamaGym_EventScript_Door1_3_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door2_0::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_27, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_28, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door2_0_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_29
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 26
	waitstate
ErsamaGym_EventScript_Door2_0_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door2_1::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_31, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door2_1_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_32
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 26
	waitstate
ErsamaGym_EventScript_Door2_1_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door2_2::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_33, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_34, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door2_2_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_35
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 26
	waitstate
ErsamaGym_EventScript_Door2_2_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door2_3::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door2_3_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_38
	waitmovement 0
	playse SE_DOOR
ErsamaGym_EventScript_Door2_3_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Back2::
	lockall
	playse SE_DOOR
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_39
	waitmovement 0
	playse SE_DOOR
	releaseall
	end

ErsamaGym_EventScript_Door3_0::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_41, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door3_0_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_42
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 20
	waitstate
ErsamaGym_EventScript_Door3_0_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door3_1::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_44, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door3_1_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_45
	waitmovement 0
	playse SE_DOOR
ErsamaGym_EventScript_Door3_1_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Back3::
	lockall
	playse SE_DOOR
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_46
	waitmovement 0
	playse SE_DOOR
	releaseall
	end

ErsamaGym_EventScript_Door3_2::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_48, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door3_2_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_49
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 20
	waitstate
ErsamaGym_EventScript_Door3_2_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door3_3::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_51, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door3_3_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_52
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 20
	waitstate
ErsamaGym_EventScript_Door3_3_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door4_0::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_54, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door4_0_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_55
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 14
	waitstate
ErsamaGym_EventScript_Door4_0_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door4_1::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_56, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_57, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door4_1_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_58
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 14
	waitstate
ErsamaGym_EventScript_Door4_1_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door4_2::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_60, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door4_2_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_61
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 14
	waitstate
ErsamaGym_EventScript_Door4_2_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Door4_3::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_63, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door4_3_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_64
	waitmovement 0
	playse SE_DOOR
ErsamaGym_EventScript_Door4_3_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Back4::
	lockall
	playse SE_DOOR
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_65
	waitmovement 0
	playse SE_DOOR
	releaseall
	end

ErsamaGym_EventScript_Door4_4::
	lockall
	setspeaker NULL
	msgbox ErsamaGym_Text_66, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ErsamaGym_Text_67, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ErsamaGym_EventScript_Door4_4_no
	closemessage
	playse SE_DOOR
	delay 20
	applymovement LOCALID_PLAYER, ErsamaGym_Movement_68
	waitmovement 0
	fadescreen FADE_TO_BLACK
	warp MAP_ERSAMA_GYM, 13, 14
	waitstate
ErsamaGym_EventScript_Door4_4_no::
	closemessage
	releaseall
	end

ErsamaGym_EventScript_Pagla::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL23, ErsamaGym_EventScript_Pagla_c0
	setspeaker NULL
	msgbox ErsamaGym_Text_69, MSGBOX_DEFAULT
	release
	end
ErsamaGym_EventScript_Pagla_c0::
	setspeaker NULL
	msgbox ErsamaGym_Text_70, MSGBOX_DEFAULT
	release
	end

ErsamaGym_EventScript_Rinku::
	trainerbattle_single TRAINER_CH_RINKU2, ErsamaGym_Text_71, ErsamaGym_Text_72
	setspeaker Name_Rinku
	msgbox ErsamaGym_Text_73, MSGBOX_DEFAULT
	release
	end

ErsamaGym_EventScript_Gadadhar::
	trainerbattle_single TRAINER_CH_GADADHAR2, ErsamaGym_Text_74, ErsamaGym_Text_75
	setspeaker Name_Gadadhar
	msgbox ErsamaGym_Text_76, MSGBOX_DEFAULT
	release
	end

ErsamaGym_EventScript_Jhili::
	trainerbattle_single TRAINER_CH_JHILI2, ErsamaGym_Text_77, ErsamaGym_Text_78
	setspeaker Name_Jhili
	msgbox ErsamaGym_Text_79, MSGBOX_DEFAULT
	release
	end

ErsamaGym_EventScript_Ananya::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL23, ErsamaGym_EventScript_Ananya_after
	setspeaker NULL
	msgbox ErsamaGym_Text_80, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_81, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_82, MSGBOX_DEFAULT
	applymovement LOCALID_ERSAMA_GYM_ANANYA, ErsamaGym_Movement_83
	waitmovement 0
	delay 40
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_84, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_85, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_86, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_ERSAMA_GYM_ANANYA, ErsamaGym_Movement_87
	waitmovement 0
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_88, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_89, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ERSAMA_GYM_ANANYA
	trainerbattle_no_intro TRAINER_CH_ANANYA2, ErsamaGym_Text_90
	delay 30
	goto_if_unset FLAG_CH_ANANYALETTER, ErsamaGym_EventScript_Ananya_chalk
	setspeaker NULL
	msgbox ErsamaGym_Text_91, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_92, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox ErsamaGym_Text_93, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_94, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_95, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox ErsamaGym_Text_96, MSGBOX_DEFAULT
ErsamaGym_EventScript_Ananya_chalk::
	goto_if_unset FLAG_CH_SEAL22, ErsamaGym_EventScript_Ananya_stub
	setspeaker NULL
	msgbox ErsamaGym_Text_97, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_98, MSGBOX_DEFAULT
	goto ErsamaGym_EventScript_Ananya_more
ErsamaGym_EventScript_Ananya_stub::
	setspeaker NULL
	msgbox ErsamaGym_Text_99, MSGBOX_DEFAULT
ErsamaGym_EventScript_Ananya_more::
	setspeaker NULL
	msgbox ErsamaGym_Text_100, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_101, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ERSAMA_GYM_ANANYA, ErsamaGym_Movement_102
	waitmovement 0
	delay 60
	playse SE_CLICK
	delay 24
	playse SE_CLICK
	delay 24
	call ErsamaGym_EventScript_Alt_drawn
	special DrawWholeMapView
	playse SE_CLICK
	delay 80
	setspeaker NULL
	msgbox ErsamaGym_Text_103, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_104, MSGBOX_DEFAULT
	closemessage
	delay 80
	playse SE_BANG
	delay 14
	playse SE_BANG
	delay 90
	setspeaker NULL
	msgbox ErsamaGym_Text_105, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox ErsamaGym_Text_106, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_107, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_108, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox ErsamaGym_Text_109, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message ErsamaGym_Text_110
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL23
	setvar VAR_ACT1_STATE, ACT1_SEAL23
	delay 20
ErsamaGym_EventScript_Ananya_tm::
	setspeaker NULL
	giveitem ITEM_TM_PROTECT
	goto_if_eq VAR_RESULT, FALSE, ErsamaGym_EventScript_Ananya_bagfull
	setflag FLAG_CH_TM_ANANYA
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_111, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_112, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_113, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_114, MSGBOX_DEFAULT
	release
	end
ErsamaGym_EventScript_Ananya_bagfull::
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_115, MSGBOX_DEFAULT
	release
	end
ErsamaGym_EventScript_Ananya_after::
	goto_if_unset FLAG_CH_TM_ANANYA, ErsamaGym_EventScript_Ananya_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, ErsamaGym_EventScript_Ananya_after2
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_116, MSGBOX_DEFAULT
	release
	end
ErsamaGym_EventScript_Ananya_after2::
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_117, MSGBOX_DEFAULT
	delay 20
	setspeaker Name_Ananya
	msgbox ErsamaGym_Text_118, MSGBOX_DEFAULT
	release
	end

ErsamaGym_EventScript_Alt_drawn::
	setmetatile 13, 1, 266, 1
	setmetatile 14, 1, 267, 1
	setmetatile 13, 2, 268, 1
	setmetatile 14, 2, 269, 1
	setmetatile 13, 3, 270, 1
	setmetatile 14, 3, 271, 1
	setmetatile 13, 4, 272, 1
	setmetatile 14, 4, 273, 1
	return

ErsamaGym_Text_1:
	.string "GOP. “BACK IN TEN MINUTES.” It’s eleven\n"
	.string "years old.$"

ErsamaGym_Text_2:
	.string "Open it?$"

ErsamaGym_Movement_3:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_4:
	.string "AUL. The key’s still in it. It’s rusted in.\n"
	.string "Nobody took it out, and nobody turned\l"
	.string "it.$"

ErsamaGym_Text_5:
	.string "Open it?$"

ErsamaGym_Movement_6:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_7:
	.string "KAKATPUR. There’s a line of pencil marks\n"
	.string "up the side, for how tall somebody is.\l"
	.string "The top one says, “RINKU, 14.” It’s last\l"
	.string "week’s date.$"

ErsamaGym_Text_8:
	.string "Open it?$"

ErsamaGym_Movement_9:
	lock_facing_direction
	disable_anim
	walk_up
	walk_up
	walk_up
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Movement_10:
	lock_facing_direction
	disable_anim
	walk_down
	walk_down
	walk_down
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Text_11:
	.string "TIRTOL. It’s got a letter box. You look.\n"
	.string "There’s a wasps’ nest, and they’ve\l"
	.string "moved out as well.$"

ErsamaGym_Text_12:
	.string "Open it?$"

ErsamaGym_Movement_13:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_14:
	.string "BHOGRAI. Somebody’s oiled the hinges.\n"
	.string "They’ve got it all down their front, too,\l"
	.string "by the look of the floor.$"

ErsamaGym_Text_15:
	.string "Open it?$"

ErsamaGym_Movement_16:
	lock_facing_direction
	disable_anim
	walk_up
	walk_up
	walk_up
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Movement_17:
	lock_facing_direction
	disable_anim
	walk_down
	walk_down
	walk_down
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Text_18:
	.string "BALIAPAL. It’s been painted over three\n"
	.string "times. The last one didn’t bother with\l"
	.string "the edges.$"

ErsamaGym_Text_19:
	.string "Open it?$"

ErsamaGym_Movement_20:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_21:
	.string "KUJANG. “TO LET.” Under it: “STILL TO\n"
	.string "LET.”$"

ErsamaGym_Text_22:
	.string "Open it?$"

ErsamaGym_Movement_23:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_24:
	.string "DERABIS. A poster for a tournament. All\n"
	.string "the little paper strips are still on it.\l"
	.string "Nobody tore one off.$"

ErsamaGym_Text_25:
	.string "Open it?$"

ErsamaGym_Movement_26:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_27:
	.string "CHANDBALI. Six screw holes, where a sign\n"
	.string "was. They’ve been filled in. It’s very\l"
	.string "neat.$"

ErsamaGym_Text_28:
	.string "Open it?$"

ErsamaGym_Movement_29:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_30:
	.string "BANPUR. It’s swollen shut. It’s had a\n"
	.string "flood in it, and then it’s had another\l"
	.string "one.$"

ErsamaGym_Text_31:
	.string "Open it?$"

ErsamaGym_Movement_32:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_33:
	.string "NAUGAON. A scorch mark, a long way up.\n"
	.string "You’d like to know. There’s nobody to\l"
	.string "ask.$"

ErsamaGym_Text_34:
	.string "Open it?$"

ErsamaGym_Movement_35:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_36:
	.string "ASTARANGA. There’s a tiffin tin on the\n"
	.string "step. It’s warm. It’s got a label on, “FOR\l"
	.string "WHOEVER’S FIRST.”$"

ErsamaGym_Text_37:
	.string "Open it?$"

ErsamaGym_Movement_38:
	lock_facing_direction
	disable_anim
	walk_up
	walk_up
	walk_up
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Movement_39:
	lock_facing_direction
	disable_anim
	walk_down
	walk_down
	walk_down
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Text_40:
	.string "RAJNAGAR. It’s been used as a table.\n"
	.string "There’s a ring from every cup.$"

ErsamaGym_Text_41:
	.string "Open it?$"

ErsamaGym_Movement_42:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_43:
	.string "BALIKUDA. There’s a bit of string\n"
	.string "through the letter box, with a bell on.\l"
	.string "You pull it. A long way off, a dog goes\l"
	.string "mad.$"

ErsamaGym_Text_44:
	.string "Open it?$"

ErsamaGym_Movement_45:
	lock_facing_direction
	disable_anim
	walk_up
	walk_up
	walk_up
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Movement_46:
	lock_facing_direction
	disable_anim
	walk_down
	walk_down
	walk_down
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Text_47:
	.string "DASPALLA. The handle’s gone. It’s\n"
	.string "somebody’s walking stick now, most\l"
	.string "likely.$"

ErsamaGym_Text_48:
	.string "Open it?$"

ErsamaGym_Movement_49:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_50:
	.string "PALUR. It’s ever so light. The ants have\n"
	.string "had the middle.$"

ErsamaGym_Text_51:
	.string "Open it?$"

ErsamaGym_Movement_52:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_53:
	.string "HUMA. You knock. It’s got a lovely\n"
	.string "knock. That’s all it’s got.$"

ErsamaGym_Text_54:
	.string "Open it?$"

ErsamaGym_Movement_55:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_56:
	.string "SONEPUR. A list, in a glass frame. “OUR\n"
	.string "CHAMPIONS.” The last line’s got a date\l"
	.string "on, and then nothing.$"

ErsamaGym_Text_57:
	.string "Open it?$"

ErsamaGym_Movement_58:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_59:
	.string "TITILAGARH. It’s so dry that it’s split.\n"
	.string "You can see right through it, to the\l"
	.string "next one.$"

ErsamaGym_Text_60:
	.string "Open it?$"

ErsamaGym_Movement_61:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_62:
	.string "BOUDH. There are eight pairs of very\n"
	.string "small shoes outside it, all in a line. One\l"
	.string "of the shoes is still wet.$"

ErsamaGym_Text_63:
	.string "Open it?$"

ErsamaGym_Movement_64:
	lock_facing_direction
	disable_anim
	walk_up
	walk_up
	walk_up
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Movement_65:
	lock_facing_direction
	disable_anim
	walk_down
	walk_down
	walk_down
	restore_anim
	unlock_facing_direction
	step_end

ErsamaGym_Text_66:
	.string "NUAPADA. It’s got a hole at the bottom,\n"
	.string "for a cat. There’s a cat in it. It’s\l"
	.string "asleep. It doesn’t work here.$"

ErsamaGym_Text_67:
	.string "Open it?$"

ErsamaGym_Movement_68:
	lock_facing_direction
	disable_anim
	walk_up
	step_end

ErsamaGym_Text_69:
	.string "They’re all the gyms that she shut. She\n"
	.string "was meant to throw them away, and she\l"
	.string "went back for them. All thirty-one. Ten\l"
	.string "in the fence, and twenty-one in here.\p"
	.string "Mostly, there’s nobody there. You’ll go\n"
	.string "through it and you’ll only come out\l"
	.string "where you started.\p"
	.string "But there’s one in every row where\n"
	.string "somebody’s still waiting. You can tell.\l"
	.string "Have a look at them. Don’t look at the\l"
	.string "paint.$"

ErsamaGym_Text_70:
	.string "We’ve got to find thirty-one more\n"
	.string "places to PUT them now. She’s got a list.\l"
	.string "She’s got a van!$"

ErsamaGym_Text_71:
	.string "{SPEAKER SP_NAME_RINKU}I was at Kakatpur. There were nine of\n"
	.string "us, and then there were four, and then\l"
	.string "it was me. I came every day! I unlocked\l"
	.string "it! And then a lady came, and she was so\l"
	.string "SORRY.$"

ErsamaGym_Text_72:
	.string "I’ve still got the key.$"

ErsamaGym_Text_73:
	.string "She had to say it to somebody. So she\n"
	.string "said it to me. “I’m very sorry, Rinku.”\l"
	.string "She got my name right. Nobody gets it\l"
	.string "right.$"

ErsamaGym_Text_74:
	.string "{SPEAKER SP_NAME_GADADHAR}I had the one at Astaranga. Thirty\n"
	.string "years. I had one lad, at the end. He came\l"
	.string "for the tiffin. I knew that. I made it a\l"
	.string "big one.$"

ErsamaGym_Text_75:
	.string "Oh, that’s good. That was a good one. Do\n"
	.string "that one again?$"

ErsamaGym_Text_76:
	.string "I still put it out. Well, somebody might\n"
	.string "be first.$"

ErsamaGym_Text_77:
	.string "{SPEAKER SP_NAME_JHILI}Mine never had a door at all. We hung a\n"
	.string "sheet up. She came to close it, and\l"
	.string "there wasn’t anything to close. She\l"
	.string "stood there. She said, “What do I put?”$"

ErsamaGym_Text_78:
	.string "She put, “Open.”$"

ErsamaGym_Text_79:
	.string "She’ll get into trouble for that, one\n"
	.string "day. I’ve kept a copy.$"

ErsamaGym_Text_80:
	.string "It’s a wall. There isn’t anything on the\n"
	.string "other side of it. It’s only a wall, in a\l"
	.string "field, with a lamp in it.$"

ErsamaGym_Text_81:
	.string "{PLAYER}. You found the ones that open.\n"
	.string "I never told anybody which.$"

ErsamaGym_Text_82:
	.string "I walked out on them. The committee. I\n"
	.string "said, shall we vote again, and they said\l"
	.string "yes, and I thought, no. No, I don’t think\l"
	.string "I shall.$"

ErsamaGym_Movement_83:
	walk_in_place_faster_up
	step_end

ErsamaGym_Text_84:
	.string "This was our house. This bit. It was ever\n"
	.string "such a good wall. My father was proud of\l"
	.string "it. He said, “We’ll do the door in the\l"
	.string "spring.”$"

ErsamaGym_Text_85:
	.string "There were seven of us, on this side.\n"
	.string "You could hold on to it. It stayed up all\l"
	.string "night. It’s still up.$"

ErsamaGym_Text_86:
	.string "But it came round the end, you see.\n"
	.string "There wasn’t anything to shut.$"

ErsamaGym_Movement_87:
	walk_in_place_faster_down
	step_end

ErsamaGym_Text_88:
	.string "So I went to work for the League, and\n"
	.string "they gave me thirty-one doors, and I\l"
	.string "shut every one of them.$"

ErsamaGym_Text_89:
	.string "I’ve got one of everybody. They all left\n"
	.string "somebody behind, when they closed.\l"
	.string "Come on. All of us.$"

ErsamaGym_Text_90:
	.string "Yes. …YES! Oh, I do beg your pardon.$"

ErsamaGym_Text_91:
	.string "There’s something else. It’s been in\n"
	.string "your bag since the train. It only had to\l"
	.string "come forty minutes.$"

ErsamaGym_Text_92:
	.string "That’s my writing. …I ruled the lines\n"
	.string "first.$"

ErsamaGym_Text_93:
	.string "It isn’t very long. She reads it for a\n"
	.string "while.$"

ErsamaGym_Text_94:
	.string "“Is there a test to be you?”$"

ErsamaGym_Text_95:
	.string "There is. I wrote it. I set it for YOU.$"

ErsamaGym_Text_96:
	.string "She folds it up, the way that it was\n"
	.string "folded.$"

ErsamaGym_Text_97:
	.string "You give her the chalk.$"

ErsamaGym_Text_98:
	.string "Agnimitra’s. Is he…? Is she…? Good.\n"
	.string "Good.$"

ErsamaGym_Text_99:
	.string "She’s got a stub of chalk. It’s been up\n"
	.string "her good sleeve the whole time.$"

ErsamaGym_Text_100:
	.string "There’s about enough for one more. She\n"
	.string "turns it over, and over. It gets all down\l"
	.string "her good sleeve.$"

ErsamaGym_Text_101:
	.string "You do it so you’ll know that you’ve\n"
	.string "been. That’s all it’s for.$"

ErsamaGym_Movement_102:
	walk_in_place_faster_up
	step_end

ErsamaGym_Text_103:
	.string "It’s not very straight. It’s got a\n"
	.string "handle.$"

ErsamaGym_Text_104:
	.string "There. …That’s silly. That’s a very silly\n"
	.string "thing to have done. I’m thirty-two.$"

ErsamaGym_Text_105:
	.string "Somebody’s knocked. On the other side.$"

ErsamaGym_Text_106:
	.string "“IS IT OPEN?” It’s Tuku.$"

ErsamaGym_Text_107:
	.string "…Yes.$"

ErsamaGym_Text_108:
	.string "Yes. It’s open. Come in. Come IN! Mind\n"
	.string "the step!$"

ErsamaGym_Text_109:
	.string "You can hear him running, all the way\n"
	.string "round the end of the wall.$"

ErsamaGym_Text_110:
	.string "{PLAYER} has been through the last\n"
	.string "door!$"

ErsamaGym_Text_111:
	.string "You’ve got eighteen. That’s all that\n"
	.string "there are, on the list. I’ve got to write\l"
	.string "this one down as well, and there isn’t a\l"
	.string "box for it.$"

ErsamaGym_Text_112:
	.string "Captain Tarangini’s sent word. She’s off\n"
	.string "Paradip. She’s found where it’s lying,\l"
	.string "and she can’t go down to it. She says\l"
	.string "that it won’t listen to an engine. She\l"
	.string "says, “Bring the one who’s got the\l"
	.string "song.”$"

ErsamaGym_Text_113:
	.string "They’re all there. All five of the ones\n"
	.string "you took a cord from. They’ve got\l"
	.string "something on their minds.$"

ErsamaGym_Text_114:
	.string "I’ll stay here. Somebody has to sit up\n"
	.string "with this one. …It’s OPEN, you know.$"

ErsamaGym_Text_115:
	.string "You’ve no room in your bag. I do\n"
	.string "understand. I’ve thirty-one doors.$"

ErsamaGym_Text_116:
	.string "Go on. Paradip. It’s the crane end. I’ll\n"
	.string "leave the lamp in the window. There isn’t\l"
	.string "a window. I’ll leave it in the wall.$"

ErsamaGym_Text_117:
	.string "There were ninety-four of them, on this\n"
	.string "side. It came round the end, and we’d\l"
	.string "put a door on it. A real one. Boudh’s. It\l"
	.string "shut like a bank.$"

ErsamaGym_Text_118:
	.string "I counted them in the morning. I kept on\n"
	.string "counting them. They thought that it\l"
	.string "was a game.$"

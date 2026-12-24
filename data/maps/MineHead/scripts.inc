@ Written by world/build.py. Edit world/, not this file.
MineHead_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MineHead_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MineHead_OnFrame
	.byte 0

MineHead_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_MORNING, MineHead_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_DAY, MineHead_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, MineHead_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call MineHead_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call MineHead_EventScript_Show_TEMP_14
	setvar VAR_TEMP_2, 0
	setflag FLAG_CH_NOTRAIN
	setflag FLAG_CH_NOGOING
	call_if_eq VAR_0x8009, 151, MineHead_EventScript_Going
	end

MineHead_OnFrame:
	map_script_2 VAR_0x8009, 110, MineHead_EventScript_BenchDusk
	map_script_2 VAR_0x8009, 111, MineHead_EventScript_BenchNight
	map_script_2 VAR_0x8009, 112, MineHead_EventScript_BenchDawn
	map_script_2 VAR_0x8009, 151, MineHead_EventScript_Home
	.2byte 0

MineHead_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

MineHead_EventScript_Show_TEMP_13::
	goto_if_eq VAR_0x8000, TIME_NIGHT, MineHead_EventScript_Show_TEMP_130
	goto MineHead_EventScript_Show_TEMP_13No
MineHead_EventScript_Show_TEMP_130:
	goto_if_unset FLAG_CH_MINE_GONE, MineHead_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
MineHead_EventScript_Show_TEMP_13No:
	return

MineHead_EventScript_Show_TEMP_14::
	goto_if_unset FLAG_CH_MINE_GONE, MineHead_EventScript_Show_TEMP_14No
	goto_if_set FLAG_CH_MINE_PUP, MineHead_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
MineHead_EventScript_Show_TEMP_14No:
	return

MineHead_EventScript_Sign1::
	msgbox MineHead_Text_1, MSGBOX_SIGN
	end

MineHead_EventScript_Sign2::
	msgbox MineHead_Text_2, MSGBOX_SIGN
	end

MineHead_EventScript_Sign3::
	msgbox MineHead_Text_3, MSGBOX_SIGN
	end

MineHead_EventScript_Sign4::
	msgbox MineHead_Text_4, MSGBOX_SIGN
	end

MineHead_EventScript_Sign5::
	msgbox MineHead_Text_5, MSGBOX_SIGN
	end

MineHead_EventScript_Sign6::
	msgbox MineHead_Text_6, MSGBOX_SIGN
	end

MineHead_EventScript_Sign7::
	msgbox MineHead_Text_7, MSGBOX_SIGN
	end

MineHead_EventScript_Sign8::
	msgbox MineHead_Text_8, MSGBOX_SIGN
	end

MineHead_EventScript_Sign9::
	msgbox MineHead_Text_9, MSGBOX_SIGN
	end

MineHead_EventScript_Sign10::
	msgbox MineHead_Text_10, MSGBOX_SIGN
	end

MineHead_EventScript_Sign11::
	msgbox MineHead_Text_11, MSGBOX_SIGN
	end

MineHead_EventScript_Sign12::
	msgbox MineHead_Text_12, MSGBOX_SIGN
	end

MineHead_EventScript_Sign13::
	msgbox MineHead_Text_13, MSGBOX_SIGN
	end

MineHead_EventScript_Bench::
	lockall
	message MineHead_EventScript_Bench_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, MineHead_EventScript_Bench_t0, MineHead_EventScript_Bench_t1, MineHead_EventScript_Bench_t2, MineHead_EventScript_Bench_t3
	closemessage
	goto_if_eq VAR_RESULT, 0, MineHead_EventScript_Bench_h0
	goto_if_eq VAR_RESULT, 1, MineHead_EventScript_Bench_h1
	goto_if_eq VAR_RESULT, 2, MineHead_EventScript_Bench_h2
	releaseall
	end
MineHead_EventScript_Bench_h0::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 110
	goto MineHead_EventScript_Bench_sit
MineHead_EventScript_Bench_h1::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 111
	goto MineHead_EventScript_Bench_sit
MineHead_EventScript_Bench_h2::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 112
	goto MineHead_EventScript_Bench_sit
MineHead_EventScript_Bench_sit::
	setspeaker NULL
	msgbox MineHead_Text_14, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_MINE_HEAD, 29, 22
	waitstate
	releaseall
	end
MineHead_EventScript_Bench_ask::
	.string "The bench is still warm. Wait until…$"
MineHead_EventScript_Bench_t0::
	.string "Dusk$"
MineHead_EventScript_Bench_t1::
	.string "Night$"
MineHead_EventScript_Bench_t2::
	.string "Dawn$"
MineHead_EventScript_Bench_t3::
	.string "Not now$"

MineHead_EventScript_BenchDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox MineHead_Text_15, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, MineHead_EventScript_BenchDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox MineHead_Text_16, MSGBOX_DEFAULT
MineHead_EventScript_BenchDusk_told::
	closemessage
	releaseall
	end

MineHead_EventScript_BenchNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox MineHead_Text_17, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, MineHead_EventScript_BenchNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox MineHead_Text_18, MSGBOX_DEFAULT
MineHead_EventScript_BenchNight_told::
	closemessage
	releaseall
	end

MineHead_EventScript_BenchDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox MineHead_Text_19, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, MineHead_EventScript_BenchDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox MineHead_Text_20, MSGBOX_DEFAULT
MineHead_EventScript_BenchDawn_told::
	closemessage
	releaseall
	end

MineHead_EventScript_Sukanti::
	lock
	faceplayer
	goto_if_set FLAG_CH_MINE_HOME, MineHead_EventScript_Sukanti_home
	goto_if_set FLAG_CH_MINE_TIN, MineHead_EventScript_Sukanti_again
	setspeaker Name_Sukanti
	msgbox MineHead_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Sukanti
	msgbox MineHead_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Sukanti
	msgbox MineHead_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Sukanti
	msgbox MineHead_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message MineHead_Text_26
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Sukanti
	msgbox MineHead_Text_27, MSGBOX_DEFAULT
	setflag FLAG_CH_MINE_TIN
	release
	end
MineHead_EventScript_Sukanti_again::
	goto_if_set FLAG_CH_MINE_SHELF, MineHead_EventScript_Sukanti_left
	setspeaker Name_Sukanti
	msgbox MineHead_Text_28, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Sukanti_left::
	setspeaker Name_Sukanti
	msgbox MineHead_Text_29, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Sukanti_home::
	setspeaker Name_Sukanti
	msgbox MineHead_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Sukanti
	msgbox MineHead_Text_31, MSGBOX_DEFAULT
	release
	end

MineHead_EventScript_Naba::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_PLATES, MineHead_EventScript_Naba_no_PlatesAfter
	goto MineHead_EventScript_PlatesAfter
MineHead_EventScript_Naba_no_PlatesAfter::
	goto_if_set FLAG_CH_MINE_HOME, MineHead_EventScript_Naba_home
	goto_if_set FLAG_CH_MINE_THREE, MineHead_EventScript_Naba_three
	goto_if_set FLAG_CH_MINE_KARMA, MineHead_EventScript_Naba_asked
	setspeaker Name_Naba
	msgbox MineHead_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Naba
	msgbox MineHead_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_35, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Naba_asked::
	setspeaker NULL
	msgbox MineHead_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_MINE_HEAD_NABA, MineHead_Movement_38
	waitmovement 0
	delay 40
	setspeaker Name_Naba
	msgbox MineHead_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_41, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_MINE_HEAD_NABA, MineHead_Movement_43
	waitmovement 0
	setspeaker Name_Naba
	msgbox MineHead_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_45, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Naba
	msgbox MineHead_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message MineHead_Text_47
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_MINE_THREE
	release
	end
MineHead_EventScript_Naba_three::
	setspeaker Name_Naba
	msgbox MineHead_Text_48, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Naba_home::
	applymovement LOCALID_MINE_HEAD_NABA, MineHead_Movement_49
	waitmovement 0
	setspeaker NULL
	msgbox MineHead_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Naba
	msgbox MineHead_Text_52, MSGBOX_DEFAULT
	release
	end

MineHead_EventScript_Etwari::
	lock
	faceplayer
	goto_if_set FLAG_CH_MINE_HOME, MineHead_EventScript_Etwari_home
	goto_if_set FLAG_CH_MINE_ETW, MineHead_EventScript_Etwari_again
	setspeaker Name_Etwari
	msgbox MineHead_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Etwari
	msgbox MineHead_Text_54, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Etwari
	msgbox MineHead_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Etwari
	msgbox MineHead_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Etwari
	msgbox MineHead_Text_57, MSGBOX_DEFAULT
	setspeaker Name_Etwari
	msgbox MineHead_Text_58, MSGBOX_DEFAULT
	setflag FLAG_CH_MINE_ETW
	release
	end
MineHead_EventScript_Etwari_again::
	setspeaker Name_Etwari
	msgbox MineHead_Text_59, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Etwari_home::
	setspeaker Name_Etwari
	msgbox MineHead_Text_60, MSGBOX_DEFAULT
	setspeaker Name_Etwari
	msgbox MineHead_Text_61, MSGBOX_DEFAULT
	release
	end

MineHead_EventScript_Conveyor::
	lock
	faceplayer
	goto_if_set FLAG_CH_MINE_HOME, MineHead_EventScript_Conveyor_c0
	setspeaker Name_Conveyor
	msgbox MineHead_Text_62, MSGBOX_DEFAULT
	release
	end
MineHead_EventScript_Conveyor_c0::
	setspeaker Name_Conveyor
	msgbox MineHead_Text_63, MSGBOX_DEFAULT
	release
	end

MineHead_EventScript_Belt::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SENTRET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox MineHead_Text_64, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MineHead_EventScript_Hound::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOUNDSTONE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox MineHead_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MineHead_EventScript_Pup1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GREAVARD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox MineHead_Text_66, MSGBOX_DEFAULT
	waitmoncry
	release
	end

MineHead_EventScript_Going::
	clearflag FLAG_CH_NOGOING
	clearflag FLAG_CH_NOTRAIN
	setobjectxyperm LOCALID_MINE_HEAD_ENGINE, 21, 30
	setobjectxyperm LOCALID_MINE_HEAD_MAIL1, 17, 30
	setobjectxyperm LOCALID_MINE_HEAD_MAIL2, 13, 30
	return

MineHead_EventScript_Home::
	lockall
	setvar VAR_0x8009, 0
	fadenewbgm MUS_RG_SLOW_PALLET
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	playse SE_RG_SS_ANNE_HORN
	delay 60
	setspeaker NULL
	msgbox MineHead_Text_67, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_HEAD_G1, MineHead_Movement_68
	applymovement LOCALID_MINE_HEAD_G2, MineHead_Movement_69
	applymovement LOCALID_MINE_HEAD_P1, MineHead_Movement_70
	waitmovement 0
	removeobject LOCALID_MINE_HEAD_G1
	removeobject LOCALID_MINE_HEAD_G2
	removeobject LOCALID_MINE_HEAD_P1
	playse SE_TRUCK_DOOR
	applymovement LOCALID_MINE_HEAD_P3, MineHead_Movement_71
	waitmovement 0
	removeobject LOCALID_MINE_HEAD_P3
	setspeaker NULL
	msgbox MineHead_Text_72, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_HEAD_G3, MineHead_Movement_73
	waitmovement 0
	removeobject LOCALID_MINE_HEAD_G3
	playse SE_TRUCK_DOOR
	delay 40
	playse SE_RG_SS_ANNE_HORN
	delay 30
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_74
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox MineHead_Text_75, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_76
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox MineHead_Text_77, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Sukanti
	msgbox MineHead_Text_78, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_79
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox MineHead_Text_80, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Sukanti
	msgbox MineHead_Text_81, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_82
	waitmovement 0
	delay 30
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_83
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_MINE_HEAD_LATE, MineHead_Movement_84
	waitmovement 0
	removeobject LOCALID_MINE_HEAD_LATE
	playse SE_TRUCK_DOOR
	delay 40
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox MineHead_Text_85, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MineHead_Movement_86
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 40
	setspeaker Name_Sukanti
	msgbox MineHead_Text_87, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Sukanti
	msgbox MineHead_Text_88, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_89, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_RG_SS_ANNE_HORN
	delay 40
	setspeaker Name_Mansid
	msgbox MineHead_Text_90, MSGBOX_DEFAULT
	goto MineHead_EventScript_Home_ask
MineHead_EventScript_Home_ask::
	setspeaker NULL
	msgbox MineHead_Text_91, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineHead_EventScript_Home_no
	goto MineHead_EventScript_Board
MineHead_EventScript_Home_no::
	call MineHead_EventScript_Leaves
	releaseall
	end

MineHead_EventScript_Leaves::
	closemessage
	setflag FLAG_CH_MINE_GONE
	playse SE_TRUCK_MOVE
	applymovement LOCALID_MINE_HEAD_ENGINE, MineHead_Movement_92
	applymovement LOCALID_MINE_HEAD_MAIL1, MineHead_Movement_93
	applymovement LOCALID_MINE_HEAD_MAIL2, MineHead_Movement_94
	waitmovement 0
	waitmovement 0
	removeobject LOCALID_MINE_HEAD_ENGINE
	removeobject LOCALID_MINE_HEAD_MAIL1
	removeobject LOCALID_MINE_HEAD_MAIL2
	setflag FLAG_CH_NOTRAIN
	fadedefaultbgm
	return

MineHead_EventScript_Board::
	closemessage
	setflag FLAG_CH_MINE_GONE
	playse SE_TRUCK_DOOR
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 0
	setvar VAR_0x8004, FILM_WINDOW
	callnative ChakraPicture_Show
	waitstate
	setvar VAR_0x8009, 152
	warp MAP_LAST_HALT, 27, 24
	waitstate
	releaseall
	end

MineHead_EventScript_Mansid::
	lock
	faceplayer
	setspeaker NULL
	msgbox MineHead_Text_95, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_96, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineHead_EventScript_Mansid_no
	goto MineHead_EventScript_Board
MineHead_EventScript_Mansid_no::
	setspeaker NULL
	msgbox MineHead_Text_97, MSGBOX_DEFAULT
	release
	end

MineHead_EventScript_Left::
	lockall
	waitse
	playmoncry SPECIES_GREAVARD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox MineHead_Text_98, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_99, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MineHead_Text_100, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MineHead_EventScript_Left_no
	setvar VAR_TEMP_1, SPECIES_GREAVARD
	givemon SPECIES_GREAVARD, 30
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, MineHead_EventScript_Left_full
	setflag FLAG_CH_MINE_PUP
	removeobject LOCALID_MINE_HEAD_LEFT
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message MineHead_Text_101
	waitfanfare
	waitmessage
	waitbuttonpress
	releaseall
	end
MineHead_EventScript_Left_full::
	setspeaker NULL
	msgbox MineHead_Text_102, MSGBOX_DEFAULT
MineHead_EventScript_Left_no::
	releaseall
	end

MineHead_EventScript_PlatesAfter::
	setspeaker Name_Naba
	msgbox MineHead_Text_103, MSGBOX_DEFAULT
	release
	end

MineHead_Text_1:
	.string "PALASH No. 1. OPENED 1951.\p"
	.string "There isn’t a second date. There’s a\n"
	.string "place where it would go. Somebody’s\l"
	.string "kept it dusted.$"

MineHead_Text_2:
	.string "A board, with a roof of its own. “TAKE A\n"
	.string "TAG GOING IN. HANG IT UP COMING OUT. DO\l"
	.string "NOT HANG UP ANYBODY ELSE’S.”$"

MineHead_Text_3:
	.string "Twenty-seven stones. Nineteen have a\n"
	.string "surname. The last eight say BISCUIT,\l"
	.string "LALU, MOTHER, STAMP, OLD LALU, SPARK,\l"
	.string "THE GOOD ONE, and MITHUN.$"

MineHead_Text_4:
	.string "PHAGUA TOPPO, 24. The paint’s still wet.$"

MineHead_Text_5:
	.string "PARAS TIRKEY, 31. Somebody’s left a\n"
	.string "mouth organ. It’s in a plastic bag, for\l"
	.string "the rain.$"

MineHead_Text_6:
	.string "RAMDHAN SOREN, 28. “HE COULD WHISTLE\n"
	.string "BOTH PARTS.”$"

MineHead_Text_7:
	.string "KARMA ORAON, 46. SIRDAR. There’s a lamp\n"
	.string "on this one, and it’s lit.$"

MineHead_Text_8:
	.string "MANSID LAKRA, 26. There’s a dent in the\n"
	.string "grass here, just the size of one person,\l"
	.string "sitting.$"

MineHead_Text_9:
	.string "STAMP. A Golett, probably. “HE HELD THE\n"
	.string "DOOR.”$"

MineHead_Text_10:
	.string "BISCUIT. A Growlithe. “CAME BACK FOR\n"
	.string "THEM TWICE.”$"

MineHead_Text_11:
	.string "The lamp room. It’s locked, and swept.\n"
	.string "Through the hatch there are\l"
	.string "forty-eight hooks, and forty-eight\l"
	.string "lamps, and they’ve all been polished.$"

MineHead_Text_12:
	.string "The rails are red with rust, right up to\n"
	.string "the edge. Then, on the top, there’s one\l"
	.string "bright line, as thin as a hair.$"

MineHead_Text_13:
	.string "The rails are red with rust, right up to\n"
	.string "the edge. Then, on the top, there’s one\l"
	.string "bright line, as thin as a hair.$"

MineHead_Text_14:
	.string "You sit down, only for a minute.$"

MineHead_Text_15:
	.string "The sky’s gone the colour of the\n"
	.string "ground. Down under your feet, a long way\l"
	.string "down, something starts to turn.$"

MineHead_Text_16:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

MineHead_Text_17:
	.string "It’s dark. There’s a small light, in the\n"
	.string "mouth of the mine. Then there’s another\l"
	.string "one.$"

MineHead_Text_18:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

MineHead_Text_19:
	.string "First light. It’s very quiet. You hadn’t\n"
	.string "noticed there’d been a noise, until it\l"
	.string "stopped.$"

MineHead_Text_20:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

MineHead_Text_21:
	.string "That one’s his, if you’re looking for\n"
	.string "somewhere to sit. You can have mine.$"

MineHead_Text_22:
	.string "There are two lunch tins next to her on\n"
	.string "the bench. One of them’s been washed so\l"
	.string "often that the flowers have come off.$"

MineHead_Text_23:
	.string "It’s for the Drilbur. There’s a family of\n"
	.string "them in there. I leave it inside, by the\l"
	.string "lamps, of an evening. In the morning it’s\l"
	.string "empty.$"

MineHead_Text_24:
	.string "He forgot his, that night. He’d got as\n"
	.string "far as the wheel, and I was running\l"
	.string "after him with it, and the cage had gone\l"
	.string "down. I’ve never let him forget it since.$"

MineHead_Text_25:
	.string "You’re going in. Everybody does, for a\n"
	.string "look. …You could take it for me. It’s my\l"
	.string "knees. By the lamps, on the shelf.$"

MineHead_Text_26:
	.string "You’re holding somebody’s lunch. It’s\n"
	.string "still warm. Two rotis, and a green chilli,\l"
	.string "and a very big piece of jaggery.$"

MineHead_Text_27:
	.string "It’s too much jaggery. I know. Don’t tell\n"
	.string "me.$"

MineHead_Text_28:
	.string "By the lamps. They’ll find it. They\n"
	.string "always do.$"

MineHead_Text_29:
	.string "Thank you. …They’ll be up with it by the\n"
	.string "morning. They’re very good about\l"
	.string "bringing the tin back.$"

MineHead_Text_30:
	.string "I’ve planted a mahua, where the bench\n"
	.string "was in the way. I shan’t see it flower.\l"
	.string "Somebody’ll be sitting here, though.$"

MineHead_Text_31:
	.string "I still make two. It’s a lot of jaggery\n"
	.string "for one person. …Sit down.$"

MineHead_Text_32:
	.string "Dash. Nabakishore Dash. I was the\n"
	.string "surveyor. Have you got a watch? No? It\l"
	.string "doesn’t matter. I come at the same time\l"
	.string "as she does, and I sit where she can’t\l"
	.string "see me.$"

MineHead_Text_33:
	.string "There were two headings. Ours, coming\n"
	.string "in, and theirs, coming out. On the sixth\l"
	.string "day the roof was talking. Do you know\l"
	.string "what that means? No. Don’t find out.$"

MineHead_Text_34:
	.string "It was THIRTY METRES. That’s what\n"
	.string "there was between them. Nobody\l"
	.string "could’ve dug thirty metres. Anybody’d\l"
	.string "have signed.$"

MineHead_Text_35:
	.string "Nobody’d asked him.$"

MineHead_Text_36:
	.string "You say there’s a man down there with a\n"
	.string "yellow helmet. He wants to know how far\l"
	.string "it is.$"

MineHead_Text_37:
	.string "…$"

MineHead_Movement_38:
	walk_in_place_faster_down
	step_end

MineHead_Text_39:
	.string "He’d have asked that. Karma. He’d have\n"
	.string "gone on and on.$"

MineHead_Text_40:
	.string "He’s got a wallet, and in the wallet\n"
	.string "there’s a bus pass, and behind the bus\l"
	.string "pass there’s a piece of paper. It’s been\l"
	.string "folded so many times that it’s gone\l"
	.string "soft, like cloth.$"

MineHead_Text_41:
	.string "“ALL WORK TO STOP.” That’s my name. It’s\n"
	.string "quite good, isn’t it, for somebody whose\l"
	.string "hand was shaking.$"

MineHead_Text_42:
	.string "He turns it over. There’s a drawing on\n"
	.string "the back, in pencil. There are two lines,\l"
	.string "coming towards each other.$"

MineHead_Movement_43:
	emote_exclamation_mark
	step_end

MineHead_Text_44:
	.string "I’ve always said thirty.$"

MineHead_Text_45:
	.string "It’s three.$"

MineHead_Text_46:
	.string "Give it to him. Tell him who it’s from.\n"
	.string "Tell him I said… Tell him to keep GOING.$"

MineHead_Text_47:
	.string "It’s a piece of paper. It weighs nothing\n"
	.string "at all.$"

MineHead_Text_48:
	.string "Go on. What are you standing here for?\n"
	.string "It’s three metres!$"

MineHead_Movement_49:
	walk_in_place_faster_down
	step_end

MineHead_Text_50:
	.string "He’s looking at a place on the ground,\n"
	.string "about as long as a bed.$"

MineHead_Text_51:
	.string "That’s three metres. I paced it out.\n"
	.string "It’s nothing. A child could jump it.$"

MineHead_Text_52:
	.string "I sat by her, yesterday. I told her. All\n"
	.string "of it. She said, “I know. You talk in your\l"
	.string "sleep. The whole line of houses knew.”\l"
	.string "…And then she gave me his lunch.$"

MineHead_Text_53:
	.string "Turi Munda. Charwa Kisan. Bandhan Ekka…\n"
	.string "Hello! Don’t step on Biscuit.$"

MineHead_Text_54:
	.string "I do the paint, and I do the reading out.\n"
	.string "It was Aja’s job, but his eyes went. So I\l"
	.string "did the paint, and he did the reading.\l"
	.string "And now it’s both.$"

MineHead_Text_55:
	.string "He was meant to be on that night. My\n"
	.string "Aja. But my mother was busy getting\l"
	.string "BORN. So he swapped with Mansid Kaka.\l"
	.string "It was only for the one night.$"

MineHead_Text_56:
	.string "He always read that one last. He used to\n"
	.string "do it twice.$"

MineHead_Text_57:
	.string "D’you want to know a thing? Ten of them\n"
	.string "were on the RIGHT side of it. When it\l"
	.string "came down. The steps were just there.\l"
	.string "They could’ve walked up them with their\l"
	.string "hands in their pockets.$"

MineHead_Text_58:
	.string "They’d got picks, though.$"

MineHead_Text_59:
	.string "Phagua Toppo. Paras Tirkey. Ramdhan\n"
	.string "Soren. You’ve got to say it as if they’re\l"
	.string "only in the next room.$"

MineHead_Text_60:
	.string "I did it last night, same as always. I\n"
	.string "got to the end, and there wasn’t any\l"
	.string "echo. There’s ALWAYS an echo.$"

MineHead_Text_61:
	.string "I’m still doing the paint. I like the\n"
	.string "paint. I’ve done the bit on the board\l"
	.string "that was empty. I put, “AND HOME.” …It’s\l"
	.string "allowed. I asked.$"

MineHead_Text_62:
	.string "That’s us, over there. No. 2’s shut, this\n"
	.string "is No. 4. Eleven people and a digger, and\l"
	.string "we’re home for tea.\p"
	.string "We don’t go under. Nobody goes under. It\n"
	.string "took nineteen to get that put in\l"
	.string "writing.$"

MineHead_Text_63:
	.string "Belt ran all night. Nothing stopped it.\n"
	.string "Fifty years of trips, between nine and\l"
	.string "four, and nobody could ever find the\l"
	.string "fault.\p"
	.string "…I’ve put “cleared itself”.$"

MineHead_Text_64:
	.string "It’s watching the belt go by. Its head\n"
	.string "goes with every lump, all the way along,\l"
	.string "and then snaps back for the next one.$"

MineHead_Text_65:
	.string "Houndstone lies along the edge, like a\n"
	.string "doorstep. It opens one eye for your\l"
	.string "shoes. They’re all right.$"

MineHead_Text_66:
	.string "Greavard’s found somebody’s flower.\n"
	.string "It’s carried it here from three stones\l"
	.string "away. It’s going to carry it back in a\l"
	.string "minute.$"

MineHead_Text_67:
	.string "There’s a train on the old line. It’s got\n"
	.string "its lamps lit. The rails go off into the\l"
	.string "trees, and they stop, everybody knows\l"
	.string "they stop. It came from there.$"

MineHead_Movement_68:
	walk_down
	step_end

MineHead_Movement_69:
	walk_down
	step_end

MineHead_Movement_70:
	walk_down
	step_end

MineHead_Movement_71:
	walk_down
	step_end

MineHead_Text_72:
	.string "Shift caps go by, and picks, and\n"
	.string "somebody’s whistling both parts of\l"
	.string "something. A Growlithe jumps up, and has\l"
	.string "to be lifted the last bit.$"

MineHead_Movement_73:
	walk_up
	walk_right
	walk_down
	walk_down
	step_end

MineHead_Movement_74:
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_slow_down
	walk_in_place_faster_left
	step_end

MineHead_Text_75:
	.string "He’s stopped, by the bench. He’s got a\n"
	.string "tin in his hand. She’s sitting where she\l"
	.string "always sits, looking at the mouth of the\l"
	.string "mine. She hasn’t turned round.$"

MineHead_Movement_76:
	walk_left
	walk_in_place_faster_left
	step_end

MineHead_Text_77:
	.string "He puts it down next to her. Very\n"
	.string "quietly. He’s got it all worked out. He’s\l"
	.string "going to be gone before she-$"

MineHead_Text_78:
	.string "You’ll miss it.$"

MineHead_Movement_79:
	jump_up
	step_end

MineHead_Text_80:
	.string "She still hasn’t turned round. She’s got\n"
	.string "her hand flat on the lid.$"

MineHead_Text_81:
	.string "GO on. You’re always the last. I’ll be\n"
	.string "along. I’ve got the washing in.$"

MineHead_Movement_82:
	walk_in_place_faster_right
	step_end

MineHead_Movement_83:
	walk_fast_right
	walk_fast_down
	walk_slow_down
	step_end

MineHead_Movement_84:
	walk_fast_down
	walk_fast_down
	step_end

MineHead_Text_85:
	.string "You go over. She’s looking at the tin.\n"
	.string "She opens it, and she turns it to the\l"
	.string "light.$"

MineHead_Movement_86:
	walk_up
	walk_left
	step_end

MineHead_Text_87:
	.string "…He’s WASHED it.$"

MineHead_Text_88:
	.string "Twenty-six years old. I’d been married\n"
	.string "to him for four hundred days. He never\l"
	.string "once washed it.$"

MineHead_Text_89:
	.string "She’s laughing. She’s laughing so much\n"
	.string "that she has to hold on to the bench.$"

MineHead_Text_90:
	.string "Is there anybody else for up the line?\n"
	.string "There’s a seat!$"

MineHead_Text_91:
	.string "The door’s still open. Go along with\n"
	.string "them, to see them there?$"

MineHead_Movement_92:
	walk_slow_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

MineHead_Movement_93:
	walk_slow_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

MineHead_Movement_94:
	walk_slow_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

MineHead_Text_95:
	.string "He’s got a guard’s flag, and his cap on\n"
	.string "back to front. He looks as if he’s found\l"
	.string "something he’s good at.$"

MineHead_Text_96:
	.string "“Up the line? I’m on nights, now. I’m\n"
	.string "early EVERY time. She can’t believe it.\l"
	.string "…Are you coming?”$"

MineHead_Text_97:
	.string "“Tomorrow, then. We’re not on the board.\n"
	.string "You just have to be standing here.”$"

MineHead_Text_98:
	.string "It’s the one who buried the handle. The\n"
	.string "train’s gone, and it isn’t on it. It’s got\l"
	.string "a boot in its mouth. Left foot, size\l"
	.string "nine.$"

MineHead_Text_99:
	.string "It puts the boot on YOUR foot. It steps\n"
	.string "back, to see how that looks.$"

MineHead_Text_100:
	.string "Take Greavard along?$"

MineHead_Text_101:
	.string "Greavard is coming with you. So is the\n"
	.string "boot.$"

MineHead_Text_102:
	.string "There isn’t any room. It can see that.\n"
	.string "It sits down on the boot, to keep it\l"
	.string "warm for later.$"

MineHead_Text_103:
	.string "She makes two lunches. I’ve told her\n"
	.string "that it’s too much jaggery. She says,\l"
	.string "“Good.”$"

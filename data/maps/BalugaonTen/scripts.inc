@ Written by world/build.py. Edit world/, not this file.
BalugaonTen_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonTen_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, BalugaonTen_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonTen_OnFrame
	.byte 0

BalugaonTen_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_IN_POTATO, BalugaonTen_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_IN_BOAT, BalugaonTen_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_IN_MA, BalugaonTen_EventScript_Show_TEMP_14
	end

BalugaonTen_OnLoad:
	call_if_ge VAR_CH_BATCH, 3, BalugaonTen_EventScript_Alt_ten1
	call_if_ge VAR_CH_BATCH, 6, BalugaonTen_EventScript_Alt_ten2
	end

BalugaonTen_OnFrame:
	map_script_2 VAR_TEMP_5, 0, BalugaonTen_EventScript_Come
	.2byte 0

BalugaonTen_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BalugaonTen_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

BalugaonTen_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

BalugaonTen_EventScript_Come::
	lockall
	setvar VAR_TEMP_5, 1
	goto_if_set FLAG_CH_TENSTART, BalugaonTen_EventScript_Come_more
	setflag FLAG_CH_TENSTART
	applymovement LOCALID_PLAYER, BalugaonTen_Movement_1
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonTen_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_3, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Rokeya
	msgbox BalugaonTen_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox BalugaonTen_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox BalugaonTen_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox BalugaonTen_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox BalugaonTen_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_BALUGAON_TEN_AJA5, BalugaonTen_Movement_9
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_11, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TEN_PRASANTA5, BalugaonTen_Movement_12
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonTen_Text_13, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TEN_PRASANTA5, BalugaonTen_Movement_14
	waitmovement 0
	removeobject LOCALID_BALUGAON_TEN_PRASANTA5
	setflag FLAG_CH_PRASGONE
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_15, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_more::
	applymovement LOCALID_PLAYER, BalugaonTen_Movement_16
	waitmovement 0
	goto_if_ge VAR_CH_BATCH, 9, BalugaonTen_EventScript_Come_all
	buffernumberstring STR_VAR_1, VAR_CH_HEADS
	applymovement LOCALID_BALUGAON_TEN_AJA5, BalugaonTen_Movement_17
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_18, MSGBOX_DEFAULT
	goto_if_eq VAR_CH_BATCH, 3, BalugaonTen_EventScript_Come_three
	goto_if_eq VAR_CH_BATCH, 5, BalugaonTen_EventScript_Come_five
	goto_if_eq VAR_CH_BATCH, 6, BalugaonTen_EventScript_Come_six
	goto_if_eq VAR_CH_BATCH, 8, BalugaonTen_EventScript_Come_eight
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_three::
	setspeaker NULL
	msgbox BalugaonTen_Text_19, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_five::
	setspeaker NULL
	msgbox BalugaonTen_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_21, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_six::
	setspeaker NULL
	msgbox BalugaonTen_Text_22, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_eight::
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_23, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
BalugaonTen_EventScript_Come_all::
	applymovement LOCALID_BALUGAON_TEN_AJA5, BalugaonTen_Movement_24
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_25, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonTen_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Ramji
	msgbox BalugaonTen_Text_27, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_BALUGAON_TEN_HALL, 9, 9
	waitstate
	releaseall
	end

BalugaonTen_EventScript_Aja5::
	lock
	faceplayer
	buffernumberstring STR_VAR_1, VAR_CH_HEADS
	setspeaker Name_Aja
	msgbox BalugaonTen_Text_28, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_RokeyaN::
	lock
	faceplayer
	setspeaker Name_Rokeya
	msgbox BalugaonTen_Text_29, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_HirenN::
	lock
	faceplayer
	setspeaker Name_Hiren
	msgbox BalugaonTen_Text_30, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_DolmaN::
	lock
	faceplayer
	setspeaker Name_Dolma
	msgbox BalugaonTen_Text_31, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_RamjiN::
	lock
	faceplayer
	setspeaker Name_Ramji
	msgbox BalugaonTen_Text_32, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_AmminiN::
	lock
	faceplayer
	setspeaker Name_Ammini
	msgbox BalugaonTen_Text_33, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_Ma::
	lock
	faceplayer
	setspeaker Name_Ma
	msgbox BalugaonTen_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Bapa
	msgbox BalugaonTen_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Ma
	msgbox BalugaonTen_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Bapa
	msgbox BalugaonTen_Text_37, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Ma
	msgbox BalugaonTen_Text_38, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_MA
	addvar VAR_CH_HEADS, 2
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Natha::
	lock
	faceplayer
	setspeaker Name_Natha
	msgbox BalugaonTen_Text_39, MSGBOX_DEFAULT
	setspeaker Name_Kuntibai
	msgbox BalugaonTen_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Natha
	msgbox BalugaonTen_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Kuntibai
	msgbox BalugaonTen_Text_42, MSGBOX_DEFAULT
	setspeaker Name_Natha
	msgbox BalugaonTen_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Kuntibai
	msgbox BalugaonTen_Text_44, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_TREE
	addvar VAR_CH_HEADS, 2
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Kalia::
	lock
	faceplayer
	setspeaker Name_Kalia
	msgbox BalugaonTen_Text_45, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Kalia
	msgbox BalugaonTen_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Kalia
	msgbox BalugaonTen_Text_47, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_FIELD
	addvar VAR_CH_HEADS, 1
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Mausi::
	lock
	faceplayer
	setspeaker Name_Mausi
	msgbox BalugaonTen_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Mausi
	msgbox BalugaonTen_Text_49, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_POTATO
	addvar VAR_CH_HEADS, 1
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Bride::
	lock
	faceplayer
	setspeaker Name_Bride
	msgbox BalugaonTen_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Gopal
	msgbox BalugaonTen_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Bride
	msgbox BalugaonTen_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Gopal
	msgbox BalugaonTen_Text_54, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_TRUNK
	addvar VAR_CH_HEADS, 2
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Sahoo::
	lock
	faceplayer
	setspeaker Name_Sahoo
	msgbox BalugaonTen_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_56, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_57, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_BED
	addvar VAR_CH_HEADS, 5
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Boatman::
	lock
	faceplayer
	setspeaker Name_Boatman
	msgbox BalugaonTen_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Boatman
	msgbox BalugaonTen_Text_59, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_BOAT
	addvar VAR_CH_HEADS, 1
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Tukuna::
	lock
	faceplayer
	setspeaker Name_Tukuna
	msgbox BalugaonTen_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_61, MSGBOX_DEFAULT
	setspeaker Name_Tukuna
	msgbox BalugaonTen_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_63, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_LADDER
	addvar VAR_CH_HEADS, 1
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Bikash5::
	lock
	faceplayer
	setspeaker Name_Bikash5
	msgbox BalugaonTen_Text_64, MSGBOX_DEFAULT
	setspeaker Name_Bikash5
	msgbox BalugaonTen_Text_65, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_66, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_IN_BUS
	addvar VAR_CH_HEADS, 27
	addvar VAR_CH_BATCH, 1
	playse SE_THUNDER
	delay 60
	warp MAP_BALUGAON_TEN, 31, 15
	waitstate
	release
	end

BalugaonTen_EventScript_Hall::
	lockall
	setspeaker NULL
	msgbox BalugaonTen_Text_67, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTen_Text_68, MSGBOX_DEFAULT
	releaseall
	end

BalugaonTen_EventScript_HisDoor::
	lockall
	setspeaker NULL
	msgbox BalugaonTen_Text_69, MSGBOX_DEFAULT
	releaseall
	end

BalugaonTen_EventScript_NilimT::
	lock
	faceplayer
	setspeaker Name_Nilim
	msgbox BalugaonTen_Text_70, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_PemaT::
	lock
	faceplayer
	setspeaker Name_Pema
	msgbox BalugaonTen_Text_71, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_JivanT::
	lock
	faceplayer
	setspeaker Name_Jivan
	msgbox BalugaonTen_Text_72, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_MousumiT::
	lock
	faceplayer
	setspeaker Name_Mousumi
	msgbox BalugaonTen_Text_73, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_SajiT::
	lock
	faceplayer
	setspeaker Name_Saji
	msgbox BalugaonTen_Text_74, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_IravatiT::
	lock
	faceplayer
	setspeaker NULL
	msgbox BalugaonTen_Text_75, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox BalugaonTen_Text_76, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Iravati
	msgbox BalugaonTen_Text_77, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_VamsiT::
	lock
	faceplayer
	setspeaker Name_Vamsi
	msgbox BalugaonTen_Text_78, MSGBOX_DEFAULT
	setspeaker Name_Vamsi
	msgbox BalugaonTen_Text_79, MSGBOX_DEFAULT
	release
	end

BalugaonTen_EventScript_Alt_ten1::
	setmetatile 7, 25, 618, 1
	setmetatile 41, 25, 619, 1
	setmetatile 42, 25, 620, 1
	setmetatile 43, 25, 555, 1
	setmetatile 0, 26, 620, 1
	setmetatile 1, 26, 620, 1
	setmetatile 2, 26, 620, 1
	setmetatile 3, 26, 559, 1
	setmetatile 5, 26, 621, 1
	setmetatile 6, 26, 556, 1
	setmetatile 7, 26, 390, 1
	setmetatile 8, 26, 391, 1
	setmetatile 9, 26, 391, 1
	setmetatile 10, 26, 566, 1
	setmetatile 18, 26, 564, 1
	setmetatile 19, 26, 565, 1
	setmetatile 20, 26, 565, 1
	setmetatile 21, 26, 566, 1
	setmetatile 23, 26, 549, 0
	setmetatile 24, 26, 550, 0
	setmetatile 29, 26, 622, 1
	setmetatile 30, 26, 623, 1
	setmetatile 31, 26, 565, 1
	setmetatile 32, 26, 566, 1
	setmetatile 40, 26, 624, 1
	setmetatile 41, 26, 391, 1
	setmetatile 42, 26, 625, 1
	setmetatile 43, 26, 626, 1
	setmetatile 44, 26, 619, 1
	setmetatile 45, 26, 627, 1
	setmetatile 46, 26, 628, 1
	setmetatile 47, 26, 629, 1
	setmetatile 0, 27, 565, 1
	setmetatile 1, 27, 565, 1
	setmetatile 2, 27, 565, 1
	setmetatile 3, 27, 577, 1
	setmetatile 5, 27, 630, 1
	setmetatile 6, 27, 631, 1
	setmetatile 7, 27, 583, 1
	setmetatile 8, 27, 459, 1
	setmetatile 9, 27, 584, 1
	setmetatile 10, 27, 585, 1
	setmetatile 11, 27, 565, 1
	setmetatile 12, 27, 565, 1
	setmetatile 13, 27, 565, 1
	setmetatile 14, 27, 565, 1
	setmetatile 15, 27, 565, 1
	setmetatile 16, 27, 565, 1
	setmetatile 17, 27, 565, 1
	setmetatile 18, 27, 583, 1
	setmetatile 19, 27, 462, 1
	setmetatile 20, 27, 459, 1
	setmetatile 21, 27, 585, 1
	setmetatile 22, 27, 565, 1
	setmetatile 23, 27, 565, 1
	setmetatile 24, 27, 565, 1
	setmetatile 25, 27, 565, 1
	setmetatile 26, 27, 565, 1
	setmetatile 27, 27, 565, 1
	setmetatile 28, 27, 565, 1
	setmetatile 29, 27, 583, 1
	setmetatile 30, 27, 588, 1
	setmetatile 31, 27, 462, 1
	setmetatile 32, 27, 585, 1
	setmetatile 33, 27, 565, 1
	setmetatile 34, 27, 565, 1
	setmetatile 35, 27, 565, 1
	setmetatile 36, 27, 565, 1
	setmetatile 37, 27, 565, 1
	setmetatile 38, 27, 632, 1
	setmetatile 39, 27, 580, 1
	setmetatile 40, 27, 583, 1
	setmetatile 41, 27, 584, 1
	setmetatile 42, 27, 633, 1
	setmetatile 43, 27, 634, 1
	setmetatile 44, 27, 635, 1
	setmetatile 45, 27, 636, 1
	setmetatile 46, 27, 637, 1
	setmetatile 47, 27, 638, 1
	setmetatile 0, 28, 592, 1
	setmetatile 1, 28, 639, 1
	setmetatile 2, 28, 640, 1
	setmetatile 3, 28, 641, 1
	setmetatile 4, 28, 642, 1
	setmetatile 5, 28, 643, 1
	setmetatile 6, 28, 600, 1
	setmetatile 7, 28, 601, 1
	setmetatile 8, 28, 592, 1
	setmetatile 9, 28, 426, 1
	setmetatile 10, 28, 600, 1
	setmetatile 11, 28, 601, 1
	setmetatile 12, 28, 592, 1
	setmetatile 13, 28, 426, 1
	setmetatile 14, 28, 600, 1
	setmetatile 15, 28, 601, 1
	setmetatile 16, 28, 592, 1
	setmetatile 17, 28, 426, 1
	setmetatile 18, 28, 600, 1
	setmetatile 19, 28, 601, 1
	setmetatile 20, 28, 592, 1
	setmetatile 21, 28, 426, 1
	setmetatile 22, 28, 600, 1
	setmetatile 23, 28, 601, 1
	setmetatile 24, 28, 592, 1
	setmetatile 25, 28, 426, 1
	setmetatile 26, 28, 644, 1
	setmetatile 27, 28, 601, 1
	setmetatile 28, 28, 645, 1
	setmetatile 29, 28, 426, 1
	setmetatile 30, 28, 646, 1
	setmetatile 31, 28, 601, 1
	setmetatile 32, 28, 647, 1
	setmetatile 33, 28, 426, 1
	setmetatile 34, 28, 644, 1
	setmetatile 35, 28, 601, 1
	setmetatile 36, 28, 645, 1
	setmetatile 37, 28, 426, 1
	setmetatile 38, 28, 648, 1
	setmetatile 39, 28, 649, 1
	setmetatile 40, 28, 592, 1
	setmetatile 41, 28, 426, 1
	setmetatile 42, 28, 600, 1
	setmetatile 43, 28, 649, 1
	setmetatile 44, 28, 650, 1
	setmetatile 45, 28, 651, 1
	setmetatile 46, 28, 652, 1
	setmetatile 47, 28, 601, 1
	setmetatile 0, 29, 459, 1
	setmetatile 1, 29, 653, 1
	setmetatile 2, 29, 654, 1
	setmetatile 3, 29, 655, 1
	setmetatile 4, 29, 656, 1
	setmetatile 5, 29, 657, 1
	setmetatile 6, 29, 658, 1
	setmetatile 7, 29, 462, 1
	setmetatile 10, 29, 588, 1
	setmetatile 11, 29, 462, 1
	setmetatile 12, 29, 459, 1
	setmetatile 13, 29, 584, 1
	setmetatile 14, 29, 588, 1
	setmetatile 15, 29, 462, 1
	setmetatile 16, 29, 459, 1
	setmetatile 17, 29, 584, 1
	setmetatile 18, 29, 588, 1
	setmetatile 21, 29, 584, 1
	setmetatile 22, 29, 588, 1
	setmetatile 23, 29, 615, 0
	setmetatile 24, 29, 611, 0
	setmetatile 25, 29, 584, 1
	setmetatile 26, 29, 588, 1
	setmetatile 27, 29, 462, 1
	setmetatile 28, 29, 459, 1
	setmetatile 29, 29, 584, 1
	setmetatile 32, 29, 459, 1
	setmetatile 33, 29, 584, 1
	setmetatile 34, 29, 588, 1
	setmetatile 35, 29, 462, 1
	setmetatile 36, 29, 459, 1
	setmetatile 37, 29, 584, 1
	setmetatile 38, 29, 588, 1
	setmetatile 39, 29, 462, 1
	setmetatile 40, 29, 459, 1
	setmetatile 43, 29, 462, 1
	setmetatile 44, 29, 659, 1
	setmetatile 45, 29, 660, 1
	setmetatile 46, 29, 661, 1
	setmetatile 47, 29, 462, 1
	return

BalugaonTen_EventScript_Alt_ten2::
	setmetatile 8, 20, 173, 0
	setmetatile 9, 20, 173, 0
	setmetatile 10, 20, 662, 0
	setmetatile 16, 20, 663, 1
	setmetatile 17, 20, 664, 1
	setmetatile 21, 20, 665, 1
	setmetatile 23, 20, 666, 0
	setmetatile 24, 20, 667, 0
	setmetatile 26, 20, 373, 0
	setmetatile 27, 20, 668, 0
	setmetatile 28, 20, 173, 0
	setmetatile 29, 20, 669, 0
	setmetatile 30, 20, 670, 0
	setmetatile 35, 20, 173, 0
	setmetatile 36, 20, 671, 1
	setmetatile 41, 20, 672, 1
	setmetatile 42, 20, 557, 1
	setmetatile 8, 21, 673, 0
	setmetatile 9, 21, 674, 0
	setmetatile 10, 21, 675, 0
	setmetatile 17, 21, 676, 1
	setmetatile 18, 21, 677, 1
	setmetatile 19, 21, 678, 1
	setmetatile 20, 21, 679, 1
	setmetatile 21, 21, 680, 1
	setmetatile 22, 21, 681, 0
	setmetatile 23, 21, 682, 0
	setmetatile 24, 21, 683, 0
	setmetatile 25, 21, 684, 0
	setmetatile 26, 21, 681, 0
	setmetatile 27, 21, 682, 0
	setmetatile 28, 21, 683, 0
	setmetatile 29, 21, 685, 1
	setmetatile 35, 21, 173, 0
	setmetatile 36, 21, 686, 1
	setmetatile 37, 21, 687, 1
	setmetatile 38, 21, 688, 1
	setmetatile 39, 21, 689, 1
	setmetatile 40, 21, 687, 1
	setmetatile 41, 21, 690, 1
	setmetatile 42, 21, 528, 1
	setmetatile 8, 22, 691, 1
	setmetatile 9, 22, 692, 0
	setmetatile 17, 22, 693, 1
	setmetatile 18, 22, 694, 1
	setmetatile 19, 22, 695, 1
	setmetatile 20, 22, 696, 1
	setmetatile 21, 22, 697, 1
	setmetatile 22, 22, 698, 0
	setmetatile 23, 22, 699, 0
	setmetatile 24, 22, 700, 0
	setmetatile 25, 22, 701, 0
	setmetatile 26, 22, 702, 0
	setmetatile 27, 22, 703, 0
	setmetatile 28, 22, 700, 0
	setmetatile 29, 22, 704, 1
	setmetatile 36, 22, 705, 1
	setmetatile 37, 22, 706, 1
	setmetatile 38, 22, 707, 1
	setmetatile 39, 22, 708, 1
	setmetatile 40, 22, 709, 1
	setmetatile 41, 22, 710, 1
	setmetatile 8, 23, 459, 1
	setmetatile 9, 23, 711, 0
	setmetatile 17, 23, 712, 1
	setmetatile 18, 23, 713, 1
	setmetatile 19, 23, 714, 1
	setmetatile 20, 23, 715, 1
	setmetatile 21, 23, 716, 1
	setmetatile 22, 23, 717, 1
	setmetatile 23, 23, 718, 0
	setmetatile 24, 23, 719, 0
	setmetatile 25, 23, 720, 0
	setmetatile 26, 23, 721, 1
	setmetatile 27, 23, 718, 0
	setmetatile 28, 23, 719, 0
	setmetatile 29, 23, 722, 1
	setmetatile 36, 23, 723, 1
	setmetatile 37, 23, 724, 1
	setmetatile 39, 23, 725, 1
	setmetatile 40, 23, 726, 1
	setmetatile 41, 23, 727, 1
	setmetatile 42, 23, 728, 1
	setmetatile 43, 23, 729, 1
	setmetatile 44, 23, 557, 1
	setmetatile 0, 24, 620, 1
	setmetatile 1, 24, 730, 1
	setmetatile 2, 24, 618, 1
	setmetatile 3, 24, 423, 1
	setmetatile 4, 24, 592, 1
	setmetatile 5, 24, 426, 1
	setmetatile 6, 24, 600, 1
	setmetatile 7, 24, 601, 1
	setmetatile 8, 24, 592, 1
	setmetatile 9, 24, 427, 1
	setmetatile 10, 24, 392, 1
	setmetatile 11, 24, 256, 0
	setmetatile 16, 24, 258, 0
	setmetatile 17, 24, 731, 0
	setmetatile 18, 24, 600, 1
	setmetatile 19, 24, 601, 1
	setmetatile 20, 24, 604, 1
	setmetatile 21, 24, 732, 1
	setmetatile 22, 24, 733, 0
	setmetatile 23, 24, 734, 0
	setmetatile 24, 24, 700, 0
	setmetatile 25, 24, 735, 0
	setmetatile 26, 24, 733, 0
	setmetatile 27, 24, 734, 0
	setmetatile 28, 24, 700, 0
	setmetatile 29, 24, 736, 1
	setmetatile 30, 24, 737, 1
	setmetatile 32, 24, 738, 1
	setmetatile 33, 24, 739, 1
	setmetatile 34, 24, 740, 1
	setmetatile 35, 24, 741, 1
	setmetatile 36, 24, 742, 1
	setmetatile 37, 24, 743, 1
	setmetatile 38, 24, 744, 0
	setmetatile 39, 24, 745, 0
	setmetatile 40, 24, 746, 1
	setmetatile 41, 24, 747, 1
	setmetatile 42, 24, 748, 1
	setmetatile 43, 24, 749, 1
	setmetatile 44, 24, 750, 1
	setmetatile 45, 24, 620, 1
	setmetatile 46, 24, 620, 1
	setmetatile 47, 24, 620, 1
	setmetatile 0, 25, 391, 1
	setmetatile 1, 25, 391, 1
	setmetatile 2, 25, 391, 1
	setmetatile 3, 25, 691, 1
	setmetatile 4, 25, 459, 1
	setmetatile 5, 25, 657, 1
	setmetatile 6, 25, 658, 1
	setmetatile 7, 25, 462, 1
	setmetatile 8, 25, 459, 1
	setmetatile 9, 25, 584, 1
	setmetatile 10, 25, 427, 1
	setmetatile 11, 25, 391, 1
	setmetatile 12, 25, 391, 1
	setmetatile 13, 25, 391, 1
	setmetatile 14, 25, 391, 1
	setmetatile 15, 25, 391, 1
	setmetatile 16, 25, 391, 1
	setmetatile 17, 25, 691, 1
	setmetatile 18, 25, 751, 1
	setmetatile 19, 25, 752, 1
	setmetatile 20, 25, 753, 1
	setmetatile 21, 25, 584, 1
	setmetatile 22, 25, 588, 1
	setmetatile 23, 25, 462, 1
	setmetatile 24, 25, 459, 1
	setmetatile 25, 25, 584, 1
	setmetatile 26, 25, 588, 1
	setmetatile 27, 25, 462, 1
	setmetatile 28, 25, 459, 1
	setmetatile 29, 25, 754, 1
	setmetatile 30, 25, 755, 1
	setmetatile 31, 25, 756, 1
	setmetatile 32, 25, 757, 1
	setmetatile 33, 25, 758, 1
	setmetatile 34, 25, 759, 1
	setmetatile 35, 25, 462, 1
	setmetatile 36, 25, 760, 1
	setmetatile 37, 25, 761, 1
	setmetatile 38, 25, 762, 1
	setmetatile 39, 25, 763, 1
	setmetatile 40, 25, 764, 1
	setmetatile 41, 25, 584, 1
	setmetatile 42, 25, 588, 1
	setmetatile 43, 25, 765, 1
	setmetatile 44, 25, 766, 1
	setmetatile 45, 25, 767, 1
	setmetatile 46, 25, 768, 1
	setmetatile 47, 25, 769, 1
	setmetatile 0, 26, 592, 1
	setmetatile 1, 26, 426, 1
	setmetatile 2, 26, 600, 1
	setmetatile 3, 26, 770, 1
	setmetatile 4, 26, 771, 1
	setmetatile 5, 26, 772, 1
	setmetatile 6, 26, 598, 1
	setmetatile 7, 26, 599, 1
	setmetatile 8, 26, 592, 1
	setmetatile 9, 26, 426, 1
	setmetatile 10, 26, 600, 1
	setmetatile 11, 26, 601, 1
	setmetatile 12, 26, 592, 1
	setmetatile 13, 26, 426, 1
	setmetatile 14, 26, 600, 1
	setmetatile 15, 26, 601, 1
	setmetatile 16, 26, 592, 1
	setmetatile 17, 26, 426, 1
	setmetatile 18, 26, 600, 1
	setmetatile 19, 26, 601, 1
	setmetatile 20, 26, 592, 1
	setmetatile 21, 26, 426, 1
	setmetatile 22, 26, 600, 1
	setmetatile 23, 26, 601, 1
	setmetatile 24, 26, 592, 1
	setmetatile 25, 26, 773, 1
	setmetatile 26, 26, 774, 1
	setmetatile 27, 26, 775, 1
	setmetatile 28, 26, 776, 1
	setmetatile 29, 26, 777, 1
	setmetatile 30, 26, 778, 1
	setmetatile 31, 26, 601, 1
	setmetatile 32, 26, 592, 1
	setmetatile 33, 26, 426, 1
	setmetatile 34, 26, 600, 1
	setmetatile 35, 26, 601, 1
	setmetatile 36, 26, 592, 1
	setmetatile 37, 26, 426, 1
	setmetatile 38, 26, 779, 1
	setmetatile 39, 26, 780, 1
	setmetatile 40, 26, 781, 1
	setmetatile 41, 26, 426, 1
	setmetatile 42, 26, 782, 1
	setmetatile 43, 26, 783, 1
	setmetatile 44, 26, 596, 1
	setmetatile 45, 26, 784, 1
	setmetatile 46, 26, 785, 1
	setmetatile 47, 26, 786, 1
	setmetatile 0, 27, 459, 1
	setmetatile 1, 27, 584, 1
	setmetatile 2, 27, 588, 1
	setmetatile 3, 27, 787, 1
	setmetatile 5, 27, 788, 1
	setmetatile 6, 27, 609, 1
	setmetatile 7, 27, 462, 1
	setmetatile 8, 27, 459, 1
	setmetatile 9, 27, 584, 1
	setmetatile 10, 27, 588, 1
	setmetatile 11, 27, 462, 1
	setmetatile 12, 27, 459, 1
	setmetatile 13, 27, 584, 1
	setmetatile 14, 27, 588, 1
	setmetatile 15, 27, 462, 1
	setmetatile 16, 27, 459, 1
	setmetatile 17, 27, 584, 1
	setmetatile 18, 27, 588, 1
	setmetatile 19, 27, 462, 1
	setmetatile 20, 27, 459, 1
	setmetatile 21, 27, 584, 1
	setmetatile 22, 27, 588, 1
	setmetatile 23, 27, 462, 1
	setmetatile 24, 27, 459, 1
	setmetatile 25, 27, 584, 1
	setmetatile 26, 27, 588, 1
	setmetatile 27, 27, 462, 1
	setmetatile 28, 27, 459, 1
	setmetatile 29, 27, 584, 1
	setmetatile 30, 27, 588, 1
	setmetatile 31, 27, 462, 1
	setmetatile 32, 27, 459, 1
	setmetatile 33, 27, 584, 1
	setmetatile 34, 27, 588, 1
	setmetatile 35, 27, 462, 1
	setmetatile 36, 27, 459, 1
	setmetatile 37, 27, 584, 1
	setmetatile 38, 27, 789, 1
	setmetatile 39, 27, 790, 1
	setmetatile 40, 27, 459, 1
	setmetatile 41, 27, 584, 1
	setmetatile 42, 27, 633, 1
	setmetatile 43, 27, 791, 1
	setmetatile 44, 27, 459, 1
	setmetatile 45, 27, 792, 1
	setmetatile 46, 27, 793, 1
	setmetatile 47, 27, 794, 1
	setmetatile 0, 28, 592, 1
	setmetatile 1, 28, 639, 1
	setmetatile 2, 28, 640, 1
	setmetatile 3, 28, 641, 1
	setmetatile 4, 28, 642, 1
	setmetatile 5, 28, 643, 1
	setmetatile 6, 28, 600, 1
	setmetatile 7, 28, 601, 1
	setmetatile 8, 28, 592, 1
	setmetatile 9, 28, 426, 1
	setmetatile 10, 28, 600, 1
	setmetatile 11, 28, 601, 1
	setmetatile 12, 28, 592, 1
	setmetatile 13, 28, 426, 1
	setmetatile 14, 28, 600, 1
	setmetatile 15, 28, 601, 1
	setmetatile 16, 28, 592, 1
	setmetatile 17, 28, 426, 1
	setmetatile 18, 28, 600, 1
	setmetatile 19, 28, 601, 1
	setmetatile 20, 28, 592, 1
	setmetatile 21, 28, 426, 1
	setmetatile 22, 28, 600, 1
	setmetatile 23, 28, 601, 1
	setmetatile 24, 28, 592, 1
	setmetatile 25, 28, 426, 1
	setmetatile 26, 28, 644, 1
	setmetatile 27, 28, 601, 1
	setmetatile 28, 28, 645, 1
	setmetatile 29, 28, 426, 1
	setmetatile 30, 28, 646, 1
	setmetatile 31, 28, 601, 1
	setmetatile 32, 28, 647, 1
	setmetatile 33, 28, 426, 1
	setmetatile 34, 28, 644, 1
	setmetatile 35, 28, 601, 1
	setmetatile 36, 28, 645, 1
	setmetatile 37, 28, 426, 1
	setmetatile 38, 28, 648, 1
	setmetatile 39, 28, 649, 1
	setmetatile 40, 28, 592, 1
	setmetatile 41, 28, 426, 1
	setmetatile 42, 28, 600, 1
	setmetatile 43, 28, 649, 1
	setmetatile 44, 28, 650, 1
	setmetatile 45, 28, 651, 1
	setmetatile 46, 28, 652, 1
	setmetatile 47, 28, 601, 1
	setmetatile 0, 29, 459, 1
	setmetatile 1, 29, 653, 1
	setmetatile 2, 29, 654, 1
	setmetatile 3, 29, 655, 1
	setmetatile 4, 29, 656, 1
	setmetatile 5, 29, 657, 1
	setmetatile 6, 29, 658, 1
	setmetatile 7, 29, 462, 1
	setmetatile 10, 29, 588, 1
	setmetatile 11, 29, 462, 1
	setmetatile 12, 29, 459, 1
	setmetatile 13, 29, 584, 1
	setmetatile 14, 29, 588, 1
	setmetatile 15, 29, 462, 1
	setmetatile 16, 29, 459, 1
	setmetatile 17, 29, 584, 1
	setmetatile 18, 29, 588, 1
	setmetatile 21, 29, 584, 1
	setmetatile 22, 29, 588, 1
	setmetatile 23, 29, 615, 0
	setmetatile 24, 29, 611, 0
	setmetatile 25, 29, 584, 1
	setmetatile 26, 29, 588, 1
	setmetatile 27, 29, 462, 1
	setmetatile 28, 29, 459, 1
	setmetatile 29, 29, 584, 1
	setmetatile 32, 29, 459, 1
	setmetatile 33, 29, 584, 1
	setmetatile 34, 29, 588, 1
	setmetatile 35, 29, 462, 1
	setmetatile 36, 29, 459, 1
	setmetatile 37, 29, 584, 1
	setmetatile 38, 29, 588, 1
	setmetatile 39, 29, 462, 1
	setmetatile 40, 29, 459, 1
	setmetatile 43, 29, 462, 1
	setmetatile 44, 29, 659, 1
	setmetatile 45, 29, 660, 1
	setmetatile 46, 29, 661, 1
	setmetatile 47, 29, 462, 1
	return

BalugaonTen_Movement_1:
	walk_in_place_faster_down
	step_end

BalugaonTen_Text_2:
	.string "It’s four o’clock in the afternoon, and\n"
	.string "it’s dark.$"

BalugaonTen_Text_3:
	.string "They’ve come. You didn’t send for them.\n"
	.string "They’ve got off Bikash’s bus, all five,\l"
	.string "and nobody’s told them where to stand.\l"
	.string "They’ve just gone and stood there.$"

BalugaonTen_Text_4:
	.string "Siren.$"

BalugaonTen_Text_5:
	.string "I’ll take the bank.$"

BalugaonTen_Text_6:
	.string "Water.$"

BalugaonTen_Text_7:
	.string "The door. In pairs. No running.$"

BalugaonTen_Text_8:
	.string "…I’d like the lamp. If nobody minds.$"

BalugaonTen_Movement_9:
	walk_in_place_faster_right
	step_end

BalugaonTen_Text_10:
	.string "I’ve got her pencil, and I’ve got your\n"
	.string "book. There’s three hundred and\l"
	.string "sixty-one in, already. They started\l"
	.string "coming at breakfast. They were TOLD at\l"
	.string "breakfast.$"

BalugaonTen_Text_11:
	.string "So that’s the ones who come when\n"
	.string "they’re told. Now there’s the others.$"

BalugaonTen_Movement_12:
	walk_in_place_faster_up
	step_end

BalugaonTen_Text_13:
	.string "I’ll do the far end. You do this end. …I’m\n"
	.string "all right. I’ve done it before.$"

BalugaonTen_Movement_14:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

BalugaonTen_Text_15:
	.string "Go on. Talk to everybody you can see.\n"
	.string "Bring them up here to me.$"

BalugaonTen_Movement_16:
	walk_in_place_faster_down
	step_end

BalugaonTen_Movement_17:
	walk_in_place_faster_right
	step_end

BalugaonTen_Text_18:
	.string "Mind the step. Mind the STEP. That’s…\n"
	.string "{STR_VAR_1}.$"

BalugaonTen_Text_19:
	.string "The beach has gone. It hasn’t done\n"
	.string "anything. It’s just not there.$"

BalugaonTen_Text_20:
	.string "Somebody goes past at the bottom of\n"
	.string "the road, very fast, with a rolled-up\l"
	.string "mattress on his head and somebody’s\l"
	.string "grandmother on his back.$"

BalugaonTen_Text_21:
	.string "That’s Prasanta. That’s his fourth.$"

BalugaonTen_Text_22:
	.string "It’s over the bank. It’s quite quiet. It\n"
	.string "comes up the path the way that a cat\l"
	.string "does.$"

BalugaonTen_Text_23:
	.string "There’s one more lot out there. I can\n"
	.string "see their lamp.$"

BalugaonTen_Movement_24:
	walk_in_place_faster_right
	step_end

BalugaonTen_Text_25:
	.string "Four hundred and three.$"

BalugaonTen_Text_26:
	.string "He goes down the page with the pencil.\n"
	.string "He goes down it again.$"

BalugaonTen_Text_27:
	.string "Inside. Everybody inside. I’m shutting\n"
	.string "it.$"

BalugaonTen_Text_28:
	.string "{STR_VAR_1}. I’m not stopping till it’s\n"
	.string "everybody. Go on. Go ON, child.$"

BalugaonTen_Text_29:
	.string "You put your hand on it, and it goes\n"
	.string "right up your arm. It’s only a very loud\l"
	.string "way of saying, don’t go to sleep.$"

BalugaonTen_Text_30:
	.string "It’ll go. It’s a bank. They go. I only\n"
	.string "want it to go at ten o’clock, and not at\l"
	.string "nine.$"

BalugaonTen_Text_31:
	.string "I’ve dug it a way through. Down past the\n"
	.string "pump, and round the back. You don’t tell\l"
	.string "it no. You tell it, “This way, please.”$"

BalugaonTen_Text_32:
	.string "In twos. Holding hands. …They’re not in\n"
	.string "twos. Do you know, I don’t think it\l"
	.string "matters?$"

BalugaonTen_Text_33:
	.string "You don’t open it, and you don’t shut it.\n"
	.string "You just see that it’s lit.\p"
	.string "I can do that. I think that I can do\n"
	.string "that.$"

BalugaonTen_Text_34:
	.string "I’m only turning the gas off.$"

BalugaonTen_Text_35:
	.string "She’s turned it off.$"

BalugaonTen_Text_36:
	.string "I’m only SEEING if I’ve turned it off.$"

BalugaonTen_Text_37:
	.string "That’s four times. I’ve been counting. I\n"
	.string "get it from my father.$"

BalugaonTen_Text_38:
	.string "It was this door, last time. That’s all. I\n"
	.string "was only looking at it.$"

BalugaonTen_Text_39:
	.string "We sat here, all through the last one.$"

BalugaonTen_Text_40:
	.string "We did NOT. We sat in the hall. You\n"
	.string "snored.$"

BalugaonTen_Text_41:
	.string "I’d like to see the tree through it.$"

BalugaonTen_Text_42:
	.string "It’s three hundred years old. It’s seen\n"
	.string "more of these than you have. It doesn’t\l"
	.string "need YOU. Get up. You can have my half\l"
	.string "of the blanket.$"

BalugaonTen_Text_43:
	.string "…I’ve already got your half of the\n"
	.string "blanket.$"

BalugaonTen_Text_44:
	.string "I KNOW you have.$"

BalugaonTen_Text_45:
	.string "Nine days. It was up to here. I’d told\n"
	.string "everybody. It’ll be under the lake by\l"
	.string "midnight.$"

BalugaonTen_Text_46:
	.string "He gave me the seed back, you know.\n"
	.string "Prasanta. He’d held on to one bag. He\l"
	.string "said, “Keep it upstairs. In case.”$"

BalugaonTen_Text_47:
	.string "So it’s upstairs. …I’m coming. I was only\n"
	.string "saying good night to it.$"

BalugaonTen_Text_48:
	.string "Four hundred people! And has anybody\n"
	.string "thought what they’re going to EAT? No!\l"
	.string "They’ve thought about ROPE!$"

BalugaonTen_Text_49:
	.string "Take that end. It’s hot. Take it with\n"
	.string "your scarf. That’s all the potatoes\l"
	.string "there are in Balugaon, and I’m not\l"
	.string "leaving one of them for that lake.$"

BalugaonTen_Text_50:
	.string "It’s my trousseau. It’s got everything\n"
	.string "in it. It’s got the GOOD plates.$"

BalugaonTen_Text_51:
	.string "I’ve got it. I’ve got it! Don’t open it.\n"
	.string "It’s… it’s very well packed.$"

BalugaonTen_Text_52:
	.string "Something in the trunk sneezes.$"

BalugaonTen_Text_53:
	.string "What was that?$"

BalugaonTen_Text_54:
	.string "That was me.$"

BalugaonTen_Text_55:
	.string "I’ve got a camera round my neck that’s\n"
	.string "worth more than my house, and I haven’t\l"
	.string "got a hand to hold it with. LIFT!$"

BalugaonTen_Text_56:
	.string "It’s a bed. There are four of them on it,\n"
	.string "one at each corner. There’s an old lady\l"
	.string "in the middle, with a hot-water bottle.$"

BalugaonTen_Text_57:
	.string "She says she’s walked out of four of\n"
	.string "these. She says that this time, she’s\l"
	.string "being CARRIED.$"

BalugaonTen_Text_58:
	.string "Seven coats, I’ve put on her. I’ve tied\n"
	.string "her up with the good knot. She’ll do, or\l"
	.string "she won’t.$"

BalugaonTen_Text_59:
	.string "Give me a minute. …I’m not crying. It’s\n"
	.string "paint.$"

BalugaonTen_Text_60:
	.string "I’m not leaving it. I waited for that\n"
	.string "ladder for FOUR MONTHS.$"

BalugaonTen_Text_61:
	.string "You tell him that it’s holding the\n"
	.string "gutter on.$"

BalugaonTen_Text_62:
	.string "It’s WHAT? It’s holding… it’s holding\n"
	.string "the GUTTER on! Did you hear that? The\l"
	.string "whole roof! That’s MY LADDER!$"

BalugaonTen_Text_63:
	.string "He pats it. He comes quite quietly,\n"
	.string "after that.$"

BalugaonTen_Text_64:
	.string "Nua Sanjabati. All of them.\n"
	.string "Twenty-seven, and a goat. I did it in\l"
	.string "two goes, and I did the second one\l"
	.string "backwards.$"

BalugaonTen_Text_65:
	.string "They’ve brought their own lamps. They\n"
	.string "did this once before, you know. They had\l"
	.string "twelve minutes. So they’ve been ready\l"
	.string "since TUESDAY.$"

BalugaonTen_Text_66:
	.string "They get down one at a time. They’re all\n"
	.string "looking up at the hall. They’re looking\l"
	.string "to see if anybody’s been left behind.$"

BalugaonTen_Text_67:
	.string "It’s warm in there, and it’s loud.\n"
	.string "Somebody’s hung the bunting up, so that\l"
	.string "the children’ll think it’s a party.$"

BalugaonTen_Text_68:
	.string "You can’t go in yet. There’s people out\n"
	.string "here.$"

BalugaonTen_Text_69:
	.string "Prasanta’s door. It’s wide open, and\n"
	.string "there’s nobody in. He’s put a stone\l"
	.string "against it, so that it’ll stay open.$"

BalugaonTen_Text_70:
	.string "Hinges. I’ve oiled them twice. I’ve hung\n"
	.string "five doors, in my life. This is the first\l"
	.string "one where I’ve wanted it to OPEN.$"

BalugaonTen_Text_71:
	.string "It’s ringing. …Auntie! No, nothing’s\n"
	.string "happened. NOTHING’S HAPPENED, that’s\l"
	.string "why I’m ringing! Get your shoes on!\p"
	.string "That’s the whole coast. Every number\n"
	.string "I’ve got. It’s BEFORE. I’m ringing them\l"
	.string "BEFORE.$"

BalugaonTen_Text_72:
	.string "Come round this side. It’s wider, there’s\n"
	.string "somewhere to run. I measured it.\p"
	.string "I’ve told the little ones that it’s a\n"
	.string "parade. They’ve all brought a flag.$"

BalugaonTen_Text_73:
	.string "Ssh. …It’s turning over. It’s an hour\n"
	.string "off. No. Fifty minutes.\p"
	.string "My mother’s up there in your hall. She’s\n"
	.string "just stepped over somebody’s Krabby,\l"
	.string "with the rice.$"

BalugaonTen_Text_74:
	.string "That’s the boat up. She’s for six. I went\n"
	.string "round the point, and there were six of\l"
	.string "them.\p"
	.string "I counted them on, and I counted them\n"
	.string "off. It was SIX.$"

BalugaonTen_Text_75:
	.string "Nobody’s said a word to her. Somebody’s\n"
	.string "given her an umbrella.$"

BalugaonTen_Text_76:
	.string "Thirty-one and a half. …Your\n"
	.string "grandfather’s sent down for it every\l"
	.string "ten minutes. He writes it DOWN.$"

BalugaonTen_Text_77:
	.string "Nobody’s ever asked me for the next\n"
	.string "one.$"

BalugaonTen_Text_78:
	.string "Three clocks. I’ve wound them all. I’ve\n"
	.string "given one to your mother.$"

BalugaonTen_Text_79:
	.string "I’m not going to sit down.$"

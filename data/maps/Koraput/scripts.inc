@ Written by world/build.py. Edit world/, not this file.
Koraput_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Koraput_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Koraput_OnFrame
	.byte 0

Koraput_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_KORAPUT, Koraput_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL7, Koraput_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call Koraput_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Koraput_EventScript_Show_TEMP_15
	setflag FLAG_CH_SEEN_KORAPUT
	end

Koraput_OnFrame:
	map_script_2 VAR_0x8009, 110, Koraput_EventScript_RailDawn
	map_script_2 VAR_0x8009, 111, Koraput_EventScript_RailNight
	.2byte 0

Koraput_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

Koraput_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Koraput_EventScript_Show_TEMP_14::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL7, Koraput_EventScript_Show_TEMP_14No
	goto_if_eq VAR_0x8000, TIME_MORNING, Koraput_EventScript_Show_TEMP_141
	goto_if_eq VAR_0x8000, TIME_DAY, Koraput_EventScript_Show_TEMP_141
	goto Koraput_EventScript_Show_TEMP_14No
Koraput_EventScript_Show_TEMP_141:
	clearflag FLAG_TEMP_14
Koraput_EventScript_Show_TEMP_14No:
	return

Koraput_EventScript_Show_TEMP_15::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Koraput_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
	return

Koraput_EventScript_Show_TEMP_15No::
	return

Koraput_EventScript_Sign1::
	msgbox Koraput_Text_1, MSGBOX_SIGN
	end

Koraput_EventScript_Sign2::
	msgbox Koraput_Text_2, MSGBOX_SIGN
	end

Koraput_EventScript_Sign3::
	msgbox Koraput_Text_3, MSGBOX_SIGN
	end

Koraput_EventScript_Sign4::
	msgbox Koraput_Text_4, MSGBOX_SIGN
	end

Koraput_EventScript_Arrive::
	lockall
	delay 20
	setspeaker NULL
	msgbox Koraput_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Koraput_Text_6, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_KORAPUT
	closemessage
	releaseall
	end

Koraput_EventScript_Sombari::
	lock
	faceplayer
	setspeaker NULL
	msgbox Koraput_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Koraput_Text_8, MSGBOX_DEFAULT
	message Koraput_EventScript_Sombari_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Koraput_EventScript_Sombari_m0, Koraput_EventScript_Sombari_m1, Koraput_EventScript_Sombari_m2, Koraput_EventScript_Sombari_m3
	closemessage
	goto_if_eq VAR_RESULT, 0, Koraput_EventScript_Sombari_high
	goto_if_eq VAR_RESULT, 1, Koraput_EventScript_Sombari_mid
	goto_if_eq VAR_RESULT, 2, Koraput_EventScript_Sombari_heart
	setspeaker NULL
	msgbox Koraput_Text_9, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Sombari_high::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Sombari_poor
	checkitemspace ITEM_LUM_BERRY, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Sombari_bagfull
	removemoney 500
	setspeaker NULL
	msgbox Koraput_Text_10, MSGBOX_DEFAULT
	addmoney 100
	goto Koraput_EventScript_Sombari_give
Koraput_EventScript_Sombari_mid::
	checkmoney 300
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Sombari_poor
	checkitemspace ITEM_LUM_BERRY, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Sombari_bagfull
	removemoney 300
	setspeaker NULL
	msgbox Koraput_Text_11, MSGBOX_DEFAULT
Koraput_EventScript_Sombari_give::
	closemessage
	playse SE_SHOP
	giveitem ITEM_LUM_BERRY, 2
	release
	end
Koraput_EventScript_Sombari_heart::
	setspeaker NULL
	msgbox Koraput_Text_12, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Sombari_poor::
	setspeaker NULL
	msgbox Koraput_Text_13, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Sombari_bagfull::
	setspeaker NULL
	msgbox Koraput_Text_14, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Sombari_ask::
	.string "What do you show her?$"
Koraput_EventScript_Sombari_m0::
	.string "Five fingers$"
Koraput_EventScript_Sombari_m1::
	.string "Three fingers$"
Koraput_EventScript_Sombari_m2::
	.string "Hand on your heart$"
Koraput_EventScript_Sombari_m3::
	.string "Shake your head$"

Koraput_EventScript_Phula::
	lock
	faceplayer
	setspeaker NULL
	msgbox Koraput_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Koraput_Text_16, MSGBOX_DEFAULT
	message Koraput_EventScript_Phula_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Koraput_EventScript_Phula_m0, Koraput_EventScript_Phula_m1, Koraput_EventScript_Phula_m2, Koraput_EventScript_Phula_m3
	closemessage
	goto_if_eq VAR_RESULT, 0, Koraput_EventScript_Phula_high
	goto_if_eq VAR_RESULT, 1, Koraput_EventScript_Phula_mid
	goto_if_eq VAR_RESULT, 2, Koraput_EventScript_Phula_heart
	setspeaker NULL
	msgbox Koraput_Text_17, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Phula_high::
	checkmoney 800
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Phula_poor
	checkitemspace ITEM_ENERGY_ROOT, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Phula_bagfull
	removemoney 800
	setspeaker NULL
	msgbox Koraput_Text_18, MSGBOX_DEFAULT
	addmoney 100
	goto Koraput_EventScript_Phula_give
Koraput_EventScript_Phula_mid::
	checkmoney 600
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Phula_poor
	checkitemspace ITEM_ENERGY_ROOT, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Phula_bagfull
	removemoney 600
	setspeaker NULL
	msgbox Koraput_Text_19, MSGBOX_DEFAULT
Koraput_EventScript_Phula_give::
	closemessage
	playse SE_SHOP
	giveitem ITEM_ENERGY_ROOT, 2
	release
	end
Koraput_EventScript_Phula_heart::
	setspeaker NULL
	msgbox Koraput_Text_20, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Phula_poor::
	setspeaker NULL
	msgbox Koraput_Text_21, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Phula_bagfull::
	setspeaker NULL
	msgbox Koraput_Text_22, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Phula_ask::
	.string "What do you show her?$"
Koraput_EventScript_Phula_m0::
	.string "Eight fingers$"
Koraput_EventScript_Phula_m1::
	.string "Six fingers$"
Koraput_EventScript_Phula_m2::
	.string "Hand on your heart$"
Koraput_EventScript_Phula_m3::
	.string "Shake your head$"

Koraput_EventScript_Budra2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Koraput_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Koraput_Text_24, MSGBOX_DEFAULT
	message Koraput_EventScript_Budra2_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Koraput_EventScript_Budra2_m0, Koraput_EventScript_Budra2_m1, Koraput_EventScript_Budra2_m2, Koraput_EventScript_Budra2_m3
	closemessage
	goto_if_eq VAR_RESULT, 0, Koraput_EventScript_Budra2_high
	goto_if_eq VAR_RESULT, 1, Koraput_EventScript_Budra2_mid
	goto_if_eq VAR_RESULT, 2, Koraput_EventScript_Budra2_heart
	setspeaker NULL
	msgbox Koraput_Text_25, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Budra2_high::
	checkmoney 400
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Budra2_poor
	checkitemspace ITEM_HONEY, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Budra2_bagfull
	removemoney 400
	setspeaker NULL
	msgbox Koraput_Text_26, MSGBOX_DEFAULT
	addmoney 100
	goto Koraput_EventScript_Budra2_give
Koraput_EventScript_Budra2_mid::
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Budra2_poor
	checkitemspace ITEM_HONEY, 2
	goto_if_eq VAR_RESULT, FALSE, Koraput_EventScript_Budra2_bagfull
	removemoney 200
	setspeaker NULL
	msgbox Koraput_Text_27, MSGBOX_DEFAULT
Koraput_EventScript_Budra2_give::
	closemessage
	playse SE_SHOP
	giveitem ITEM_HONEY, 2
	release
	end
Koraput_EventScript_Budra2_heart::
	setspeaker NULL
	msgbox Koraput_Text_28, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Budra2_poor::
	setspeaker NULL
	msgbox Koraput_Text_29, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Budra2_bagfull::
	setspeaker NULL
	msgbox Koraput_Text_30, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Budra2_ask::
	.string "What do you show her?$"
Koraput_EventScript_Budra2_m0::
	.string "Four fingers$"
Koraput_EventScript_Budra2_m1::
	.string "Two fingers$"
Koraput_EventScript_Budra2_m2::
	.string "Hand on your heart$"
Koraput_EventScript_Budra2_m3::
	.string "Shake your head$"

Koraput_EventScript_Hemant::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Koraput_EventScript_Hemant_c0
	setspeaker Name_Hemant
	msgbox Koraput_Text_31, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Hemant_c0::
	setspeaker Name_Hemant
	msgbox Koraput_Text_32, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Lachhma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Koraput_EventScript_Lachhma_c0
	setspeaker Name_Lachhma
	msgbox Koraput_Text_33, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Lachhma_c0::
	setspeaker Name_Lachhma
	msgbox Koraput_Text_34, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Budra::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, Koraput_EventScript_Budra_c0
	setspeaker Name_Budra
	msgbox Koraput_Text_35, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Budra_c0::
	setspeaker Name_Budra
	msgbox Koraput_Text_36, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Damai::
	lock
	faceplayer
	setspeaker Name_Damai
	msgbox Koraput_Text_37, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Sukra::
	lock
	faceplayer
	setspeaker Name_Sukra
	msgbox Koraput_Text_38, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Altaria::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ALTARIA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Koraput_Text_39, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Koraput_EventScript_Applin::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_APPLIN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Koraput_Text_40, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Koraput_EventScript_Fly1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Koraput_Text_41, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Koraput_EventScript_Song::
	goto_if_set FLAG_CH_SONG_KORAPUT, Koraput_EventScript_Song_had
	setflag FLAG_CH_SONG_KORAPUT
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Koraput_Text_42, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Koraput_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Koraput_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Koraput_EventScript_Song_first
	setspeaker NULL
	msgbox Koraput_Text_43, MSGBOX_DEFAULT
	return
Koraput_EventScript_Song_first::
	setspeaker NULL
	msgbox Koraput_Text_44, MSGBOX_DEFAULT
	return
Koraput_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Koraput_EventScript_Song_had::
	setspeaker NULL
	msgbox Koraput_Text_45, MSGBOX_DEFAULT
	return

Koraput_EventScript_Milu::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_KORAPUT, Koraput_EventScript_Milu_c0
	setspeaker Name_Milu
	msgbox Koraput_Text_46, MSGBOX_DEFAULT
	release
	end
Koraput_EventScript_Milu_c0::
	setspeaker Name_Milu
	msgbox Koraput_Text_47, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Rail::
	lockall
	message Koraput_EventScript_Rail_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Koraput_EventScript_Rail_t0, Koraput_EventScript_Rail_t1, Koraput_EventScript_Rail_t2
	closemessage
	goto_if_eq VAR_RESULT, 0, Koraput_EventScript_Rail_h0
	goto_if_eq VAR_RESULT, 1, Koraput_EventScript_Rail_h1
	releaseall
	end
Koraput_EventScript_Rail_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto Koraput_EventScript_Rail_sit
Koraput_EventScript_Rail_h1::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 111
	goto Koraput_EventScript_Rail_sit
Koraput_EventScript_Rail_sit::
	setspeaker NULL
	msgbox Koraput_Text_48, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_KORAPUT, 59, 28
	waitstate
	releaseall
	end
Koraput_EventScript_Rail_ask::
	.string "Lean here until…$"
Koraput_EventScript_Rail_t0::
	.string "Dawn$"
Koraput_EventScript_Rail_t1::
	.string "Night$"
Koraput_EventScript_Rail_t2::
	.string "Not now$"

Koraput_EventScript_RailDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox Koraput_Text_49, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, Koraput_EventScript_RailDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox Koraput_Text_50, MSGBOX_DEFAULT
Koraput_EventScript_RailDawn_told::
	closemessage
	releaseall
	end

Koraput_EventScript_RailNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox Koraput_Text_51, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, Koraput_EventScript_RailNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox Koraput_Text_52, MSGBOX_DEFAULT
Koraput_EventScript_RailNight_told::
	closemessage
	releaseall
	end

Koraput_EventScript_Fliers::
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Koraput_EventScript_Fliers_night
	goto_if_ne VAR_0x8000, TIME_MORNING, Koraput_EventScript_Fliers_none
	goto_if_set FLAG_UNUSED_0x93C, Koraput_EventScript_Fliers_today
	setflag FLAG_UNUSED_0x93C
	closemessage
	delay 40
	playse SE_M_FLY
	setspeaker NULL
	msgbox Koraput_Text_53, MSGBOX_DEFAULT
	random 5
	goto_if_eq VAR_RESULT, 0, Koraput_EventScript_Fliers_f0
	goto_if_eq VAR_RESULT, 1, Koraput_EventScript_Fliers_f1
	goto_if_eq VAR_RESULT, 2, Koraput_EventScript_Fliers_f2
	goto_if_eq VAR_RESULT, 3, Koraput_EventScript_Fliers_f3
	setwildbattle SPECIES_ALTARIA, 39
	goto Koraput_EventScript_Fliers_go
Koraput_EventScript_Fliers_f0::
	setwildbattle SPECIES_DRAGONAIR, 38
	goto Koraput_EventScript_Fliers_go
Koraput_EventScript_Fliers_f1::
	setwildbattle SPECIES_TOGETIC, 37
	goto Koraput_EventScript_Fliers_go
Koraput_EventScript_Fliers_f2::
	setwildbattle SPECIES_CORVIKNIGHT, 39
	goto Koraput_EventScript_Fliers_go
Koraput_EventScript_Fliers_f3::
	setwildbattle SPECIES_SALAMENCE, 41
Koraput_EventScript_Fliers_go::
	closemessage
	dowildbattle
	return
Koraput_EventScript_Fliers_today::
	setspeaker NULL
	msgbox Koraput_Text_54, MSGBOX_DEFAULT
	return
Koraput_EventScript_Fliers_night::
	goto_if_set FLAG_CH_LAMPWALK, Koraput_EventScript_Fliers_again
	setflag FLAG_CH_LAMPWALK
Koraput_EventScript_Fliers_again::
	setspeaker NULL
	msgbox Koraput_Text_55, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Koraput_Text_56, MSGBOX_DEFAULT
	return
Koraput_EventScript_Fliers_none::
	setspeaker NULL
	msgbox Koraput_Text_57, MSGBOX_DEFAULT
	return

Koraput_EventScript_Sign11::
	msgbox Koraput_Text_58, MSGBOX_SIGN
	end

Koraput_EventScript_Sign12::
	msgbox Koraput_Text_59, MSGBOX_SIGN
	end

Koraput_EventScript_Sign13::
	msgbox Koraput_Text_60, MSGBOX_SIGN
	end

Koraput_EventScript_Sign14::
	msgbox Koraput_Text_61, MSGBOX_SIGN
	end

Koraput_EventScript_Sign15::
	msgbox Koraput_Text_62, MSGBOX_SIGN
	end

Koraput_EventScript_Sign16::
	msgbox Koraput_Text_63, MSGBOX_SIGN
	end

Koraput_EventScript_Kelu::
	lock
	faceplayer
	setspeaker Name_Kelu
	msgbox Koraput_Text_64, MSGBOX_DEFAULT
	release
	end

Koraput_EventScript_Ropey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GOGOAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Koraput_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Koraput_Text_1:
	.string "KORAPUT. You’re on top of it now.\p"
	.string "The number of people’s been rubbed out,\n"
	.string "and a new one chalked in. It’s one more\l"
	.string "than it was yesterday.$"

Koraput_Text_2:
	.string "POKéMON GYM. Leader: Jamuna Khara,\n"
	.string "mountain guide.\p"
	.string "“The door at the back’s the front.”$"

Koraput_Text_3:
	.string "THE BALCONY. Best before breakfast.\p"
	.string "Please don’t throw stones. We don’t\n"
	.string "know who’s under it.$"

Koraput_Text_4:
	.string "DOWN. The coast, Chilika, Balugaon.\p"
	.string "You’ll be in it for an hour. Then you’ll be\n"
	.string "under it.$"

Koraput_Text_5:
	.string "The road stops going up.$"

Koraput_Text_6:
	.string "You turn round. There isn’t a road.\n"
	.string "There isn’t a hill. There’s only white, all\l"
	.string "the way out, and it’s MOVING, very\l"
	.string "slowly, like somebody breathing under a\l"
	.string "sheet.$"

Koraput_Text_7:
	.string "She has mushrooms, and berries\n"
	.string "underneath them. She points at your\l"
	.string "Pokémon, and makes a face like\l"
	.string "somebody who’s eaten the wrong\l"
	.string "mushroom, and then points at the\l"
	.string "berries.$"

Koraput_Text_8:
	.string "She holds up five fingers. You both look\n"
	.string "at them.$"

Koraput_Text_9:
	.string "She shakes hers, too. You both do it for\n"
	.string "a while.$"

Koraput_Text_10:
	.string "You hold up the same number. She looks\n"
	.string "at you for a moment, and puts one of\l"
	.string "them down again for you. She gives you\l"
	.string "the hundred back.$"

Koraput_Text_11:
	.string "She counts your fingers, twice. She\n"
	.string "laughs, with no sound at all, and ties\l"
	.string "the bag in a knot like a rabbit.$"

Koraput_Text_12:
	.string "She stops. She puts her hand on her own.\n"
	.string "Then she reaches over and straightens\l"
	.string "your collar, and goes back to her heaps.$"

Koraput_Text_13:
	.string "You turn out your pocket. She looks in\n"
	.string "it. She takes a very small thing out of\l"
	.string "hers, and puts it in yours, and does it\l"
	.string "up. It’s a button.$"

Koraput_Text_14:
	.string "She looks at your bag, and puffs out\n"
	.string "her cheeks, and holds her hands apart.\l"
	.string "It’s full.$"

Koraput_Text_15:
	.string "Roots, and leaves tied with grass. She\n"
	.string "holds one under your nose. Your eyes\l"
	.string "water. She nods. That’s how you know\l"
	.string "it’s working.$"

Koraput_Text_16:
	.string "She holds up eight fingers. You both\n"
	.string "look at them.$"

Koraput_Text_17:
	.string "She shrugs, all the way up to her ears.$"

Koraput_Text_18:
	.string "You hold up the same number. She looks\n"
	.string "at you for a moment, and puts one of\l"
	.string "them down again for you. She gives you\l"
	.string "the hundred back.$"

Koraput_Text_19:
	.string "She holds up your hand herself, and\n"
	.string "folds down one more finger. Then she\l"
	.string "looks round, in case her sister saw.$"

Koraput_Text_20:
	.string "She puts two fingers on your wrist, and\n"
	.string "listens, and nods. You’re all right,\l"
	.string "apparently.$"

Koraput_Text_21:
	.string "You turn out your pocket. She looks in\n"
	.string "it. She takes a very small thing out of\l"
	.string "hers, and puts it in yours, and does it\l"
	.string "up. It’s a button.$"

Koraput_Text_22:
	.string "She looks at your bag, and puffs out\n"
	.string "her cheeks, and holds her hands apart.\l"
	.string "It’s full.$"

Koraput_Text_23:
	.string "Honey, in bottles with somebody else’s\n"
	.string "label on. The person selling it has got\l"
	.string "two stings on one ear, and points at\l"
	.string "them. That’s the price list.$"

Koraput_Text_24:
	.string "She holds up four fingers. You both look\n"
	.string "at them.$"

Koraput_Text_25:
	.string "A bee gets out from under the hat.\n"
	.string "Nobody minds.$"

Koraput_Text_26:
	.string "You hold up the same number. She looks\n"
	.string "at you for a moment, and puts one of\l"
	.string "them down again for you. She gives you\l"
	.string "the hundred back.$"

Koraput_Text_27:
	.string "A long look. A long, long look. Then a\n"
	.string "wink.$"

Koraput_Text_28:
	.string "The other hand comes up as well, flat,\n"
	.string "and draws a very small person next to a\l"
	.string "very big one, and then the big one walks\l"
	.string "off. The hand goes down. A bottle’s\l"
	.string "pushed half an inch towards you, and\l"
	.string "then pulled back, and then pushed.$"

Koraput_Text_29:
	.string "You turn out your pocket. She looks in\n"
	.string "it. She takes a very small thing out of\l"
	.string "hers, and puts it in yours, and does it\l"
	.string "up. It’s a button.$"

Koraput_Text_30:
	.string "She looks at your bag, and puffs out\n"
	.string "her cheeks, and holds her hands apart.\l"
	.string "It’s full.$"

Koraput_Text_31:
	.string "Ssh. Out here, on the bench, you can\n"
	.string "talk. In THERE you can’t.\p"
	.string "Eight different hills come to that\n"
	.string "market, with eight different words for\l"
	.string "salt. It used to be the loudest place in\l"
	.string "the state. Then one August a bit of the\l"
	.string "hill came down, on the Tuesday, on\l"
	.string "eleven houses.\p"
	.string "They all came anyway, on the Thursday.\n"
	.string "Nobody could think what to say. So\l"
	.string "somebody held up three fingers.\p"
	.string "That was thirty-one years ago.\n"
	.string "Nobody’s ever started again.$"

Koraput_Text_32:
	.string "I teach them to read. I’ve got\n"
	.string "forty-one of them. They write very long\l"
	.string "letters, up here. They don’t say much,\l"
	.string "and then it all comes out in blue ink.$"

Koraput_Text_33:
	.string "I’ve thrown a hundred and six. They go\n"
	.string "out, and they go round, and then they\l"
	.string "go IN.\p"
	.string "Teacher says that they come down on\n"
	.string "somebody’s head in Balugaon. I’ve put\l"
	.string "my name on all of them. And “sorry about\l"
	.string "your head”.$"

Koraput_Text_34:
	.string "One came BACK! It’s not mine, it’s\n"
	.string "somebody else’s. It’s been folded\l"
	.string "better. Inside, it only says “WHO IS\l"
	.string "THIS?”\p"
	.string "I’ve written back. I’ve told them\n"
	.string "everything.$"

Koraput_Text_35:
	.string "My sister’s down there. In the white. No,\n"
	.string "no, she’s very well. She’s got a shop.\l"
	.string "It’s only that you can’t see it from\l"
	.string "here.\p"
	.string "I shout to her, Sundays. She says she\n"
	.string "can hear me. She says so on the\l"
	.string "telephone.$"

Koraput_Text_36:
	.string "You’re off down, then. Mind the\n"
	.string "fourteenth bend. We’ve been meaning to\l"
	.string "tell somebody about the fourteenth\l"
	.string "bend.$"

Koraput_Text_37:
	.string "He walks up and down with that rake as\n"
	.string "if he’s looking for something. They all\l"
	.string "do. I think it’s just how you walk with a\l"
	.string "rake.$"

Koraput_Text_38:
	.string "I can say eleven things without\n"
	.string "talking. I can say “your goat is in the\l"
	.string "school”. I’ve had to say it three times.$"

Koraput_Text_39:
	.string "It’s asleep, with one wing over a very\n"
	.string "small goat. The goat’s got out of the\l"
	.string "school again.$"

Koraput_Text_40:
	.string "It’s in the heap with the others. It’s\n"
	.string "being extremely still. It’s got a price\l"
	.string "on it. It looks proud of the price.$"

Koraput_Text_41:
	.string "It’s going round and round. It might be\n"
	.string "going somewhere.$"

Koraput_Text_42:
	.string "The whole white floor goes up, about as\n"
	.string "much as a chest does, and down again. It\l"
	.string "takes a long time. On every hill that\l"
	.string "sticks out of it, all the birds stand up.$"

Koraput_Text_43:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Koraput_Text_44:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Koraput_Text_45:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Koraput_Text_46:
	.string "The One Under The Floor. That’s what we\n"
	.string "call it. When you live up here, that’s the\l"
	.string "floor, and everybody else is under it. So\l"
	.string "when it sings, we stamp. Gently. To say\l"
	.string "we’re in.\p"
	.string "I measure the cloud. It’s a lovely job.\n"
	.string "It’s never the same size twice.$"

Koraput_Text_47:
	.string "So it’s not the wind. I did think it might\n"
	.string "be the wind. I’ve got a whole notebook\l"
	.string "that says it’s the wind.$"

Koraput_Text_48:
	.string "You put your elbows on the rail.$"

Koraput_Text_49:
	.string "The white goes grey, then pink, then a\n"
	.string "colour you haven’t got a word for. Then\l"
	.string "the first bird comes up through it, as if\l"
	.string "it had been thrown.$"

Koraput_Text_50:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

Koraput_Text_51:
	.string "It’s night. The cloud’s got its own\n"
	.string "light. Far out on top of it, somebody’s\l"
	.string "walking along with a lamp.$"

Koraput_Text_52:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

Koraput_Text_53:
	.string "The note goes out along the top of the\n"
	.string "white. A long way off, something turns\l"
	.string "its head, and comes to see who that is.$"

Koraput_Text_54:
	.string "They’ve all been, this morning. They’ll\n"
	.string "have told each other about you.$"

Koraput_Text_55:
	.string "The lamp out on the cloud stops.\n"
	.string "Whoever’s got it lifts it up, and puts it\l"
	.string "down again. Then it goes on.$"

Koraput_Text_56:
	.string "There’s nothing out there to walk on.$"

Koraput_Text_57:
	.string "Nothing comes. It’s the middle of the\n"
	.string "day, and the middle of the cloud. They\l"
	.string "come up at sunrise, everybody says so.$"

Koraput_Text_58:
	.string "Somebody’s teaching a very young voice\n"
	.string "to whistle. It isn’t working. They’re\l"
	.string "both having a lovely time.$"

Koraput_Text_59:
	.string "“If it’s about the goat, he’s in the\n"
	.string "school!”$"

Koraput_Text_60:
	.string "A radio, saying it’s thirty-four degrees\n"
	.string "in Cuttack. Somebody inside is putting\l"
	.string "on another blanket.$"

Koraput_Text_61:
	.string "It smells of ginger. There’s a note on\n"
	.string "the door with a drawing of a hand. It’s\l"
	.string "holding up two fingers. Back in two…\l"
	.string "somethings.$"

Koraput_Text_62:
	.string "A row of boots, small to large. The\n"
	.string "largest have got flowers in.$"

Koraput_Text_63:
	.string "Eleven chairs, all along the wall.\n"
	.string "There’s a cloth over them, and it’s\l"
	.string "clean.$"

Koraput_Text_64:
	.string "That’s the way to the sea. You can’t see\n"
	.string "it, but it’s two days, and then it’s the\l"
	.string "sea.\p"
	.string "Not yet, though. Nobody goes down this\n"
	.string "side till Jamuna’s had them up in the\l"
	.string "white. It’s not a rule. It’s only that\l"
	.string "the ones who did, she had to go and\l"
	.string "find.$"

Koraput_Text_65:
	.string "Gogoat’s lying across the road, and\n"
	.string "chewing. It isn’t a gate. It’s just never\l"
	.string "seen a reason to be anywhere else.$"

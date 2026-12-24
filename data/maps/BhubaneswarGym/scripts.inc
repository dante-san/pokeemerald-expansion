@ Written by world/build.py. Edit world/, not this file.
BhubaneswarGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BhubaneswarGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, BhubaneswarGym_OnLoad
	.byte 0

BhubaneswarGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarGym_EventScript_Show_TEMP_12
	end

BhubaneswarGym_OnLoad:
	call_if_set FLAG_CH_SIRENS, BhubaneswarGym_EventScript_Alt_open
	end

BhubaneswarGym_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BhubaneswarGym_EventScript_SirenFleet::
	lockall
	goto_if_set FLAG_CH_SIRENS, BhubaneswarGym_EventScript_SirenFleet_quiet
	setspeaker NULL
	msgbox BhubaneswarGym_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarGym_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarGym_EventScript_SirenFleet_no
	goto_if_ne VAR_TEMP_1, 0, BhubaneswarGym_EventScript_SirenFleet_wrong
	closemessage
	playse SE_M_HYPER_BEAM2
	delay 50
	addvar VAR_TEMP_1, 1
	setspeaker NULL
	msgbox BhubaneswarGym_Text_3, MSGBOX_DEFAULT
	goto_if_eq VAR_TEMP_1, 3, BhubaneswarGym_EventScript_Open
BhubaneswarGym_EventScript_SirenFleet_no::
	releaseall
	end
BhubaneswarGym_EventScript_SirenFleet_quiet::
	setspeaker NULL
	msgbox BhubaneswarGym_Text_4, MSGBOX_DEFAULT
	releaseall
	end
BhubaneswarGym_EventScript_SirenFleet_wrong::
	setvar VAR_TEMP_1, 0
	playse SE_FAILURE
	setspeaker NULL
	msgbox BhubaneswarGym_Text_5, MSGBOX_DEFAULT
	releaseall
	end

BhubaneswarGym_EventScript_SirenParadip::
	lockall
	goto_if_set FLAG_CH_SIRENS, BhubaneswarGym_EventScript_SirenParadip_quiet
	setspeaker NULL
	msgbox BhubaneswarGym_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarGym_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarGym_EventScript_SirenParadip_no
	goto_if_ne VAR_TEMP_1, 1, BhubaneswarGym_EventScript_SirenParadip_wrong
	closemessage
	playse SE_M_HYPER_BEAM2
	delay 50
	addvar VAR_TEMP_1, 1
	setspeaker NULL
	msgbox BhubaneswarGym_Text_8, MSGBOX_DEFAULT
	goto_if_eq VAR_TEMP_1, 3, BhubaneswarGym_EventScript_Open
BhubaneswarGym_EventScript_SirenParadip_no::
	releaseall
	end
BhubaneswarGym_EventScript_SirenParadip_quiet::
	setspeaker NULL
	msgbox BhubaneswarGym_Text_9, MSGBOX_DEFAULT
	releaseall
	end
BhubaneswarGym_EventScript_SirenParadip_wrong::
	setvar VAR_TEMP_1, 0
	playse SE_FAILURE
	setspeaker NULL
	msgbox BhubaneswarGym_Text_10, MSGBOX_DEFAULT
	releaseall
	end

BhubaneswarGym_EventScript_SirenGopalpur::
	lockall
	goto_if_set FLAG_CH_SIRENS, BhubaneswarGym_EventScript_SirenGopalpur_quiet
	setspeaker NULL
	msgbox BhubaneswarGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarGym_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarGym_EventScript_SirenGopalpur_no
	goto_if_ne VAR_TEMP_1, 2, BhubaneswarGym_EventScript_SirenGopalpur_wrong
	closemessage
	playse SE_M_HYPER_BEAM2
	delay 50
	addvar VAR_TEMP_1, 1
	setspeaker NULL
	msgbox BhubaneswarGym_Text_13, MSGBOX_DEFAULT
	goto_if_eq VAR_TEMP_1, 3, BhubaneswarGym_EventScript_Open
BhubaneswarGym_EventScript_SirenGopalpur_no::
	releaseall
	end
BhubaneswarGym_EventScript_SirenGopalpur_quiet::
	setspeaker NULL
	msgbox BhubaneswarGym_Text_14, MSGBOX_DEFAULT
	releaseall
	end
BhubaneswarGym_EventScript_SirenGopalpur_wrong::
	setvar VAR_TEMP_1, 0
	playse SE_FAILURE
	setspeaker NULL
	msgbox BhubaneswarGym_Text_15, MSGBOX_DEFAULT
	releaseall
	end

BhubaneswarGym_EventScript_Open::
	delay 30
	playse SE_DOOR
	call BhubaneswarGym_EventScript_Alt_open
	special DrawWholeMapView
	setflag FLAG_CH_SIRENS
	setspeaker NULL
	msgbox BhubaneswarGym_Text_16, MSGBOX_DEFAULT
	releaseall
	end

BhubaneswarGym_EventScript_Sign4::
	msgbox BhubaneswarGym_Text_17, MSGBOX_SIGN
	end

BhubaneswarGym_EventScript_Sign6::
	msgbox BhubaneswarGym_Text_18, MSGBOX_SIGN
	end

BhubaneswarGym_EventScript_Sign8::
	msgbox BhubaneswarGym_Text_19, MSGBOX_SIGN
	end

BhubaneswarGym_EventScript_Sign10::
	msgbox BhubaneswarGym_Text_20, MSGBOX_SIGN
	end

BhubaneswarGym_EventScript_Sign12::
	msgbox BhubaneswarGym_Text_21, MSGBOX_SIGN
	end

BhubaneswarGym_EventScript_Rail::
	lockall
	goto_if_set FLAG_CH_SIRENS, BhubaneswarGym_EventScript_Rail_x
	setspeaker NULL
	msgbox BhubaneswarGym_Text_22, MSGBOX_DEFAULT
BhubaneswarGym_EventScript_Rail_x::
	releaseall
	end

BhubaneswarGym_EventScript_Tapan::
	trainerbattle_single TRAINER_CH_TAPAN, BhubaneswarGym_Text_23, BhubaneswarGym_Text_24
	setspeaker Name_Tapan
	msgbox BhubaneswarGym_Text_25, MSGBOX_DEFAULT
	release
	end

BhubaneswarGym_EventScript_Debasis::
	trainerbattle_single TRAINER_CH_DEBASIS, BhubaneswarGym_Text_26, BhubaneswarGym_Text_27
	setspeaker Name_Debasis
	msgbox BhubaneswarGym_Text_28, MSGBOX_DEFAULT
	release
	end

BhubaneswarGym_EventScript_Barsha::
	lock
	faceplayer
	goto_if_set FLAG_BADGE02_GET, BhubaneswarGym_EventScript_Barsha_after
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_32, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_BARSHA, BhubaneswarGym_Text_33
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message BhubaneswarGym_Text_35
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE02_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL2
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_36, MSGBOX_DEFAULT
BhubaneswarGym_EventScript_Barsha_tm::
	setspeaker NULL
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, BhubaneswarGym_EventScript_Barsha_bagfull
	setflag FLAG_CH_TM_BARSHA
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_37, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_38, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BHUBANESWAR_GYM_BARSHA, BhubaneswarGym_Movement_39
	waitmovement 0
	delay 40
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_40, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_42, MSGBOX_DEFAULT
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_43, MSGBOX_DEFAULT
BhubaneswarGym_EventScript_Barsha_end::
	release
	end
BhubaneswarGym_EventScript_Barsha_bagfull::
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_44, MSGBOX_DEFAULT
	release
	end
BhubaneswarGym_EventScript_Barsha_after::
	goto_if_unset FLAG_CH_TM_BARSHA, BhubaneswarGym_EventScript_Barsha_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, BhubaneswarGym_EventScript_Barsha_later
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_45, MSGBOX_DEFAULT
	release
	end
BhubaneswarGym_EventScript_Barsha_later::
	setspeaker Name_Barsha
	msgbox BhubaneswarGym_Text_46, MSGBOX_DEFAULT
	release
	end

BhubaneswarGym_EventScript_Usher::
	lock
	faceplayer
	setspeaker Name_Usher
	msgbox BhubaneswarGym_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarGym_Text_48, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BhubaneswarGym_Text_49, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BhubaneswarGym_EventScript_Usher_no
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_DOME_ROOM, 10, 14
	waitstate
	release
	end
BhubaneswarGym_EventScript_Usher_no::
	setspeaker Name_Usher
	msgbox BhubaneswarGym_Text_50, MSGBOX_DEFAULT
	release
	end

BhubaneswarGym_EventScript_Alt_open::
	setmetatile 7, 9, 262, 0
	setmetatile 8, 9, 263, 0
	setmetatile 9, 9, 131, 0
	setmetatile 3, 11, 264, 0
	setmetatile 3, 12, 265, 1
	setmetatile 13, 14, 266, 0
	setmetatile 13, 15, 267, 1
	setmetatile 3, 17, 268, 0
	setmetatile 3, 18, 269, 1
	return

BhubaneswarGym_Text_1:
	.string "A hand siren. The plate says THE\n"
	.string "FISHING FLEET.$"

BhubaneswarGym_Text_2:
	.string "Sound this one now?$"

BhubaneswarGym_Text_3:
	.string "Out at sea, small lights turn round, one\n"
	.string "after another.$"

BhubaneswarGym_Text_4:
	.string "The siren’s still warm.$"

BhubaneswarGym_Text_5:
	.string "The board clicks over. Somewhere else,\n"
	.string "the wind has already arrived.\p"
	.string "The sirens wind down. Everyone back to\n"
	.string "their places. Start again.$"

BhubaneswarGym_Text_6:
	.string "A hand siren. The plate says PARADIP.$"

BhubaneswarGym_Text_7:
	.string "Sound this one now?$"

BhubaneswarGym_Text_8:
	.string "Shutters. Feet on stairs. Somebody\n"
	.string "calling names, and names answering.$"

BhubaneswarGym_Text_9:
	.string "The siren’s still warm.$"

BhubaneswarGym_Text_10:
	.string "The board clicks over. Somewhere else,\n"
	.string "the wind has already arrived.\p"
	.string "The sirens wind down. Everyone back to\n"
	.string "their places. Start again.$"

BhubaneswarGym_Text_11:
	.string "A hand siren. The plate says GOPALPUR.$"

BhubaneswarGym_Text_12:
	.string "Sound this one now?$"

BhubaneswarGym_Text_13:
	.string "Doors open all along the beach road.\n"
	.string "Nobody’s running. They’ve got time.$"

BhubaneswarGym_Text_14:
	.string "The siren’s still warm.$"

BhubaneswarGym_Text_15:
	.string "The board clicks over. Somewhere else,\n"
	.string "the wind has already arrived.\p"
	.string "The sirens wind down. Everyone back to\n"
	.string "their places. Start again.$"

BhubaneswarGym_Text_16:
	.string "All three. In time. The gate in the\n"
	.string "railing swings open.$"

BhubaneswarGym_Text_17:
	.string "GOPALPUR\p"
	.string "Storm is 80 km away. It’s coming at 20 km\n"
	.string "an hour.$"

BhubaneswarGym_Text_18:
	.string "THE FISHING FLEET\p"
	.string "Storm is 100 km away. It’s coming at 50\n"
	.string "km an hour.$"

BhubaneswarGym_Text_19:
	.string "PARADIP\p"
	.string "Storm is 90 km away. It’s coming at 30 km\n"
	.string "an hour.$"

BhubaneswarGym_Text_20:
	.string "Three sirens. Sound them in the order\n"
	.string "the storm will arrive.\p"
	.string "Under it, in pen: “How far” is for us.\n"
	.string "“How long” is for them.$"

BhubaneswarGym_Text_21:
	.string "A desk with four cups of tea on it, all\n"
	.string "cold, all half drunk.$"

BhubaneswarGym_Text_22:
	.string "The gate in the railing is shut. A red\n"
	.string "light says WARN THEM FIRST.$"

BhubaneswarGym_Text_23:
	.string "{SPEAKER SP_NAME_TAPAN}Read a board, then ring a bell. It’s not\n"
	.string "hard. Doing it at three in the morning is\l"
	.string "hard.$"

BhubaneswarGym_Text_24:
	.string "And now I’m awake.$"

BhubaneswarGym_Text_25:
	.string "The nearest one isn’t always the first\n"
	.string "one. I got that wrong once, on a drill.\l"
	.string "Only a drill. I still think about it.$"

BhubaneswarGym_Text_26:
	.string "{SPEAKER SP_NAME_DEBASIS}Forty hours. That’s how early we saw\n"
	.string "yours. Do you know what I’d give for\l"
	.string "forty-one?$"

BhubaneswarGym_Text_27:
	.string "You’re quick. Good. Quick is what we\n"
	.string "need.$"

BhubaneswarGym_Text_28:
	.string "She rang every village herself that\n"
	.string "night. She rang Balugaon twice.\l"
	.string "Professor Ketaki told her to go and eat\l"
	.string "something.$"

BhubaneswarGym_Text_29:
	.string "Fleet, Paradip, Gopalpur. Most people\n"
	.string "ring Gopalpur first, because it’s close.\p"
	.string "You did the sum. Thank you. I mean it. I\n"
	.string "don’t always get to say that.$"

BhubaneswarGym_Text_30:
	.string "I’m the one who sent your storm its\n"
	.string "name. Forty hours early. The best\l"
	.string "forecast I’ve ever made.$"

BhubaneswarGym_Text_31:
	.string "And three people still didn’t come home.\n"
	.string "I’ve read that forecast every night\l"
	.string "since. I can’t find the mistake.$"

BhubaneswarGym_Text_32:
	.string "When I’m sure, I ring that bell. Then\n"
	.string "everybody else has got something to do,\l"
	.string "and I’ve got to stand here.\p"
	.string "It’s a very long room, when you’re\n"
	.string "standing in it. …Show me how you stand.$"

BhubaneswarGym_Text_33:
	.string "Good. Oh, that was a clear sky.$"

BhubaneswarGym_Text_34:
	.string "You moved before I’d finished saying it!\n"
	.string "…I’m going to think about that tonight,\l"
	.string "instead of the other thing.$"

BhubaneswarGym_Text_35:
	.string "{PLAYER} received the Siren Seal from\n"
	.string "Barsha!$"

BhubaneswarGym_Text_36:
	.string "I’ve already sent word to Ms Mohanty.\n"
	.string "News is the one thing I’m never late\l"
	.string "with.$"

BhubaneswarGym_Text_37:
	.string "Aerial Ace. It doesn’t miss. I’d like more\n"
	.string "things in my life like that.$"

BhubaneswarGym_Text_38:
	.string "Come and look at this before you go. No,\n"
	.string "leave your shoes.$"

BhubaneswarGym_Movement_39:
	walk_in_place_faster_up
	step_end

BhubaneswarGym_Text_40:
	.string "That’s yesterday’s cloud. That’s a ship.\n"
	.string "And that one… doesn’t show up as rain,\l"
	.string "and doesn’t show up as a ship. It goes\l"
	.string "round the whole Bay, slowly, every\l"
	.string "twelve days.$"

BhubaneswarGym_Text_41:
	.string "…Somebody’s been at my board. That’s\n"
	.string "Doctor Rao’s writing. She taught me all\l"
	.string "of this. I haven’t seen her for years.$"

BhubaneswarGym_Text_42:
	.string "We’ve tracked it for years. It’s how we\n"
	.string "know the monsoon is on time.\p"
	.string "Your friend from the film wrote to me\n"
	.string "and asked where it was. He was so\l"
	.string "polite. I haven’t answered him yet.$"

BhubaneswarGym_Text_43:
	.string "Go and see Dibakar in Cuttack. He holds\n"
	.string "the rivers back. And {PLAYER}, phone\l"
	.string "your mother.$"

BhubaneswarGym_Text_44:
	.string "Your bag’s full! Make some room, I’ve got\n"
	.string "something for you.$"

BhubaneswarGym_Text_45:
	.string "Mist on the river till nine, then clear.\n"
	.string "You see? Early.$"

BhubaneswarGym_Text_46:
	.string "I answered him in the end. I told him the\n"
	.string "truth, that I didn’t know what to say.\l"
	.string "He wrote back and thanked me for that.$"

BhubaneswarGym_Text_47:
	.string "The next show’s in two minutes. It’s\n"
	.string "always in two minutes. Have you got a\l"
	.string "ticket?$"

BhubaneswarGym_Text_48:
	.string "She’s got a torch and a hat. She gives\n"
	.string "you a ticket. Then she tears it in half,\l"
	.string "and gives you half of it back.$"

BhubaneswarGym_Text_49:
	.string "Go up into the dome?$"

BhubaneswarGym_Text_50:
	.string "You can keep the half. Grandpa says it\n"
	.string "doesn’t run out.$"

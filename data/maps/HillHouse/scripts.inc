@ Written by world/build.py. Edit world/, not this file.
HillHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, HillHouse_OnTransition
	.byte 0

HillHouse_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_HILL_MON, HillHouse_EventScript_Show_TEMP_12
	end

HillHouse_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

HillHouse_EventScript_Maker::
	lock
	faceplayer
	goto_if_set FLAG_CH_HILL_MON, HillHouse_EventScript_Maker_after
	goto_if_defeated TRAINER_CH_MAKER2, HillHouse_EventScript_Maker_tm
	setspeaker Name_Maker
	msgbox HillHouse_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Maker
	msgbox HillHouse_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HillHouse_EventScript_Maker_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_MAKER2, HillHouse_Text_3
HillHouse_EventScript_Maker_tm::
	goto_if_set FLAG_CH_HILL_TM, HillHouse_EventScript_Maker_mon
	setspeaker Name_Maker
	msgbox HillHouse_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_TM_BRICK_BREAK
	goto_if_eq VAR_RESULT, FALSE, HillHouse_EventScript_Maker_bagfull
	setflag FLAG_CH_HILL_TM
HillHouse_EventScript_Maker_mon::
	setspeaker Name_Maker
	msgbox HillHouse_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	setspeaker NULL
	msgbox HillHouse_Text_6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HillHouse_EventScript_Maker_wait
	setvar VAR_TEMP_1, SPECIES_GENGAR
	givemon SPECIES_GENGAR, 50
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, HillHouse_EventScript_Maker_full
	copyvar VAR_TEMP_2, VAR_RESULT
	setflag FLAG_CH_HILL_MON
	closemessage
	playse SE_M_FAINT_ATTACK
	removeobject LOCALID_HILL_HOUSE_SHADE
	delay 30
	goto_if_eq VAR_TEMP_2, MON_GIVEN_TO_PC, HillHouse_EventScript_Maker_box
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message HillHouse_Text_7
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
HillHouse_EventScript_Maker_box::
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message HillHouse_Text_8
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
HillHouse_EventScript_Maker_full::
	setspeaker Name_Maker
	msgbox HillHouse_Text_9, MSGBOX_DEFAULT
	release
	end
HillHouse_EventScript_Maker_bagfull::
	setspeaker Name_Maker
	msgbox HillHouse_Text_10, MSGBOX_DEFAULT
	release
	end
HillHouse_EventScript_Maker_wait::
	setspeaker Name_Maker
	msgbox HillHouse_Text_11, MSGBOX_DEFAULT
	release
	end
HillHouse_EventScript_Maker_no::
	setspeaker Name_Maker
	msgbox HillHouse_Text_12, MSGBOX_DEFAULT
	release
	end
HillHouse_EventScript_Maker_after::
	setspeaker Name_Maker
	msgbox HillHouse_Text_13, MSGBOX_DEFAULT
	release
	end

HillHouse_EventScript_Shade::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GENGAR, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox HillHouse_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

HillHouse_EventScript_Lux::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUXRAY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox HillHouse_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

HillHouse_EventScript_Luca::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LUCARIO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox HillHouse_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

HillHouse_Text_1:
	.string "You walked past here once, a long time\n"
	.string "ago. You’ve grown.$"

HillHouse_Text_2:
	.string "Six against six. Shall we?$"

HillHouse_Text_3:
	.string "That’s the one who laughs. It isn’t\n"
	.string "laughing now.$"

HillHouse_Text_4:
	.string "That was worth waiting for. Here.$"

HillHouse_Text_5:
	.string "And look behind the table. There were\n"
	.string "always two of them. That one’s been in\l"
	.string "your shadow since you came in.$"

HillHouse_Text_6:
	.string "Take Gengar along?$"

HillHouse_Text_7:
	.string "Gengar went into your shadow. It fits.$"

HillHouse_Text_8:
	.string "Your team’s full, so Gengar’s gone to\n"
	.string "your box. It’s already frightened\l"
	.string "somebody in there.$"

HillHouse_Text_9:
	.string "There’s no room for it anywhere. Make\n"
	.string "some, and come back. It’s in no hurry.$"

HillHouse_Text_10:
	.string "Your bag’s full. I’ll keep it for you.$"

HillHouse_Text_11:
	.string "It’ll be here.$"

HillHouse_Text_12:
	.string "Whenever you like. The door’s open now.$"

HillHouse_Text_13:
	.string "Come by any time. Mind the shadows on\n"
	.string "the way out.$"

HillHouse_Text_14:
	.string "You look at the shadow behind the\n"
	.string "table. It’s got teeth, and it’s very\l"
	.string "pleased with them.$"

HillHouse_Text_15:
	.string "Luxray looks straight through you, and\n"
	.string "then through the wall, in case there’s\l"
	.string "anybody else coming.$"

HillHouse_Text_16:
	.string "Lucario had its hand on the door before\n"
	.string "you’d touched it.$"

@ Written by world/build.py. Edit world/, not this file.
DelhiCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DelhiCentre_OnTransition
	.byte 0

DelhiCentre_OnTransition:
	setrespawn HEAL_LOCATION_DELHI
	end

DelhiCentre_EventScript_NurseSudesh::
	lock
	faceplayer
	setspeaker Name_NurseSudesh
	msgbox DelhiCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSudesh
	msgbox DelhiCentre_Text_2, MSGBOX_DEFAULT
	release
	end

DelhiCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseSudesh
	msgbox DelhiCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSudesh
	msgbox DelhiCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

DelhiCentre_EventScript_Monty::
	lock
	faceplayer
	setspeaker Name_Monty
	msgbox DelhiCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart DelhiCentre_EventScript_Monty_Shelf
	goto DelhiCentre_EventScript_Monty_Bye
DelhiCentre_EventScript_Monty_Bye::
	setspeaker Name_Monty
	msgbox DelhiCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
DelhiCentre_EventScript_Monty_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_TIMER_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	pokemartlistend

DelhiCentre_Text_1:
	.string "Come in, come in. It’s running off the\n"
	.string "ambulance. Put them in this one, it’s\l"
	.string "warm.$"

DelhiCentre_Text_2:
	.string "There! I did the last bit by torch. They\n"
	.string "were very good about it.$"

DelhiCentre_Text_3:
	.string "You came round, and you said, “Is it\n"
	.string "on?” I said, “Is what on?” You said,\l"
	.string "“Everything.” Not yet, love.$"

DelhiCentre_Text_4:
	.string "There! I did the last bit by torch. They\n"
	.string "were very good about it.$"

DelhiCentre_Text_5:
	.string "I’ve sold forty thousand candles since\n"
	.string "Tuesday. I ought to be pleased. I keep\l"
	.string "giving people the matches.$"

DelhiCentre_Text_6:
	.string "You’ll need matches. Take them, take\n"
	.string "them!$"

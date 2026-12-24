@ Written by world/build.py. Edit world/, not this file.
SambalpurCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SambalpurCentre_OnTransition
	.byte 0

SambalpurCentre_OnTransition:
	setrespawn HEAL_LOCATION_SAMBALPUR
	end

SambalpurCentre_EventScript_NurseRina::
	lock
	faceplayer
	setspeaker Name_NurseRina
	msgbox SambalpurCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseRina
	msgbox SambalpurCentre_Text_2, MSGBOX_DEFAULT
	release
	end

SambalpurCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseRina
	msgbox SambalpurCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseRina
	msgbox SambalpurCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

SambalpurCentre_EventScript_Umakanta::
	lock
	faceplayer
	setspeaker Name_Umakanta
	msgbox SambalpurCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart SambalpurCentre_EventScript_Umakanta_Shelf
	goto SambalpurCentre_EventScript_Umakanta_Bye
SambalpurCentre_EventScript_Umakanta_Bye::
	setspeaker Name_Umakanta
	msgbox SambalpurCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
SambalpurCentre_EventScript_Umakanta_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

SambalpurCentre_Text_1:
	.string "You’ve got water in your shoes.\n"
	.string "Everybody has, here. Put them by the\l"
	.string "door.$"

SambalpurCentre_Text_2:
	.string "All dry! …They are. I can’t answer for\n"
	.string "you.$"

SambalpurCentre_Text_3:
	.string "There. You’re back up. My gran used to\n"
	.string "say you’re only drowned if you stop\l"
	.string "counting.$"

SambalpurCentre_Text_4:
	.string "All dry! …They are. I can’t answer for\n"
	.string "you.$"

SambalpurCentre_Text_5:
	.string "Nets, rope and medicine. Mostly rope.$"

SambalpurCentre_Text_6:
	.string "Mind the thread on your way out!$"

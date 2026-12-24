@ Written by world/build.py. Edit world/, not this file.
TharCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TharCentre_OnTransition
	.byte 0

TharCentre_OnTransition:
	setrespawn HEAL_LOCATION_THAR
	end

TharCentre_EventScript_NurseSugni::
	lock
	faceplayer
	setspeaker Name_NurseSugni
	msgbox TharCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSugni
	msgbox TharCentre_Text_2, MSGBOX_DEFAULT
	release
	end

TharCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseSugni
	msgbox TharCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSugni
	msgbox TharCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

TharCentre_EventScript_Kishan::
	lock
	faceplayer
	setspeaker Name_Kishan
	msgbox TharCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart TharCentre_EventScript_Kishan_Shelf
	goto TharCentre_EventScript_Kishan_Bye
TharCentre_EventScript_Kishan_Bye::
	setspeaker Name_Kishan
	msgbox TharCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
TharCentre_EventScript_Kishan_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_FRESH_WATER
	pokemartlistend

TharCentre_Text_1:
	.string "Come in, out of it. Sit. Don’t say thank\n"
	.string "you, it dries your mouth.$"

TharCentre_Text_2:
	.string "There. I had to dust them.$"

TharCentre_Text_3:
	.string "A Numel brought you in. He waited in the\n"
	.string "queue with you, for an hour. There\l"
	.string "wasn’t a queue.$"

TharCentre_Text_4:
	.string "There. I had to dust them.$"

TharCentre_Text_5:
	.string "I sell water. I don’t LIKE selling water.\n"
	.string "So it’s free, and I’ve put up the price\l"
	.string "of everything else.$"

TharCentre_Text_6:
	.string "Walk on the shady side!$"

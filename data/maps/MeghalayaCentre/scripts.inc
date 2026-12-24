@ Written by world/build.py. Edit world/, not this file.
MeghalayaCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MeghalayaCentre_OnTransition
	.byte 0

MeghalayaCentre_OnTransition:
	setrespawn HEAL_LOCATION_MEGHALAYA
	end

MeghalayaCentre_EventScript_NurseRida::
	lock
	faceplayer
	setspeaker Name_NurseRida
	msgbox MeghalayaCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseRida
	msgbox MeghalayaCentre_Text_2, MSGBOX_DEFAULT
	release
	end

MeghalayaCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseRida
	msgbox MeghalayaCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseRida
	msgbox MeghalayaCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

MeghalayaCentre_EventScript_Bah::
	lock
	faceplayer
	setspeaker Name_Bah
	msgbox MeghalayaCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart MeghalayaCentre_EventScript_Bah_Shelf
	goto MeghalayaCentre_EventScript_Bah_Bye
MeghalayaCentre_EventScript_Bah_Bye::
	setspeaker Name_Bah
	msgbox MeghalayaCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
MeghalayaCentre_EventScript_Bah_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

MeghalayaCentre_Text_1:
	.string "Umbrellas on the left, wet ones on the\n"
	.string "right. There aren’t any dry ones. The\l"
	.string "left’s for show.$"

MeghalayaCentre_Text_2:
	.string "Good as new. I’ve dried them as well. I\n"
	.string "hope that’s all right. Two of them have\l"
	.string "gone fluffy.$"

MeghalayaCentre_Text_3:
	.string "You were calling out, coming in. You’d no\n"
	.string "name on you, so we just whistled at you\l"
	.string "till you looked round.$"

MeghalayaCentre_Text_4:
	.string "Good as new. I’ve dried them as well. I\n"
	.string "hope that’s all right. Two of them have\l"
	.string "gone fluffy.$"

MeghalayaCentre_Text_5:
	.string "It’s the only shop for eleven miles, and\n"
	.string "nine of those are down.$"

MeghalayaCentre_Text_6:
	.string "Mind the third step. And the other\n"
	.string "three hundred.$"

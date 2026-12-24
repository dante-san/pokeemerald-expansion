@ Written by world/build.py. Edit world/, not this file.
AndamansCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AndamansCentre_OnTransition
	.byte 0

AndamansCentre_OnTransition:
	setrespawn HEAL_LOCATION_ANDAMANS
	end

AndamansCentre_EventScript_NurseFlora::
	lock
	faceplayer
	setspeaker Name_NurseFlora
	msgbox AndamansCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseFlora
	msgbox AndamansCentre_Text_2, MSGBOX_DEFAULT
	release
	end

AndamansCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseFlora
	msgbox AndamansCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseFlora
	msgbox AndamansCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

AndamansCentre_EventScript_Kutty::
	lock
	faceplayer
	setspeaker Name_Kutty
	msgbox AndamansCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart AndamansCentre_EventScript_Kutty_Shelf
	goto AndamansCentre_EventScript_Kutty_Bye
AndamansCentre_EventScript_Kutty_Bye::
	setspeaker Name_Kutty
	msgbox AndamansCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
AndamansCentre_EventScript_Kutty_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

AndamansCentre_Text_1:
	.string "Is it sunburn, or did you go and see\n"
	.string "Agnimitra? Oh. Both. Sit down.$"

AndamansCentre_Text_2:
	.string "There! I’ve put something on their\n"
	.string "noses. It’ll come off. It’s only coconut.$"

AndamansCentre_Text_3:
	.string "You were in the sea. You were asleep, on\n"
	.string "it. An elephant brought you in. She does\l"
	.string "that.$"

AndamansCentre_Text_4:
	.string "There! I’ve put something on their\n"
	.string "noses. It’ll come off. It’s only coconut.$"

AndamansCentre_Text_5:
	.string "The ferry comes on a Tuesday. If it’s a\n"
	.string "Tuesday, I’ve got everything. What’s\l"
	.string "today?$"

AndamansCentre_Text_6:
	.string "See you Tuesday!$"

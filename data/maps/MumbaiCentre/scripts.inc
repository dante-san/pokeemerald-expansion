@ Written by world/build.py. Edit world/, not this file.
MumbaiCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MumbaiCentre_OnTransition
	.byte 0

MumbaiCentre_OnTransition:
	setrespawn HEAL_LOCATION_MUMBAI
	end

MumbaiCentre_EventScript_NurseFreny::
	lock
	faceplayer
	setspeaker Name_NurseFreny
	msgbox MumbaiCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseFreny
	msgbox MumbaiCentre_Text_2, MSGBOX_DEFAULT
	release
	end

MumbaiCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseFreny
	msgbox MumbaiCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseFreny
	msgbox MumbaiCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

MumbaiCentre_EventScript_Guddu::
	lock
	faceplayer
	setspeaker Name_Guddu
	msgbox MumbaiCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart MumbaiCentre_EventScript_Guddu_Shelf
	goto MumbaiCentre_EventScript_Guddu_Bye
MumbaiCentre_EventScript_Guddu_Bye::
	setspeaker Name_Guddu
	msgbox MumbaiCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
MumbaiCentre_EventScript_Guddu_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

MumbaiCentre_Text_1:
	.string "Next! Sorry. It’s a habit. Come in, sit\n"
	.string "down, you’re not next, you’re YOU.$"

MumbaiCentre_Text_2:
	.string "Good as new. That one tried to get on\n"
	.string "the train without you.$"

MumbaiCentre_Text_3:
	.string "A taxi brought you in. He wouldn’t take\n"
	.string "any money. He said that his daughter’s a\l"
	.string "judge.$"

MumbaiCentre_Text_4:
	.string "Good as new. That one tried to get on\n"
	.string "the train without you.$"

MumbaiCentre_Text_5:
	.string "Best price! …It’s the same price as\n"
	.string "everywhere. I just like saying it.$"

MumbaiCentre_Text_6:
	.string "Mind the taxi!$"

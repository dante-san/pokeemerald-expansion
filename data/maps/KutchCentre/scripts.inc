@ Written by world/build.py. Edit world/, not this file.
KutchCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KutchCentre_OnTransition
	.byte 0

KutchCentre_OnTransition:
	setrespawn HEAL_LOCATION_KUTCH
	end

KutchCentre_EventScript_NurseZarina::
	lock
	faceplayer
	setspeaker Name_NurseZarina
	msgbox KutchCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseZarina
	msgbox KutchCentre_Text_2, MSGBOX_DEFAULT
	release
	end

KutchCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseZarina
	msgbox KutchCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseZarina
	msgbox KutchCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

KutchCentre_EventScript_Abdul::
	lock
	faceplayer
	setspeaker Name_Abdul
	msgbox KutchCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart KutchCentre_EventScript_Abdul_Shelf
	goto KutchCentre_EventScript_Abdul_Bye
KutchCentre_EventScript_Abdul_Bye::
	setspeaker Name_Abdul
	msgbox KutchCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
KutchCentre_EventScript_Abdul_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

KutchCentre_Text_1:
	.string "Come in, mind your head. It’s round.\n"
	.string "Everybody goes looking for the corner\l"
	.string "to put their bag in.$"

KutchCentre_Text_2:
	.string "Good as new. There was sand in the Poké\n"
	.string "Balls. I’ve kept it, if you want it.$"

KutchCentre_Text_3:
	.string "You’d walked in a circle. They could see\n"
	.string "your footprints from the roof. It was\l"
	.string "quite a good circle.$"

KutchCentre_Text_4:
	.string "Good as new. There was sand in the Poké\n"
	.string "Balls. I’ve kept it, if you want it.$"

KutchCentre_Text_5:
	.string "The water’s free. Everything else,\n"
	.string "you’ve got to pay for.$"

KutchCentre_Text_6:
	.string "Go before it gets light. It’s like being\n"
	.string "ironed.$"

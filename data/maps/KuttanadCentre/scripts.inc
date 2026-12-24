@ Written by world/build.py. Edit world/, not this file.
KuttanadCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KuttanadCentre_OnTransition
	.byte 0

KuttanadCentre_OnTransition:
	setrespawn HEAL_LOCATION_KUTTANAD
	end

KuttanadCentre_EventScript_NurseJessy::
	lock
	faceplayer
	setspeaker Name_NurseJessy
	msgbox KuttanadCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseJessy
	msgbox KuttanadCentre_Text_2, MSGBOX_DEFAULT
	release
	end

KuttanadCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseJessy
	msgbox KuttanadCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseJessy
	msgbox KuttanadCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

KuttanadCentre_EventScript_Baby::
	lock
	faceplayer
	setspeaker Name_Baby
	msgbox KuttanadCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart KuttanadCentre_EventScript_Baby_Shelf
	goto KuttanadCentre_EventScript_Baby_Bye
KuttanadCentre_EventScript_Baby_Bye::
	setspeaker Name_Baby
	msgbox KuttanadCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
KuttanadCentre_EventScript_Baby_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

KuttanadCentre_Text_1:
	.string "Sit down, sit down. Have a banana chip.\n"
	.string "That’s medicine.$"

KuttanadCentre_Text_2:
	.string "Good as new. That one’s learned to swim.\n"
	.string "We didn’t teach it.$"

KuttanadCentre_Text_3:
	.string "You came in on the milk boat. You were\n"
	.string "lying between two churns, very neatly,\l"
	.string "like a third one.$"

KuttanadCentre_Text_4:
	.string "Good as new. That one’s learned to swim.\n"
	.string "We didn’t teach it.$"

KuttanadCentre_Text_5:
	.string "It’s my real name. I’m sixty. There are\n"
	.string "five Babies on this lane.$"

KuttanadCentre_Text_6:
	.string "Mind the step. It’s a boat.$"

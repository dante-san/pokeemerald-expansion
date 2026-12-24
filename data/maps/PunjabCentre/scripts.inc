@ Written by world/build.py. Edit world/, not this file.
PunjabCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PunjabCentre_OnTransition
	.byte 0

PunjabCentre_OnTransition:
	setrespawn HEAL_LOCATION_PUNJAB
	end

PunjabCentre_EventScript_NurseManjit::
	lock
	faceplayer
	setspeaker Name_NurseManjit
	msgbox PunjabCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseManjit
	msgbox PunjabCentre_Text_2, MSGBOX_DEFAULT
	release
	end

PunjabCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseManjit
	msgbox PunjabCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseManjit
	msgbox PunjabCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

PunjabCentre_EventScript_Pammi::
	lock
	faceplayer
	setspeaker Name_Pammi
	msgbox PunjabCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart PunjabCentre_EventScript_Pammi_Shelf
	goto PunjabCentre_EventScript_Pammi_Bye
PunjabCentre_EventScript_Pammi_Bye::
	setspeaker Name_Pammi
	msgbox PunjabCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
PunjabCentre_EventScript_Pammi_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HEAVY_BALL
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MOOMOO_MILK
	pokemartlistend

PunjabCentre_Text_1:
	.string "Oh, look at the STATE of them. Sit.\n"
	.string "There’s lassi. It’s not a question.$"

PunjabCentre_Text_2:
	.string "There! They’ve each had two.$"

PunjabCentre_Text_3:
	.string "Four men carried you in, on a bed. They’d\n"
	.string "got the bed from somewhere. They’ve\l"
	.string "gone to put it back.$"

PunjabCentre_Text_4:
	.string "There! They’ve each had two.$"

PunjabCentre_Text_5:
	.string "I give one extra. I’ve always given one\n"
	.string "extra. I don’t know how I’m still in\l"
	.string "business.$"

PunjabCentre_Text_6:
	.string "Take one more!$"

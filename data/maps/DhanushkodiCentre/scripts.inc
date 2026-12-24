@ Written by world/build.py. Edit world/, not this file.
DhanushkodiCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DhanushkodiCentre_OnTransition
	.byte 0

DhanushkodiCentre_OnTransition:
	setrespawn HEAL_LOCATION_DHANUSHKODI
	end

DhanushkodiCentre_EventScript_NurseKayal::
	lock
	faceplayer
	setspeaker Name_NurseKayal
	msgbox DhanushkodiCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseKayal
	msgbox DhanushkodiCentre_Text_2, MSGBOX_DEFAULT
	release
	end

DhanushkodiCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseKayal
	msgbox DhanushkodiCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseKayal
	msgbox DhanushkodiCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

DhanushkodiCentre_EventScript_Selvam::
	lock
	faceplayer
	setspeaker Name_Selvam
	msgbox DhanushkodiCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart DhanushkodiCentre_EventScript_Selvam_Shelf
	goto DhanushkodiCentre_EventScript_Selvam_Bye
DhanushkodiCentre_EventScript_Selvam_Bye::
	setspeaker Name_Selvam
	msgbox DhanushkodiCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
DhanushkodiCentre_EventScript_Selvam_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

DhanushkodiCentre_Text_1:
	.string "Shake the sand off, and come in. No,\n"
	.string "more than that. No, MORE than that.$"

DhanushkodiCentre_Text_2:
	.string "There! I’ve found a shell in one of them.\n"
	.string "I’ve let it keep it.$"

DhanushkodiCentre_Text_3:
	.string "The tide brought you up as far as the\n"
	.string "step. It was very careful about it. It\l"
	.string "put your hat on the rail.$"

DhanushkodiCentre_Text_4:
	.string "There! I’ve found a shell in one of them.\n"
	.string "I’ve let it keep it.$"

DhanushkodiCentre_Text_5:
	.string "I bring it over on the jeep, across the\n"
	.string "sand, at low tide. If you’re late, you’re\l"
	.string "an island.$"

DhanushkodiCentre_Text_6:
	.string "Eat it before it’s got sand in!$"

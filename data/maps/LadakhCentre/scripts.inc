@ Written by world/build.py. Edit world/, not this file.
LadakhCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LadakhCentre_OnTransition
	.byte 0

LadakhCentre_OnTransition:
	setrespawn HEAL_LOCATION_LADAKH
	end

LadakhCentre_EventScript_NurseNilza::
	lock
	faceplayer
	setspeaker Name_NurseNilza
	msgbox LadakhCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseNilza
	msgbox LadakhCentre_Text_2, MSGBOX_DEFAULT
	release
	end

LadakhCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseNilza
	msgbox LadakhCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseNilza
	msgbox LadakhCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

LadakhCentre_EventScript_Dawa::
	lock
	faceplayer
	setspeaker Name_Dawa
	msgbox LadakhCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart LadakhCentre_EventScript_Dawa_Shelf
	goto LadakhCentre_EventScript_Dawa_Bye
LadakhCentre_EventScript_Dawa_Bye::
	setspeaker Name_Dawa
	msgbox LadakhCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
LadakhCentre_EventScript_Dawa_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_MOON_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

LadakhCentre_Text_1:
	.string "Sit. Slowly. Breathe like you’ve got all\n"
	.string "day. They need it more than the\l"
	.string "medicine.$"

LadakhCentre_Text_2:
	.string "There! They’ve had some butter tea.\n"
	.string "They made the face. Everybody makes\l"
	.string "the face.$"

LadakhCentre_Text_3:
	.string "You fell over because there’s no air.\n"
	.string "It’s not an insult. There’s just less of\l"
	.string "it, up here. Drink this.$"

LadakhCentre_Text_4:
	.string "There! They’ve had some butter tea.\n"
	.string "They made the face. Everybody makes\l"
	.string "the face.$"

LadakhCentre_Text_5:
	.string "It all comes up on a lorry, over three\n"
	.string "passes. If you want a lemon, you’ve got\l"
	.string "to want it in March.$"

LadakhCentre_Text_6:
	.string "No lemons!$"

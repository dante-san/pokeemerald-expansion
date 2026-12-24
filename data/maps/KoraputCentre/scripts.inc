@ Written by world/build.py. Edit world/, not this file.
KoraputCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KoraputCentre_OnTransition
	.byte 0

KoraputCentre_OnTransition:
	setrespawn HEAL_LOCATION_KORAPUT
	end

KoraputCentre_EventScript_NurseSima::
	lock
	faceplayer
	setspeaker Name_NurseSima
	msgbox KoraputCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSima
	msgbox KoraputCentre_Text_2, MSGBOX_DEFAULT
	release
	end

KoraputCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseSima
	msgbox KoraputCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseSima
	msgbox KoraputCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

KoraputCentre_EventScript_Kaveri::
	lock
	faceplayer
	setspeaker Name_Kaveri
	msgbox KoraputCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart KoraputCentre_EventScript_Kaveri_Shelf
	goto KoraputCentre_EventScript_Kaveri_Bye
KoraputCentre_EventScript_Kaveri_Bye::
	setspeaker Name_Kaveri
	msgbox KoraputCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
KoraputCentre_EventScript_Kaveri_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_QUICK_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

KoraputCentre_Text_1:
	.string "You’re out of breath. It isn’t you, it’s\n"
	.string "the height. …It’s a bit you.$"

KoraputCentre_Text_2:
	.string "There we are. Breathe out all the way.\n"
	.string "No, ALL the way. Everybody up here has\l"
	.string "to learn that.$"

KoraputCentre_Text_3:
	.string "You went off the edge a bit, didn’t you?\n"
	.string "They carried you in on a door. It’s a\l"
	.string "good door. We keep it for that.$"

KoraputCentre_Text_4:
	.string "There we are. Breathe out all the way.\n"
	.string "No, ALL the way. Everybody up here has\l"
	.string "to learn that.$"

KoraputCentre_Text_5:
	.string "Whistles, rope, and medicine! I’m the\n"
	.string "only shop on this hill where you can\l"
	.string "SHOUT!$"

KoraputCentre_Text_6:
	.string "Come back and shout again!$"

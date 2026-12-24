@ Written by world/build.py. Edit world/, not this file.
SundarbansCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SundarbansCentre_OnTransition
	.byte 0

SundarbansCentre_OnTransition:
	setrespawn HEAL_LOCATION_SUNDARBANS
	end

SundarbansCentre_EventScript_NurseMita::
	lock
	faceplayer
	setspeaker Name_NurseMita
	msgbox SundarbansCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseMita
	msgbox SundarbansCentre_Text_2, MSGBOX_DEFAULT
	release
	end

SundarbansCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseMita
	msgbox SundarbansCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseMita
	msgbox SundarbansCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

SundarbansCentre_EventScript_Kanai::
	lock
	faceplayer
	setspeaker Name_Kanai
	msgbox SundarbansCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart SundarbansCentre_EventScript_Kanai_Shelf
	goto SundarbansCentre_EventScript_Kanai_Bye
SundarbansCentre_EventScript_Kanai_Bye::
	setspeaker Name_Kanai
	msgbox SundarbansCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
SundarbansCentre_EventScript_Kanai_Shelf::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_HONEY
	pokemartlistend

SundarbansCentre_Text_1:
	.string "Shoes off, and shake them out. …There.\n"
	.string "That was only a crab.$"

SundarbansCentre_Text_2:
	.string "All better. You can put them back on.\n"
	.string "Look first.$"

SundarbansCentre_Text_3:
	.string "You came in on a door. A lot of people\n"
	.string "do, round here. You’re quite all right. We\l"
	.string "get the door back to them after.$"

SundarbansCentre_Text_4:
	.string "All better. You can put them back on.\n"
	.string "Look first.$"

SundarbansCentre_Text_5:
	.string "Antidotes at the front. Everything else\n"
	.string "is behind the antidotes.$"

SundarbansCentre_Text_6:
	.string "Mind the third plank.$"

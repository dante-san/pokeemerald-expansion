@ Written by world/build.py. Edit world/, not this file.
SimlipalCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalCentre_OnTransition
	.byte 0

SimlipalCentre_OnTransition:
	setrespawn HEAL_LOCATION_SIMLIPAL
	end

SimlipalCentre_EventScript_NurseAsmita::
	lock
	faceplayer
	setspeaker Name_NurseAsmita
	msgbox SimlipalCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseAsmita
	msgbox SimlipalCentre_Text_2, MSGBOX_DEFAULT
	release
	end

SimlipalCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseAsmita
	msgbox SimlipalCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseAsmita
	msgbox SimlipalCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

SimlipalCentre_EventScript_Singrai::
	lock
	faceplayer
	setspeaker Name_Singrai
	msgbox SimlipalCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL5, SimlipalCentre_EventScript_Singrai_ShopSEAL5
	pokemart SimlipalCentre_EventScript_Singrai_Shelf
	goto SimlipalCentre_EventScript_Singrai_Bye
SimlipalCentre_EventScript_Singrai_ShopSEAL5::
	pokemart SimlipalCentre_EventScript_Singrai_ShelfSEAL5
	goto SimlipalCentre_EventScript_Singrai_Bye
SimlipalCentre_EventScript_Singrai_Bye::
	setspeaker Name_Singrai
	msgbox SimlipalCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
SimlipalCentre_EventScript_Singrai_Shelf::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_HONEY
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend
	.align 2
SimlipalCentre_EventScript_Singrai_ShelfSEAL5::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NEST_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_HONEY
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

SimlipalCentre_EventScript_Walker::
	lock
	faceplayer
	setspeaker NULL
	msgbox SimlipalCentre_Text_7, MSGBOX_DEFAULT
	release
	end

SimlipalCentre_EventScript_Snore::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KOMALA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCentre_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCentre_Text_1:
	.string "Come in, come in. Mud’s fine, it’s only\n"
	.string "more floor. Let me see them.$"

SimlipalCentre_Text_2:
	.string "There. All shiny. One of them’s learned\n"
	.string "to snore. That’s the forest, it’s\l"
	.string "catching.$"

SimlipalCentre_Text_3:
	.string "You fainted on the path. A Gogoat\n"
	.string "brought you in. It wouldn’t leave till\l"
	.string "I’d signed for you. Sit, let me see them.$"

SimlipalCentre_Text_4:
	.string "There. All shiny. One of them’s learned\n"
	.string "to snore. That’s the forest, it’s\l"
	.string "catching.$"

SimlipalCentre_Text_5:
	.string "Leaf plates, honey, potions. The\n"
	.string "potions are the ones that aren’t\l"
	.string "sticky.$"

SimlipalCentre_Text_6:
	.string "Prasanta Behera used to come up here\n"
	.string "every winter, with dried fish. He always\l"
	.string "counted wrong, in our favour. I counted\l"
	.string "twice every time, and he’d counted\l"
	.string "wrong on PURPOSE.$"

SimlipalCentre_Text_7:
	.string "I came for one night. It was meant to be\n"
	.string "the bus stop on the way to somewhere.\l"
	.string "That was in October.$"

SimlipalCentre_Text_8:
	.string "Komala’s asleep. It’s been asleep since\n"
	.string "it was born. It’s in for a check-up, and\l"
	.string "the check-up is “still asleep”.$"

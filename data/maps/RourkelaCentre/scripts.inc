@ Written by world/build.py. Edit world/, not this file.
RourkelaCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaCentre_OnTransition
	.byte 0

RourkelaCentre_OnTransition:
	setrespawn HEAL_LOCATION_ROURKELA
	end

RourkelaCentre_EventScript_NurseJyoti::
	lock
	faceplayer
	setspeaker Name_NurseJyoti
	msgbox RourkelaCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseJyoti
	msgbox RourkelaCentre_Text_2, MSGBOX_DEFAULT
	release
	end

RourkelaCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseJyoti
	msgbox RourkelaCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseJyoti
	msgbox RourkelaCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

RourkelaCentre_EventScript_Dolly::
	lock
	faceplayer
	setspeaker Name_Dolly
	msgbox RourkelaCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaCentre_EventScript_Dolly_ShopSEAL6
	pokemart RourkelaCentre_EventScript_Dolly_Shelf
	goto RourkelaCentre_EventScript_Dolly_Bye
RourkelaCentre_EventScript_Dolly_ShopSEAL6::
	pokemart RourkelaCentre_EventScript_Dolly_ShelfSEAL6
	goto RourkelaCentre_EventScript_Dolly_Bye
RourkelaCentre_EventScript_Dolly_Bye::
	setspeaker Name_Dolly
	msgbox RourkelaCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
RourkelaCentre_EventScript_Dolly_Shelf::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFEND
	pokemartlistend
	.align 2
RourkelaCentre_EventScript_Dolly_ShelfSEAL6::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFEND
	.2byte ITEM_QUICK_BALL
	pokemartlistend

RourkelaCentre_EventScript_Awake::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaCentre_Text_7, MSGBOX_DEFAULT
	release
	end

RourkelaCentre_EventScript_Visit::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaCentre_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaCentre_Text_1:
	.string "Morning! Or whatever you’ve got. Let me\n"
	.string "see them.$"

RourkelaCentre_Text_2:
	.string "There. All shiny. One of them’s asked\n"
	.string "what shift it’s on. I said, “Yours.”$"

RourkelaCentre_Text_3:
	.string "You fainted. Two fellows coming off C\n"
	.string "shift carried you in, and then they fell\l"
	.string "asleep as well. Sit. I’ll do you in order.$"

RourkelaCentre_Text_4:
	.string "There. All shiny. One of them’s asked\n"
	.string "what shift it’s on. I said, “Yours.”$"

RourkelaCentre_Text_5:
	.string "Potions, balls, earplugs. No, we’re out\n"
	.string "of earplugs. It’s match week.$"

RourkelaCentre_Text_6:
	.string "He bought four thousand metres of rope\n"
	.string "here. Prasanta Behera. He paid in coins,\l"
	.string "out of a school bag. I counted it. It\l"
	.string "was all there. I wish it hadn’t been.$"

RourkelaCentre_Text_7:
	.string "I’m not ill. It’s just the only place in\n"
	.string "Sector 2 where it’s quiet, and it’s got a\l"
	.string "chair.$"

RourkelaCentre_Text_8:
	.string "So this is where it goes when it isn’t in\n"
	.string "the doorway. It’s in the way HERE.$"

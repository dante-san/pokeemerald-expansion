@ Written by world/build.py. Edit world/, not this file.
ParadipCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ParadipCentre_OnTransition
	.byte 0

ParadipCentre_OnTransition:
	setrespawn HEAL_LOCATION_PARADIP
	end

ParadipCentre_EventScript_NurseLili::
	lock
	faceplayer
	setspeaker Name_NurseLili
	msgbox ParadipCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseLili
	msgbox ParadipCentre_Text_2, MSGBOX_DEFAULT
	release
	end

ParadipCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseLili
	msgbox ParadipCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseLili
	msgbox ParadipCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

ParadipCentre_EventScript_Nitu::
	lock
	faceplayer
	setspeaker Name_Nitu
	msgbox ParadipCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, ParadipCentre_EventScript_Nitu_ShopSEAL4
	pokemart ParadipCentre_EventScript_Nitu_Shelf
	goto ParadipCentre_EventScript_Nitu_Bye
ParadipCentre_EventScript_Nitu_ShopSEAL4::
	pokemart ParadipCentre_EventScript_Nitu_ShelfSEAL4
	goto ParadipCentre_EventScript_Nitu_Bye
ParadipCentre_EventScript_Nitu_Bye::
	setspeaker Name_Nitu
	msgbox ParadipCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
ParadipCentre_EventScript_Nitu_Shelf::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend
	.align 2
ParadipCentre_EventScript_Nitu_ShelfSEAL4::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DUSK_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend

ParadipCentre_EventScript_Cook::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, ParadipCentre_EventScript_Cook_c0
	setspeaker NULL
	msgbox ParadipCentre_Text_7, MSGBOX_DEFAULT
	release
	end
ParadipCentre_EventScript_Cook_c0::
	setspeaker NULL
	msgbox ParadipCentre_Text_8, MSGBOX_DEFAULT
	release
	end

ParadipCentre_EventScript_Walker2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, ParadipCentre_EventScript_Walker2_c0
	setspeaker NULL
	msgbox ParadipCentre_Text_9, MSGBOX_DEFAULT
	release
	end
ParadipCentre_EventScript_Walker2_c0::
	setspeaker NULL
	msgbox ParadipCentre_Text_10, MSGBOX_DEFAULT
	release
	end

ParadipCentre_Text_1:
	.string "Namaskar! Sit, sit. You’ve got salt in\n"
	.string "your eyebrows. Everyone who comes down\l"
	.string "that road has. Let’s have a look at\l"
	.string "them.$"

ParadipCentre_Text_2:
	.string "Good as new. Keep them out of the wind\n"
	.string "till they’re dry.$"

ParadipCentre_Text_3:
	.string "There you are. A trawler crew carried\n"
	.string "you in. You smell slightly of pomfret.\l"
	.string "It’ll wear off.$"

ParadipCentre_Text_4:
	.string "Good as new. Keep them out of the wind\n"
	.string "till they’re dry.$"

ParadipCentre_Text_5:
	.string "Off the ship and on the shelf! If it\n"
	.string "floats, I sell it. If it sinks, half price.$"

ParadipCentre_Text_6:
	.string "Mind the ropes!$"

ParadipCentre_Text_7:
	.string "I cook for a crew of nine. I burnt my\n"
	.string "hand on the rice, and I burnt the rice\l"
	.string "as well. They’ve asked if I’m going to be\l"
	.string "here LONG.$"

ParadipCentre_Text_8:
	.string "I cooked for four hundred last night,\n"
	.string "on the sand. I didn’t burn any of it. I\l"
	.string "don’t think anybody would’ve said.$"

ParadipCentre_Text_9:
	.string "We came on the bus from Bhubaneswar,\n"
	.string "the whole class. Nobody lost anybody.\l"
	.string "We just thought there should be a lot\l"
	.string "of people.$"

ParadipCentre_Text_10:
	.string "I wrote my cousin’s name on a paper\n"
	.string "boat, after. I didn’t know what else to\l"
	.string "do with my hands.$"

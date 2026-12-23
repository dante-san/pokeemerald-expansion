@ Written by world/build.py. Edit world/, not this file.
CuttackCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CuttackCentre_OnTransition
	.byte 0

CuttackCentre_OnTransition:
	setrespawn HEAL_LOCATION_CUTTACK
	end

CuttackCentre_EventScript_NurseMinu::
	lock
	faceplayer
	setspeaker Name_NurseMinu
	msgbox CuttackCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseMinu
	msgbox CuttackCentre_Text_2, MSGBOX_DEFAULT
	release
	end

CuttackCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseMinu
	msgbox CuttackCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseMinu
	msgbox CuttackCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

CuttackCentre_EventScript_Kundan::
	lock
	faceplayer
	setspeaker Name_Kundan
	msgbox CuttackCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackCentre_EventScript_Kundan_ShopSEAL3
	pokemart CuttackCentre_EventScript_Kundan_Shelf
	goto CuttackCentre_EventScript_Kundan_Bye
CuttackCentre_EventScript_Kundan_ShopSEAL3::
	pokemart CuttackCentre_EventScript_Kundan_ShelfSEAL3
	goto CuttackCentre_EventScript_Kundan_Bye
CuttackCentre_EventScript_Kundan_Bye::
	setspeaker Name_Kundan
	msgbox CuttackCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
CuttackCentre_EventScript_Kundan_Shelf::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend
	.align 2
CuttackCentre_EventScript_Kundan_ShelfSEAL3::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

CuttackCentre_EventScript_Patient::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackCentre_EventScript_Patient_c0
	setspeaker NULL
	msgbox CuttackCentre_Text_7, MSGBOX_DEFAULT
	release
	end
CuttackCentre_EventScript_Patient_c0::
	setspeaker NULL
	msgbox CuttackCentre_Text_8, MSGBOX_DEFAULT
	release
	end

CuttackCentre_EventScript_Waiting::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackCentre_EventScript_Waiting_c0
	setspeaker NULL
	msgbox CuttackCentre_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackCentre_EventScript_Waiting_c0::
	setspeaker NULL
	msgbox CuttackCentre_Text_10, MSGBOX_DEFAULT
	release
	end

CuttackCentre_Text_1:
	.string "Namaskar! Did you come over the roofs?\n"
	.string "Everyone who comes over the roofs has\l"
	.string "a splinter. Hands first. Now them.$"

CuttackCentre_Text_2:
	.string "All mended. Mind the bridge.$"

CuttackCentre_Text_3:
	.string "You’re all right. Two boys carried you,\n"
	.string "and one Machoke. You’re quite heavy\l"
	.string "when you’re stubborn.$"

CuttackCentre_Text_4:
	.string "All mended. Mind the bridge.$"

CuttackCentre_Text_5:
	.string "Best prices between two rivers! It’s an\n"
	.string "island, so it’s true.$"

CuttackCentre_Text_6:
	.string "Come again! Bring a pearl!$"

CuttackCentre_Text_7:
	.string "I dropped a stone on my foot. Dibakar\n"
	.string "babu asked after the stone. Then he\l"
	.string "carried me here himself.$"

CuttackCentre_Text_8:
	.string "I can stand on it again. I’m back\n"
	.string "tomorrow. That stone and I have got\l"
	.string "something to finish.$"

CuttackCentre_Text_9:
	.string "I’m not ill. I just like the sound in here.\n"
	.string "Somebody’s always getting better.$"

CuttackCentre_Text_10:
	.string "I heard Ambika passed through. We’re\n"
	.string "from the same district. I think I’ll\l"
	.string "start walking, too.$"

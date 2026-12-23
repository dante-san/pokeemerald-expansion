@ Written by world/build.py. Edit world/, not this file.
BhubaneswarCentre_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BhubaneswarCentre_OnTransition
	.byte 0

BhubaneswarCentre_OnTransition:
	setrespawn HEAL_LOCATION_BHUBANESWAR
	end

BhubaneswarCentre_EventScript_NurseLata::
	lock
	faceplayer
	setspeaker Name_NurseLata
	msgbox BhubaneswarCentre_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseLata
	msgbox BhubaneswarCentre_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarCentre_EventScript_WhiteOut::
	lockall
	setspeaker Name_NurseLata
	msgbox BhubaneswarCentre_Text_3, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_NurseLata
	msgbox BhubaneswarCentre_Text_4, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

BhubaneswarCentre_EventScript_Bipin::
	lock
	faceplayer
	setspeaker Name_Bipin
	msgbox BhubaneswarCentre_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	pokemart BhubaneswarCentre_EventScript_Bipin_Shelf
	goto BhubaneswarCentre_EventScript_Bipin_Bye
BhubaneswarCentre_EventScript_Bipin_Bye::
	setspeaker Name_Bipin
	msgbox BhubaneswarCentre_Text_6, MSGBOX_DEFAULT
	release
	end
	.align 2
BhubaneswarCentre_EventScript_Bipin_Shelf::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_ESCAPE_ROPE
	pokemartlistend

BhubaneswarCentre_EventScript_Clinic::
	lock
	faceplayer
	goto_if_set FLAG_CH_BULLETIN, BhubaneswarCentre_EventScript_Clinic_c0
	setspeaker NULL
	msgbox BhubaneswarCentre_Text_7, MSGBOX_DEFAULT
	release
	end
BhubaneswarCentre_EventScript_Clinic_c0::
	setspeaker NULL
	msgbox BhubaneswarCentre_Text_8, MSGBOX_DEFAULT
	release
	end

BhubaneswarCentre_EventScript_Sitter::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarCentre_EventScript_Sitter_c0
	setspeaker NULL
	msgbox BhubaneswarCentre_Text_9, MSGBOX_DEFAULT
	release
	end
BhubaneswarCentre_EventScript_Sitter_c0::
	setspeaker NULL
	msgbox BhubaneswarCentre_Text_10, MSGBOX_DEFAULT
	release
	end

BhubaneswarCentre_Text_1:
	.string "Namaskar! Welcome in. Everyone up on\n"
	.string "the counter, please. Not you. Them.$"

BhubaneswarCentre_Text_2:
	.string "There. Good as morning.$"

BhubaneswarCentre_Text_3:
	.string "You’re all right. You walked in on your\n"
	.string "own feet, more or less. Sit.$"

BhubaneswarCentre_Text_4:
	.string "There. Good as morning.$"

BhubaneswarCentre_Text_5:
	.string "City prices, village manners! What do\n"
	.string "you need?$"

BhubaneswarCentre_Text_6:
	.string "Come again. Tell the bus I said hello.$"

BhubaneswarCentre_Text_7:
	.string "I came in for a headache. It’s the\n"
	.string "screens. I look at clouds all night, and\l"
	.string "then I go outside and look at clouds.$"

BhubaneswarCentre_Text_8:
	.string "Did you hear it? The whole ward stopped.\n"
	.string "The nurse had a thermometer in her hand\l"
	.string "and she just stood there.$"

BhubaneswarCentre_Text_9:
	.string "My cousin’s in the warning centre. She\n"
	.string "doesn’t sleep in October. None of them\l"
	.string "do.\p"
	.string "So we all sleep fine. I think about that.$"

BhubaneswarCentre_Text_10:
	.string "She SLEPT! Nine hours! Her whole shift\n"
	.string "came to look.$"

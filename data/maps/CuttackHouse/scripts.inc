@ Written by world/build.py. Edit world/, not this file.
CuttackHouse_MapScripts::
	.byte 0

CuttackHouse_EventScript_Badama::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BOAT, CuttackHouse_EventScript_Badama_no_BoatAfter
	goto CuttackHouse_EventScript_BoatAfter
CuttackHouse_EventScript_Badama_no_BoatAfter::
	goto_if_set FLAG_CH_LUNCH, CuttackHouse_EventScript_Badama_after
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackHouse_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackHouse_EventScript_Badama_yes
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_3, MSGBOX_DEFAULT
	goto CuttackHouse_EventScript_Badama_feed
CuttackHouse_EventScript_Badama_yes::
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_4, MSGBOX_DEFAULT
CuttackHouse_EventScript_Badama_feed::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_USE_ITEM
	delay 60
	special HealPlayerParty
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox CuttackHouse_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SITRUS_BERRY, 3
	setflag FLAG_CH_LUNCH
	release
	end
CuttackHouse_EventScript_Badama_after::
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_7, MSGBOX_DEFAULT
	closemessage
	special HealPlayerParty
	playse SE_USE_ITEM
	setspeaker NULL
	msgbox CuttackHouse_Text_8, MSGBOX_DEFAULT
	release
	end

CuttackHouse_EventScript_Bapi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackHouse_EventScript_Bapi_c0
	setspeaker NULL
	msgbox CuttackHouse_Text_9, MSGBOX_DEFAULT
	release
	end
CuttackHouse_EventScript_Bapi_c0::
	setspeaker NULL
	msgbox CuttackHouse_Text_10, MSGBOX_DEFAULT
	release
	end

CuttackHouse_EventScript_Cousin::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackHouse_Text_11, MSGBOX_DEFAULT
	release
	end

CuttackHouse_EventScript_Keys::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KLEFKI, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackHouse_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackHouse_EventScript_BoatAfter::
	setspeaker Name_Badama
	msgbox CuttackHouse_Text_13, MSGBOX_DEFAULT
	release
	end

CuttackHouse_Text_1:
	.string "You’re late. Wash your hands. Which one\n"
	.string "are you? You’re one of Bapi’s.$"

CuttackHouse_Text_2:
	.string "Say you’re not family?$"

CuttackHouse_Text_3:
	.string "Not family? …You’re thin. That’s family.$"

CuttackHouse_Text_4:
	.string "I knew it. You’ve got his ears.$"

CuttackHouse_Text_5:
	.string "Twenty-two people live here. Lunch\n"
	.string "comes in three rounds. You’re in all\l"
	.string "three.$"

CuttackHouse_Text_6:
	.string "And take these for the road. No, take\n"
	.string "them. Put them in the bag. I’ll put them\l"
	.string "in the bag.$"

CuttackHouse_Text_7:
	.string "There you are! Everybody, Bapi’s\n"
	.string "youngest is back. Have you eaten?$"

CuttackHouse_Text_8:
	.string "You have now.$"

CuttackHouse_Text_9:
	.string "I’m Bapi. I don’t know who you are. I’ve\n"
	.string "found it’s quicker to say hello.$"

CuttackHouse_Text_10:
	.string "I know who you are now! You’re… no.\n"
	.string "Hello.$"

CuttackHouse_Text_11:
	.string "Twenty-two people, one bathroom. I’m\n"
	.string "not late for college. I’m early for\l"
	.string "tomorrow.$"

CuttackHouse_Text_12:
	.string "Klefki has every key in the house. It\n"
	.string "gives you the right one before you’ve\l"
	.string "asked. If it doesn’t like you, it gives\l"
	.string "you the one for the shed.$"

CuttackHouse_Text_13:
	.string "There you are! That’s twenty-three. The\n"
	.string "new one does the milk. He’s never late\l"
	.string "with it. I keep telling him he is.$"

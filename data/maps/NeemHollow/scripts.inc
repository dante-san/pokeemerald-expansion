@ Written by world/build.py. Edit world/, not this file.
NeemHollow_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NeemHollow_OnTransition
	.byte 0

NeemHollow_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_WICK, NeemHollow_EventScript_Show_TEMP_12
	end

NeemHollow_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

NeemHollow_EventScript_Book::
	lockall
	setspeaker NULL
	msgbox NeemHollow_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemHollow_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemHollow_Text_3, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL3, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_4, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL4, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_5, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL5, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_6, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_7, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL7, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_8, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, NeemHollow_EventScript_Book_stop
	setspeaker NULL
	msgbox NeemHollow_Text_9, MSGBOX_DEFAULT
NeemHollow_EventScript_Book_stop::
	setspeaker NULL
	msgbox NeemHollow_Text_10, MSGBOX_DEFAULT
	releaseall
	end

NeemHollow_EventScript_Sign5::
	msgbox NeemHollow_Text_11, MSGBOX_SIGN
	end

NeemHollow_EventScript_Sign7::
	msgbox NeemHollow_Text_12, MSGBOX_SIGN
	end

NeemHollow_EventScript_Sign9::
	msgbox NeemHollow_Text_13, MSGBOX_SIGN
	end

NeemHollow_EventScript_Sign11::
	msgbox NeemHollow_Text_14, MSGBOX_SIGN
	end

NeemHollow_EventScript_Wick::
	lockall
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	waitmoncry
	goto_if_ge VAR_CH_NEEM, 5, NeemHollow_EventScript_Wick_five
	setspeaker NULL
	msgbox NeemHollow_Text_15, MSGBOX_DEFAULT
	releaseall
	end
NeemHollow_EventScript_Wick_five::
	setspeaker NULL
	msgbox NeemHollow_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemHollow_Text_17, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemHollow_EventScript_Wick_no
	givemon SPECIES_LITWICK, 24, ITEM_NONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, NeemHollow_EventScript_Wick_no
	setflag FLAG_CH_WICK
	removeobject LOCALID_NEEM_HOLLOW_WICK
	setspeaker NULL
	playfanfare MUS_LEVEL_UP
	message NeemHollow_Text_18
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker NULL
	msgbox NeemHollow_Text_19, MSGBOX_DEFAULT
NeemHollow_EventScript_Wick_no::
	releaseall
	end

NeemHollow_EventScript_Sign13::
	msgbox NeemHollow_Text_20, MSGBOX_SIGN
	end

NeemHollow_Text_1:
	.string "There’s a book open on the table. The\n"
	.string "ink’s still wet.$"

NeemHollow_Text_2:
	.string "“There was a storm. In the morning\n"
	.string "everybody came out to look at where\l"
	.string "things had been.”$"

NeemHollow_Text_3:
	.string "“Somebody went off down the road with\n"
	.string "a bag that was too big. They looked\l"
	.string "back twice.” …You did look back twice.$"

NeemHollow_Text_4:
	.string "“In Cuttack they learnt to walk about\n"
	.string "on other people’s ceilings.”$"

NeemHollow_Text_5:
	.string "“A fisherman stood up in front of ten\n"
	.string "thousand people, and he said please.\l"
	.string "Everybody clapped. They clapped, too.\l"
	.string "They keep going back to that bit.”$"

NeemHollow_Text_6:
	.string "“In the forest a boy looked at them for\n"
	.string "a long time and didn’t say anything. It\l"
	.string "was the best talk they’d had all year.”$"

NeemHollow_Text_7:
	.string "“At six o’clock, at Rourkela, they pour\n"
	.string "out the sky.”$"

NeemHollow_Text_8:
	.string "“They went down a river with a friend.\n"
	.string "It was a very good river.”$"

NeemHollow_Text_9:
	.string "“You could see all of it from up there.\n"
	.string "You could see the way home.”$"

NeemHollow_Text_10:
	.string "The next page is blank. You put your\n"
	.string "thumb on it. It’s warm.$"

NeemHollow_Text_11:
	.string "Every one of them has got a name on the\n"
	.string "back. KAMALA. NATABAR. THE UMPIRE, VOL.\l"
	.string "3. They aren’t BY them. …You put it back.$"

NeemHollow_Text_12:
	.string "These are all by the door, as if they’ve\n"
	.string "only just been brought in. The names\l"
	.string "are ones you know. One’s your father’s.\l"
	.string "It’s much thicker than you’d have\l"
	.string "thought.$"

NeemHollow_Text_13:
	.string "BIPIN. JYOTI. SAM. RASMI. One’s got no\n"
	.string "name on it, just three toes, pressed\l"
	.string "into the cover while it was wet.$"

NeemHollow_Text_14:
	.string "It’s very thin, and there isn’t a name.\n"
	.string "It only says 14. The bookmark’s on the\l"
	.string "last page. It’s a bus ticket, and the\l"
	.string "date’s tomorrow.$"

NeemHollow_Text_15:
	.string "Litwick’s the reading lamp. It’s holding\n"
	.string "still, so that you can see. It’s got wax\l"
	.string "down one side, from not wanting to move\l"
	.string "at the good bits.$"

NeemHollow_Text_16:
	.string "Litwick looks up. There’s plenty of\n"
	.string "light outside now. It can see that. It\l"
	.string "looks at the book, and it looks at your\l"
	.string "bag.$"

NeemHollow_Text_17:
	.string "Take Litwick along, to read by?$"

NeemHollow_Text_18:
	.string "Litwick got into {PLAYER}’s bag, next to\n"
	.string "the map!$"

NeemHollow_Text_19:
	.string "When you turn round, somebody’s lit a\n"
	.string "candle on the table. An ordinary one.$"

NeemHollow_Text_20:
	.string "A cushion. It’s warm.$"

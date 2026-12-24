@ Written by world/build.py. Edit world/, not this file.
SambalpurLoom_MapScripts::
	.byte 0

SambalpurLoom_EventScript_Bhagabati::
	lock
	faceplayer
	goto_if_gt VAR_CH_PATTERN, 0, SambalpurLoom_EventScript_Bhagabati_done
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_3, MSGBOX_DEFAULT
	message SambalpurLoom_EventScript_Bhagabati_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, SambalpurLoom_EventScript_Bhagabati_m0, SambalpurLoom_EventScript_Bhagabati_m1, SambalpurLoom_EventScript_Bhagabati_m2, SambalpurLoom_EventScript_Bhagabati_m3, SambalpurLoom_EventScript_Bhagabati_m4, SambalpurLoom_EventScript_Bhagabati_m5
	closemessage
	goto_if_ge VAR_RESULT, 5, SambalpurLoom_EventScript_Bhagabati_not
	addvar VAR_RESULT, 1
	copyvar VAR_CH_PATTERN, VAR_RESULT
	goto_if_eq VAR_CH_PATTERN, 1, SambalpurLoom_EventScript_Bhagabati_s0
	goto_if_eq VAR_CH_PATTERN, 2, SambalpurLoom_EventScript_Bhagabati_s1
	goto_if_eq VAR_CH_PATTERN, 3, SambalpurLoom_EventScript_Bhagabati_s2
	goto_if_eq VAR_CH_PATTERN, 4, SambalpurLoom_EventScript_Bhagabati_s3
	goto_if_eq VAR_CH_PATTERN, 5, SambalpurLoom_EventScript_Bhagabati_s4
SambalpurLoom_EventScript_Bhagabati_s0::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_4, MSGBOX_DEFAULT
	goto SambalpurLoom_EventScript_Bhagabati_tie
SambalpurLoom_EventScript_Bhagabati_s1::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_5, MSGBOX_DEFAULT
	goto SambalpurLoom_EventScript_Bhagabati_tie
SambalpurLoom_EventScript_Bhagabati_s2::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_6, MSGBOX_DEFAULT
	goto SambalpurLoom_EventScript_Bhagabati_tie
SambalpurLoom_EventScript_Bhagabati_s3::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_7, MSGBOX_DEFAULT
	goto SambalpurLoom_EventScript_Bhagabati_tie
SambalpurLoom_EventScript_Bhagabati_s4::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_8, MSGBOX_DEFAULT
	goto SambalpurLoom_EventScript_Bhagabati_tie
SambalpurLoom_EventScript_Bhagabati_tie::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_M_STRING_SHOT
	delay 60
	playse SE_M_STRING_SHOT
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox SambalpurLoom_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_11, MSGBOX_DEFAULT
	release
	end
SambalpurLoom_EventScript_Bhagabati_not::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_12, MSGBOX_DEFAULT
	release
	end
SambalpurLoom_EventScript_Bhagabati_done::
	setspeaker Name_Bhagabati
	msgbox SambalpurLoom_Text_13, MSGBOX_DEFAULT
	release
	end
SambalpurLoom_EventScript_Bhagabati_ask::
	.string "What can’t you leave out?$"
SambalpurLoom_EventScript_Bhagabati_m0::
	.string "A wave$"
SambalpurLoom_EventScript_Bhagabati_m1::
	.string "A lamp$"
SambalpurLoom_EventScript_Bhagabati_m2::
	.string "A door$"
SambalpurLoom_EventScript_Bhagabati_m3::
	.string "A boat$"
SambalpurLoom_EventScript_Bhagabati_m4::
	.string "A turtle$"
SambalpurLoom_EventScript_Bhagabati_m5::
	.string "I don’t know yet$"

SambalpurLoom_EventScript_Sign1::
	msgbox SambalpurLoom_Text_14, MSGBOX_SIGN
	end

SambalpurLoom_Text_1:
	.string "Come where I can hear you. The eyes\n"
	.string "went years ago. These haven’t. She\l"
	.string "holds up her ten fingers.$"

SambalpurLoom_Text_2:
	.string "Everybody who comes through my door\n"
	.string "ties ONE. I put it on the dam, with the\l"
	.string "others. They were all somebody’s, once.\l"
	.string "You tell me what goes in it.$"

SambalpurLoom_Text_3:
	.string "Don’t think about what’s pretty. What\n"
	.string "can’t you leave out?$"

SambalpurLoom_Text_4:
	.string "The sea, going up and coming down.\n"
	.string "They’ll all think it’s a hill. YOU’LL know.$"

SambalpurLoom_Text_5:
	.string "A lamp. That’s for somebody who’s coming\n"
	.string "home. Or for somebody who isn’t, and you\l"
	.string "leave it lit.$"

SambalpurLoom_Text_6:
	.string "A door. Open or shut? …You’ve left that\n"
	.string "out. You’ve left that out on PURPOSE.$"

SambalpurLoom_Text_7:
	.string "A boat. Everybody puts a boat. And\n"
	.string "everybody’s boat is going a different\l"
	.string "way.$"

SambalpurLoom_Text_8:
	.string "A turtle! She goes away for thirty\n"
	.string "years, and she comes back to the same\l"
	.string "sand. Good. I like that one.$"

SambalpurLoom_Text_9:
	.string "She shows you the knot. It takes you\n"
	.string "all afternoon, and you do nineteen.\l"
	.string "She’s done four hundred.$"

SambalpurLoom_Text_10:
	.string "Now it goes in the dye. And neither of\n"
	.string "us can see it. That’s what I like. You’ve\l"
	.string "tied it, and it’s gone, and you’ve got to\l"
	.string "WAIT.$"

SambalpurLoom_Text_11:
	.string "I’ll send it on. Where do you live?\n"
	.string "…Balugaon. Ah. There was a cloth came to\l"
	.string "us from there, to be mended. In the\l"
	.string "spring. Marigolds. I did it twice.$"

SambalpurLoom_Text_12:
	.string "Good. Go and think. The ones who know\n"
	.string "straight away always change it.$"

SambalpurLoom_Text_13:
	.string "It’s drying. Leave it ALONE. You’re as\n"
	.string "bad as my husband. He used to stand\l"
	.string "there and LOOK at them.$"

SambalpurLoom_Text_14:
	.string "Yarn. The red’s still warm.$"

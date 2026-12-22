@ Written by world/build.py. Edit world/, not this file.
NeemSahiKitchen_MapScripts::
	.byte 0

NeemSahiKitchen_EventScript_Suni::
	lock
	faceplayer
	goto_if_set FLAG_CH_BALL_K, NeemSahiKitchen_EventScript_Suni_fed
	goto_if_set FLAG_CH_BALL_ASK, NeemSahiKitchen_EventScript_Suni_ball
	setspeaker Name_Suni
	msgbox NeemSahiKitchen_Text_1, MSGBOX_DEFAULT
	release
	end
NeemSahiKitchen_EventScript_Suni_ball::
	setspeaker Name_Suni
	msgbox NeemSahiKitchen_Text_2, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_USE_ITEM
	delay 60
	special HealPlayerParty
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox NeemSahiKitchen_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Suni
	msgbox NeemSahiKitchen_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Suni
	msgbox NeemSahiKitchen_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_BALL_K
	release
	end
NeemSahiKitchen_EventScript_Suni_fed::
	setspeaker Name_Suni
	msgbox NeemSahiKitchen_Text_6, MSGBOX_DEFAULT
	release
	end

NeemSahiKitchen_EventScript_Mixer::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ROTOM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahiKitchen_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahiKitchen_EventScript_Sign1::
	msgbox NeemSahiKitchen_Text_8, MSGBOX_SIGN
	end

NeemSahiKitchen_Text_1:
	.string "You’re early for lunch. Or late. It\n"
	.string "doesn’t matter, there’s always one\l"
	.string "plate more than there are people. She\l"
	.string "counts it that way.$"

NeemSahiKitchen_Text_2:
	.string "A ball? Something came through the\n"
	.string "window and went into the lime pickle.\l"
	.string "Plop! Sit, sit. Nobody looks for things\l"
	.string "on an empty stomach.$"

NeemSahiKitchen_Text_3:
	.string "Rice, dalma, a fried thing, another fried\n"
	.string "thing. Your Pokémon are fed too, and\l"
	.string "given seconds without asking.$"

NeemSahiKitchen_Text_4:
	.string "Now. Here’s your ball. …No. That’s a\n"
	.string "guava. Then what did I pickle?$"

NeemSahiKitchen_Text_5:
	.string "Well, it isn’t here. Try the others. And\n"
	.string "come back on Sunday. We’ll know by\l"
	.string "Sunday.$"

NeemSahiKitchen_Text_6:
	.string "Sit, sit. You haven’t eaten since you\n"
	.string "left this morning. I can tell.$"

NeemSahiKitchen_Text_7:
	.string "The mixer-grinder is a Rotom. It came\n"
	.string "with the house. It grinds perfectly, and\l"
	.string "hums old film songs.$"

NeemSahiKitchen_Text_8:
	.string "Eleven jars of pickle. One is labelled\n"
	.string "“MANGO, 3 YEARS, DO NOT TELL ASHA”.$"

@ Written by world/build.py. Edit world/, not this file.
NeemSahiMusic_MapScripts::
	.byte 0

NeemSahiMusic_EventScript_Rinku::
	lock
	faceplayer
	goto_if_set FLAG_CH_BALL, NeemSahiMusic_EventScript_Rinku_c0
	goto_if_set FLAG_CH_BALL_ASK, NeemSahiMusic_EventScript_Rinku_c1
	setspeaker Name_Rinku
	msgbox NeemSahiMusic_Text_1, MSGBOX_DEFAULT
	release
	end
NeemSahiMusic_EventScript_Rinku_c0::
	setspeaker Name_Rinku
	msgbox NeemSahiMusic_Text_2, MSGBOX_DEFAULT
	release
	end
NeemSahiMusic_EventScript_Rinku_c1::
	setspeaker Name_Rinku
	msgbox NeemSahiMusic_Text_3, MSGBOX_DEFAULT
	release
	end

NeemSahiMusic_EventScript_Chatot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHATOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahiMusic_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahiMusic_EventScript_Sign1::
	msgbox NeemSahiMusic_Text_5, MSGBOX_SIGN
	end

NeemSahiMusic_Text_1:
	.string "Sa re ga ma… no. Sa re GA ma… no. Chatot\n"
	.string "can do it. I’ve been learning for two\l"
	.string "years, and CHATOT can do it.$"

NeemSahiMusic_Text_2:
	.string "Sir makes me play it again until he\n"
	.string "smiles. He doesn’t tell me when he\l"
	.string "smiles. Herdier does.$"

NeemSahiMusic_Text_3:
	.string "The ball? Sir’s got it. He heard it land,\n"
	.string "and he’s gone out with Sargam to find\l"
	.string "out whose it is. He’ll be in the lane,\l"
	.string "going up and down.$"

NeemSahiMusic_Text_4:
	.string "“Sa! Re! Ga! Ma!” says Chatot. And then,\n"
	.string "in Pabitra Sir’s voice: “Again.”$"

NeemSahiMusic_Text_5:
	.string "An old harmonium, and a radio that only\n"
	.string "gets one station. It’s the right one.$"

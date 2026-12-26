@ Written by world/build.py. Edit world/, not this file.
RupaSpeech_MapScripts::
	.byte 0

RupaSpeech_EventScript_Babla::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, RupaSpeech_EventScript_Babla_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, RupaSpeech_EventScript_Babla_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, RupaSpeech_EventScript_Babla_c2
	setspeaker Name_Babla
	msgbox RupaSpeech_Text_1, MSGBOX_DEFAULT
	release
	end
RupaSpeech_EventScript_Babla_c0::
	setspeaker Name_Babla
	msgbox RupaSpeech_Text_2, MSGBOX_DEFAULT
	release
	end
RupaSpeech_EventScript_Babla_c1::
	setspeaker Name_Babla
	msgbox RupaSpeech_Text_3, MSGBOX_DEFAULT
	release
	end
RupaSpeech_EventScript_Babla_c2::
	setspeaker Name_Babla
	msgbox RupaSpeech_Text_4, MSGBOX_DEFAULT
	release
	end

RupaSpeech_EventScript_Crowd::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOUDRED, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, RupaSpeech_EventScript_Crowd_c0
	setspeaker NULL
	msgbox RupaSpeech_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end
RupaSpeech_EventScript_Crowd_c0::
	setspeaker NULL
	msgbox RupaSpeech_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RupaSpeech_EventScript_Sign1::
	msgbox RupaSpeech_Text_7, MSGBOX_SIGN
	end

RupaSpeech_Text_1:
	.string "“L… Ladies and…” No. It’s my sister’s\n"
	.string "wedding on Friday. The one with the\l"
	.string "earrings. Papa would’ve done the\l"
	.string "speech.\p"
	.string "I get stuck on the L.$"

RupaSpeech_Text_2:
	.string "Three people have asked me to speak at\n"
	.string "THEIR weddings. I’ve told them, it’s only\l"
	.string "got three words in it.$"

RupaSpeech_Text_3:
	.string "I stood up, and it had all gone. Four\n"
	.string "pages. So I said, “That’s my sister.” And\l"
	.string "I sat down.\p"
	.string "Nobody could eat for ten minutes.$"

RupaSpeech_Text_4:
	.string "It’s tomorrow. I’ve got it down to four\n"
	.string "pages.$"

RupaSpeech_Text_5:
	.string "Loudred’s being the audience. It’s been\n"
	.string "told to be a difficult one. It yawns.$"

RupaSpeech_Text_6:
	.string "Loudred was at the wedding. It’s still\n"
	.string "got rice on it. It’s not said a word\l"
	.string "since.$"

RupaSpeech_Text_7:
	.string "A speech. Every word that starts with L\n"
	.string "has been crossed out, and something\l"
	.string "else put in. “Dear people. My sister is\l"
	.string "very likeable.” “Likeable” is crossed\l"
	.string "out.$"

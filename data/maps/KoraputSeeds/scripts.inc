@ Written by world/build.py. Edit world/, not this file.
KoraputSeeds_MapScripts::
	.byte 0

KoraputSeeds_EventScript_Kusuma::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEEDS, KoraputSeeds_EventScript_Kusuma_done
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputSeeds_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KoraputSeeds_EventScript_Kusuma_bye
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, KoraputSeeds_EventScript_Kusuma_bagfull
	setflag FLAG_CH_SEEDS
	release
	end
KoraputSeeds_EventScript_Kusuma_bye::
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_7, MSGBOX_DEFAULT
	release
	end
KoraputSeeds_EventScript_Kusuma_done::
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_8, MSGBOX_DEFAULT
	release
	end
KoraputSeeds_EventScript_Kusuma_bagfull::
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_9, MSGBOX_DEFAULT
	release
	end

KoraputSeeds_EventScript_Sign1::
	msgbox KoraputSeeds_Text_10, MSGBOX_SIGN
	end

KoraputSeeds_EventScript_Sign2::
	msgbox KoraputSeeds_Text_11, MSGBOX_SIGN
	end

KoraputSeeds_EventScript_Sign3::
	msgbox KoraputSeeds_Text_12, MSGBOX_SIGN
	end

KoraputSeeds_EventScript_Sign4::
	msgbox KoraputSeeds_Text_13, MSGBOX_SIGN
	end

KoraputSeeds_EventScript_Sign5::
	msgbox KoraputSeeds_Text_14, MSGBOX_SIGN
	end

KoraputSeeds_EventScript_Sign6::
	msgbox KoraputSeeds_Text_15, MSGBOX_SIGN
	end

KoraputSeeds_Text_1:
	.string "Seventy-two pots. Seventy-two millets.\n"
	.string "That one doesn’t mind if it’s dry. That\l"
	.string "one doesn’t mind if it’s wet. That one\l"
	.string "minds EVERYTHING, and it makes the\l"
	.string "best porridge you ever ate.$"

KoraputSeeds_Text_2:
	.string "Every one came from somebody. When a\n"
	.string "family goes down to the city, they bring\l"
	.string "me a handful. I say, it’s only till you\l"
	.string "come back.$"

KoraputSeeds_Text_3:
	.string "Ask her about the pot with no name?$"

KoraputSeeds_Text_4:
	.string "Ah. He’d walked for two days with it. An\n"
	.string "old man, older than me. He put it in my\l"
	.string "hands, and he sat down, just there, and\l"
	.string "he had his tea. And then he didn’t get\l"
	.string "up.$"

KoraputSeeds_Text_5:
	.string "So I never asked him. I plant it every\n"
	.string "year. It comes up blue. BLUE! Who grew\l"
	.string "it? What did they CALL it? There\l"
	.string "must’ve been a word for it. They’d have\l"
	.string "shouted it at the children.$"

KoraputSeeds_Text_6:
	.string "You go about. Take some. Show people. If\n"
	.string "anybody’s face changes, you ask them.$"

KoraputSeeds_Text_7:
	.string "Another time. It’s not going anywhere.\n"
	.string "That’s rather the trouble with it.$"

KoraputSeeds_Text_8:
	.string "Did anybody’s face change? …Never mind.\n"
	.string "It’s come up again. It’s this high.$"

KoraputSeeds_Text_9:
	.string "You’ve no room for a SEED? Go and eat\n"
	.string "something. Then come back.$"

KoraputSeeds_Text_10:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

KoraputSeeds_Text_11:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

KoraputSeeds_Text_12:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

KoraputSeeds_Text_13:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

KoraputSeeds_Text_14:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

KoraputSeeds_Text_15:
	.string "Clay pots, right up to the roof. Every\n"
	.string "one’s got a name on a bit of rag. And\l"
	.string "under the name, there’s another name.\l"
	.string "The first one’s the millet. The second\l"
	.string "one’s whose.$"

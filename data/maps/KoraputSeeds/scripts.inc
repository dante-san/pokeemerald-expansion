@ Written by world/build.py. Edit world/, not this file.
KoraputSeeds_MapScripts::
	.byte 0

KoraputSeeds_EventScript_Kusuma::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_BLUE, KoraputSeeds_EventScript_Kusuma_no_NamedAfter
	goto KoraputSeeds_EventScript_NamedAfter
KoraputSeeds_EventScript_Kusuma_no_NamedAfter::
	goto_if_unset FLAG_CH_BLUENAME, KoraputSeeds_EventScript_Kusuma_no_Named
	goto_if_set FLAG_CH_MET_BLUE, KoraputSeeds_EventScript_Kusuma_no_Named
	goto KoraputSeeds_EventScript_Named
KoraputSeeds_EventScript_Kusuma_no_Named::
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

KoraputSeeds_EventScript_Named::
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_16, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_KORAPUT_SEEDS_KUSUMA, KoraputSeeds_Movement_17
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox KoraputSeeds_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputSeeds_Text_20, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_KORAPUT_SEEDS_KUSUMA, KoraputSeeds_Movement_21
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox KoraputSeeds_Text_22, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputSeeds_Text_23, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox KoraputSeeds_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_KORAPUT_SEEDS_KUSUMA, KoraputSeeds_Movement_25
	waitmovement 0
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_27, MSGBOX_DEFAULT
	setflag FLAG_CH_MET_BLUE
	release
	end

KoraputSeeds_EventScript_NamedAfter::
	setspeaker Name_Kusuma
	msgbox KoraputSeeds_Text_28, MSGBOX_DEFAULT
	release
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

KoraputSeeds_Text_16:
	.string "Did anybody’s face-$"

KoraputSeeds_Movement_17:
	emote_exclamation_mark
	step_end

KoraputSeeds_Text_18:
	.string "You tell her what it’s called.$"

KoraputSeeds_Text_19:
	.string "…Say it again.$"

KoraputSeeds_Text_20:
	.string "“Megha mandia.”$"

KoraputSeeds_Movement_21:
	walk_in_place_faster_up
	step_end

KoraputSeeds_Text_22:
	.string "She says it to the pot. She says it\n"
	.string "twice, so that it’ll know.$"

KoraputSeeds_Text_23:
	.string "She writes it on a bit of rag, and ties it\n"
	.string "on. And then there’s the other line.\l"
	.string "That’s for whose it is.$"

KoraputSeeds_Text_24:
	.string "“KANCHAN’S GRAN,” she writes. “THIRD\n"
	.string "LAMP, HIRAKUD.”$"

KoraputSeeds_Movement_25:
	walk_in_place_faster_down
	step_end

KoraputSeeds_Text_26:
	.string "He’d walked for two days, that old man. I\n"
	.string "always thought he’d died before he\l"
	.string "could tell me.$"

KoraputSeeds_Text_27:
	.string "He wasn’t telling. He was ASKING. He\n"
	.string "didn’t know either.$"

KoraputSeeds_Text_28:
	.string "I shouted it at a child, this morning.\n"
	.string "“Get OUT of the megha mandia!” Oh, it\l"
	.string "was LOVELY.$"

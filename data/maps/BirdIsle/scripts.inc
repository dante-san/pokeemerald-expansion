@ Written by world/build.py. Edit world/, not this file.
BirdIsle_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BirdIsle_OnTransition
	.byte 0

BirdIsle_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, BirdIsle_EventScript_Show_TEMP_12
	end

BirdIsle_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, BirdIsle_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

BirdIsle_EventScript_Show_TEMP_12No::
	return

BirdIsle_EventScript_Rower::
	lock
	faceplayer
	setspeaker Name_Rower
	msgbox BirdIsle_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BirdIsle_EventScript_Rower_no
	closemessage
	fadescreen FADE_TO_BLACK
	warp MAP_BALUGAON_GROWN, 23, 32
	waitstate
BirdIsle_EventScript_Rower_no::
	release
	end

BirdIsle_EventScript_Read::
	setvar VAR_TEMP_5, 0
	addvar VAR_TEMP_5, 1
	return

BirdIsle_EventScript_Long::
	lockall
	goto_if_set FLAG_CH_RING_A, BirdIsle_EventScript_Long_read
	setspeaker NULL
	msgbox BirdIsle_Text_3, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_RING_ASK, BirdIsle_EventScript_Long_ask
	releaseall
	end
BirdIsle_EventScript_Long_ask::
	setspeaker NULL
	msgbox BirdIsle_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BirdIsle_EventScript_Long_off
	closemessage
	delay 60
	applymovement LOCALID_BIRD_ISLE_LONG, BirdIsle_Movement_5
	waitmovement 0
	delay 40
	setflag FLAG_CH_RING_A
	playse SE_SELECT
	setspeaker NULL
	msgbox BirdIsle_Text_6, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_RING_A, BirdIsle_EventScript_Long_more
	goto_if_unset FLAG_CH_RING_B, BirdIsle_EventScript_Long_more
	goto_if_unset FLAG_CH_RING_C, BirdIsle_EventScript_Long_more
	setspeaker NULL
	msgbox BirdIsle_Text_7, MSGBOX_DEFAULT
BirdIsle_EventScript_Long_more::
	releaseall
	end
BirdIsle_EventScript_Long_off::
	setspeaker NULL
	msgbox BirdIsle_Text_8, MSGBOX_DEFAULT
	releaseall
	end
BirdIsle_EventScript_Long_read::
	setspeaker NULL
	msgbox BirdIsle_Text_9, MSGBOX_DEFAULT
	releaseall
	end

BirdIsle_EventScript_Small::
	lockall
	goto_if_set FLAG_CH_RING_B, BirdIsle_EventScript_Small_read
	setspeaker NULL
	msgbox BirdIsle_Text_10, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_RING_ASK, BirdIsle_EventScript_Small_ask
	releaseall
	end
BirdIsle_EventScript_Small_ask::
	setspeaker NULL
	msgbox BirdIsle_Text_11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BirdIsle_EventScript_Small_off
	closemessage
	delay 60
	applymovement LOCALID_BIRD_ISLE_SMALL, BirdIsle_Movement_12
	waitmovement 0
	delay 40
	setflag FLAG_CH_RING_B
	playse SE_SELECT
	setspeaker NULL
	msgbox BirdIsle_Text_13, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_RING_A, BirdIsle_EventScript_Small_more
	goto_if_unset FLAG_CH_RING_B, BirdIsle_EventScript_Small_more
	goto_if_unset FLAG_CH_RING_C, BirdIsle_EventScript_Small_more
	setspeaker NULL
	msgbox BirdIsle_Text_14, MSGBOX_DEFAULT
BirdIsle_EventScript_Small_more::
	releaseall
	end
BirdIsle_EventScript_Small_off::
	setspeaker NULL
	msgbox BirdIsle_Text_15, MSGBOX_DEFAULT
	releaseall
	end
BirdIsle_EventScript_Small_read::
	setspeaker NULL
	msgbox BirdIsle_Text_16, MSGBOX_DEFAULT
	releaseall
	end

BirdIsle_EventScript_Gulp::
	lockall
	goto_if_set FLAG_CH_RING_C, BirdIsle_EventScript_Gulp_read
	setspeaker NULL
	msgbox BirdIsle_Text_17, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_RING_ASK, BirdIsle_EventScript_Gulp_ask
	releaseall
	end
BirdIsle_EventScript_Gulp_ask::
	setspeaker NULL
	msgbox BirdIsle_Text_18, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BirdIsle_EventScript_Gulp_off
	closemessage
	delay 60
	playmoncry SPECIES_CRAMORANT, CRY_MODE_ENCOUNTER
	waitmoncry
	setspeaker NULL
	msgbox BirdIsle_Text_19, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_NO_CATCH
	setwildbattle SPECIES_CRAMORANT, 29, ITEM_NONE
	dowildbattle
	clearflag FLAG_CH_NO_CATCH
	special GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BirdIsle_EventScript_Gulp_off
	setflag FLAG_CH_RING_C
	playse SE_SELECT
	setspeaker NULL
	msgbox BirdIsle_Text_20, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_RING_A, BirdIsle_EventScript_Gulp_more
	goto_if_unset FLAG_CH_RING_B, BirdIsle_EventScript_Gulp_more
	goto_if_unset FLAG_CH_RING_C, BirdIsle_EventScript_Gulp_more
	setspeaker NULL
	msgbox BirdIsle_Text_21, MSGBOX_DEFAULT
BirdIsle_EventScript_Gulp_more::
	releaseall
	end
BirdIsle_EventScript_Gulp_off::
	setspeaker NULL
	msgbox BirdIsle_Text_22, MSGBOX_DEFAULT
	releaseall
	end
BirdIsle_EventScript_Gulp_read::
	setspeaker NULL
	msgbox BirdIsle_Text_23, MSGBOX_DEFAULT
	releaseall
	end

BirdIsle_EventScript_F1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_24, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_F2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_F3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_Cloud::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_27, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_Fly1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_28, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_Fly2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BirdIsle_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BirdIsle_EventScript_Ringer::
	lock
	faceplayer
	goto_if_set FLAG_CH_RING_DONE, BirdIsle_EventScript_Ringer_after
	goto_if_unset FLAG_CH_RING_ASK, BirdIsle_EventScript_Ringer_first
	goto_if_unset FLAG_CH_RING_A, BirdIsle_EventScript_Ringer_wait
	goto_if_unset FLAG_CH_RING_B, BirdIsle_EventScript_Ringer_wait
	goto_if_unset FLAG_CH_RING_C, BirdIsle_EventScript_Ringer_wait
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_32, MSGBOX_DEFAULT
	applymovement LOCALID_BIRD_ISLE_RINGER, BirdIsle_Movement_33
	waitmovement 0
	delay 80
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_35, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_BIRD_ISLE_RINGER, BirdIsle_Movement_36
	waitmovement 0
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_38, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_39, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BIRD_ISLE_RINGER, BirdIsle_Movement_40
	waitmovement 0
	playse SE_CLICK
	delay 40
	playse SE_CLICK
	delay 40
	playse SE_CLICK
	delay 60
	setspeaker NULL
	msgbox BirdIsle_Text_41, MSGBOX_DEFAULT
	applymovement LOCALID_BIRD_ISLE_RINGER, BirdIsle_Movement_42
	waitmovement 0
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_43, MSGBOX_DEFAULT
	setflag FLAG_CH_RING_DONE
BirdIsle_EventScript_Ringer_give::
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, BirdIsle_EventScript_Ringer_bagfull
	setflag FLAG_CH_RING_GIFT
	release
	end
BirdIsle_EventScript_Ringer_bagfull::
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_45, MSGBOX_DEFAULT
	release
	end
BirdIsle_EventScript_Ringer_first::
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_49, MSGBOX_DEFAULT
	setflag FLAG_CH_RING_ASK
	release
	end
BirdIsle_EventScript_Ringer_wait::
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_50, MSGBOX_DEFAULT
	release
	end
BirdIsle_EventScript_Ringer_after::
	goto_if_unset FLAG_CH_RING_GIFT, BirdIsle_EventScript_Ringer_give
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_51, MSGBOX_DEFAULT
	setspeaker Name_Ringer
	msgbox BirdIsle_Text_52, MSGBOX_DEFAULT
	release
	end

BirdIsle_EventScript_Marit::
	trainerbattle_single TRAINER_CH_MARIT, BirdIsle_Text_53, BirdIsle_Text_54
	setspeaker Name_Marit
	msgbox BirdIsle_Text_55, MSGBOX_DEFAULT
	release
	end

BirdIsle_EventScript_Hide::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, BirdIsle_EventScript_Hide_gone
	setspeaker NULL
	msgbox BirdIsle_Text_56, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_57, MSGBOX_DEFAULT
	releaseall
	end
BirdIsle_EventScript_Hide_gone::
	setspeaker NULL
	msgbox BirdIsle_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BirdIsle_Text_59, MSGBOX_DEFAULT
	releaseall
	end

BirdIsle_EventScript_Sign5::
	msgbox BirdIsle_Text_60, MSGBOX_SIGN
	end

BirdIsle_Text_1:
	.string "I sit with my back to where I’m going.\n"
	.string "You’ve got to, in a boat. You only ever\l"
	.string "see what you’re leaving.$"

BirdIsle_Text_2:
	.string "Row home?$"

BirdIsle_Text_3:
	.string "Flamigo’s standing on one leg. There’s a\n"
	.string "ring on the other one, tucked right up\l"
	.string "in the feathers, where it’s warm.$"

BirdIsle_Text_4:
	.string "Stand quite still?$"

BirdIsle_Movement_5:
	walk_in_place_faster_down
	step_end

BirdIsle_Text_6:
	.string "“BAIKAL 0417.” And round the inside of\n"
	.string "it, with a nail: “ICE LATE. WE ARE WELL.”$"

BirdIsle_Text_7:
	.string "That’s all three of them. You say it over\n"
	.string "to yourself, so as to get it right.$"

BirdIsle_Text_8:
	.string "It looks at you, first with one eye and\n"
	.string "then the other one, and walks off round\l"
	.string "the back of nothing.$"

BirdIsle_Text_9:
	.string "“BAIKAL 0417.” And round the inside of\n"
	.string "it, with a nail: “ICE LATE. WE ARE WELL.”$"

BirdIsle_Text_10:
	.string "Ducklett’s got a ring on. It’s too new to\n"
	.string "be used to it. It keeps lifting that\l"
	.string "foot up to have a look.$"

BirdIsle_Text_11:
	.string "Stand quite still?$"

BirdIsle_Movement_12:
	walk_in_place_faster_down
	step_end

BirdIsle_Text_13:
	.string "“BAIKAL 0418.” And round the inside:\n"
	.string "“IT IS A GIRL.”$"

BirdIsle_Text_14:
	.string "That’s all three of them. You say it over\n"
	.string "to yourself, so as to get it right.$"

BirdIsle_Text_15:
	.string "It looks at you, first with one eye and\n"
	.string "then the other one, and walks off round\l"
	.string "the back of nothing.$"

BirdIsle_Text_16:
	.string "“BAIKAL 0418.” And round the inside:\n"
	.string "“IT IS A GIRL.”$"

BirdIsle_Text_17:
	.string "Cramorant’s got something in its mouth.\n"
	.string "It isn’t food. It’s got a chain on it.\l"
	.string "It’s the lid of somebody’s kettle.$"

BirdIsle_Text_18:
	.string "Stand quite still?$"

BirdIsle_Text_19:
	.string "Cramorant’s seen that you want the\n"
	.string "kettle lid. Cramorant’s prepared to\l"
	.string "discuss it!$"

BirdIsle_Text_20:
	.string "“BAIKAL 0419.” And round the inside,\n"
	.string "small, because there wasn’t much room:\l"
	.string "“YOU NAME HER.”$"

BirdIsle_Text_21:
	.string "That’s all three of them. You say it over\n"
	.string "to yourself, so as to get it right.$"

BirdIsle_Text_22:
	.string "It looks at you, first with one eye and\n"
	.string "then the other one, and walks off round\l"
	.string "the back of nothing.$"

BirdIsle_Text_23:
	.string "“BAIKAL 0419.” And round the inside,\n"
	.string "small, because there wasn’t much room:\l"
	.string "“YOU NAME HER.”$"

BirdIsle_Text_24:
	.string "It’s asleep. It’s got its head in under\n"
	.string "its own wing, like somebody reading in\l"
	.string "bed.$"

BirdIsle_Text_25:
	.string "It’s come four thousand kilometres,\n"
	.string "over the tops of the mountains. It\l"
	.string "weighs about as much as a school bag.$"

BirdIsle_Text_26:
	.string "It’s looking at its feet. There’s a\n"
	.string "second one, upside down, looking back.$"

BirdIsle_Text_27:
	.string "Swablu’s been here since October. It\n"
	.string "thinks it’s resting. It’s been resting\l"
	.string "since October.$"

BirdIsle_Text_28:
	.string "It’s only stopped to get its breath.$"

BirdIsle_Text_29:
	.string "It’s only stopped to get its breath.$"

BirdIsle_Text_30:
	.string "Well? What have they got to say for\n"
	.string "themselves?$"

BirdIsle_Text_31:
	.string "You tell her. Ice late. We’re well. She\n"
	.string "nods. She writes it in the book.$"

BirdIsle_Text_32:
	.string "You tell her the second one. She doesn’t\n"
	.string "write that down.$"

BirdIsle_Movement_33:
	walk_in_place_faster_up
	step_end

BirdIsle_Text_34:
	.string "…Say it again.$"

BirdIsle_Text_35:
	.string "You say it again.$"

BirdIsle_Movement_36:
	walk_in_place_faster_down
	step_end

BirdIsle_Text_37:
	.string "He was SIX. He stood just there, in my\n"
	.string "husband’s boots. He said, “Where do\l"
	.string "they go, Ma, when it gets hot?” I said,\l"
	.string "“Home.” And he said, “I thought THIS\l"
	.string "was home.”$"

BirdIsle_Text_38:
	.string "You give her the third one.$"

BirdIsle_Text_39:
	.string "Me? …Oh, that’s just like him. He never\n"
	.string "could decide a thing by himself. I used\l"
	.string "to have to choose his ice creams.$"

BirdIsle_Movement_40:
	walk_in_place_faster_up
	step_end

BirdIsle_Text_41:
	.string "She’s got a little anvil. She taps it out\n"
	.string "one letter at a time, with her tongue\l"
	.string "between her teeth. She doesn’t show\l"
	.string "you.$"

BirdIsle_Movement_42:
	walk_in_place_faster_down
	step_end

BirdIsle_Text_43:
	.string "There. That’ll go out on the big one, in\n"
	.string "March. He’ll have it by the end of April.\l"
	.string "…I’ll have to learn to knit something\l"
	.string "thicker.$"

BirdIsle_Text_44:
	.string "Take this. Somebody dropped it, on the\n"
	.string "way over the mountains. They don’t come\l"
	.string "back for them.$"

BirdIsle_Text_45:
	.string "You’ve no room? Come back when you\n"
	.string "have. I’m here till the heat.$"

BirdIsle_Text_46:
	.string "Shh. …No, you can talk. I say it to\n"
	.string "everybody. It’s what comes out now\l"
	.string "instead of “hello”.$"

BirdIsle_Text_47:
	.string "I put rings on them. It’s a number, and\n"
	.string "where it was. Then somebody a long way\l"
	.string "off catches the same bird, and writes\l"
	.string "to you. Thirty-one winters. You’re not\l"
	.string "supposed to have favourites.$"

BirdIsle_Text_48:
	.string "There’s three come in this week with new\n"
	.string "ones on. I can see there’s writing. But\l"
	.string "my eyes stop about HERE, these days.$"

BirdIsle_Text_49:
	.string "You’ve got young ones. Would you go and\n"
	.string "read them for me? Don’t run. Nobody’s\l"
	.string "ever learnt anything about a bird by\l"
	.string "running.$"

BirdIsle_Text_50:
	.string "There’s a tall one, a small one, and a\n"
	.string "rude one. Take your time. They’ve only\l"
	.string "just sat down.$"

BirdIsle_Text_51:
	.string "My boy went to see where they go. It’s a\n"
	.string "lake. It’s got ice on it you can drive a\l"
	.string "lorry over. He rings them there, and I\l"
	.string "ring them here. There isn’t a post\l"
	.string "office for that sort of thing.$"

BirdIsle_Text_52:
	.string "No, I’m not telling you what I put. She\n"
	.string "hasn’t been told herself yet.$"

BirdIsle_Text_53:
	.string "{SPEAKER SP_NAME_MARIT}Hallo! Sorry. I’m from Bergen. I’ve seen\n"
	.string "four thousand, two hundred and six.\l"
	.string "Shall we do this quietly?$"

BirdIsle_Text_54:
	.string "Uff. That was not quietly.$"

BirdIsle_Text_55:
	.string "My husband had four thousand, two\n"
	.string "hundred and seven. He saw one without\l"
	.string "me, here, in 1988. He never stopped\l"
	.string "going on about it.\p"
	.string "He’d never say what it was. “You’ll\n"
	.string "know,” he said. So I’ve come to look at\l"
	.string "ALL of them.$"

BirdIsle_Text_56:
	.string "You put your eye to the slot. It’s only\n"
	.string "the birds, and the light. They aren’t\l"
	.string "doing anything.$"

BirdIsle_Text_57:
	.string "You find you’ve been there for quite a\n"
	.string "while.$"

BirdIsle_Text_58:
	.string "The kettle’s upside down, to dry. The\n"
	.string "book’s in a tin, and the tin’s in another\l"
	.string "tin. There’s a pair of glasses on it, very\l"
	.string "old ones.$"

BirdIsle_Text_59:
	.string "There’s a label tied on to the tin. It’s\n"
	.string "in your name. “0420. READ IT TO HIM WHEN\l"
	.string "IT LANDS.” It doesn’t say who him is.\l"
	.string "…You suppose it’s whoever’s here.$"

BirdIsle_Text_60:
	.string "It’s pointing north. There’s nothing\n"
	.string "there but sky. It’s been pointed there\l"
	.string "for so long that it’s rusted.$"

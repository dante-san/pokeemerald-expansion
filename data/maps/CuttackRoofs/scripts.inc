@ Written by world/build.py. Edit world/, not this file.
CuttackRoofs_MapScripts::
	.byte 0

CuttackRoofs_EventScript_Rafiq::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Rafiq_c0
	setspeaker Name_Rafiq
	msgbox CuttackRoofs_Text_1, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Rafiq_c0::
	setspeaker Name_Rafiq
	msgbox CuttackRoofs_Text_2, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Pintu::
	trainerbattle_single TRAINER_CH_PINTU, CuttackRoofs_Text_3, CuttackRoofs_Text_4
	setspeaker Name_Pintu
	msgbox CuttackRoofs_Text_5, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Raju::
	trainerbattle_single TRAINER_CH_RAJU, CuttackRoofs_Text_6, CuttackRoofs_Text_7
	setspeaker Name_Raju
	msgbox CuttackRoofs_Text_8, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Salma::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Salma_after
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRoofs_Text_10, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRoofs_EventScript_Salma_no
CuttackRoofs_EventScript_Salma_start::
	setvar VAR_TEMP_2, 0
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_11, MSGBOX_DEFAULT
	closemessage
	playse SE_M_GUST
	delay 50
	setspeaker NULL
	msgbox CuttackRoofs_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRoofs_EventScript_Salma_miss1
	addvar VAR_TEMP_2, 1
	setspeaker NULL
	msgbox CuttackRoofs_Text_13, MSGBOX_DEFAULT
	goto CuttackRoofs_EventScript_Salma_two
CuttackRoofs_EventScript_Salma_miss1::
	setspeaker NULL
	msgbox CuttackRoofs_Text_14, MSGBOX_DEFAULT
CuttackRoofs_EventScript_Salma_two::
	closemessage
	playse SE_M_GUST
	delay 50
	setspeaker NULL
	msgbox CuttackRoofs_Text_15, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, CuttackRoofs_EventScript_Salma_miss2
	addvar VAR_TEMP_2, 1
	setspeaker NULL
	msgbox CuttackRoofs_Text_16, MSGBOX_DEFAULT
	goto CuttackRoofs_EventScript_Salma_three
CuttackRoofs_EventScript_Salma_miss2::
	setspeaker NULL
	msgbox CuttackRoofs_Text_17, MSGBOX_DEFAULT
CuttackRoofs_EventScript_Salma_three::
	closemessage
	playse SE_M_GUST
	delay 50
	setspeaker NULL
	msgbox CuttackRoofs_Text_18, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CuttackRoofs_EventScript_Salma_miss3
	addvar VAR_TEMP_2, 1
	setspeaker NULL
	msgbox CuttackRoofs_Text_19, MSGBOX_DEFAULT
	goto CuttackRoofs_EventScript_Salma_count
CuttackRoofs_EventScript_Salma_miss3::
	setspeaker NULL
	msgbox CuttackRoofs_Text_20, MSGBOX_DEFAULT
CuttackRoofs_EventScript_Salma_count::
	closemessage
	delay 40
	goto_if_lt VAR_TEMP_2, 3, CuttackRoofs_EventScript_Salma_lost
	playse SE_M_CUT
	delay 40
	applymovement LOCALID_CUTTACK_ROOFS_SALMA, CuttackRoofs_Movement_21
	waitmovement 0
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker NULL
	msgbox CuttackRoofs_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_24, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_WIDE_LENS
	goto_if_eq VAR_RESULT, FALSE, CuttackRoofs_EventScript_Salma_full
	setflag FLAG_CH_KITES
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_25, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Salma_lost::
	playse SE_M_CUT
	delay 40
	setspeaker NULL
	msgbox CuttackRoofs_Text_26, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox CuttackRoofs_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_28, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Salma_full::
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_29, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Salma_no::
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_30, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Salma_after::
	setspeaker Name_Salma
	msgbox CuttackRoofs_Text_31, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Kid1::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Kid1_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_32, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Kid1_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_33, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Kid2::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Kid2_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_34, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Kid2_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_35, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Pickle::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackRoofs_EventScript_Pickle_c0
	setspeaker Name_Pickle
	msgbox CuttackRoofs_Text_36, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Pickle_c0::
	setspeaker Name_Pickle
	msgbox CuttackRoofs_Text_37, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Thief::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKWOVET, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRoofs_Text_38, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRoofs_EventScript_Dia::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Dia_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_39, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Dia_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_40, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Bud::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUDEW, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRoofs_Text_41, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRoofs_EventScript_Kaka::
	lock
	faceplayer
	setspeaker Name_Kaka
	msgbox CuttackRoofs_Text_42, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Flit::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLETCHLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRoofs_Text_43, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRoofs_EventScript_Sky::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackRoofs_EventScript_Sky_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_44, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Sky_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_45, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_CH_KITES, CuttackRoofs_EventScript_Boy_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_46, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Boy_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_47, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Pig::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDOVE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRoofs_Text_48, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRoofs_EventScript_Sleeper::
	lock
	faceplayer
	setspeaker NULL
	msgbox CuttackRoofs_Text_49, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Fan::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_HOPPIP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox CuttackRoofs_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CuttackRoofs_EventScript_Down::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL3, CuttackRoofs_EventScript_Down_c0
	setspeaker NULL
	msgbox CuttackRoofs_Text_51, MSGBOX_DEFAULT
	release
	end
CuttackRoofs_EventScript_Down_c0::
	setspeaker NULL
	msgbox CuttackRoofs_Text_52, MSGBOX_DEFAULT
	release
	end

CuttackRoofs_EventScript_Sign1::
	msgbox CuttackRoofs_Text_53, MSGBOX_SIGN
	end

CuttackRoofs_EventScript_Sign2::
	msgbox CuttackRoofs_Text_54, MSGBOX_SIGN
	end

CuttackRoofs_EventScript_Sign3::
	msgbox CuttackRoofs_Text_55, MSGBOX_SIGN
	end

CuttackRoofs_Text_1:
	.string "Paper, bamboo, rice glue, and a breath\n"
	.string "held in. Fifty years I’ve made them. I\l"
	.string "never fly them. I can’t bear to see them\l"
	.string "go.\p"
	.string "Go across the bridge. Everyone’s up\n"
	.string "here today. Mind the bridge. Mind the\l"
	.string "kites. Mind Suchitra.$"

CuttackRoofs_Text_2:
	.string "You cut SUCHITRA’s line? With one of my\n"
	.string "kites? I’m putting that in the window.\l"
	.string "“As flown by.”$"

CuttackRoofs_Text_3:
	.string "{SPEAKER SP_NAME_PINTU}Don’t step on the string! …Too late.\n"
	.string "It’s round your foot. Now we HAVE to\l"
	.string "battle, till I’ve got it off.$"

CuttackRoofs_Text_4:
	.string "You can go. Slowly. Lift the left one.$"

CuttackRoofs_Text_5:
	.string "Suchitra’s on the big roof. Nobody’s cut\n"
	.string "her line since the summer. She keeps the\l"
	.string "ones she’s cut on a nail. There’s no room\l"
	.string "on the nail.$"

CuttackRoofs_Text_6:
	.string "{SPEAKER SP_NAME_RAJU}I told them downstairs I’m checking the\n"
	.string "water tank. I’ve been checking it since\l"
	.string "noon. Quick, look busy! Battle!$"

CuttackRoofs_Text_7:
	.string "We looked very busy.$"

CuttackRoofs_Text_8:
	.string "If my mother shouts “RAJU”, I’m not\n"
	.string "here. If she shouts “lunch”, I am.$"

CuttackRoofs_Text_9:
	.string "New shoes on my roof. Do you fly?\n"
	.string "Raghunath Mausa’s got a spare. There’s\l"
	.string "only one rule. When somebody’s line gets\l"
	.string "cut, everybody shouts, and then\l"
	.string "everybody runs to find the kite.$"

CuttackRoofs_Text_10:
	.string "Fly against Suchitra?$"

CuttackRoofs_Text_11:
	.string "Up, then! Higher. HIGHER. The wind’s\n"
	.string "better up there. Right. Come and get me.$"

CuttackRoofs_Text_12:
	.string "The wind drops. Both kites sag. Your\n"
	.string "line goes loose in your hand. Pull it in?$"

CuttackRoofs_Text_13:
	.string "You pull, hand over hand, and your kite\n"
	.string "climbs back up over hers. Somebody on\l"
	.string "the next roof says “ooh”.$"

CuttackRoofs_Text_14:
	.string "You wait. Your kite sinks, slowly, like\n"
	.string "somebody sitting down. Hers doesn’t.$"

CuttackRoofs_Text_15:
	.string "A gust! Your kite goes hard left, and\n"
	.string "the string’s burning your fingers. Pull\l"
	.string "against it?$"

CuttackRoofs_Text_16:
	.string "You let it go where it wants. It swings\n"
	.string "right round, wide, and comes up behind\l"
	.string "hers. Suchitra stops smiling. Then she\l"
	.string "smiles more.$"

CuttackRoofs_Text_17:
	.string "You pull. The kite shudders, spins twice,\n"
	.string "and nearly lands in the pickles. “OI!”\l"
	.string "says somebody’s aunt.$"

CuttackRoofs_Text_18:
	.string "Her line’s across yours. Nine roofs have\n"
	.string "gone quiet. Let the string run, as fast\l"
	.string "as it’ll go?$"

CuttackRoofs_Text_19:
	.string "It sings through your fingers.\n"
	.string "Zzzzzzzzz…$"

CuttackRoofs_Text_20:
	.string "You hold on tight. So does she. She’s\n"
	.string "been holding on since the summer.$"

CuttackRoofs_Movement_21:
	emote_exclamation_mark
	step_end

CuttackRoofs_Text_22:
	.string "“BHO-KATTA!” Ten roofs shout it\n"
	.string "together. Far up, one red kite lets go\l"
	.string "of the world, and sails off towards the\l"
	.string "river.$"

CuttackRoofs_Text_23:
	.string "…Since the SUMMER. Nobody’s cut me\n"
	.string "since the summer. Oh, that’s horrible.\l"
	.string "That’s BRILLIANT. Again! No, not again.\l"
	.string "Tomorrow.$"

CuttackRoofs_Text_24:
	.string "Here. It’s the lens I use to see who’s\n"
	.string "coming. I didn’t see YOU coming.$"

CuttackRoofs_Text_25:
	.string "You know why I like it? My father was\n"
	.string "stuck on this roof for three days in\l"
	.string "the big flood. He had a kite. That’s how\l"
	.string "the boat found him.\p"
	.string "So. We keep in practice.$"

CuttackRoofs_Text_26:
	.string "Tk. A very small sound. Your kite goes\n"
	.string "up, and up, and isn’t yours any more.$"

CuttackRoofs_Text_27:
	.string "“BHO-KATTA!” Ten roofs shout it\n"
	.string "together. Forty children run. Nobody’s\l"
	.string "sorry for you at all. It’s quite nice.$"

CuttackRoofs_Text_28:
	.string "When it’s slack, pull. When it fights you,\n"
	.string "let it fight. And when it matters, let GO.\l"
	.string "Want another?$"

CuttackRoofs_Text_29:
	.string "Your bag’s full! Put something down and\n"
	.string "come back.$"

CuttackRoofs_Text_30:
	.string "Then stand there and hold this. No,\n"
	.string "don’t hold it like THAT.$"

CuttackRoofs_Text_31:
	.string "I’ve got a new red one. It’s bigger. I’m\n"
	.string "not saying anything. I’m just saying\l"
	.string "it’s bigger.$"

CuttackRoofs_Text_32:
	.string "We’re the runners. When one gets cut, we\n"
	.string "run. Last week we ran all the way to the\l"
	.string "RIVER.$"

CuttackRoofs_Text_33:
	.string "I found it! Your red one! It was on the\n"
	.string "water tank. Finders keepers, that’s the\l"
	.string "law.$"

CuttackRoofs_Text_34:
	.string "You’re not allowed to look down. If you\n"
	.string "don’t look down, it’s just a floor.$"

CuttackRoofs_Text_35:
	.string "I looked down. It’s a REALLY long way! I\n"
	.string "can’t stop looking now.$"

CuttackRoofs_Text_36:
	.string "Mango, lime, chilli, and this one’s just\n"
	.string "called DON’T. They need sun for eleven\l"
	.string "days and somebody watching for all of\l"
	.string "them.\p"
	.string "The somebody’s me. The somebody I’m\n"
	.string "watching for is HIM.$"

CuttackRoofs_Text_37:
	.string "Day eleven, and not one piece missing. I\n"
	.string "was so proud.\p"
	.string "…There’s a small paper hat in the jar.$"

CuttackRoofs_Text_38:
	.string "Skwovet is wearing a small paper hat. It\n"
	.string "thinks this is a disguise.$"

CuttackRoofs_Text_39:
	.string "I came up here as a bride, and I planted\n"
	.string "one tulsi… no, that’s mint. My eyes! Now\l"
	.string "it’s a farm. I’ve got forty kinds of\l"
	.string "green and no stairs in my knees. So the\l"
	.string "grandchildren come up.$"

CuttackRoofs_Text_40:
	.string "I saw you run past my pots. My husband\n"
	.string "used to run like that up here. He never\l"
	.string "once stepped on one, either.$"

CuttackRoofs_Text_41:
	.string "Budew has taken the sunniest pot. The\n"
	.string "plant that was in it has been moved,\l"
	.string "politely, to the side.$"

CuttackRoofs_Text_42:
	.string "Shh. Downstairs they think I’m too old\n"
	.string "for this. My grandson thinks HE’s\l"
	.string "teaching ME.\p"
	.string "I cut Raghunath’s father’s line in 1961.\n"
	.string "I’ve never told Raghunath. Don’t you,\l"
	.string "either.$"

CuttackRoofs_Text_43:
	.string "Fletchling is flying circles round the\n"
	.string "kite, showing it how.$"

CuttackRoofs_Text_44:
	.string "You can see both rivers from here. You\n"
	.string "can see the works, and the wall. And if\l"
	.string "it’s clear, a tiny light at night, right\l"
	.string "on the edge. That’s Paradip.$"

CuttackRoofs_Text_45:
	.string "Boats, going down to Paradip. All day\n"
	.string "long. I started to count them, and then\l"
	.string "I just waved.$"

CuttackRoofs_Text_46:
	.string "Mine’s the smallest kite up here. It’s\n"
	.string "been cut nine times and it’s come home\l"
	.string "nine times. It’s called Pigeon.$"

CuttackRoofs_Text_47:
	.string "Pigeon went up next to Suchitra’s big\n"
	.string "one! They didn’t cut each other. They\l"
	.string "just flew.$"

CuttackRoofs_Text_48:
	.string "This one’s called Kite.$"

CuttackRoofs_Text_49:
	.string "Zzz… it’s cooler up here… zzz… no, I’m\n"
	.string "awake. I was checking the stars.\l"
	.string "They’re not out yet. I’ll keep checking.$"

CuttackRoofs_Text_50:
	.string "Hoppip is tied to the bench with a very\n"
	.string "long thread. It asked to be. It likes\l"
	.string "coming back.$"

CuttackRoofs_Text_51:
	.string "Works? Down these stairs. Watch the\n"
	.string "third step. It’s been “going to be\l"
	.string "fixed” since I was a boy, and I’m the\l"
	.string "one who fixes things.$"

CuttackRoofs_Text_52:
	.string "The gate’s open now, you know. …You like\n"
	.string "it better up here. Everyone does.$"

CuttackRoofs_Text_53:
	.string "It’s a bridge now. But you can still read\n"
	.string "the paint: RETURN TO JAGU.$"

CuttackRoofs_Text_54:
	.string "It’s a bridge now. But you can still read\n"
	.string "the paint: RETURN TO JAGU.$"

CuttackRoofs_Text_55:
	.string "A string cot, a quilt, and one book, face\n"
	.string "down, at the exciting part.$"

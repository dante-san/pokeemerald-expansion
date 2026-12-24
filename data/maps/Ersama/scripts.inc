@ Written by world/build.py. Edit world/, not this file.
Ersama_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ersama_OnTransition
	.byte 0

Ersama_OnTransition:
	setflag FLAG_CH_SEEN_ERSAMA
	end

Ersama_EventScript_Sign1::
	msgbox Ersama_Text_1, MSGBOX_SIGN
	end

Ersama_EventScript_Sign2::
	msgbox Ersama_Text_2, MSGBOX_SIGN
	end

Ersama_EventScript_Sign3::
	msgbox Ersama_Text_3, MSGBOX_SIGN
	end

Ersama_EventScript_Kartika::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ersama_EventScript_Kartika_c0
	setspeaker Name_Kartika
	msgbox Ersama_Text_4, MSGBOX_DEFAULT
	release
	end
Ersama_EventScript_Kartika_c0::
	setspeaker Name_Kartika
	msgbox Ersama_Text_5, MSGBOX_DEFAULT
	release
	end

Ersama_EventScript_Shantilata::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ersama_EventScript_Shantilata_c0
	setspeaker Name_Shantilata
	msgbox Ersama_Text_6, MSGBOX_DEFAULT
	release
	end
Ersama_EventScript_Shantilata_c0::
	setspeaker Name_Shantilata
	msgbox Ersama_Text_7, MSGBOX_DEFAULT
	release
	end

Ersama_EventScript_Sudarshan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ersama_EventScript_Sudarshan_c0
	setspeaker Name_Sudarshan
	msgbox Ersama_Text_8, MSGBOX_DEFAULT
	release
	end
Ersama_EventScript_Sudarshan_c0::
	setspeaker Name_Sudarshan
	msgbox Ersama_Text_9, MSGBOX_DEFAULT
	release
	end

Ersama_EventScript_Bidyut::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, Ersama_EventScript_Bidyut_c0
	setspeaker Name_Bidyut
	msgbox Ersama_Text_10, MSGBOX_DEFAULT
	release
	end
Ersama_EventScript_Bidyut_c0::
	setspeaker Name_Bidyut
	msgbox Ersama_Text_11, MSGBOX_DEFAULT
	release
	end

Ersama_EventScript_Tuku::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL23, Ersama_EventScript_Tuku_c0
	setspeaker Name_Tuku
	msgbox Ersama_Text_12, MSGBOX_DEFAULT
	release
	end
Ersama_EventScript_Tuku_c0::
	setspeaker Name_Tuku
	msgbox Ersama_Text_13, MSGBOX_DEFAULT
	release
	end

Ersama_EventScript_Cow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Ersama_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ersama_Text_1:
	.string "GYM. There’s a number over the way in,\n"
	.string "and it’s a new one.\p"
	.string "Under it, in pencil: “OPEN? (Ask A.M.)”$"

Ersama_Text_2:
	.string "ERSAMA. Eleven kilometres from the sea.\p"
	.string "Somebody’s added, “USUALLY.”$"

Ersama_Text_3:
	.string "CYCLONE SHELTER 14. Holds 1,500. Built\n"
	.string "2002.\p"
	.string "There’s one every two kilometres now.\n"
	.string "You can always see the next one.$"

Ersama_Text_4:
	.string "That’s the sea forest. We put it in\n"
	.string "after. In lines, like people. It’s to slow\l"
	.string "it down. You can’t stop it, but you can\l"
	.string "make it take its time.\p"
	.string "There were four of us, at first. Then\n"
	.string "there were four hundred. You plant one,\l"
	.string "and then you stand there, and then you\l"
	.string "plant another one.\p"
	.string "I was asked how many. I said, trees, or\n"
	.string "people? Because we did one for each.$"

Ersama_Text_5:
	.string "It HELD! It took it on the front row,\n"
	.string "and by the time it got to the back row\l"
	.string "it was only weather!\p"
	.string "We lost two hundred and twelve. I’ve got\n"
	.string "two hundred and twelve in pots. Give me\l"
	.string "a hand?$"

Ersama_Text_6:
	.string "There were children with nobody, and\n"
	.string "there was me, with nobody. So they put\l"
	.string "us in a house. Five of them. None of us\l"
	.string "was related to anybody. The man wrote\l"
	.string "“HOUSEHOLD” on the form, and he went\l"
	.string "away.\p"
	.string "We looked at each other. The little one\n"
	.string "said, “Do you know any songs?” I said,\l"
	.string "“One.” She said, “Is it long?”\p"
	.string "They’re all married. They ring up, and\n"
	.string "they argue about who had the end of\l"
	.string "the bed.$"

Ersama_Text_7:
	.string "They all came! All five, with eleven\n"
	.string "children, and there still wasn’t room in\l"
	.string "the bed! Somebody ate my foot!$"

Ersama_Text_8:
	.string "I only got the radio for the cricket. In\n"
	.string "’99, there wasn’t a wire left standing\l"
	.string "from here to Cuttack. And I’d a set, and\l"
	.string "a tractor battery.\p"
	.string "I sat there, and I said, “This is Ersama.\n"
	.string "This is Ersama.” For two days. I didn’t\l"
	.string "know what else to say. And then a man in\l"
	.string "Denmark said, “Hello, Ersama.”\p"
	.string "He sends a cheese, every October.$"

Ersama_Text_9:
	.string "I had forty-one stations. All night! “Is\n"
	.string "that Ersama?” “This is Ersama. We’re all\l"
	.string "right. Are YOU all right?” And they WERE.$"

Ersama_Text_10:
	.string "It’s betel, in there. You’ve got to go in\n"
	.string "with your shoes off, and you don’t\l"
	.string "shout. My husband grew it. He said that\l"
	.string "it was like having two thousand very\l"
	.string "shy daughters.\p"
	.string "I didn’t know a thing about it. I went in,\n"
	.string "that November, and there was one plant.\l"
	.string "ONE. I took my shoes off.$"

Ersama_Text_11:
	.string "Not a leaf out of place. I went in with a\n"
	.string "torch, and they were all sat there in\l"
	.string "the dark, pretending they hadn’t been\l"
	.string "frightened.$"

Ersama_Text_12:
	.string "Is it open? I ask her every day. She\n"
	.string "says, “Not yet.” I say, “What about\l"
	.string "now?”$"

Ersama_Text_13:
	.string "It’s OPEN! I’ve been in it! I was the\n"
	.string "FIRST one! I’ve been in it nine times!$"

Ersama_Text_14:
	.string "She’s got a bell on. She rings it. She\n"
	.string "looks at the sky. She rings it again.$"

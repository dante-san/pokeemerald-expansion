@ Written by world/build.py. Edit world/, not this file.
KoraputCoffee_MapScripts::
	.byte 0

KoraputCoffee_EventScript_Greedent::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GREEDENT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KoraputCoffee_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KoraputCoffee_EventScript_Sadhab::
	lock
	faceplayer
	goto_if_set FLAG_CH_PRAS_NOTE, KoraputCoffee_EventScript_Sadhab_after
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_5, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL8, KoraputCoffee_EventScript_Sadhab_wait
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_6, MSGBOX_DEFAULT
	closemessage
	playse SE_CARD
	delay 20
	setspeaker NULL
	msgbox KoraputCoffee_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputCoffee_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputCoffee_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KoraputCoffee_Text_10, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_PRAS_NOTE
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_11, MSGBOX_DEFAULT
	release
	end
KoraputCoffee_EventScript_Sadhab_wait::
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_12, MSGBOX_DEFAULT
	release
	end
KoraputCoffee_EventScript_Sadhab_after::
	setspeaker Name_Sadhab
	msgbox KoraputCoffee_Text_13, MSGBOX_DEFAULT
	release
	end

KoraputCoffee_EventScript_Sign1::
	msgbox KoraputCoffee_Text_14, MSGBOX_SIGN
	end

KoraputCoffee_Text_1:
	.string "It has its nose in the third cup. It\n"
	.string "taps the table twice. He writes\l"
	.string "something down, very fast, and looks at\l"
	.string "you, and looks away.$"

KoraputCoffee_Text_2:
	.string "Nine cups. Plum. Smoke. A bit of orange.\n"
	.string "People come from Mumbai to hear me say\l"
	.string "it.$"

KoraputCoffee_Text_3:
	.string "…You saw. You saw him tap the table.$"

KoraputCoffee_Text_4:
	.string "I had a fever, four winters ago. When it\n"
	.string "went, everything had gone with it.\l"
	.string "Onions. Rain. My wife’s hair. I drink it,\l"
	.string "and it’s HOT. That’s all I get. It’s hot.$"

KoraputCoffee_Text_5:
	.string "He taps once for plum. Nobody knows.\n"
	.string "Don’t tell anybody. They’d be so kind\l"
	.string "about it.$"

KoraputCoffee_Text_6:
	.string "You’re {PLAYER}, aren’t you? I thought\n"
	.string "you’d be taller. There was a man here\l"
	.string "with a lamp. He’d got a note for you. He\l"
	.string "wrote it about eight times. He had to\l"
	.string "borrow another page.$"

KoraputCoffee_Text_7:
	.string "“{PLAYER}. I waited till six. I got up on\n"
	.string "that balcony, and it was all white, and I\l"
	.string "thought, he used to say it looked like\l"
	.string "washing.”$"

KoraputCoffee_Text_8:
	.string "“I’ve been asking everybody what’s\n"
	.string "right. You, and Purna, and the League,\l"
	.string "and a fire full of people. Nobody can\l"
	.string "tell me. SHE says nobody ever can. She\l"
	.string "says you just put your foot out.”$"

KoraputCoffee_Text_9:
	.string "“So I’ve stopped asking. I feel better\n"
	.string "than I have since April. I’m going home\l"
	.string "to tell them. Come and stand with me, if\l"
	.string "you can. If you can’t, come anyway.”$"

KoraputCoffee_Text_10:
	.string "“P.S. The coffee’s terrible. Don’t tell\n"
	.string "him.”$"

KoraputCoffee_Text_11:
	.string "He folded it as if it might break. …What\n"
	.string "does it say about the coffee?$"

KoraputCoffee_Text_12:
	.string "Come back when you’ve been up to see\n"
	.string "Jamuna. I’ve got something for you. I\l"
	.string "said I wouldn’t, till you had.$"

KoraputCoffee_Text_13:
	.string "He tapped FIVE times, this morning. We\n"
	.string "haven’t got a five. He’s just sitting\l"
	.string "there, looking at the cup. I think it\l"
	.string "might be really good.$"

KoraputCoffee_Text_14:
	.string "His notes, forty years of them. “Plum.\n"
	.string "Wet stone.” “Like the inside of a\l"
	.string "school.”\p"
	.string "The last four years are shorter. There’s\n"
	.string "a paw print on every page.$"

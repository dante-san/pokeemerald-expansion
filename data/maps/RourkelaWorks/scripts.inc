@ Written by world/build.py. Edit world/, not this file.
RourkelaWorks_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaWorks_OnTransition
	.byte 0

RourkelaWorks_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaWorks_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaWorks_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaWorks_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaWorks_EventScript_Show_TEMP_13
	end

RourkelaWorks_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaWorks_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

RourkelaWorks_EventScript_Subrat::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaWorks_EventScript_Subrat_c0
	setspeaker Name_Kunu
	msgbox RourkelaWorks_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaWorks_EventScript_Subrat_c0::
	setspeaker Name_Kunu
	msgbox RourkelaWorks_Text_2, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_EventScript_Kerketta::
	lock
	faceplayer
	goto_if_unset FLAG_CH_STARS, RourkelaWorks_EventScript_Kerketta_orders
	goto_if_set FLAG_CH_FOREMAN, RourkelaWorks_EventScript_Kerketta_orders
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaWorks_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_6, MSGBOX_DEFAULT
	setflag FLAG_CH_FOREMAN
	release
	end
RourkelaWorks_EventScript_Kerketta_orders::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaWorks_EventScript_Kerketta_later
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_9, MSGBOX_DEFAULT
	release
	end
RourkelaWorks_EventScript_Kerketta_later::
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Kerketta
	msgbox RourkelaWorks_Text_11, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_EventScript_Sign1::
	msgbox RourkelaWorks_Text_12, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Sign2::
	msgbox RourkelaWorks_Text_13, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Film1::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaWorks_EventScript_Film1_c0
	setspeaker NULL
	msgbox RourkelaWorks_Text_14, MSGBOX_DEFAULT
	release
	end
RourkelaWorks_EventScript_Film1_c0::
	setspeaker NULL
	msgbox RourkelaWorks_Text_15, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_EventScript_Film2::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaWorks_Text_16, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_EventScript_Tea::
	lock
	faceplayer
	setspeaker Name_Tea
	msgbox RourkelaWorks_Text_17, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_EventScript_Warm::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TORKOAL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaWorks_Text_18, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaWorks_EventScript_Lift::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaWorks_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaWorks_EventScript_Sign3::
	msgbox RourkelaWorks_Text_20, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Sign4::
	msgbox RourkelaWorks_Text_21, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Sign5::
	msgbox RourkelaWorks_Text_22, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Sign6::
	msgbox RourkelaWorks_Text_23, MSGBOX_SIGN
	end

RourkelaWorks_EventScript_Ladler::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaWorks_Text_24, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaWorks_EventScript_Ladler_no
	closemessage
	playse SE_TRUCK_DOOR
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8004, FILM_YARD
	callnative ChakraPicture_Show
	waitstate
	warp MAP_ROURKELA_ROOF, 12, 16
	waitstate
	releaseall
	end
RourkelaWorks_EventScript_Ladler_no::
	setspeaker NULL
	msgbox RourkelaWorks_Text_25, MSGBOX_DEFAULT
	release
	end

RourkelaWorks_Text_1:
	.string "That’s two hundred tons, and it’s\n"
	.string "fourteen hundred degrees, and I can\l"
	.string "tell what it’s thinking by the colour.\l"
	.string "Right now it’s thinking about being a\l"
	.string "bridge.$"

RourkelaWorks_Text_2:
	.string "Your doors went on Monday. Forty of\n"
	.string "them. Two handles each. They wanted to\l"
	.string "know in despatch if it was a mistake. I\l"
	.string "said it’s the only thing on the list that\l"
	.string "isn’t.$"

RourkelaWorks_Text_3:
	.string "Hold the pour. For a MINUTE. D’you know\n"
	.string "what it costs to hold a pour for a\l"
	.string "minute?$"

RourkelaWorks_Text_4:
	.string "You say you don’t.$"

RourkelaWorks_Text_5:
	.string "Neither do I. Nobody’s ever ASKED.$"

RourkelaWorks_Text_6:
	.string "It isn’t mine to say. It’s Bhola’s hand\n"
	.string "on the tap. He’s C shift. He’ll be asleep,\l"
	.string "it’s the quiet house in Sector 1, with\l"
	.string "the washing. Don’t wake him. Just ask\l"
	.string "him.$"

RourkelaWorks_Text_7:
	.string "See the board? Two orders. First one’s\n"
	.string "doors. Storm shelter doors, for the\l"
	.string "coast. And somebody’s written on the\l"
	.string "drawing, “TWO HANDLES. One’s for\l"
	.string "whoever’s next to you.” I’ve made doors\l"
	.string "for thirty years. I never thought of\l"
	.string "that.$"

RourkelaWorks_Text_8:
	.string "The second one’s chain. Eleven\n"
	.string "kilometres. There isn’t a ship that\l"
	.string "needs that much. It’s for him. It’s for\l"
	.string "the sea.$"

RourkelaWorks_Text_9:
	.string "It’s paid for. It came in a tin trunk.\n"
	.string "It’s coins. There’s ONE-rupee coins in\l"
	.string "it, with stickers on.$"

RourkelaWorks_Text_10:
	.string "Half of them want to pull it off the\n"
	.string "line. The other half’ve got brothers in\l"
	.string "Gopalpur. Nobody’s shouting. I’d like it\l"
	.string "better if they shouted.$"

RourkelaWorks_Text_11:
	.string "So it’s going ahead. It’s good chain. God\n"
	.string "help us, it’s the best we’ve ever made.$"

RourkelaWorks_Text_12:
	.string "ORDER 611: SHELTER DOORS, 40. Two\n"
	.string "handles each, inside and out. For:\l"
	.string "BALUGAON, and up the coast.\p"
	.string "ORDER 612: CHAIN, 11 km. For: P. BEHERA.\n"
	.string "Under it, in biro: “what for?” Under\l"
	.string "that, in another hand: “you KNOW what\l"
	.string "for.”$"

RourkelaWorks_Text_13:
	.string "ORDER 612: CHAIN, 11 km. For: P. BEHERA.$"

RourkelaWorks_Text_14:
	.string "It’s the bit with the shoes. Shh. I’ve\n"
	.string "seen it nine times. It doesn’t get any\l"
	.string "easier. It gets a bit WORSE.$"

RourkelaWorks_Text_15:
	.string "My brother says, “He’ll make it stop.” I\n"
	.string "said, “And then what’ll fall on your\l"
	.string "field?” He didn’t ring off. He just\l"
	.string "didn’t say anything. For a long time.$"

RourkelaWorks_Text_16:
	.string "Thirty-one million. That’s everybody.\n"
	.string "That’s everybody I’ve ever met, and\l"
	.string "then all the people THEY’VE met.\p"
	.string "He isn’t angry, in it. That’s what gets\n"
	.string "you. He’s so polite.$"

RourkelaWorks_Text_17:
	.string "We’ve got a rule. Whoever’s hottest\n"
	.string "gets the first cup. We’ve never once\l"
	.string "agreed who it is.$"

RourkelaWorks_Text_18:
	.string "Torkoal’s watching the pour. It’s got\n"
	.string "the look of somebody at a very good\l"
	.string "opera.$"

RourkelaWorks_Text_19:
	.string "It’s lifting a girder. It puts it down. It\n"
	.string "lifts it up again. Nobody’s told it to.\l"
	.string "It’s on its BREAK.$"

RourkelaWorks_Text_20:
	.string "It comes down like the sun, if the sun\n"
	.string "was in a hurry. You can feel it on your\l"
	.string "teeth. Everybody here’s got one\l"
	.string "eyebrow a bit shorter than the other.$"

RourkelaWorks_Text_21:
	.string "It comes down like the sun, if the sun\n"
	.string "was in a hurry. You can feel it on your\l"
	.string "teeth. Everybody here’s got one\l"
	.string "eyebrow a bit shorter than the other.$"

RourkelaWorks_Text_22:
	.string "It comes down like the sun, if the sun\n"
	.string "was in a hurry. You can feel it on your\l"
	.string "teeth. Everybody here’s got one\l"
	.string "eyebrow a bit shorter than the other.$"

RourkelaWorks_Text_23:
	.string "It comes down like the sun, if the sun\n"
	.string "was in a hurry. You can feel it on your\l"
	.string "teeth. Everybody here’s got one\l"
	.string "eyebrow a bit shorter than the other.$"

RourkelaWorks_Text_24:
	.string "“Five full ladles going round the yard,\n"
	.string "and I’ve only got a Machoke for\l"
	.string "company. There’s a seat in the cab. I\l"
	.string "drop off at the hostel, by the ladder.\l"
	.string "D’you want to see it from the inside?”$"

RourkelaWorks_Text_25:
	.string "“Suit yourself. It’s only the best thing\n"
	.string "in Odisha.”$"

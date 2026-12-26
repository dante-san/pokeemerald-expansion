@ Written by world/build.py. Edit world/, not this file.
KhordhaRoadMilk_MapScripts::
	.byte 0

KhordhaRoadMilk_EventScript_Bhagirathi::
	lock
	faceplayer
	goto_if_set FLAG_CH_OILED, KhordhaRoadMilk_EventScript_Bhagirathi_shelf
	goto_if_set FLAG_CH_OIL, KhordhaRoadMilk_EventScript_Bhagirathi_oil
	goto_if_set FLAG_CH_MILK, KhordhaRoadMilk_EventScript_Bhagirathi_after
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, KhordhaRoadMilk_EventScript_Bhagirathi_bagfull
	setflag FLAG_CH_MILK
	release
	end
KhordhaRoadMilk_EventScript_Bhagirathi_bagfull::
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_4, MSGBOX_DEFAULT
	release
	end
KhordhaRoadMilk_EventScript_Bhagirathi_after::
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_5, MSGBOX_DEFAULT
	release
	end
KhordhaRoadMilk_EventScript_Bhagirathi_oil::
	setspeaker NULL
	msgbox KhordhaRoadMilk_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaRoadMilk_Text_8, MSGBOX_DEFAULT
	setflag FLAG_CH_OILED
	release
	end
KhordhaRoadMilk_EventScript_Bhagirathi_shelf::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, KhordhaRoadMilk_EventScript_Bhagirathi_sun
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_9, MSGBOX_DEFAULT
	release
	end
KhordhaRoadMilk_EventScript_Bhagirathi_sun::
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Bhagirathi
	msgbox KhordhaRoadMilk_Text_11, MSGBOX_DEFAULT
	release
	end

KhordhaRoadMilk_EventScript_Ranju::
	lock
	faceplayer
	setspeaker Name_Ranju
	msgbox KhordhaRoadMilk_Text_12, MSGBOX_DEFAULT
	release
	end

KhordhaRoadMilk_EventScript_Sign1::
	msgbox KhordhaRoadMilk_Text_13, MSGBOX_SIGN
	end

KhordhaRoadMilk_Text_1:
	.string "So you’ve met my Deepak. Did he tell you\n"
	.string "not to tell me? About Balugaon’s milk?$"

KhordhaRoadMilk_Text_2:
	.string "Ninety litres go out, and money for\n"
	.string "sixty comes back. I did that round for\l"
	.string "thirty-one years. I can count.$"

KhordhaRoadMilk_Text_3:
	.string "…I’ve started putting in ninety-five.\n"
	.string "Don’t tell HIM. Here.$"

KhordhaRoadMilk_Text_4:
	.string "No room? Drink something, and come\n"
	.string "back.$"

KhordhaRoadMilk_Text_5:
	.string "He thinks I’m asleep when he goes. I\n"
	.string "hold the gate, so it won’t squeak.$"

KhordhaRoadMilk_Text_6:
	.string "You give him the tin of oil, from Lipi.$"

KhordhaRoadMilk_Text_7:
	.string "For the GATE? But if it doesn’t squeak…\n"
	.string "he won’t need me to hold it.$"

KhordhaRoadMilk_Text_8:
	.string "He puts the tin up on the shelf, next to\n"
	.string "the brakes.$"

KhordhaRoadMilk_Text_9:
	.string "It’s very good oil. I dust it.$"

KhordhaRoadMilk_Text_10:
	.string "I’ve been up there! She had me in a hat.\n"
	.string "She took me out on a sort of balcony, in\l"
	.string "the middle of the night, and she said,\l"
	.string "“There, Baba.” And they were MAKING it.$"

KhordhaRoadMilk_Text_11:
	.string "I’d only told her that to get her to go\n"
	.string "to sleep.$"

KhordhaRoadMilk_Text_12:
	.string "Our Lipi’s first pay, from Rourkela. She\n"
	.string "sent brakes. He sleeps with the packet\l"
	.string "by the radio.\p"
	.string "I said, they’re for the BICYCLE. He said,\n"
	.string "they’ll get wet.$"

KhordhaRoadMilk_Text_13:
	.string "A pair of bicycle brakes, still in the\n"
	.string "packet. Somebody’s ironed the receipt.$"

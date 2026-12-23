@ Written by world/build.py. Edit world/, not this file.
RupaListener_MapScripts::
	.byte 0

RupaListener_EventScript_Sumitra::
	lock
	faceplayer
	goto_if_set FLAG_CH_SUMITRA, RupaListener_EventScript_Sumitra_again
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_3, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_DHWANI, RupaListener_EventScript_Sumitra_have
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_4, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, RupaListener_EventScript_Sumitra_bagfull
	setflag FLAG_CH_DHWANI
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_SUMITRA
	release
	end
RupaListener_EventScript_Sumitra_bagfull::
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_6, MSGBOX_DEFAULT
	release
	end
RupaListener_EventScript_Sumitra_have::
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_SUMITRA
	release
	end
RupaListener_EventScript_Sumitra_again::
	setspeaker Name_Sumitra
	msgbox RupaListener_Text_8, MSGBOX_DEFAULT
	release
	end

RupaListener_EventScript_Sign1::
	msgbox RupaListener_Text_9, MSGBOX_SIGN
	end

RupaListener_EventScript_Sign2::
	msgbox RupaListener_Text_10, MSGBOX_SIGN
	end

RupaListener_EventScript_Sign3::
	msgbox RupaListener_Text_11, MSGBOX_SIGN
	end

RupaListener_EventScript_Sign4::
	msgbox RupaListener_Text_12, MSGBOX_SIGN
	end

RupaListener_Text_1:
	.string "Come in, come in, you’re letting the lamp\n"
	.string "out. It doesn’t go out, that one. I get\l"
	.string "up at four and see to it.$"

RupaListener_Text_2:
	.string "My husband walked the wall. He’d be back\n"
	.string "by four. I’d hear him on the stairs,\l"
	.string "trying to be quiet, with a DRUM.$"

RupaListener_Text_3:
	.string "He said it’s like knocking at a\n"
	.string "neighbour’s. You stand on the brass,\l"
	.string "you knock, and then you hush. It’ll tell\l"
	.string "you which way. People always forget the\l"
	.string "hush.$"

RupaListener_Text_4:
	.string "You haven’t got one? A drum? Then you’ll\n"
	.string "want this. No, take it. It’s been on that\l"
	.string "nail six years, telling me it’s bored.$"

RupaListener_Text_5:
	.string "Hit it in the dark. He used to say that’s\n"
	.string "what it’s for.$"

RupaListener_Text_6:
	.string "Your bag’s full, love. I’ll hang it back\n"
	.string "up. It’ll sulk.$"

RupaListener_Text_7:
	.string "You’ve got one! Oh, listen to it. That’s\n"
	.string "just like his. Show it to the boy at the\l"
	.string "watch house. He’s been wanting\l"
	.string "somebody to go down there for a week.$"

RupaListener_Text_8:
	.string "He’s been gone six years. I still wake up\n"
	.string "at four. I lie there, and I think, he’s\l"
	.string "very quiet tonight. And then I go and\l"
	.string "see to the lamp.$"

RupaListener_Text_9:
	.string "Three coats on three pegs. They’re all\n"
	.string "buttoned up, the way you’d button a\l"
	.string "child’s.$"

RupaListener_Text_10:
	.string "Two hand drums. The skin’s worn through\n"
	.string "on one of them. It’s been mended with a\l"
	.string "map of the city.$"

RupaListener_Text_11:
	.string "Two hand drums. The skin’s worn through\n"
	.string "on one of them. It’s been mended with a\l"
	.string "map of the city.$"

RupaListener_Text_12:
	.string "A lamp, lit, in the middle of the day. The\n"
	.string "glass is so clean it isn’t there.$"

@ Written by world/build.py. Edit world/, not this file.
ChandiLodge_MapScripts::
	.byte 0

ChandiLodge_EventScript_Lodger::
	lock
	faceplayer
	setspeaker Name_Lodger
	msgbox ChandiLodge_Text_1, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_set FLAG_CH_TIDE_DONE, ChandiLodge_EventScript_Lodger_after
	setspeaker Name_Lodger
	msgbox ChandiLodge_Text_2, MSGBOX_DEFAULT
	release
	end
ChandiLodge_EventScript_Lodger_after::
	setspeaker Name_Lodger
	msgbox ChandiLodge_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Lodger
	msgbox ChandiLodge_Text_4, MSGBOX_DEFAULT
	release
	end

ChandiLodge_EventScript_MrsDas::
	lock
	faceplayer
	setspeaker Name_MrsDas
	msgbox ChandiLodge_Text_5, MSGBOX_DEFAULT
	release
	end

ChandiLodge_EventScript_Photo::
	lockall
	goto_if_set FLAG_CH_TIDE_DONE, ChandiLodge_EventScript_Photo_new
	setspeaker NULL
	msgbox ChandiLodge_Text_6, MSGBOX_DEFAULT
	releaseall
	end
ChandiLodge_EventScript_Photo_new::
	setspeaker NULL
	msgbox ChandiLodge_Text_7, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ChandiLodge_Text_8, MSGBOX_DEFAULT
	releaseall
	end

ChandiLodge_Text_1:
	.string "You’re sandy. Everybody’s sandy. Sit.$"

ChandiLodge_Text_2:
	.string "We’ve room five, and room five. The rest\n"
	.string "are for people who are coming back.\l"
	.string "They did say. One of them left his razor\l"
	.string "in 1983.$"

ChandiLodge_Text_3:
	.string "Your boatman’s in room two. He’s paid\n"
	.string "for a year, and he’s got one bag. He\l"
	.string "asked me if the window opens.$"

ChandiLodge_Text_4:
	.string "I said, “It’s a WINDOW.” He opened it,\n"
	.string "and he shut it, and he opened it. …I’ve\l"
	.string "told him he can do that as much as he\l"
	.string "likes.$"

ChandiLodge_Text_5:
	.string "We came for a week. My husband’s been\n"
	.string "up at five every day to watch it go. He\l"
	.string "says it’s different each time.\p"
	.string "It ISN’T, you know. I’ve looked. It’s him\n"
	.string "that’s different.$"

ChandiLodge_Text_6:
	.string "Photographs, all the way up the wall.\n"
	.string "It’s the same wet sand in every one of\l"
	.string "them, with different people being happy\l"
	.string "on it. The oldest one’s got a bullock\l"
	.string "cart.$"

ChandiLodge_Text_7:
	.string "There’s a new one. It’s Swati and Ritwik,\n"
	.string "laughing at something, with the whole\l"
	.string "sky under their feet.$"

ChandiLodge_Text_8:
	.string "They’re looking at the camera. Nobody’s\n"
	.string "looking behind them. There’s a long dark\l"
	.string "hill there, right along the edge of the\l"
	.string "world, and it’s a bit blurred. It’s the\l"
	.string "only thing in the picture that moved.$"

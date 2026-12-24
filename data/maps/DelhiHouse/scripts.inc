@ Written by world/build.py. Edit world/, not this file.
DelhiHouse_MapScripts::
	.byte 0

DelhiHouse_EventScript_Zubair::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, DelhiHouse_EventScript_Zubair_c0
	setspeaker Name_Zubair
	msgbox DelhiHouse_Text_1, MSGBOX_DEFAULT
	release
	end
DelhiHouse_EventScript_Zubair_c0::
	setspeaker Name_Zubair
	msgbox DelhiHouse_Text_2, MSGBOX_DEFAULT
	release
	end

DelhiHouse_EventScript_Set::
	lockall
	setspeaker NULL
	msgbox DelhiHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DelhiHouse_Text_1:
	.string "I mend radios. My wife read the news on\n"
	.string "them. The nine o’clock. I’ve got it all on\l"
	.string "tape, twenty-two years, in that box.\l"
	.string "And I’ve got no electric.\p"
	.string "So I do it myself. “This is All India\n"
	.string "Radio. The news, read by.” And I stop\l"
	.string "there. I can’t do the next bit. I do a\l"
	.string "good “read by.”$"

DelhiHouse_Text_2:
	.string "It’s back on. I got the box down, and I\n"
	.string "found one. The fourth of March, 1986. I\l"
	.string "put it in.\p"
	.string "“…read by Suchitra Jagdish.” There. And\n"
	.string "then it’s just the news. There’s a\l"
	.string "strike at a jute mill. I listened to all\l"
	.string "of it.$"

DelhiHouse_Text_3:
	.string "Eleven radios, with their backs off.\n"
	.string "There’s one that’s been polished. It’s\l"
	.string "tuned to a station that closed.$"

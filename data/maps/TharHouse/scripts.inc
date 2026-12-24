@ Written by world/build.py. Edit world/, not this file.
TharHouse_MapScripts::
	.byte 0

TharHouse_EventScript_Punaram::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, TharHouse_EventScript_Punaram_c0
	setspeaker Name_Punaram
	msgbox TharHouse_Text_1, MSGBOX_DEFAULT
	release
	end
TharHouse_EventScript_Punaram_c0::
	setspeaker Name_Punaram
	msgbox TharHouse_Text_2, MSGBOX_DEFAULT
	release
	end

TharHouse_EventScript_Drawing::
	lockall
	setspeaker NULL
	msgbox TharHouse_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox TharHouse_Text_4, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

TharHouse_Text_1:
	.string "She’s down there till eight. I do the\n"
	.string "bread.\p"
	.string "It’s flour, and salt, and you leave it in\n"
	.string "the hot sand. You don’t need any water.\l"
	.string "My mother used to say it’s bread for\l"
	.string "people who’ve been let down.$"

TharHouse_Text_2:
	.string "She came home, and she was wet to the\n"
	.string "knees, and she STOOD there, and dripped\l"
	.string "on my floor. I’ve never been so pleased\l"
	.string "about a floor.$"

TharHouse_Text_3:
	.string "Three plates. There’s a fourth one, a\n"
	.string "little one, up on its edge against the\l"
	.string "wall, where you’d see it.$"

TharHouse_Text_4:
	.string "Somebody’s drawn on the wall, low down,\n"
	.string "in charcoal. It’s a lot of lines, coming\l"
	.string "down, and three people under it with\l"
	.string "their arms up. It’s got a bit of glass\l"
	.string "over it.$"

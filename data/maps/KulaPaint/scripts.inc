@ Written by world/build.py. Edit world/, not this file.
KulaPaint_MapScripts::
	.byte 0

KulaPaint_EventScript_Drawer::
	lockall
	setspeaker NULL
	msgbox KulaPaint_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KulaPaint_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaPaint_EventScript_Brush::
	lockall
	setspeaker NULL
	msgbox KulaPaint_Text_3, MSGBOX_DEFAULT
	releaseall
	end

KulaPaint_Text_1:
	.string "Little boards, a whole drawer of them.\n"
	.string "They’re all the same word. “WELCOME.”\l"
	.string "They start off very wobbly.$"

KulaPaint_Text_2:
	.string "Underneath there’s one from a long time\n"
	.string "ago. It’s beautifully done. “DO NOT COME\l"
	.string "BACK.”$"

KulaPaint_Text_3:
	.string "A letter’s propped on the paint pots.\n"
	.string "“Dear Bapa, I’ve got the Tuesday off.”$"

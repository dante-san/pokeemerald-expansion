@ Written by world/build.py. Edit world/, not this file.
KulaOpen_MapScripts::
	.byte 0

KulaOpen_EventScript_Frame::
	lockall
	setspeaker NULL
	msgbox KulaOpen_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KulaOpen_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaOpen_EventScript_Forms::
	lockall
	setspeaker NULL
	msgbox KulaOpen_Text_3, MSGBOX_DEFAULT
	releaseall
	end

KulaOpen_Text_1:
	.string "A door. It’s blue. She’s sanded it, and\n"
	.string "she’s oiled the hinges, and she’s stood\l"
	.string "it against the wall.$"

KulaOpen_Text_2:
	.string "She’s hung her coat on it.$"

KulaOpen_Text_3:
	.string "“FORM 16. CLOSING OF A GYM.” She’s\n"
	.string "crossed out one word, and written\l"
	.string "another one in.$"

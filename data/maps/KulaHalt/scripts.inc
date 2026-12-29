@ Written by world/build.py. Edit world/, not this file.
KulaHalt_MapScripts::
	.byte 0

KulaHalt_EventScript_Cage::
	lockall
	setspeaker NULL
	msgbox KulaHalt_Text_1, MSGBOX_DEFAULT
	releaseall
	end

KulaHalt_EventScript_Lever::
	lockall
	setspeaker NULL
	msgbox KulaHalt_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaHalt_EventScript_Book::
	lockall
	setspeaker NULL
	msgbox KulaHalt_Text_3, MSGBOX_DEFAULT
	releaseall
	end

KulaHalt_Text_1:
	.string "The door’s tied back. There’s a clean\n"
	.string "dish of water in it, and a feather.$"

KulaHalt_Text_2:
	.string "A lever, off a wall at the end of the\n"
	.string "land. It isn’t joined on to anything. It\l"
	.string "hasn’t got a knob.$"

KulaHalt_Text_3:
	.string "A very old book of trains. There are\n"
	.string "four people’s handwriting in it. The last\l"
	.string "page just says, “ARRIVED.”$"

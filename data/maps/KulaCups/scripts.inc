@ Written by world/build.py. Edit world/, not this file.
KulaCups_MapScripts::
	.byte 0

KulaCups_EventScript_Pot::
	lockall
	setspeaker NULL
	msgbox KulaCups_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KulaCups_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaCups_EventScript_Punaram9::
	lock
	faceplayer
	setspeaker Name_Punaram9
	msgbox KulaCups_Text_3, MSGBOX_DEFAULT
	release
	end

KulaCups_Text_1:
	.string "A cutting, in a pot. It has four leaves.\n"
	.string "Next to it, there’s a very small cup\l"
	.string "without a rim.$"

KulaCups_Text_2:
	.string "It’s empty. It’s the first time in\n"
	.string "nineteen years.$"

KulaCups_Text_3:
	.string "I do the bread. I bake it in the sand.\n"
	.string "I’ve had to go and get hot sand, off\l"
	.string "Agnimitra.\p"
	.string "She sleeps right through. She used to\n"
	.string "get up at three and count it. …I got up\l"
	.string "at three. I counted HER.$"

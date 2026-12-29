@ Written by world/build.py. Edit world/, not this file.
KulaPost_MapScripts::
	.byte 0

KulaPost_EventScript_Letters::
	lockall
	setspeaker NULL
	msgbox KulaPost_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KulaPost_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaPost_EventScript_Env::
	lockall
	setspeaker NULL
	msgbox KulaPost_Text_3, MSGBOX_DEFAULT
	releaseall
	end

KulaPost_Text_1:
	.string "A seed catalogue. Another seed\n"
	.string "catalogue. A gas bill.$"

KulaPost_Text_2:
	.string "The gas bill’s in a frame.$"

KulaPost_Text_3:
	.string "She’s written her own address on an\n"
	.string "envelope. She’s written it eleven times.\l"
	.string "She’s got quicker at it.$"

@ Written by world/build.py. Edit world/, not this file.
KulaWarm_MapScripts::
	.byte 0

KulaWarm_EventScript_Basin::
	lockall
	setspeaker NULL
	msgbox KulaWarm_Text_1, MSGBOX_DEFAULT
	releaseall
	end

KulaWarm_EventScript_Mug::
	lockall
	setspeaker NULL
	msgbox KulaWarm_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaWarm_Text_1:
	.string "Warm water, straight up out of the\n"
	.string "ground. There’s one sock in it.$"

KulaWarm_Text_2:
	.string "A tin mug. It’s empty, right down to the\n"
	.string "sugar.$"

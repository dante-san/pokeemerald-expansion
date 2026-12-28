@ Written by world/build.py. Edit world/, not this file.
KulaLock_MapScripts::
	.byte 0

KulaLock_EventScript_Two::
	lockall
	setspeaker NULL
	msgbox KulaLock_Text_1, MSGBOX_DEFAULT
	releaseall
	end

KulaLock_EventScript_Hooks::
	lockall
	setspeaker NULL
	msgbox KulaLock_Text_2, MSGBOX_DEFAULT
	releaseall
	end

KulaLock_Text_1:
	.string "Two cups. One of them’s been washed so\n"
	.string "often that the flower’s come off. The\l"
	.string "other one’s like new.$"

KulaLock_Text_2:
	.string "Four hooks. They’ve got a key each.\n"
	.string "There’s a fifth hook.$"

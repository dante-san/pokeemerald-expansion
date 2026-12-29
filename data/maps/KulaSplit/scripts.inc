@ Written by world/build.py. Edit world/, not this file.
KulaSplit_MapScripts::
	.byte 0

KulaSplit_EventScript_Bed::
	lockall
	setspeaker NULL
	msgbox KulaSplit_Text_1, MSGBOX_DEFAULT
	releaseall
	end

KulaSplit_Text_1:
	.string "It’s too tidy. He’s been lying on the\n"
	.string "floor, by the crack in the door. There’s\l"
	.string "a pillow there, now. He didn’t put it\l"
	.string "there.$"

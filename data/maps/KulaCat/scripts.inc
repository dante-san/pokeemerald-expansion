@ Written by world/build.py. Edit world/, not this file.
KulaCat_MapScripts::
	.byte 0

KulaCat_EventScript_Dent::
	lockall
	setspeaker NULL
	msgbox KulaCat_Text_1, MSGBOX_DEFAULT
	releaseall
	end

KulaCat_Text_1:
	.string "There’s a dent in the cushion. There’s a\n"
	.string "much bigger dent, right at the edge,\l"
	.string "where somebody’s been trying not to\l"
	.string "disturb it.$"

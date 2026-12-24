@ Written by world/build.py. Edit world/, not this file.
SambalpurFarm_MapScripts::
	.byte 0

SambalpurFarm_EventScript_Aunt::
	lock
	faceplayer
	setspeaker NULL
	msgbox SambalpurFarm_Text_1, MSGBOX_DEFAULT
	release
	end

SambalpurFarm_EventScript_Sign1::
	msgbox SambalpurFarm_Text_2, MSGBOX_SIGN
	end

SambalpurFarm_EventScript_Sign2::
	msgbox SambalpurFarm_Text_3, MSGBOX_SIGN
	end

SambalpurFarm_Text_1:
	.string "Achyut’s out there talking to the rice\n"
	.string "again. He tells it the price. He thinks it\l"
	.string "helps.\p"
	.string "My sister lives over in the looms. We\n"
	.string "wave. It’s a wide river, for waving.$"

SambalpurFarm_Text_2:
	.string "Four pots. One’s got a crack, and it’s\n"
	.string "been mended with a line of blue thread.$"

SambalpurFarm_Text_3:
	.string "A photograph of a street. There’s a\n"
	.string "school, and a lamp, and a dog. On the\l"
	.string "back: “ours, before the fish got it.”$"

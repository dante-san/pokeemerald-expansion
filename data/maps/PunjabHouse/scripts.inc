@ Written by world/build.py. Edit world/, not this file.
PunjabHouse_MapScripts::
	.byte 0

PunjabHouse_EventScript_Surinder::
	lock
	faceplayer
	setspeaker Name_Surinder
	msgbox PunjabHouse_Text_1, MSGBOX_DEFAULT
	release
	end

PunjabHouse_EventScript_Clocks::
	lockall
	setspeaker NULL
	msgbox PunjabHouse_Text_2, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox PunjabHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

PunjabHouse_Text_1:
	.string "He’s up there again, isn’t he? With a\n"
	.string "cloth. He does the windows.\p"
	.string "It’s eleven hours, on the real one. I\n"
	.string "went, once. I took him a pickle. He’d got\l"
	.string "a kitchen, and it was so clean, and\l"
	.string "there was nobody in it. I cried in the\l"
	.string "airport. I said it was the pickle.$"

PunjabHouse_Text_2:
	.string "A telephone, under a crochet cover. It’s\n"
	.string "been dusted. There’s two clocks over it.\l"
	.string "One’s ten hours slow.$"

PunjabHouse_Text_3:
	.string "Somebody’s stuck a small paper sun on\n"
	.string "it, and a small paper moon, so that you’d\l"
	.string "know if he was asleep.$"

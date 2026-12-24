@ Written by world/build.py. Edit world/, not this file.
ErsamaHouse_MapScripts::
	.byte 0

ErsamaHouse_EventScript_Sabita2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, ErsamaHouse_EventScript_Sabita2_c0
	setspeaker Name_Sabita2
	msgbox ErsamaHouse_Text_1, MSGBOX_DEFAULT
	release
	end
ErsamaHouse_EventScript_Sabita2_c0::
	setspeaker Name_Sabita2
	msgbox ErsamaHouse_Text_2, MSGBOX_DEFAULT
	release
	end

ErsamaHouse_EventScript_Plates::
	lockall
	setspeaker NULL
	msgbox ErsamaHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

ErsamaHouse_Text_1:
	.string "You didn’t knock! Good. There’s nothing\n"
	.string "to knock on.\p"
	.string "My daughter buys me a door every year.\n"
	.string "There’s eleven of them in the cowshed.\l"
	.string "She’s a kind girl. She works with doors.\p"
	.string "I’d seven, in this house. I’ve got the\n"
	.string "one. But they never did find the boys.\l"
	.string "So I can’t, can I? What if they came, and\l"
	.string "it was shut?$"

ErsamaHouse_Text_2:
	.string "She’s put one on. A door. She came in\n"
	.string "with it on her back. I said, I won’t have\l"
	.string "it. I said, what if they come, and it’s\l"
	.string "shut?\p"
	.string "She said, “Ma. It opens from the\n"
	.string "outside.” She’d put the handle on the\l"
	.string "outside. …Well. I hadn’t thought of\l"
	.string "that.$"

ErsamaHouse_Text_3:
	.string "Seven plates, on the rack. Two of them\n"
	.string "are wet.$"

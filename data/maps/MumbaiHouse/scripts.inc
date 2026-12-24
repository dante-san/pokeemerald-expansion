@ Written by world/build.py. Edit world/, not this file.
MumbaiHouse_MapScripts::
	.byte 0

MumbaiHouse_EventScript_Dolly::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL16, MumbaiHouse_EventScript_Dolly_c0
	setspeaker Name_Dolly
	msgbox MumbaiHouse_Text_1, MSGBOX_DEFAULT
	release
	end
MumbaiHouse_EventScript_Dolly_c0::
	setspeaker Name_Dolly
	msgbox MumbaiHouse_Text_2, MSGBOX_DEFAULT
	release
	end

MumbaiHouse_EventScript_Shoes::
	lockall
	setspeaker NULL
	msgbox MumbaiHouse_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox MumbaiHouse_Text_4, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

MumbaiHouse_Text_1:
	.string "I’m from across the landing. I only\n"
	.string "water the plants. He’s at work. He’s\l"
	.string "always at work.\p"
	.string "We don’t shut our doors, on this floor.\n"
	.string "If you shut your door, somebody comes\l"
	.string "round to see if you’re ill.$"

MumbaiHouse_Text_2:
	.string "He came in at two in the morning, and he\n"
	.string "SAT DOWN. He took his tie off. I didn’t\l"
	.string "know it came off.\p"
	.string "He said, “Dolly, there’s a girl on nights\n"
	.string "who hasn’t got a watch.” I said, “Don’t\l"
	.string "you dare buy her one.”$"

MumbaiHouse_Text_3:
	.string "Pots, scrubbed till you can see your\n"
	.string "face. By the door there’s a pair of\l"
	.string "shoes. They’re small, and green, with a\l"
	.string "strap. They’ve been polished.$"

MumbaiHouse_Text_4:
	.string "You put your finger on one. It was\n"
	.string "polished this morning.$"

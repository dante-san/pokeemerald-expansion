@ Written by world/build.py. Edit world/, not this file.
LadakhHouse_MapScripts::
	.byte 0

LadakhHouse_EventScript_Angmo::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, LadakhHouse_EventScript_Angmo_c0
	setspeaker Name_Angmo
	msgbox LadakhHouse_Text_1, MSGBOX_DEFAULT
	release
	end
LadakhHouse_EventScript_Angmo_c0::
	setspeaker Name_Angmo
	msgbox LadakhHouse_Text_2, MSGBOX_DEFAULT
	release
	end

LadakhHouse_EventScript_Socks::
	lockall
	setspeaker NULL
	msgbox LadakhHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

LadakhHouse_Text_1:
	.string "I knit socks. I leave them on the nail,\n"
	.string "at the top of the pass, with a note.\l"
	.string "“Take one pair.” It’s for the lorry men.\p"
	.string "There was one came to my door, in ’08. He\n"
	.string "couldn’t feel his feet. I’d got nothing.\l"
	.string "I’d got a tea towel. So now I’ve got\l"
	.string "socks.\p"
	.string "He sends a card. He drives a tram. He’s\n"
	.string "got eight toes, and he’s ever so\l"
	.string "cheerful about it.$"

LadakhHouse_Text_2:
	.string "The lorries are getting through! It’s\n"
	.string "all mud, but it’s good mud. I’ve sent\l"
	.string "forty of them out this morning, with\l"
	.string "their socks on.$"

LadakhHouse_Text_3:
	.string "Thirty-one pairs, all rolled up. There’s\n"
	.string "a pair on top that’s been knitted with\l"
	.string "only four toes on each foot.$"

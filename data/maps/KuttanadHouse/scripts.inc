@ Written by world/build.py. Edit world/, not this file.
KuttanadHouse_MapScripts::
	.byte 0

KuttanadHouse_EventScript_Mathai::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL15, KuttanadHouse_EventScript_Mathai_c0
	setspeaker Name_Mathai
	msgbox KuttanadHouse_Text_1, MSGBOX_DEFAULT
	release
	end
KuttanadHouse_EventScript_Mathai_c0::
	setspeaker Name_Mathai
	msgbox KuttanadHouse_Text_2, MSGBOX_DEFAULT
	release
	end

KuttanadHouse_EventScript_Mark::
	lockall
	setspeaker NULL
	msgbox KuttanadHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

KuttanadHouse_Text_1:
	.string "I’m next door to Mariamma’s. I made the\n"
	.string "boy’s life jacket. He was nine. It’s\l"
	.string "orange, so that she could see him from\l"
	.string "the kitchen.\p"
	.string "I had the boat, that day. The first one.\n"
	.string "She waved at me. “No, no! You take\l"
	.string "them!” She’d got her good sari on.\p"
	.string "I went. She TOLD me to. You did what she\n"
	.string "told you.$"

KuttanadHouse_Text_2:
	.string "I made him another. A bigger one. He\n"
	.string "won’t have it. He says that one’s fine.\l"
	.string "It’s up round his ears.$"

KuttanadHouse_Text_3:
	.string "There’s a line in pencil on the wall, a\n"
	.string "long way over your head. It’s got a date\l"
	.string "next to it. Below that there are some\l"
	.string "others, much lower, with a name. “SAJI,\l"
	.string "7.” “SAJI, 8.” “SAJI, 9. Stop standing on\l"
	.string "your toes.”$"

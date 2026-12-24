@ Written by world/build.py. Edit world/, not this file.
AndamansHouse_MapScripts::
	.byte 0

AndamansHouse_EventScript_Martha::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL22, AndamansHouse_EventScript_Martha_c0
	setspeaker Name_Martha
	msgbox AndamansHouse_Text_1, MSGBOX_DEFAULT
	release
	end
AndamansHouse_EventScript_Martha_c0::
	setspeaker Name_Martha
	msgbox AndamansHouse_Text_2, MSGBOX_DEFAULT
	release
	end

AndamansHouse_EventScript_Mugs::
	lockall
	setspeaker NULL
	msgbox AndamansHouse_Text_3, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

AndamansHouse_Text_1:
	.string "The hens went first. They were all stood\n"
	.string "on the roof. So I thought, well, they’re\l"
	.string "not stupid. And I went up a coconut\l"
	.string "tree. I was fifty-eight.\p"
	.string "I held on to three children. They\n"
	.string "weren’t mine. They’re all right. One’s a\l"
	.string "dentist.\p"
	.string "My son was out in the boat. He’s never\n"
	.string "said a word about it. He comes on\l"
	.string "Sundays, and I make him a coffee, and he\l"
	.string "pours it down the sink, when he thinks\l"
	.string "that I’m not looking.$"

AndamansHouse_Text_2:
	.string "He came in on Sunday, and he drank it. He\n"
	.string "sat there and he DRANK it. He pulled a\l"
	.string "face. He said, “How much sugar do you\l"
	.string "put in this?”\p"
	.string "I’ve been putting three in, for twenty\n"
	.string "years. In case.$"

AndamansHouse_Text_3:
	.string "Nine tin mugs on nine hooks. Eight of\n"
	.string "them have got names on. They’ve all\l"
	.string "been polished this week.$"

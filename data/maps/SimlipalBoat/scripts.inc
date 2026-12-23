@ Written by world/build.py. Edit world/, not this file.
SimlipalBoat_MapScripts::
	.byte 0

SimlipalBoat_EventScript_Lochan::
	lock
	faceplayer
	setspeaker Name_Lochan
	msgbox SimlipalBoat_Text_1, MSGBOX_DEFAULT
	release
	end

SimlipalBoat_EventScript_Sign1::
	msgbox SimlipalBoat_Text_2, MSGBOX_SIGN
	end

SimlipalBoat_EventScript_Sign2::
	msgbox SimlipalBoat_Text_3, MSGBOX_SIGN
	end

SimlipalBoat_EventScript_Sign3::
	msgbox SimlipalBoat_Text_4, MSGBOX_SIGN
	end

SimlipalBoat_EventScript_Sign4::
	msgbox SimlipalBoat_Text_5, MSGBOX_SIGN
	end

SimlipalBoat_Text_1:
	.string "It’s the first house. There were eleven\n"
	.string "of them, and one goat. They’d built\l"
	.string "boats all their lives, so they built this.\l"
	.string "It’s got a KEEL.\p"
	.string "They used to say it called them. Before\n"
	.string "the big water. A voice, very low, a night\l"
	.string "and a day ahead of it. The ones who\l"
	.string "listened went up the hill. Then they\l"
	.string "went a bit further up.\p"
	.string "And they said, if ever you hear it STOP…\n"
	.string "My grandfather always coughed at that\l"
	.string "bit, and put the kettle on.$"

SimlipalBoat_Text_2:
	.string "A logbook, very old. The last pages are\n"
	.string "all in the same hand. “Day 9. No sea.”\l"
	.string "“Day 10. No sea.” “Day 11. No sea. The\l"
	.string "children asked what it was. We showed\l"
	.string "them the goat’s water.”$"

SimlipalBoat_Text_3:
	.string "A trunk with a rope handle. Inside\n"
	.string "there’s a folded sail. It’s been a tent,\l"
	.string "and a wedding, and a sail again.$"

SimlipalBoat_Text_4:
	.string "A chart, drawn on leaf. The coast’s in\n"
	.string "the wrong place by about four miles.\l"
	.string "There’s a line going inland, and a\l"
	.string "waterfall, and under it, very small,\l"
	.string "somebody’s drawn an eye.$"

SimlipalBoat_Text_5:
	.string "Two sea chests. One of them’s got a hole\n"
	.string "in the lid the size of a goat’s mouth.$"

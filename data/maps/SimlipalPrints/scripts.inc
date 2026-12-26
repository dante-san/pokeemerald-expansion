@ Written by world/build.py. Edit world/, not this file.
SimlipalPrints_MapScripts::
	.byte 0

SimlipalPrints_EventScript_Rathia::
	lock
	faceplayer
	setspeaker Name_Rathia
	msgbox SimlipalPrints_Text_1, MSGBOX_DEFAULT
	release
	end

SimlipalPrints_EventScript_Big::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DONPHAN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalPrints_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalPrints_EventScript_Suna::
	lock
	faceplayer
	setspeaker Name_Suna
	msgbox SimlipalPrints_Text_3, MSGBOX_DEFAULT
	release
	end

SimlipalPrints_EventScript_Sign1::
	msgbox SimlipalPrints_Text_4, MSGBOX_SIGN
	end

SimlipalPrints_Text_1:
	.string "It was my brother she worked with.\n"
	.string "Thirty years. When he died, we found her\l"
	.string "a good home, in Baripada. They were kind\l"
	.string "people.\p"
	.string "She walked back. It took her eleven\n"
	.string "days. She couldn’t get in at the door, so\l"
	.string "we took the door off.$"

SimlipalPrints_Text_2:
	.string "There’s a man’s blanket on Donphan’s\n"
	.string "back. It turns round, quickly, to see\l"
	.string "who you are.\p"
	.string "…It turns round again. It’s very polite\n"
	.string "about it.$"

SimlipalPrints_Text_3:
	.string "She sleeps on Uncle’s side. We sleep on\n"
	.string "the other side. All FIVE of us.\p"
	.string "If you wake up in the night she’s got\n"
	.string "her trunk on you. She’s counting.$"

SimlipalPrints_Text_4:
	.string "A man, and something enormous with its\n"
	.string "trunk round his neck. You can’t see\l"
	.string "much of the man. You can see he’s\l"
	.string "laughing.$"

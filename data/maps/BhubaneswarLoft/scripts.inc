@ Written by world/build.py. Edit world/, not this file.
BhubaneswarLoft_MapScripts::
	.byte 0

BhubaneswarLoft_EventScript_Lopa::
	lock
	faceplayer
	setspeaker Name_Lopa
	msgbox BhubaneswarLoft_Text_1, MSGBOX_DEFAULT
	release
	end

BhubaneswarLoft_EventScript_Kid::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarLoft_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarLoft_EventScript_Sign1::
	msgbox BhubaneswarLoft_Text_3, MSGBOX_SIGN
	end

BhubaneswarLoft_EventScript_Sign2::
	msgbox BhubaneswarLoft_Text_4, MSGBOX_SIGN
	end

BhubaneswarLoft_Text_1:
	.string "Eleven years in New Jersey. I dreamt\n"
	.string "about this bed, this fan, this exact\l"
	.string "noise.\p"
	.string "And now I can’t sleep without the noise\n"
	.string "of the snowplough. My brother’s\l"
	.string "recorded one for me. It’s him, going\l"
	.string "“rrrrrr”.$"

BhubaneswarLoft_Text_2:
	.string "Mama says I’m from here. I got here on\n"
	.string "Tuesday.\p"
	.string "I’ve got a tree, though. Aja planted it\n"
	.string "the day I was born, and it waited.$"

BhubaneswarLoft_Text_3:
	.string "Four suitcases. One’s unpacked. One’s\n"
	.string "half unpacked. Two are being used as a\l"
	.string "table.$"

BhubaneswarLoft_Text_4:
	.string "Two clocks. One says now. One says\n"
	.string "“Didn’t you eat yet?”$"

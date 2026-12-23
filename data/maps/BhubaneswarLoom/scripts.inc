@ Written by world/build.py. Edit world/, not this file.
BhubaneswarLoom_MapScripts::
	.byte 0

BhubaneswarLoom_EventScript_Kuni2::
	lock
	faceplayer
	goto_if_set FLAG_CH_LAMP, BhubaneswarLoom_EventScript_Kuni2_c0
	setspeaker Name_Kuni2
	msgbox BhubaneswarLoom_Text_1, MSGBOX_DEFAULT
	release
	end
BhubaneswarLoom_EventScript_Kuni2_c0::
	setspeaker Name_Kuni2
	msgbox BhubaneswarLoom_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarLoom_EventScript_Helper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPINARAK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BhubaneswarLoom_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BhubaneswarLoom_EventScript_Sign1::
	msgbox BhubaneswarLoom_Text_4, MSGBOX_SIGN
	end

BhubaneswarLoom_Text_1:
	.string "Every window in this street is a thread,\n"
	.string "and I’ve got nine hundred and sixty of\l"
	.string "them.\p"
	.string "My mother’s loom took four months for a\n"
	.string "sari. Mine takes till supper. She came up\l"
	.string "to look, and she said, “Your border’s\l"
	.string "crooked.” It WAS.$"

BhubaneswarLoom_Text_2:
	.string "I saw one lamp come back, last night. I\n"
	.string "put it in the cloth. Third row, one gold\l"
	.string "window on its own.$"

BhubaneswarLoom_Text_3:
	.string "Spinarak has its own window. Fortieth\n"
	.string "floor, far left. It’s changed the colour\l"
	.string "eleven times today.$"

BhubaneswarLoom_Text_4:
	.string "Punched cards, tied up with ribbon.\n"
	.string "“PASAPALI.” “BOITA.” “RAIN, SMALL.”\l"
	.string "“RAIN, THE OTHER KIND.”$"

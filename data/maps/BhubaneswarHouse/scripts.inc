@ Written by world/build.py. Edit world/, not this file.
BhubaneswarHouse_MapScripts::
	.byte 0

BhubaneswarHouse_EventScript_Sarita::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHouse_EventScript_Sarita_c0
	setspeaker Name_Sarita
	msgbox BhubaneswarHouse_Text_1, MSGBOX_DEFAULT
	release
	end
BhubaneswarHouse_EventScript_Sarita_c0::
	setspeaker Name_Sarita
	msgbox BhubaneswarHouse_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarHouse_EventScript_Gagan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHouse_EventScript_Gagan_c0
	setspeaker Name_Gagan
	msgbox BhubaneswarHouse_Text_3, MSGBOX_DEFAULT
	release
	end
BhubaneswarHouse_EventScript_Gagan_c0::
	setspeaker Name_Gagan
	msgbox BhubaneswarHouse_Text_4, MSGBOX_DEFAULT
	release
	end

BhubaneswarHouse_EventScript_Son::
	lock
	faceplayer
	setspeaker NULL
	msgbox BhubaneswarHouse_Text_5, MSGBOX_DEFAULT
	release
	end

BhubaneswarHouse_Text_1:
	.string "He lost his wife and his girl and he\n"
	.string "asked them nicely. NICELY. And they\l"
	.string "said no!\p"
	.string "I’d have given it to him. I’d have\n"
	.string "carried it there myself.$"

BhubaneswarHouse_Text_2:
	.string "I’ve started a tin. It’s for his bus\n"
	.string "fare. …He’s got a boat? Then it’s for his\l"
	.string "lunch.$"

BhubaneswarHouse_Text_3:
	.string "And next June, no rain? And the June\n"
	.string "after? How many girls then?\p"
	.string "…I’m not saying he’s wrong. I’m saying I\n"
	.string "don’t know how to say it to him.$"

BhubaneswarHouse_Text_4:
	.string "I’m writing him a letter. I’ve started it\n"
	.string "four times. It says “I’m sorry”, and\l"
	.string "then I don’t know what comes next.$"

BhubaneswarHouse_Text_5:
	.string "They’ve been arguing since Tuesday.\n"
	.string "They hold hands the whole time. It’s\l"
	.string "weird.$"

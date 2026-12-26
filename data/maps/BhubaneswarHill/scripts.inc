@ Written by world/build.py. Edit world/, not this file.
BhubaneswarHill_MapScripts::
	.byte 0

BhubaneswarHill_EventScript_Dinabandhu::
	lock
	faceplayer
	goto_if_set FLAG_CH_DRAWN, BhubaneswarHill_EventScript_Dinabandhu_drawn
	goto_if_set FLAG_CH_DROWNED, BhubaneswarHill_EventScript_Dinabandhu_village
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHill_EventScript_Dinabandhu_later
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_1, MSGBOX_DEFAULT
	release
	end
BhubaneswarHill_EventScript_Dinabandhu_later::
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_3, MSGBOX_DEFAULT
	release
	end
BhubaneswarHill_EventScript_Dinabandhu_village::
	setspeaker NULL
	msgbox BhubaneswarHill_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Uma
	msgbox BhubaneswarHill_Text_6, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_7, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_SCRATCH
	delay 90
	fadescreen FADE_FROM_BLACK
	setspeaker NULL
	msgbox BhubaneswarHill_Text_8, MSGBOX_DEFAULT
	setflag FLAG_CH_DRAWN
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message BhubaneswarHill_Text_9
	waitfanfare
	waitmessage
	waitbuttonpress
	release
	end
BhubaneswarHill_EventScript_Dinabandhu_drawn::
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_10, MSGBOX_DEFAULT
	release
	end

BhubaneswarHill_EventScript_Uma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHill_EventScript_Uma_c0
	setspeaker Name_Uma
	msgbox BhubaneswarHill_Text_11, MSGBOX_DEFAULT
	release
	end
BhubaneswarHill_EventScript_Uma_c0::
	setspeaker Name_Uma
	msgbox BhubaneswarHill_Text_12, MSGBOX_DEFAULT
	release
	end

BhubaneswarHill_EventScript_Sign1::
	msgbox BhubaneswarHill_Text_13, MSGBOX_SIGN
	end

BhubaneswarHill_Text_1:
	.string "I draw the maps. A hill’s thirty metres.\n"
	.string "That’s four! It’s a HEAP. There isn’t a\l"
	.string "sign for a heap. I’d have to leave it\l"
	.string "out.$"

BhubaneswarHill_Text_2:
	.string "It’s printed. Nobody at the office has\n"
	.string "noticed.$"

BhubaneswarHill_Text_3:
	.string "A hill’s got to have a height. I’ve put\n"
	.string "sixty-three.$"

BhubaneswarHill_Text_4:
	.string "You show him the map of the village. He\n"
	.string "holds it up to the light.$"

BhubaneswarHill_Text_5:
	.string "But that’s under the DAM. That’s forty\n"
	.string "metres of water. You can’t put a village\l"
	.string "on a lake. There isn’t a sign for…$"

BhubaneswarHill_Text_6:
	.string "Dinabandhu.$"

BhubaneswarHill_Text_7:
	.string "…Whereabouts was the pond?$"

BhubaneswarHill_Text_8:
	.string "It’s dark outside when he puts the pen\n"
	.string "down. Uma’s been holding the lamp.$"

BhubaneswarHill_Text_9:
	.string "You’re given a printed map, still a bit\n"
	.string "damp.$"

BhubaneswarHill_Text_10:
	.string "The man fell in, you said. I’ve put him in.\n"
	.string "I’ve put “1”.$"

BhubaneswarHill_Text_11:
	.string "Sixty-three of us stood on it, the\n"
	.string "night the water came. I was on my\l"
	.string "father’s shoulders.\p"
	.string "YOU tell them it’s a heap.$"

BhubaneswarHill_Text_12:
	.string "He put it on the table and went to wash\n"
	.string "his hands. He was a long time washing\l"
	.string "his hands.$"

BhubaneswarHill_Text_13:
	.string "A map, half drawn. There’s one small ring,\n"
	.string "in pencil, behind the rice mill. It’s been\l"
	.string "rubbed out and put back so often that\l"
	.string "the paper’s gone thin.$"

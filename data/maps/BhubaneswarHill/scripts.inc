@ Written by world/build.py. Edit world/, not this file.
BhubaneswarHill_MapScripts::
	.byte 0

BhubaneswarHill_EventScript_Dinabandhu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHill_EventScript_Dinabandhu_c0
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_1, MSGBOX_DEFAULT
	release
	end
BhubaneswarHill_EventScript_Dinabandhu_c0::
	setspeaker Name_Dinabandhu
	msgbox BhubaneswarHill_Text_2, MSGBOX_DEFAULT
	release
	end

BhubaneswarHill_EventScript_Uma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BhubaneswarHill_EventScript_Uma_c0
	setspeaker Name_Uma
	msgbox BhubaneswarHill_Text_3, MSGBOX_DEFAULT
	release
	end
BhubaneswarHill_EventScript_Uma_c0::
	setspeaker Name_Uma
	msgbox BhubaneswarHill_Text_4, MSGBOX_DEFAULT
	release
	end

BhubaneswarHill_EventScript_Sign1::
	msgbox BhubaneswarHill_Text_5, MSGBOX_SIGN
	end

BhubaneswarHill_Text_1:
	.string "I draw the maps. A hill’s thirty metres.\n"
	.string "That’s four! It’s a HEAP. There isn’t a\l"
	.string "sign for a heap. I’d have to leave it\l"
	.string "out.$"

BhubaneswarHill_Text_2:
	.string "It’s printed. Nobody at the office has\n"
	.string "noticed.\p"
	.string "A hill’s got to have a height. I’ve put\n"
	.string "sixty-three.$"

BhubaneswarHill_Text_3:
	.string "Sixty-three of us stood on it, the\n"
	.string "night the water came. I was on my\l"
	.string "father’s shoulders.\p"
	.string "YOU tell them it’s a heap.$"

BhubaneswarHill_Text_4:
	.string "He put it on the table and went to wash\n"
	.string "his hands. He was a long time washing\l"
	.string "his hands.$"

BhubaneswarHill_Text_5:
	.string "A map, half drawn. There’s one small ring,\n"
	.string "in pencil, behind the rice mill. It’s been\l"
	.string "rubbed out and put back so often that\l"
	.string "the paper’s gone thin.$"

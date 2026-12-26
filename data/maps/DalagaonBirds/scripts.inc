@ Written by world/build.py. Edit world/, not this file.
DalagaonBirds_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DalagaonBirds_OnTransition
	.byte 0

DalagaonBirds_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL8, DalagaonBirds_EventScript_Show_TEMP_12
	end

DalagaonBirds_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

DalagaonBirds_EventScript_Sanu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, DalagaonBirds_EventScript_Sanu_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, DalagaonBirds_EventScript_Sanu_c1
	setspeaker Name_Sanu
	msgbox DalagaonBirds_Text_1, MSGBOX_DEFAULT
	release
	end
DalagaonBirds_EventScript_Sanu_c0::
	setspeaker Name_Sanu
	msgbox DalagaonBirds_Text_2, MSGBOX_DEFAULT
	release
	end
DalagaonBirds_EventScript_Sanu_c1::
	setspeaker Name_Sanu
	msgbox DalagaonBirds_Text_3, MSGBOX_DEFAULT
	release
	end

DalagaonBirds_EventScript_Rukuna::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, DalagaonBirds_EventScript_Rukuna_c0
	setspeaker Name_Rukuna
	msgbox DalagaonBirds_Text_4, MSGBOX_DEFAULT
	release
	end
DalagaonBirds_EventScript_Rukuna_c0::
	setspeaker Name_Rukuna
	msgbox DalagaonBirds_Text_5, MSGBOX_DEFAULT
	release
	end

DalagaonBirds_EventScript_Nirupa::
	lock
	faceplayer
	setspeaker Name_Nirupa
	msgbox DalagaonBirds_Text_6, MSGBOX_DEFAULT
	release
	end

DalagaonBirds_EventScript_Look1::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, DalagaonBirds_EventScript_Look1_c0
	setspeaker NULL
	msgbox DalagaonBirds_Text_7, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
DalagaonBirds_EventScript_Look1_c0::
	setspeaker NULL
	msgbox DalagaonBirds_Text_8, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

DalagaonBirds_Text_1:
	.string "That one’s a bus ticket! Ma’s down\n"
	.string "there, working. She sends me one every\l"
	.string "month. It’s so I’ll know that she could.\p"
	.string "I’ve never seen a bus. Is it true it\n"
	.string "KNEELS?$"

DalagaonBirds_Text_2:
	.string "I went DOWN! I went on the BUS! It\n"
	.string "SHAKES! I was sick twice, and a lady\l"
	.string "gave me a lime!\p"
	.string "And I got off, and I said, “Ma, it’s this\n"
	.string "way.” And I brought her up.$"

DalagaonBirds_Text_3:
	.string "That’s twenty. I’ve got them all wings.\p"
	.string "…I asked Uncle Kanu how much it is to go\n"
	.string "the other way.$"

DalagaonBirds_Text_4:
	.string "She went for one winter. It’s two years.\n"
	.string "The money’s good, and there’s always\l"
	.string "one more month.\p"
	.string "He’s never cried about it. He folds.$"

DalagaonBirds_Text_5:
	.string "He’s nine. He’s never touched the\n"
	.string "ground. He went down four hundred\l"
	.string "steps to fetch her, and he didn’t tell\l"
	.string "anybody till he was on the third.$"

DalagaonBirds_Text_6:
	.string "He held my hand the whole way up. He\n"
	.string "made me shut my eyes on the bridge. I’d\l"
	.string "forgotten how to do bridges.\p"
	.string "…That’s every ticket. That’s every\n"
	.string "single one I sent.$"

DalagaonBirds_Text_7:
	.string "Bus tickets, folded into birds. They all\n"
	.string "say the same thing. “KARANJIA. ONE,\l"
	.string "SINGLE.” None of them have been used.$"

DalagaonBirds_Text_8:
	.string "Bus tickets, folded into birds. The last\n"
	.string "one’s got his own name on. It says “TWO,\l"
	.string "TO THE TOP”.$"

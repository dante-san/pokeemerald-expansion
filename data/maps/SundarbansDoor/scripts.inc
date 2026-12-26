@ Written by world/build.py. Edit world/, not this file.
SundarbansDoor_MapScripts::
	.byte 0

SundarbansDoor_EventScript_Fulkumari::
	lock
	faceplayer
	goto_if_set FLAG_CH_KEYHUNG, SundarbansDoor_EventScript_Fulkumari_after
	goto_if_set FLAG_CH_KEYGIVEN, SundarbansDoor_EventScript_Fulkumari_key
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_2, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_BLUEKEY, SundarbansDoor_EventScript_Fulkumari_end
	setspeaker NULL
	msgbox SundarbansDoor_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SundarbansDoor_EventScript_Fulkumari_end
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_4, MSGBOX_DEFAULT
	setflag FLAG_CH_DOORFOUND
SundarbansDoor_EventScript_Fulkumari_end::
	release
	end
SundarbansDoor_EventScript_Fulkumari_key::
	setspeaker NULL
	msgbox SundarbansDoor_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_6, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	msgbox SundarbansDoor_Text_7, MSGBOX_DEFAULT
	setflag FLAG_CH_KEYHUNG
	release
	end
SundarbansDoor_EventScript_Fulkumari_after::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL16, SundarbansDoor_EventScript_Fulkumari_tooth
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_8, MSGBOX_DEFAULT
	release
	end
SundarbansDoor_EventScript_Fulkumari_tooth::
	setspeaker Name_Fulkumari
	msgbox SundarbansDoor_Text_9, MSGBOX_DEFAULT
	release
	end

SundarbansDoor_EventScript_Sign1::
	msgbox SundarbansDoor_Text_10, MSGBOX_SIGN
	end

SundarbansDoor_EventScript_Look5::
	lockall
	goto_if_set FLAG_CH_KEYHUNG, SundarbansDoor_EventScript_Look5_c0
	setspeaker NULL
	msgbox SundarbansDoor_Text_11, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
SundarbansDoor_EventScript_Look5_c0::
	setspeaker NULL
	msgbox SundarbansDoor_Text_12, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

SundarbansDoor_Text_1:
	.string "Mind the corner, it comes up when it’s\n"
	.string "wet. It came up the creek last year, at\l"
	.string "night, on the big tide. It KNOCKED.\l"
	.string "Three times.$"

SundarbansDoor_Text_2:
	.string "So I opened the door. And it was a door.$"

SundarbansDoor_Text_3:
	.string "Tell her whose it is?$"

SundarbansDoor_Text_4:
	.string "…He’s still got the KEY? Does he want it\n"
	.string "back? We’d have to eat on the floor.\l"
	.string "We’d do it, though. You tell him.$"

SundarbansDoor_Text_5:
	.string "You give her the key.$"

SundarbansDoor_Text_6:
	.string "It hasn’t got a lock any more. It’s only\n"
	.string "got the hole. …No. He knows that. He\l"
	.string "knows that, doesn’t he?$"

SundarbansDoor_Text_7:
	.string "She hangs it over the cradle, on a\n"
	.string "string.$"

SundarbansDoor_Text_8:
	.string "We’ve put an extra plate out, on his\n"
	.string "corner. In case he’s passing.$"

SundarbansDoor_Text_9:
	.string "She’s cut her first tooth on it! On his\n"
	.string "key! You tell him that. You tell him it\l"
	.string "OPENED something.$"

SundarbansDoor_Text_10:
	.string "A blue door, on four bricks, laid for\n"
	.string "supper. There are two plates, and a face\l"
	.string "in chalk where the third one’s going to\l"
	.string "go.$"

SundarbansDoor_Text_11:
	.string "A cradle. Somebody small’s looking at\n"
	.string "the ceiling, as if there ought to be\l"
	.string "something there.$"

SundarbansDoor_Text_12:
	.string "A cradle, with a key hung over it, going\n"
	.string "round very slowly. Somebody small’s\l"
	.string "watching it go.$"

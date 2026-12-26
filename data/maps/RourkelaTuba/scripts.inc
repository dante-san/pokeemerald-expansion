@ Written by world/build.py. Edit world/, not this file.
RourkelaTuba_MapScripts::
	.byte 0

RourkelaTuba_EventScript_Tulu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, RourkelaTuba_EventScript_Tulu_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL7, RourkelaTuba_EventScript_Tulu_c1
	setspeaker Name_Tulu
	msgbox RourkelaTuba_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaTuba_EventScript_Tulu_c0::
	setspeaker Name_Tulu
	msgbox RourkelaTuba_Text_2, MSGBOX_DEFAULT
	release
	end
RourkelaTuba_EventScript_Tulu_c1::
	setspeaker Name_Tulu
	msgbox RourkelaTuba_Text_3, MSGBOX_DEFAULT
	release
	end

RourkelaTuba_EventScript_Gajendra::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL8, RourkelaTuba_EventScript_Gajendra_c0
	setspeaker Name_Gajendra
	msgbox RourkelaTuba_Text_4, MSGBOX_DEFAULT
	release
	end
RourkelaTuba_EventScript_Gajendra_c0::
	setspeaker Name_Gajendra
	msgbox RourkelaTuba_Text_5, MSGBOX_DEFAULT
	release
	end

RourkelaTuba_EventScript_Sign1::
	msgbox RourkelaTuba_Text_6, MSGBOX_SIGN
	end

RourkelaTuba_Text_1:
	.string "I wanted the flute. But he can’t hear a\n"
	.string "flute. He can’t hear anything, since the\l"
	.string "hammers.\p"
	.string "He can feel this one, though. It comes\n"
	.string "up through the floor.$"

RourkelaTuba_Text_2:
	.string "I did the whole song! It’s the one from\n"
	.string "their wedding. He didn’t take his hand\l"
	.string "off the floor till I’d been stopped for\l"
	.string "AGES.$"

RourkelaTuba_Text_3:
	.string "Four notes! He said the third one’s\n"
	.string "flat. It WAS flat! He got it with his\l"
	.string "HAND!$"

RourkelaTuba_Text_4:
	.string "It’s no use shouting. Forty years, next\n"
	.string "to the big hammer. Put your hand down,\l"
	.string "there. Flat.\p"
	.string "…There. THAT’S my boy.$"

RourkelaTuba_Text_5:
	.string "That’s what they were playing when I\n"
	.string "first saw his mother. I’d know it in the\l"
	.string "dark.$"

RourkelaTuba_Text_6:
	.string "“FORTY YEARS, NO ACCIDENTS.” Next to it\n"
	.string "somebody’s pinned up a wedding\l"
	.string "photograph, with a brass band in it. The\l"
	.string "tuba’s been ringed in pencil.$"

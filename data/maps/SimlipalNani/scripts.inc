@ Written by world/build.py. Edit world/, not this file.
SimlipalNani_MapScripts::
	.byte 0

SimlipalNani_EventScript_Titli::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_LAMPS, SimlipalNani_EventScript_Titli_no_GroundAfter
	goto SimlipalNani_EventScript_GroundAfter
SimlipalNani_EventScript_Titli_no_GroundAfter::
	goto_if_set FLAG_CH_EARTHED, SimlipalNani_EventScript_Titli_done
	goto_if_set FLAG_CH_EARTH, SimlipalNani_EventScript_Titli_give
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_2, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_3, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_4, MSGBOX_DEFAULT
	release
	end
SimlipalNani_EventScript_Titli_give::
	setspeaker NULL
	msgbox SimlipalNani_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_7, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox SimlipalNani_Text_8, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_9, MSGBOX_DEFAULT
	closemessage
	delay 70
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_11, MSGBOX_DEFAULT
	setflag FLAG_CH_EARTHED
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_AMULET_COIN
	release
	end
SimlipalNani_EventScript_Titli_done::
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_13, MSGBOX_DEFAULT
	release
	end

SimlipalNani_EventScript_Sign1::
	msgbox SimlipalNani_Text_14, MSGBOX_SIGN
	end

SimlipalNani_EventScript_Sign2::
	msgbox SimlipalNani_Text_15, MSGBOX_SIGN
	end

SimlipalNani_EventScript_GroundAfter::
	setspeaker Name_Titli
	msgbox SimlipalNani_Text_16, MSGBOX_DEFAULT
	release
	end

SimlipalNani_Text_1:
	.string "I’m eighty-eight, and I’ve never\n"
	.string "touched the ground. Not with one toe. I\l"
	.string "was born in that bed, and I’ve no\l"
	.string "complaints about it.$"

SimlipalNani_Text_2:
	.string "It was my husband who went down. Every\n"
	.string "Friday, with the honey. I used to say,\l"
	.string "“What did you bring me?” And he’d say,\l"
	.string "“Well, there was a man with a hat…” He\l"
	.string "brought me the whole of the market like\l"
	.string "that. Twenty-six years.$"

SimlipalNani_Text_3:
	.string "He’s down there now. By the stream,\n"
	.string "under the kusum. That’s how we do it.\l"
	.string "You go back to the bottom.$"

SimlipalNani_Text_4:
	.string "I can’t do the stairs, my love. It isn’t\n"
	.string "sad. I only wonder what it’s LIKE for\l"
	.string "him. What it feels like. To lie on.$"

SimlipalNani_Text_5:
	.string "You hold out the pot of red earth.$"

SimlipalNani_Text_6:
	.string "What’s this? Is it a plant? It hasn’t\n"
	.string "got a plant in it.$"

SimlipalNani_Text_7:
	.string "…Oh. Put it on the floor. Put it down\n"
	.string "THERE. Give me your arm.$"

SimlipalNani_Text_8:
	.string "She puts one foot in it. She stands\n"
	.string "there, on your arm, with her eyes shut.\l"
	.string "Her toes are moving.$"

SimlipalNani_Text_9:
	.string "It’s warm.$"

SimlipalNani_Text_10:
	.string "It doesn’t MOVE. Eighty-eight years,\n"
	.string "I’ve been rocked. He used to say it was\l"
	.string "so STILL down there. I thought he\l"
	.string "meant it was quiet.$"

SimlipalNani_Text_11:
	.string "Well. That’s all right, then. He always\n"
	.string "did hate to be woken up.$"

SimlipalNani_Text_12:
	.string "Under the pillow. No, the other one. It\n"
	.string "was for a journey, and I’ve had it now.$"

SimlipalNani_Text_13:
	.string "I do it every morning. One foot, and\n"
	.string "then the other. I say, “Good morning,\l"
	.string "you old lump.”$"

SimlipalNani_Text_14:
	.string "Twenty-six years of Fridays: a blue\n"
	.string "button, a bus ticket, half a tune on a\l"
	.string "bit of paper, a drawing of a man with a\l"
	.string "hat.$"

SimlipalNani_Text_15:
	.string "A trunk, packed for a journey. There’s a\n"
	.string "pair of sandals on the top. They’ve\l"
	.string "never been worn, and they’re the size\l"
	.string "people were in 1960.$"

SimlipalNani_Text_16:
	.string "I go down on Fridays, now. And I come\n"
	.string "back up, and I say, “Well, there was a\l"
	.string "man with a hat…”$"

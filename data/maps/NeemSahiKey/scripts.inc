@ Written by world/build.py. Edit world/, not this file.
NeemSahiKey_MapScripts::
	.byte 0

NeemSahiKey_EventScript_Swagatika::
	lock
	faceplayer
	setspeaker Name_Swagatika
	msgbox NeemSahiKey_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiKey_Text_2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NeemSahiKey_EventScript_Swagatika_no
	setspeaker NULL
	msgbox NeemSahiKey_Text_3, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NEEM_SAHI_KEY_PARROT, NeemSahiKey_Movement_4
	waitmovement 0
	playmoncry SPECIES_CHATOT, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox NeemSahiKey_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiKey_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox NeemSahiKey_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Swagatika
	msgbox NeemSahiKey_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Swagatika
	msgbox NeemSahiKey_Text_9, MSGBOX_DEFAULT
	release
	end
NeemSahiKey_EventScript_Swagatika_no::
	setspeaker Name_Swagatika
	msgbox NeemSahiKey_Text_10, MSGBOX_DEFAULT
	release
	end

NeemSahiKey_EventScript_Parrot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHATOT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox NeemSahiKey_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NeemSahiKey_EventScript_Sign1::
	msgbox NeemSahiKey_Text_12, MSGBOX_SIGN
	end

NeemSahiKey_Text_1:
	.string "You found the pot! They’re out. They’re\n"
	.string "having the row about the cat. I only\l"
	.string "rent the corner.$"

NeemSahiKey_Text_2:
	.string "Swagatika: D’you want to hear\n"
	.string "something? Shout. Anything.$"

NeemSahiKey_Text_3:
	.string "“THAT’S MY SPOON!”$"

NeemSahiKey_Movement_4:
	emote_exclamation_mark
	step_end

NeemSahiKey_Text_5:
	.string "Chatot puts its head on one side. And\n"
	.string "then, in an old, old lady’s voice:$"

NeemSahiKey_Text_6:
	.string "“Girls. GIRLS! Not on an empty\n"
	.string "stomach.”$"

NeemSahiKey_Text_7:
	.string "Outside, in the lane, the row’s stopped.$"

NeemSahiKey_Text_8:
	.string "That’s their mother. She’s been gone\n"
	.string "eleven years. It only says it when\l"
	.string "somebody shouts.$"

NeemSahiKey_Text_9:
	.string "…So. Now you know about the cat.$"

NeemSahiKey_Text_10:
	.string "No. It’s hard, isn’t it, in somebody\n"
	.string "else’s house? THEY manage.$"

NeemSahiKey_Text_11:
	.string "Chatot looks at you as if you’ve been\n"
	.string "told once already.$"

NeemSahiKey_Text_12:
	.string "Two cups, two spoons, two plates.\n"
	.string "They’ve all got a name on, in red, so\l"
	.string "there’s always something to shout\l"
	.string "about.$"

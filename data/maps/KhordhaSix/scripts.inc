@ Written by world/build.py. Edit world/, not this file.
KhordhaSix_MapScripts::
	.byte 0

KhordhaSix_EventScript_Renu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaSix_EventScript_Renu_c0
	setspeaker Name_Renu
	msgbox KhordhaSix_Text_1, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Renu_c0::
	setspeaker Name_Renu
	msgbox KhordhaSix_Text_2, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Munu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaSix_EventScript_Munu_c0
	setspeaker Name_Munu
	msgbox KhordhaSix_Text_3, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Munu_c0::
	setspeaker Name_Munu
	msgbox KhordhaSix_Text_4, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Golu::
	lock
	faceplayer
	setspeaker Name_Golu
	msgbox KhordhaSix_Text_5, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Guard::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaSix_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaSix_EventScript_Sign1::
	msgbox KhordhaSix_Text_7, MSGBOX_SIGN
	end

KhordhaSix_Text_1:
	.string "We were four. Now I put six plates down.\p"
	.string "Yesterday I put four, by mistake.\n"
	.string "Nobody said a word. All four of mine got\l"
	.string "up and went for two more.$"

KhordhaSix_Text_2:
	.string "The form came. “Relationship to the\n"
	.string "children.” There’s a line about this long\l"
	.string "to write it on.\p"
	.string "I wrote, “They like the crispy bits.”$"

KhordhaSix_Text_3:
	.string "We’re only staying till the road’s\n"
	.string "mended. I haven’t unpacked.$"

KhordhaSix_Text_4:
	.string "The road home’s mended now. I went and\n"
	.string "looked at it.\p"
	.string "…Renu Mausi’s put a hook up for my bag,\n"
	.string "though. It’d be rude to leave a hook.$"

KhordhaSix_Text_5:
	.string "He sleeps across the door. It isn’t so\n"
	.string "nobody gets IN.\p"
	.string "It’s me. I walk about when I’m asleep. I\n"
	.string "always go the same way. Didi says that’s\l"
	.string "where our house was.$"

KhordhaSix_Text_6:
	.string "Stoutland opens one eye. It counts the\n"
	.string "children, all the way to six, and shuts\l"
	.string "it again.$"

KhordhaSix_Text_7:
	.string "Sandals, in two rows. The two smallest\n"
	.string "pairs still have sand in them. Nobody’s\l"
	.string "shaken it out.$"

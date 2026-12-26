@ Written by world/build.py. Edit world/, not this file.
KhordhaSix_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaSix_OnTransition
	.byte 0

KhordhaSix_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Show_TEMP_12
	end

KhordhaSix_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

KhordhaSix_EventScript_Renu::
	lock
	faceplayer
	goto_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Renu_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaSix_EventScript_Renu_c1
	setspeaker Name_Renu
	msgbox KhordhaSix_Text_1, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Renu_c0::
	setspeaker Name_Renu
	msgbox KhordhaSix_Text_2, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Renu_c1::
	setspeaker Name_Renu
	msgbox KhordhaSix_Text_3, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Munu::
	lock
	faceplayer
	goto_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Munu_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaSix_EventScript_Munu_c1
	setspeaker Name_Munu
	msgbox KhordhaSix_Text_4, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Munu_c0::
	setspeaker Name_Munu
	msgbox KhordhaSix_Text_5, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Munu_c1::
	setspeaker Name_Munu
	msgbox KhordhaSix_Text_6, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Golu::
	lock
	faceplayer
	goto_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Golu_after
	setspeaker Name_Golu
	msgbox KhordhaSix_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Golu
	msgbox KhordhaSix_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaSix_Text_9, MSGBOX_DEFAULT
	setflag FLAG_CH_GOLU
	release
	end
KhordhaSix_EventScript_Golu_after::
	setspeaker Name_Golu
	msgbox KhordhaSix_Text_10, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Upendra::
	lock
	faceplayer
	goto_if_set FLAG_CH_SEVEN, KhordhaSix_EventScript_Upendra_after
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_DESTINY_KNOT
	goto_if_eq VAR_RESULT, FALSE, KhordhaSix_EventScript_Upendra_bagfull
	setflag FLAG_CH_SEVEN
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_13, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Upendra_bagfull::
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_14, MSGBOX_DEFAULT
	release
	end
KhordhaSix_EventScript_Upendra_after::
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Upendra
	msgbox KhordhaSix_Text_16, MSGBOX_DEFAULT
	release
	end

KhordhaSix_EventScript_Guard::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Guard_c0
	setspeaker NULL
	msgbox KhordhaSix_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end
KhordhaSix_EventScript_Guard_c0::
	setspeaker NULL
	msgbox KhordhaSix_Text_18, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaSix_EventScript_Sandals::
	lockall
	goto_if_set FLAG_CH_FATHER, KhordhaSix_EventScript_Sandals_seven
	setspeaker NULL
	msgbox KhordhaSix_Text_19, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
KhordhaSix_EventScript_Sandals_seven::
	setspeaker NULL
	msgbox KhordhaSix_Text_20, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

KhordhaSix_Text_1:
	.string "We were four. Now I put six plates down.\p"
	.string "Yesterday I put four, by mistake.\n"
	.string "Nobody said a word. All four of mine got\l"
	.string "up and went for two more.$"

KhordhaSix_Text_2:
	.string "He won’t sit down till everybody’s sat. I\n"
	.string "said, in this house somebody’s got to go\l"
	.string "first. So he sat. That’s seven.\p"
	.string "I’ve still got the form. Somebody’s\n"
	.string "drawn a house on the back.$"

KhordhaSix_Text_3:
	.string "The form came. “Relationship to the\n"
	.string "children.” There’s a line about this long\l"
	.string "to write it on.\p"
	.string "I wrote, “They like the crispy bits.”$"

KhordhaSix_Text_4:
	.string "We’re only staying till the road’s\n"
	.string "mended. I haven’t unpacked.$"

KhordhaSix_Text_5:
	.string "…I’ve unpacked.\p"
	.string "I’m keeping the hook, though. I asked.$"

KhordhaSix_Text_6:
	.string "The road home’s mended now. I went and\n"
	.string "looked at it.\p"
	.string "…Renu Mausi’s put a hook up for my bag,\n"
	.string "though. It’d be rude to leave a hook.$"

KhordhaSix_Text_7:
	.string "He sleeps across the door. It isn’t so\n"
	.string "nobody gets IN.$"

KhordhaSix_Text_8:
	.string "It’s me. I walk about when I’m asleep. I\n"
	.string "always go the same way. Didi says that’s\l"
	.string "where our house was.$"

KhordhaSix_Text_9:
	.string "There’s a bit of string round his wrist.\n"
	.string "The other end’s been cut.$"

KhordhaSix_Text_10:
	.string "I slept right through! Baba says I\n"
	.string "snore. He sat up all night to listen.$"

KhordhaSix_Text_11:
	.string "I got here at three in the morning. He\n"
	.string "was out in the lane, walking. Fast\l"
	.string "asleep. I put the other end of the\l"
	.string "string in his hand.$"

KhordhaSix_Text_12:
	.string "He didn’t wake up. He turned round, and\n"
	.string "went to bed.$"

KhordhaSix_Text_13:
	.string "He says we shan’t need it now. You have\n"
	.string "it.$"

KhordhaSix_Text_14:
	.string "It’s only small. Haven’t you got a\n"
	.string "corner?$"

KhordhaSix_Text_15:
	.string "I’m building. Next door, two rooms and a\n"
	.string "pump. Renu Didi told me where the front\l"
	.string "door goes.$"

KhordhaSix_Text_16:
	.string "It goes opposite hers.$"

KhordhaSix_Text_17:
	.string "Stoutland opens one eye. It counts the\n"
	.string "children, all the way to six, and shuts\l"
	.string "it again.$"

KhordhaSix_Text_18:
	.string "Stoutland counts them, all the way to\n"
	.string "seven. It looks pleased. It counts them\l"
	.string "again.$"

KhordhaSix_Text_19:
	.string "Sandals, in two rows. The two smallest\n"
	.string "pairs still have sand in them. Nobody’s\l"
	.string "shaken it out.$"

KhordhaSix_Text_20:
	.string "Sandals, in two rows, and a big pair that\n"
	.string "doesn’t match. They’re borrowed. He\l"
	.string "came here without any.$"

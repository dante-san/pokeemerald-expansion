@ Written by world/build.py. Edit world/, not this file.
SambalpurMap_MapScripts::
	.byte 0

SambalpurMap_EventScript_Brundaban::
	lock
	faceplayer
	goto_if_set FLAG_CH_MAPDONE, SambalpurMap_EventScript_Brundaban_after
	goto_if_set FLAG_CH_DRAWN, SambalpurMap_EventScript_Brundaban_give
	goto_if_set FLAG_CH_DROWNED, SambalpurMap_EventScript_Brundaban_again
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_2, MSGBOX_DEFAULT
	setflag FLAG_CH_DROWNED
	setspeaker NULL
	playfanfare MUS_OBTAIN_ITEM
	message SambalpurMap_Text_3
	waitfanfare
	waitmessage
	waitbuttonpress
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_4, MSGBOX_DEFAULT
	release
	end
SambalpurMap_EventScript_Brundaban_again::
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_5, MSGBOX_DEFAULT
	release
	end
SambalpurMap_EventScript_Brundaban_give::
	setspeaker NULL
	msgbox SambalpurMap_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SambalpurMap_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_WIDE_LENS
	goto_if_eq VAR_RESULT, FALSE, SambalpurMap_EventScript_Brundaban_bagfull
	setflag FLAG_CH_MAPDONE
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_9, MSGBOX_DEFAULT
	release
	end
SambalpurMap_EventScript_Brundaban_bagfull::
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_10, MSGBOX_DEFAULT
	release
	end
SambalpurMap_EventScript_Brundaban_after::
	setspeaker Name_Brundaban
	msgbox SambalpurMap_Text_11, MSGBOX_DEFAULT
	release
	end

SambalpurMap_EventScript_Look1::
	lockall
	goto_if_set FLAG_CH_MAPDONE, SambalpurMap_EventScript_Look1_c0
	setspeaker NULL
	msgbox SambalpurMap_Text_12, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
SambalpurMap_EventScript_Look1_c0::
	setspeaker NULL
	msgbox SambalpurMap_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

SambalpurMap_Text_1:
	.string "THAT was our school. THAT was the pond,\n"
	.string "and I fell in it, there. It’s all under the\l"
	.string "dam. I was nine.$"

SambalpurMap_Text_2:
	.string "On the printed map it’s just blue. I’ve\n"
	.string "written to them. They say you can’t put\l"
	.string "a village on a lake.$"

SambalpurMap_Text_3:
	.string "You’re given a map, drawn by hand.$"

SambalpurMap_Text_4:
	.string "You get about. If you ever meet\n"
	.string "anybody who draws the real ones…$"

SambalpurMap_Text_5:
	.string "They’re in Bhubaneswar, the map people.\n"
	.string "Behind the rice mill, somebody said.$"

SambalpurMap_Text_6:
	.string "You give him the printed sheet. He looks\n"
	.string "for a long time at the blue.$"

SambalpurMap_Text_7:
	.string "There’s a school. There’s a pond. There’s\n"
	.string "one very small ring next to it, with a\l"
	.string "number: 1.$"

SambalpurMap_Text_8:
	.string "…That’s me. That’s where I fell IN!$"

SambalpurMap_Text_9:
	.string "He’s put the tree in. I never told him\n"
	.string "there was a tree.$"

SambalpurMap_Text_10:
	.string "Put something down a minute. I want to\n"
	.string "give you my glass. I don’t need it now,\l"
	.string "he’s done it nice and big.$"

SambalpurMap_Text_11:
	.string "Eleven people have been in to look. We\n"
	.string "all stood round it. Somebody said,\l"
	.string "“That’s our gate,” and somebody else\l"
	.string "said, “Shut it, then, the goat’ll get\l"
	.string "out.”$"

SambalpurMap_Text_12:
	.string "The same village, twice. In the second\n"
	.string "one he’s remembered the tree.$"

SambalpurMap_Text_13:
	.string "The old drawings, and between them a\n"
	.string "printed sheet. It says GOVERNMENT OF\l"
	.string "INDIA on it. There’s a school at the\l"
	.string "bottom of the lake.$"

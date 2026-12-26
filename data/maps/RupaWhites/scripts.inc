@ Written by world/build.py. Edit world/, not this file.
RupaWhites_MapScripts::
	.byte 0

RupaWhites_EventScript_Sanjukta::
	lock
	faceplayer
	goto_if_set FLAG_CH_WHITES, RupaWhites_EventScript_Sanjukta_after
	goto_if_set FLAG_CH_PAPA, RupaWhites_EventScript_Sanjukta_fit
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_2, MSGBOX_DEFAULT
	release
	end
RupaWhites_EventScript_Sanjukta_fit::
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_5, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_MUSCLE_BAND
	goto_if_eq VAR_RESULT, FALSE, RupaWhites_EventScript_Sanjukta_bagfull
	setflag FLAG_CH_WHITES
	release
	end
RupaWhites_EventScript_Sanjukta_bagfull::
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_6, MSGBOX_DEFAULT
	release
	end
RupaWhites_EventScript_Sanjukta_after::
	setspeaker Name_Sanjukta
	msgbox RupaWhites_Text_7, MSGBOX_DEFAULT
	release
	end

RupaWhites_EventScript_Tunu::
	lock
	faceplayer
	goto_if_set FLAG_CH_PAPA, RupaWhites_EventScript_Tunu_c0
	setspeaker Name_Tunu
	msgbox RupaWhites_Text_8, MSGBOX_DEFAULT
	release
	end
RupaWhites_EventScript_Tunu_c0::
	setspeaker Name_Tunu
	msgbox RupaWhites_Text_9, MSGBOX_DEFAULT
	release
	end

RupaWhites_EventScript_Sign1::
	msgbox RupaWhites_Text_10, MSGBOX_SIGN
	end

RupaWhites_Text_1:
	.string "My husband thinks I threw them out. He\n"
	.string "said, “Where are my whites?” I said,\l"
	.string "“WHAT whites?” That was when the mill\l"
	.string "shut.$"

RupaWhites_Text_2:
	.string "I iron them on Fridays. He’s at the\n"
	.string "bridge.$"

RupaWhites_Text_3:
	.string "He came home and said, “I don’t\n"
	.string "suppose…” and I’d got them down before\l"
	.string "he’d finished.$"

RupaWhites_Text_4:
	.string "They FIT. He’s looking in the mirror, he\n"
	.string "can’t make it out. I’ve let them out a\l"
	.string "bit, every year.$"

RupaWhites_Text_5:
	.string "He was wearing this when he hit it. He\n"
	.string "says, give it to whoever told him.$"

RupaWhites_Text_6:
	.string "Your bag’s full. It’ll keep. It’s kept\n"
	.string "since 1998.$"

RupaWhites_Text_7:
	.string "He’s got grass on the knees. Look at\n"
	.string "that! GRASS! I’m not washing them.$"

RupaWhites_Text_8:
	.string "Jhili Didi lets me play. I’m the wicket.$"

RupaWhites_Text_9:
	.string "Papa’s teaching me to field! I’m not the\n"
	.string "wicket any more!$"

RupaWhites_Text_10:
	.string "Cricket whites, on a hanger, with a 7 on\n"
	.string "the pocket. The iron’s still warm.$"

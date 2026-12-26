@ Written by world/build.py. Edit world/, not this file.
KoraputWhistle_MapScripts::
	.byte 0

KoraputWhistle_EventScript_Sukri::
	lock
	faceplayer
	goto_if_set FLAG_CH_SIXAGAIN, KoraputWhistle_EventScript_Sukri_after
	goto_if_set FLAG_CH_SIXOCLOCK, KoraputWhistle_EventScript_Sukri_again
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_2, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_FLUTE, KoraputWhistle_EventScript_Sukri_end
	setspeaker NULL
	msgbox KoraputWhistle_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KoraputWhistle_EventScript_Sukri_end
	closemessage
	playfanfare MUS_RG_POKE_FLUTE
	waitfanfare
	setspeaker NULL
	msgbox KoraputWhistle_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_5, MSGBOX_DEFAULT
	setflag FLAG_CH_SIXOCLOCK
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_6, MSGBOX_DEFAULT
KoraputWhistle_EventScript_Sukri_end::
	release
	end
KoraputWhistle_EventScript_Sukri_again::
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_7, MSGBOX_DEFAULT
	release
	end
KoraputWhistle_EventScript_Sukri_after::
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Sukri
	msgbox KoraputWhistle_Text_9, MSGBOX_DEFAULT
	release
	end

KoraputWhistle_EventScript_Buli::
	lock
	faceplayer
	goto_if_set FLAG_CH_SIXAGAIN, KoraputWhistle_EventScript_Buli_c0
	setspeaker Name_Buli
	msgbox KoraputWhistle_Text_10, MSGBOX_DEFAULT
	release
	end
KoraputWhistle_EventScript_Buli_c0::
	setspeaker Name_Buli
	msgbox KoraputWhistle_Text_11, MSGBOX_DEFAULT
	release
	end

KoraputWhistle_EventScript_Look1::
	lockall
	goto_if_set FLAG_CH_SIXAGAIN, KoraputWhistle_EventScript_Look1_c0
	setspeaker NULL
	msgbox KoraputWhistle_Text_12, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
KoraputWhistle_EventScript_Look1_c0::
	setspeaker NULL
	msgbox KoraputWhistle_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

KoraputWhistle_Text_1:
	.string "Every morning, at six, there was a flute\n"
	.string "on that radio. I learnt the goats to\l"
	.string "come to it. Then one winter it wasn’t on.$"

KoraputWhistle_Text_2:
	.string "I’m teaching this one. But I’ve only got\n"
	.string "it up to the high bit.$"

KoraputWhistle_Text_3:
	.string "Play the Blue Flute?$"

KoraputWhistle_Text_4:
	.string "It only knows one tune. Her eyes are\n"
	.string "shut. Just before the high bit, she\l"
	.string "breathes in.$"

KoraputWhistle_Text_5:
	.string "THERE. She used to breathe in, there.\n"
	.string "You could hear it. So I did, too. Thirty\l"
	.string "years, every morning, her and me.$"

KoraputWhistle_Text_6:
	.string "…Is she well?$"

KoraputWhistle_Text_7:
	.string "You tell her. Tell her the goats still\n"
	.string "come.$"

KoraputWhistle_Text_8:
	.string "It was ON! At six! And there’s somebody\n"
	.string "new, doing the breathing. He’s terrible.$"

KoraputWhistle_Text_9:
	.string "She’s laughing. You can hear her\n"
	.string "laughing, in the middle.$"

KoraputWhistle_Text_10:
	.string "Phwee. Phww. …I’ve got a tooth out. It\n"
	.string "goes through the hole.$"

KoraputWhistle_Text_11:
	.string "I got it right to the end! And eleven\n"
	.string "goats came in the house!$"

KoraputWhistle_Text_12:
	.string "The radio. It’s on, very low. It’s\n"
	.string "between stations. Nobody’s moved the\l"
	.string "knob, in case.$"

KoraputWhistle_Text_13:
	.string "The radio. The knob hasn’t been touched\n"
	.string "for years. Somebody’s stood a flower\l"
	.string "next to it.$"

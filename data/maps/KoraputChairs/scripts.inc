@ Written by world/build.py. Edit world/, not this file.
KoraputChairs_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KoraputChairs_OnTransition
	.byte 0

KoraputChairs_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_SANHOME, KoraputChairs_EventScript_Show_TEMP_12
	end

KoraputChairs_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

KoraputChairs_EventScript_Hiramani::
	lock
	faceplayer
	goto_if_set FLAG_CH_SANHOME, KoraputChairs_EventScript_Hiramani_home
	goto_if_set FLAG_CH_CHAIR, KoraputChairs_EventScript_Hiramani_after
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_2, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_SANATAN, KoraputChairs_EventScript_Hiramani_end
	setspeaker NULL
	msgbox KoraputChairs_Text_3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KoraputChairs_EventScript_Hiramani_end
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_4, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_KORAPUT_CHAIRS_HIRAMANI, KoraputChairs_Movement_5
	delay 40
	setspeaker NULL
	msgbox KoraputChairs_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, KoraputChairs_EventScript_Hiramani_bagfull
	setflag FLAG_CH_CHAIR
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_7, MSGBOX_DEFAULT
KoraputChairs_EventScript_Hiramani_end::
	release
	end
KoraputChairs_EventScript_Hiramani_bagfull::
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_8, MSGBOX_DEFAULT
	release
	end
KoraputChairs_EventScript_Hiramani_after::
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_9, MSGBOX_DEFAULT
	release
	end
KoraputChairs_EventScript_Hiramani_home::
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Hiramani
	msgbox KoraputChairs_Text_11, MSGBOX_DEFAULT
	release
	end

KoraputChairs_EventScript_Sanatan::
	lock
	faceplayer
	setspeaker Name_Sanatan
	msgbox KoraputChairs_Text_12, MSGBOX_DEFAULT
	release
	end

KoraputChairs_EventScript_Look1::
	lockall
	goto_if_set FLAG_CH_CHAIR, KoraputChairs_EventScript_Look1_c0
	setspeaker NULL
	msgbox KoraputChairs_Text_13, MSGBOX_DEFAULT
	closemessage
	releaseall
	end
KoraputChairs_EventScript_Look1_c0::
	setspeaker NULL
	msgbox KoraputChairs_Text_14, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

KoraputChairs_Text_1:
	.string "The year the rain didn’t come, their\n"
	.string "mothers all went down to find work. I’d\l"
	.string "got a floor. So I’d got eleven children.$"

KoraputChairs_Text_2:
	.string "I hadn’t got chairs. So I got chairs.\n"
	.string "They’re grown, now. They’ve all gone\l"
	.string "down, too.$"

KoraputChairs_Text_3:
	.string "Tell her about Sanatan?$"

KoraputChairs_Text_4:
	.string "The KETTLE one! Is he thin? Does he\n"
	.string "still talk with his mouth full?$"

KoraputChairs_Movement_5:
	walk_in_place_faster_up
	step_end

KoraputChairs_Text_6:
	.string "She goes along the wall to the third\n"
	.string "chair. She takes the cloth off. She\l"
	.string "dusts it, and she doesn’t put the cloth\l"
	.string "back.$"

KoraputChairs_Text_7:
	.string "Take that with you. I still cook for\n"
	.string "twelve. I can’t do it any smaller.$"

KoraputChairs_Text_8:
	.string "You’ve no room? Then sit down and eat it\n"
	.string "here. Not THERE.$"

KoraputChairs_Text_9:
	.string "Don’t sit on them, will you? You don’t\n"
	.string "sit on somebody’s chair.$"

KoraputChairs_Text_10:
	.string "He says his chair’s shrunk. I said, sit\n"
	.string "up straight.$"

KoraputChairs_Text_11:
	.string "…Ten. That’s only ten more.$"

KoraputChairs_Text_12:
	.string "I’ve got to go back on Tuesday. She’s\n"
	.string "packed for twelve.\p"
	.string "It HAS shrunk. My knees are up by my\n"
	.string "ears. I’m not moving.$"

KoraputChairs_Text_13:
	.string "Eleven chairs. They’re all small. Every\n"
	.string "one’s got a clean cloth over it, and\l"
	.string "there’s a name on the back, done with a\l"
	.string "nail.$"

KoraputChairs_Text_14:
	.string "Ten chairs with a clean cloth on, and\n"
	.string "one without. There’s a name on the back\l"
	.string "of each, done with a nail.$"

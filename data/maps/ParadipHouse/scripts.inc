@ Written by world/build.py. Edit world/, not this file.
ParadipHouse_MapScripts::
	.byte 0

ParadipHouse_EventScript_Jhuna::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_SONG, ParadipHouse_EventScript_Jhuna_no_SongAfter
	goto ParadipHouse_EventScript_SongAfter
ParadipHouse_EventScript_Jhuna_no_SongAfter::
	goto_if_set FLAG_CH_BIJU_TOLD, ParadipHouse_EventScript_Jhuna_warm
	goto_if_set FLAG_CH_BIJU, ParadipHouse_EventScript_Jhuna_biju
	goto_if_set FLAG_CH_SHARE_C, ParadipHouse_EventScript_Jhuna_met
	goto_if_unset FLAG_CH_SHARE, ParadipHouse_EventScript_Jhuna_met
	setflag FLAG_CH_SHARE_C
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_1, MSGBOX_DEFAULT
ParadipHouse_EventScript_Jhuna_met::
	goto_if_set FLAG_CH_LIGHT, ParadipHouse_EventScript_Jhuna_after
	goto_if_set FLAG_CH_FLOAT, ParadipHouse_EventScript_Jhuna_float
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_3, MSGBOX_DEFAULT
	release
	end
ParadipHouse_EventScript_Jhuna_float::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_4, MSGBOX_DEFAULT
	closemessage
	delay 60
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_5, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_6, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_7
	waitmovement 0
	delay 80
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_9, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_10
	waitmovement 0
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_11, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_12, MSGBOX_DEFAULT
	setflag FLAG_CH_LIGHT
	closemessage
	delay 60
	fadedefaultbgm
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_13, MSGBOX_DEFAULT
ParadipHouse_EventScript_Jhuna_give::
	setspeaker NULL
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, ParadipHouse_EventScript_Jhuna_full
	setflag FLAG_CH_BAND
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_14, MSGBOX_DEFAULT
	release
	end
ParadipHouse_EventScript_Jhuna_full::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_15, MSGBOX_DEFAULT
	release
	end
ParadipHouse_EventScript_Jhuna_found::
	setflag FLAG_CH_SAGARIKA_TOLD
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_18
	waitmovement 0
	delay 60
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_19, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipHouse_Text_20, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_21, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_22
	waitmovement 0
	delay 40
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_24, MSGBOX_DEFAULT
	release
	end
ParadipHouse_EventScript_Jhuna_biju::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_25, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox ParadipHouse_Text_26, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	delay 80
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_27
	waitmovement 0
	delay 100
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_28
	waitmovement 0
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipHouse_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipHouse_Text_32, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_33, MSGBOX_DEFAULT
	closemessage
	delay 100
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_34
	waitmovement 0
	delay 40
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_36, MSGBOX_DEFAULT
	applymovement LOCALID_PARADIP_HOUSE_JHUNA, ParadipHouse_Movement_37
	waitmovement 0
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_38, MSGBOX_DEFAULT
	setflag FLAG_CH_BIJU_TOLD
	fadedefaultbgm
	release
	end
ParadipHouse_EventScript_Jhuna_warm::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_39, MSGBOX_DEFAULT
	release
	end
ParadipHouse_EventScript_Jhuna_after::
	goto_if_unset FLAG_CH_BAND, ParadipHouse_EventScript_Jhuna_give
	goto_if_unset FLAG_CH_SAGARIKA, ParadipHouse_EventScript_Jhuna_slept
	goto_if_unset FLAG_CH_SAGARIKA_TOLD, ParadipHouse_EventScript_Jhuna_found
ParadipHouse_EventScript_Jhuna_slept::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_40, MSGBOX_DEFAULT
	release
	end

ParadipHouse_EventScript_Wick::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LITWICK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipHouse_Text_41, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipHouse_EventScript_Sign1::
	msgbox ParadipHouse_Text_42, MSGBOX_SIGN
	end

ParadipHouse_EventScript_SongAfter::
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_43, MSGBOX_DEFAULT
	setspeaker Name_Jhuna
	msgbox ParadipHouse_Text_44, MSGBOX_DEFAULT
	release
	end

ParadipHouse_Text_1:
	.string "First share? I told Basanti, I don’t\n"
	.string "NEED it. …Is that pomfret? Put it there.\l"
	.string "No, there. You’ll take some home. You\l"
	.string "will.$"

ParadipHouse_Text_2:
	.string "You’re looking at my lamp. Everyone\n"
	.string "does. My son Biju was out in the big\l"
	.string "storm, the one before yours. Eleven\l"
	.string "years. His boat was called Sagarika. She\l"
	.string "never came in.$"

ParadipHouse_Text_3:
	.string "The harbour turned their lights off at\n"
	.string "midnight and said, “No one’s coming now,\l"
	.string "Jhuna.” So I put mine in the window. And\l"
	.string "then I thought, well, I can’t be the one\l"
	.string "who puts it out.\p"
	.string "People say it’s sad. It’s only a lamp. It\n"
	.string "takes one minute a day.$"

ParadipHouse_Text_4:
	.string "What have you got there? Oh, a glass\n"
	.string "float. We used to have hundreds of…$"

ParadipHouse_Text_5:
	.string "That’s my writing. I painted that. I\n"
	.string "painted all of his.$"

ParadipHouse_Text_6:
	.string "Where? Where was it? …In the mangrove,\n"
	.string "by the boards? On THIS side?$"

ParadipHouse_Movement_7:
	walk_in_place_faster_up
	step_end

ParadipHouse_Text_8:
	.string "Child. That’s inside the bar. The current\n"
	.string "only brings things there from inside\l"
	.string "the bar. I’ve sold fish on that creek\l"
	.string "for fifty years, I know what it brings.$"

ParadipHouse_Text_9:
	.string "He was inside. He’d got all that way. You\n"
	.string "can see my window from there. You can\l"
	.string "see the big light, and then, under it,\l"
	.string "you can see mine.$"

ParadipHouse_Movement_10:
	walk_in_place_faster_down
	step_end

ParadipHouse_Text_11:
	.string "Eleven years, I’ve thought he was out in\n"
	.string "the dark.$"

ParadipHouse_Text_12:
	.string "He wasn’t in the dark.$"

ParadipHouse_Text_13:
	.string "Leave it with me? Thank you. And take\n"
	.string "this. He used to tie it round his head\l"
	.string "and say it made him braver. He’d left it\l"
	.string "on the hook that day.$"

ParadipHouse_Text_14:
	.string "The lamp? No, it stays on. It isn’t for\n"
	.string "him now. There’s always somebody’s.$"

ParadipHouse_Text_15:
	.string "You’ve no room in that bag. I’ll keep it\n"
	.string "on the hook. It’s used to the hook.$"

ParadipHouse_Text_16:
	.string "You’ve got sand on you. That’s not our\n"
	.string "sand.$"

ParadipHouse_Text_17:
	.string "…At Sanjabati? She’s at SANJABATI?\n"
	.string "With her lamp on?$"

ParadipHouse_Movement_18:
	walk_in_place_faster_up
	step_end

ParadipHouse_Text_19:
	.string "What did it say? On the wall? Say it\n"
	.string "again.$"

ParadipHouse_Text_20:
	.string "“4 a.m. Can see both lights. Nearly in.”$"

ParadipHouse_Text_21:
	.string "He always wrote that. “Nearly in.” He\n"
	.string "wrote it on his school books. He was\l"
	.string "never nearly in. He was always an hour\l"
	.string "late, and he’d always eaten.$"

ParadipHouse_Movement_22:
	walk_in_place_faster_down
	step_end

ParadipHouse_Text_23:
	.string "BOTH lights. You heard him. He could see\n"
	.string "mine.$"

ParadipHouse_Text_24:
	.string "And something’s held her up, all this\n"
	.string "time, so she wouldn’t go down? I hope\l"
	.string "you said thank you to it.$"

ParadipHouse_Text_25:
	.string "You’ve gone a funny colour. Sit. Have\n"
	.string "you eaten?$"

ParadipHouse_Text_26:
	.string "You tell her about the ship. You tell her\n"
	.string "about the top bunk, and the cards, and\l"
	.string "what he asked.$"

ParadipHouse_Movement_27:
	walk_in_place_faster_up
	step_end

ParadipHouse_Movement_28:
	walk_in_place_faster_down
	step_end

ParadipHouse_Text_29:
	.string "Is he warm?$"

ParadipHouse_Text_30:
	.string "He’s warm.$"

ParadipHouse_Text_31:
	.string "Has he got people?$"

ParadipHouse_Text_32:
	.string "He’s got people. They play cards. He’s\n"
	.string "got the top one, so that he can see out.$"

ParadipHouse_Text_33:
	.string "And I’ve only to go down there, and say\n"
	.string "his name.$"

ParadipHouse_Movement_34:
	walk_in_place_faster_up
	step_end

ParadipHouse_Text_35:
	.string "Well, then there’s no hurry, is there? He\n"
	.string "can wait. He was always late. It’ll do him\l"
	.string "good.$"

ParadipHouse_Text_36:
	.string "I’ve got the oil till March. I’ll go when\n"
	.string "I’m ready. I’ll put my good sari on.$"

ParadipHouse_Movement_37:
	walk_in_place_faster_down
	step_end

ParadipHouse_Text_38:
	.string "He can see it. Did he say it like that?\n"
	.string "“I can see it”? …That’s what it’s FOR.$"

ParadipHouse_Text_39:
	.string "It’s his turn to wait up for ME.$"

ParadipHouse_Text_40:
	.string "I slept right through. Litwick lit it by\n"
	.string "itself. I came down in the morning, and\l"
	.string "it looked so PLEASED with itself.$"

ParadipHouse_Text_41:
	.string "Litwick sits under the lamp in the\n"
	.string "window. It turned up in the third winter\l"
	.string "and got to work, without being asked.\l"
	.string "It’s never once let the flame go out.$"

ParadipHouse_Text_42:
	.string "One plate, one cup. And one more plate,\n"
	.string "and one more cup, washed and turned\l"
	.string "over.$"

ParadipHouse_Text_43:
	.string "I go down, some mornings. Only when I’m\n"
	.string "up. He’s still flat.$"

ParadipHouse_Text_44:
	.string "I’ve got my good sari out. It’s only\n"
	.string "airing.$"

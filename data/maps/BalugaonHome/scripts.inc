BalugaonHome_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHome_OnFrame
	.byte 0

BalugaonHome_OnFrame:
	map_script_2 VAR_TEMP_0, 0, BalugaonHome_EventScript_Enter
	.2byte 0

BalugaonHome_EventScript_Enter::
	setvar VAR_TEMP_0, 1
	goto_if_eq VAR_BALUGAON_STATE, 2, BalugaonHome_EventScript_SeeTrunk
	goto_if_set FLAG_BALUGAON_HEARD_RADIO, BalugaonHome_EventScript_EnterDone
	lockall
	setflag FLAG_BALUGAON_HEARD_RADIO
	say Name_Radio, BalugaonHome_Text_Radio1
	setspeaker NULL
	msgbox BalugaonHome_Text_Letter, MSGBOX_DEFAULT
	releaseall
BalugaonHome_EventScript_EnterDone:
	end

BalugaonHome_EventScript_SeeTrunk::
	lockall
	playse SE_PIN
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BalugaonHome_Text_SeeTrunk, MSGBOX_DEFAULT
	releaseall
	end

BalugaonHome_EventScript_Radio::
	lockall
	say Name_Radio, BalugaonHome_Text_Radio2
	releaseall
	end

BalugaonHome_EventScript_Kitchen::
	msgbox BalugaonHome_Text_Kitchen, MSGBOX_SIGN
	end

BalugaonHome_EventScript_Trunk::
	lockall
	goto_if_eq VAR_BALUGAON_STATE, 2, BalugaonHome_EventScript_TakeBag
	msgbox BalugaonHome_Text_Trunk, MSGBOX_DEFAULT
	releaseall
	end

BalugaonHome_EventScript_TakeBag::
	msgbox BalugaonHome_Text_TakeBag, MSGBOX_DEFAULT
	closemessage
	playse SE_M_GUST
	delay 40
	msgbox BalugaonHome_Text_TooFast, MSGBOX_DEFAULT
	closemessage
	warp MAP_BALUGAON_HOME_NIGHT, 7, 6
	waitstate
	releaseall
	end

BalugaonHome_Text_Radio1:
	.string "…we repeat. The super cyclone has\n"
	.string "turned towards Chilika. It comes ashore\l"
	.string "TONIGHT, soon after dark. Not tomorrow.\l"
	.string "TONIGHT.\p"
	.string "Winds of two hundred and sixty\n"
	.string "kilometres an hour. If you are near the\l"
	.string "shore, go to a shelter NOW. Do not wait\l"
	.string "to see it.$"

BalugaonHome_Text_Letter:
	.string "Ma and Bapa are at a wedding in Khordha.\n"
	.string "The road’s shut, and they can’t get\l"
	.string "back.\p"
	.string "They made you promise one thing. “Go to\n"
	.string "Professor Ketaki, up at the gym. It’s\l"
	.string "the big yellow one with the flag. Do\l"
	.string "what she says.”$"

BalugaonHome_Text_Radio2:
	.string "…tonight, soon after dark. Do not wait\n"
	.string "to see it. We repeat…$"

BalugaonHome_Text_Kitchen:
	.string "Steel tumblers, a warm stove, one\n"
	.string "mango left. Ma left you dinner.$"

BalugaonHome_Text_Trunk:
	.string "The blue trunk, painted with flowers.\n"
	.string "Your bag’s inside, half packed.\p"
	.string "But you promised. Professor Ketaki\n"
	.string "first, up at the gym.$"

BalugaonHome_Text_TakeBag:
	.string "You shut the windows and take your\n"
	.string "bag out of the blue trunk.\p"
	.string "The light under the door has turned\n"
	.string "violet.$"

BalugaonHome_Text_TooFast:
	.string "The wind did not wait for dark.$"

BalugaonHome_Text_SeeTrunk:
	.string "There it is, by the wall. The blue trunk.$"

BalugaonHome_EventScript_TV::
	goto_if_eq VAR_BALUGAON_STATE, 2, BalugaonHome_EventScript_TVSnow
	msgbox BalugaonHome_Text_TV, MSGBOX_SIGN
	end

BalugaonHome_EventScript_TVSnow::
	msgbox BalugaonHome_Text_TVSnow, MSGBOX_SIGN
	end

BalugaonHome_Text_TV:
	.string "It’s the cricket. India need nine off\n"
	.string "the last over.\p"
	.string "A strip along the bottom says CYCLONE\n"
	.string "WARNING. It’s covering up the score.$"

BalugaonHome_Text_TVSnow:
	.string "The picture’s all snow. The aerial went\n"
	.string "past the window a minute ago.\p"
	.string "You’ll never know about the nine runs.$"

BalugaonHome_EventScript_Bat::
	msgbox BalugaonHome_Text_Bat, MSGBOX_SIGN
	end

BalugaonHome_Text_Bat:
	.string "Your bat. The ball under it has been\n"
	.string "over the temple wall eleven times.$"

BalugaonHome_EventScript_Plant::
	msgbox BalugaonHome_Text_Plant, MSGBOX_SIGN
	end

BalugaonHome_Text_Plant:
	.string "A money plant. Ma says it brings luck\n"
	.string "if you steal it. This one’s bought.$"

BalugaonHome_EventScript_Pots::
	msgbox BalugaonHome_Text_Pots, MSGBOX_SIGN
	end

BalugaonHome_Text_Pots:
	.string "Drinking water, in the brass and the\n"
	.string "blue. It’s cold even in May.$"

BalugaonHome_EventScript_Desk::
	msgbox BalugaonHome_Text_Desk, MSGBOX_SIGN
	end

BalugaonHome_Text_Desk:
	.string "Your homework: “My Village, 200 words.”\n"
	.string "You’ve written forty. Nine are “very”.$"

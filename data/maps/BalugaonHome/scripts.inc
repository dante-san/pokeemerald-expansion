BalugaonHome_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHome_OnFrame
	.byte 0

BalugaonHome_OnFrame:
	map_script_2 VAR_TEMP_0, 0, BalugaonHome_EventScript_Enter
	.2byte 0

BalugaonHome_EventScript_Enter::
	setvar VAR_TEMP_0, 1
	goto_if_set FLAG_BALUGAON_HEARD_RADIO, BalugaonHome_EventScript_EnterDone
	lockall
	setflag FLAG_BALUGAON_HEARD_RADIO
	say Name_Radio, BalugaonHome_Text_Radio1
	setspeaker NULL
	msgbox BalugaonHome_Text_Letter, MSGBOX_DEFAULT
	releaseall
BalugaonHome_EventScript_EnterDone:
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
	.string "…the cyclone has turned towards\n"
	.string "Chilika. Landfall is now expected\l"
	.string "tonight, and not tomorrow.\p"
	.string "Families on the shore should reach\n"
	.string "a shelter before dark.$"

BalugaonHome_Text_Letter:
	.string "Ma and Bapa are at a wedding in\n"
	.string "Khordha. The road is already shut.\p"
	.string "They made you promise one thing:\n"
	.string "“Go to Kuni Apa. Do what she says.”$"

BalugaonHome_Text_Radio2:
	.string "…winds of two hundred kilometres\n"
	.string "an hour. We repeat…$"

BalugaonHome_Text_Kitchen:
	.string "Steel tumblers, a warm stove, one\n"
	.string "mango left. Ma left you dinner.$"

BalugaonHome_Text_Trunk:
	.string "The blue trunk, painted with\n"
	.string "flowers. Your bag is inside.$"

BalugaonHome_Text_TakeBag:
	.string "You shut the windows and take your\n"
	.string "bag out of the blue trunk.\p"
	.string "The light under the door has turned\n"
	.string "violet.$"

BalugaonHome_Text_TooFast:
	.string "The wind did not wait for dark.$"

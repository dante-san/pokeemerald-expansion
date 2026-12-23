@ Written by world/build.py. Edit world/, not this file.
DipajalaTea_MapScripts::
	.byte 0

DipajalaTea_EventScript_Stove::
	lockall
	setspeaker NULL
	msgbox DipajalaTea_Text_1, MSGBOX_DEFAULT
	releaseall
	end

DipajalaTea_EventScript_Sign4::
	msgbox DipajalaTea_Text_2, MSGBOX_SIGN
	end

DipajalaTea_EventScript_Cup::
	lockall
	goto_if_set FLAG_CH_LOW_SINISTEA, DipajalaTea_EventScript_Cup_gone
	setspeaker NULL
	msgbox DipajalaTea_Text_3, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaTea_Text_4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaTea_EventScript_Cup_no
	closemessage
	waitse
	playmoncry SPECIES_SINISTEA, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_SINISTEA, 24
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, DipajalaTea_EventScript_Cup_no
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, DipajalaTea_EventScript_Cup_no
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, DipajalaTea_EventScript_Cup_no
	setflag FLAG_CH_LOW_SINISTEA
DipajalaTea_EventScript_Cup_no::
	releaseall
	end
DipajalaTea_EventScript_Cup_gone::
	setspeaker NULL
	msgbox DipajalaTea_Text_5, MSGBOX_DEFAULT
	releaseall
	end

DipajalaTea_Text_1:
	.string "The stove’s alight. There’s nobody here.\n"
	.string "There’s a kettle on it, just about to\l"
	.string "boil, the way that kettles are when\l"
	.string "you’re expected.$"

DipajalaTea_Text_2:
	.string "“NARANA’S,” it says on the table. “Tea.\n"
	.string "One size. Pay me tomorrow.”$"

DipajalaTea_Text_3:
	.string "Nine cups on the shelf, in a row. The\n"
	.string "tenth one’s looking at you.$"

DipajalaTea_Text_4:
	.string "Look back at it?$"

DipajalaTea_Text_5:
	.string "Nine cups in a row, and one ring on the\n"
	.string "wood, where there used to be ten.$"

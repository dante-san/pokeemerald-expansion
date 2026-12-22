ChakraTitle_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, ChakraTitle_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ChakraTitle_OnFrame
	.byte 0

ChakraTitle_OnWarp:
	map_script_2 VAR_BALUGAON_STATE, 8, ChakraTitle_EventScript_HidePlayer
	.2byte 0

ChakraTitle_EventScript_HidePlayer:
	hideobjectat LOCALID_PLAYER, MAP_CHAKRA_TITLE
	end

ChakraTitle_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 8, ChakraTitle_EventScript_Card
	.2byte 0

ChakraTitle_EventScript_Card::
	lockall
	delay 120
	waitbuttonpress
	goto Act1_EventScript_ThreeWeeksLater
	waitstate
	releaseall
	end

@ Old saves stopped at dawn with the prologue finished; BalugaonDawn sends them here too.
Act1_EventScript_ThreeWeeksLater::
	fadescreen FADE_TO_BLACK
	setspeaker NULL
	msgbox Act1_Text_ThreeWeeksLater, MSGBOX_DEFAULT
	closemessage
	setvar VAR_BALUGAON_STATE, 9
	setvar VAR_ACT1_STATE, ACT1_HOME
	setflag FLAG_HIDE_MEND_MA
	setflag FLAG_HIDE_OFFICE_CROWD
	setrespawn HEAL_LOCATION_BALUGAON
	warpsilent MAP_BALUGAON_HOME_MEND, 8, 5
	waitstate
	releaseall
	end

Act1_Text_ThreeWeeksLater:
	.string "Three weeks later.$"

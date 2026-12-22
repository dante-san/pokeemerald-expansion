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
	warp MAP_BALUGAON_DAWN, 31, 27
	waitstate
	releaseall
	end

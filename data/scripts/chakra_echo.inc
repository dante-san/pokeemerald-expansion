@ Written by world/build.py: the Dhwani. source/src/chakra_echo.c has the ring and the light.
Chakra_EventScript_Dhwani::
	lockall
	callnative ChakraEcho_Listen
	copyvar VAR_0x8009, VAR_RESULT
	copyvar VAR_0x8008, VAR_0x8005
	setvar VAR_0x8006, 0
	playse SE_M_BELLY_DRUM
	callnative ChakraEcho_Ring
	goto_if_lt VAR_0x8008, 2, Chakra_EventScript_DhwaniLit
	callnative ChakraEcho_Bright
	waitstate
Chakra_EventScript_DhwaniLit::
	setvar VAR_0x8006, 1
	playse SE_M_HEAL_BELL
	callnative ChakraEcho_Ring
	delay 50
	goto_if_eq VAR_0x8009, 255, Chakra_EventScript_DhwaniQuiet
	call_if_eq VAR_0x8009, 0, BalugaonMend_EventScript_Whale
	call_if_eq VAR_0x8009, 1, BalugaonGrown_EventScript_Whale
	call_if_eq VAR_0x8009, 2, Khordha_EventScript_Knock
	call_if_eq VAR_0x8009, 3, Khordha_EventScript_Hum
	call_if_eq VAR_0x8009, 4, KhordhaCave_EventScript_RingA
	call_if_eq VAR_0x8009, 5, KhordhaCave_EventScript_RingB
	call_if_eq VAR_0x8009, 6, KhordhaCave_EventScript_RingC
	call_if_eq VAR_0x8009, 7, KhordhaCave_EventScript_Horn
	call_if_eq VAR_0x8009, 8, ChandakaRoad_EventScript_Herd2
	call_if_eq VAR_0x8009, 9, Bhubaneswar_EventScript_Song
	call_if_eq VAR_0x8009, 10, Cuttack_EventScript_Song
	call_if_eq VAR_0x8009, 11, Paradip_EventScript_Song
	call_if_eq VAR_0x8009, 12, Simlipal_EventScript_Song
	call_if_eq VAR_0x8009, 13, Rourkela_EventScript_Song
	call_if_eq VAR_0x8009, 14, GlassWalk_EventScript_Ring
	call_if_eq VAR_0x8009, 15, SunkBridge_EventScript_Rail
	call_if_eq VAR_0x8009, 16, CuttackWall_EventScript_RingA
	call_if_eq VAR_0x8009, 17, CuttackWall_EventScript_RingB
	call_if_eq VAR_0x8009, 18, CuttackWall_EventScript_RingC
	call_if_eq VAR_0x8009, 19, CuttackWall_EventScript_RingD
	call_if_eq VAR_0x8009, 20, CuttackWall_EventScript_RingE
	call_if_eq VAR_0x8009, 21, CuttackHall_EventScript_Ring
	call_if_eq VAR_0x8009, 22, Sambalpur_EventScript_Song
	call_if_eq VAR_0x8009, 23, Koraput_EventScript_Song
	call_if_eq VAR_0x8009, 24, Koraput_EventScript_Fliers
	call_if_eq VAR_0x8009, 25, KoraputGym_EventScript_Which
	call_if_eq VAR_0x8009, 26, KoraputGym_EventScript_Which2
	call_if_eq VAR_0x8009, 27, BalugaonWhole_EventScript_Whale
	call_if_eq VAR_0x8009, 28, JonakiHold_EventScript_Door
	call_if_eq VAR_0x8009, 29, JonakiHold_EventScript_Shelf
	call_if_eq VAR_0x8009, 30, Meghalaya_EventScript_Hum
	goto Chakra_EventScript_DhwaniEnd
Chakra_EventScript_DhwaniQuiet::
	goto_if_ge VAR_0x8008, 2, Chakra_EventScript_DhwaniEnd
	setspeaker NULL
	msgbox Chakra_Text_DhwaniQuiet, MSGBOX_DEFAULT
Chakra_EventScript_DhwaniEnd::
	closemessage
	goto_if_lt VAR_0x8008, 2, Chakra_EventScript_DhwaniDone
	callnative ChakraEcho_Dim
	waitstate
Chakra_EventScript_DhwaniDone::
	releaseall
	end

Chakra_Text_DhwaniQuiet:
	.string "It rings. You listen till there isn’t any\n"
	.string "of it left.$"


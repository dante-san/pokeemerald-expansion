@ Written by world/jump.py: R + Start, "Jump to a seal". Test builds only.
#if DEBUG_OVERWORLD_MENU == TRUE
Chakra_EventScript_Jump::
	lock
	message Chakra_Text_JumpWhere
	waitmessage
	dynmultipush Chakra_Text_JumpTo0, 0
	dynmultipush Chakra_Text_JumpTo1, 1
	dynmultipush Chakra_Text_JumpTo2, 2
	dynmultipush Chakra_Text_JumpTo3, 3
	dynmultipush Chakra_Text_JumpTo4, 4
	dynmultipush Chakra_Text_JumpTo5, 5
	dynmultipush Chakra_Text_JumpTo6, 6
	dynmultipush Chakra_Text_JumpTo7, 7
	dynmultipush Chakra_Text_JumpTo8, 8
	dynmultipush Chakra_Text_JumpTo9, 9
	dynmultipush Chakra_Text_JumpTo10, 10
	dynmultipush Chakra_Text_JumpTo11, 11
	dynmultipush Chakra_Text_JumpTo12, 12
	dynmultipush Chakra_Text_JumpTo13, 13
	dynmultipush Chakra_Text_JumpTo14, 14
	dynmultipush Chakra_Text_JumpTo15, 15
	dynmultipush Chakra_Text_JumpTo16, 16
	dynmultipush Chakra_Text_JumpTo17, 17
	dynmultipush Chakra_Text_JumpTo18, 18
	dynmultipush Chakra_Text_JumpTo19, 19
	dynmultipush Chakra_Text_JumpTo20, 20
	dynmultipush Chakra_Text_JumpTo21, 21
	dynmultipush Chakra_Text_JumpTo22, 22
	dynmultipush Chakra_Text_JumpTo23, 23
	dynmultipush Chakra_Text_JumpTo24, 24
	dynmultipush Chakra_Text_JumpTo25, 25
	dynmultipush Chakra_Text_JumpTo26, 26
	dynmultipush Chakra_Text_JumpTo27, 27
	dynmultipush Chakra_Text_JumpTo28, 28
	dynmultipush Chakra_Text_JumpTo29, 29
	dynmultipush Chakra_Text_JumpTo30, 30
	dynmultistack 0, 0, FALSE, 7, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, Chakra_EventScript_JumpNo
	copyvar VAR_0x8006, VAR_RESULT
	setvar VAR_0x8007, 0
	getpartysize
	goto_if_eq VAR_RESULT, 0, Chakra_EventScript_JumpNew
	msgbox Chakra_Text_JumpKeep, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Chakra_EventScript_JumpGo
Chakra_EventScript_JumpNew::
	message Chakra_Text_JumpStarter
	waitmessage
	dynmultipush Chakra_Text_JumpS0, 0
	dynmultipush Chakra_Text_JumpS1, 1
	dynmultipush Chakra_Text_JumpS2, 2
	dynmultipush Chakra_Text_JumpS3, 3
	dynmultipush Chakra_Text_JumpS4, 4
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, MULTI_B_PRESSED, Chakra_EventScript_JumpNo
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_0x8007, 1
	callnative ZeroPlayerPartyMons
	call_if_eq VAR_0x8005, 0, Chakra_EventScript_JumpS0
	call_if_eq VAR_0x8005, 1, Chakra_EventScript_JumpS1
	call_if_eq VAR_0x8005, 2, Chakra_EventScript_JumpS2
	call_if_eq VAR_0x8005, 3, Chakra_EventScript_JumpS3
	call_if_eq VAR_0x8005, 4, Chakra_EventScript_JumpS4
Chakra_EventScript_JumpGo::
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_BALUGAON_STATE, 9
	setflag FLAG_SYS_POKEMON_GET
	setflag FLAG_SYS_POKEDEX_GET
	setflag FLAG_SYS_B_DASH
	setflag FLAG_HIDE_MEND_MA
	setflag FLAG_HIDE_MEND_LEAGUE
	setflag FLAG_HIDE_OFFICE_CROWD
	setflag FLAG_BALUGAON_HEARD_RADIO
	checkitem ITEM_DOWSING_MACHINE
	call_if_eq VAR_RESULT, FALSE, Chakra_EventScript_JumpDhwani
	checkitem ITEM_MACH_BIKE
	call_if_eq VAR_RESULT, FALSE, Chakra_EventScript_JumpEka
	additem ITEM_ULTRA_BALL, 20
	additem ITEM_HYPER_POTION, 10
	additem ITEM_FULL_HEAL, 5
	additem ITEM_REVIVE, 5
	additem ITEM_MAX_REPEL, 5
	goto_if_eq VAR_0x8006, 0, Chakra_EventScript_JumpTo0
	goto_if_eq VAR_0x8006, 1, Chakra_EventScript_JumpTo1
	goto_if_eq VAR_0x8006, 2, Chakra_EventScript_JumpTo2
	goto_if_eq VAR_0x8006, 3, Chakra_EventScript_JumpTo3
	goto_if_eq VAR_0x8006, 4, Chakra_EventScript_JumpTo4
	goto_if_eq VAR_0x8006, 5, Chakra_EventScript_JumpTo5
	goto_if_eq VAR_0x8006, 6, Chakra_EventScript_JumpTo6
	goto_if_eq VAR_0x8006, 7, Chakra_EventScript_JumpTo7
	goto_if_eq VAR_0x8006, 8, Chakra_EventScript_JumpTo8
	goto_if_eq VAR_0x8006, 9, Chakra_EventScript_JumpTo9
	goto_if_eq VAR_0x8006, 10, Chakra_EventScript_JumpTo10
	goto_if_eq VAR_0x8006, 11, Chakra_EventScript_JumpTo11
	goto_if_eq VAR_0x8006, 12, Chakra_EventScript_JumpTo12
	goto_if_eq VAR_0x8006, 13, Chakra_EventScript_JumpTo13
	goto_if_eq VAR_0x8006, 14, Chakra_EventScript_JumpTo14
	goto_if_eq VAR_0x8006, 15, Chakra_EventScript_JumpTo15
	goto_if_eq VAR_0x8006, 16, Chakra_EventScript_JumpTo16
	goto_if_eq VAR_0x8006, 17, Chakra_EventScript_JumpTo17
	goto_if_eq VAR_0x8006, 18, Chakra_EventScript_JumpTo18
	goto_if_eq VAR_0x8006, 19, Chakra_EventScript_JumpTo19
	goto_if_eq VAR_0x8006, 20, Chakra_EventScript_JumpTo20
	goto_if_eq VAR_0x8006, 21, Chakra_EventScript_JumpTo21
	goto_if_eq VAR_0x8006, 22, Chakra_EventScript_JumpTo22
	goto_if_eq VAR_0x8006, 23, Chakra_EventScript_JumpTo23
	goto_if_eq VAR_0x8006, 24, Chakra_EventScript_JumpTo24
	goto_if_eq VAR_0x8006, 25, Chakra_EventScript_JumpTo25
	goto_if_eq VAR_0x8006, 26, Chakra_EventScript_JumpTo26
	goto_if_eq VAR_0x8006, 27, Chakra_EventScript_JumpTo27
	goto_if_eq VAR_0x8006, 28, Chakra_EventScript_JumpTo28
	goto_if_eq VAR_0x8006, 29, Chakra_EventScript_JumpTo29
	goto_if_eq VAR_0x8006, 30, Chakra_EventScript_JumpTo30
Chakra_EventScript_JumpNo::
	closemessage
	release
	end

Chakra_EventScript_JumpDhwani::
	additem ITEM_DOWSING_MACHINE
	setflag FLAG_CH_DHWANI
	return

Chakra_EventScript_JumpEka::
	additem ITEM_MACH_BIKE
	setflag FLAG_CH_EKA
	return

Chakra_EventScript_JumpGrown::
	givemon SPECIES_LUCARIO, 5
	return

Chakra_EventScript_JumpS0::
	givemon SPECIES_CHARMANDER, 5
	return

Chakra_EventScript_JumpS1::
	givemon SPECIES_MUDKIP, 5
	return

Chakra_EventScript_JumpS2::
	givemon SPECIES_TURTWIG, 5
	return

Chakra_EventScript_JumpS3::
	givemon SPECIES_SHINX, 5
	return

Chakra_EventScript_JumpS4::
	goto_if_ge VAR_0x8006, 6, Chakra_EventScript_JumpGrown
	givemon SPECIES_RIOLU, 5
	return

Chakra_EventScript_JumpTo0::
	setvar VAR_ACT1_STATE, ACT1_BEAT_MINI
	clearflag FLAG_BADGE01_GET
	clearflag FLAG_BADGE02_GET
	clearflag FLAG_BADGE03_GET
	clearflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setrespawn HEAL_LOCATION_KHORDHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam0
	msgbox Chakra_Text_JumpNow0, MSGBOX_DEFAULT
	closemessage
	warp MAP_KHORDHA, 29, 23
	waitstate
	release
	end

Chakra_EventScript_JumpTeam0::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	setvar VAR_0x8004, 12
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo1::
	setvar VAR_ACT1_STATE, ACT1_BBSR
	setflag FLAG_BADGE01_GET
	clearflag FLAG_BADGE02_GET
	clearflag FLAG_BADGE03_GET
	clearflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setrespawn HEAL_LOCATION_BHUBANESWAR
	setflag FLAG_HIDE_OFFICE_PRASANTA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam1
	msgbox Chakra_Text_JumpNow1, MSGBOX_DEFAULT
	closemessage
	warp MAP_BHUBANESWAR, 57, 32
	waitstate
	release
	end

Chakra_EventScript_JumpTeam1::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	setvar VAR_0x8004, 17
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo2::
	setvar VAR_ACT1_STATE, ACT1_MINI2
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	clearflag FLAG_BADGE03_GET
	clearflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setrespawn HEAL_LOCATION_CUTTACK
	setflag FLAG_HIDE_OFFICE_PRASANTA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam2
	msgbox Chakra_Text_JumpNow2, MSGBOX_DEFAULT
	closemessage
	warp MAP_CUTTACK, 29, 38
	waitstate
	release
	end

Chakra_EventScript_JumpTeam2::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	setvar VAR_0x8004, 20
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo3::
	setvar VAR_ACT1_STATE, ACT1_SEAL3
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	clearflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setrespawn HEAL_LOCATION_PARADIP
	setflag FLAG_HIDE_OFFICE_PRASANTA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam3
	msgbox Chakra_Text_JumpNow3, MSGBOX_DEFAULT
	closemessage
	warp MAP_PARADIP, 25, 22
	waitstate
	release
	end

Chakra_EventScript_JumpTeam3::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	setvar VAR_0x8004, 24
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo4::
	setvar VAR_ACT1_STATE, ACT1_MINI4
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setrespawn HEAL_LOCATION_SIMLIPAL
	setflag FLAG_HIDE_OFFICE_PRASANTA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam4
	msgbox Chakra_Text_JumpNow4, MSGBOX_DEFAULT
	closemessage
	warp MAP_SIMLIPAL, 24, 60
	waitstate
	release
	end

Chakra_EventScript_JumpTeam4::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	setvar VAR_0x8004, 29
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo5::
	setvar VAR_ACT1_STATE, ACT1_SIMLIPAL
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	clearflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setrespawn HEAL_LOCATION_SIMLIPAL
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam5
	msgbox Chakra_Text_JumpNow5, MSGBOX_DEFAULT
	closemessage
	warp MAP_SIMLIPAL_UP, 32, 55
	waitstate
	release
	end

Chakra_EventScript_JumpTeam5::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	setvar VAR_0x8004, 29
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo6::
	setvar VAR_ACT1_STATE, ACT1_SEAL5
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	clearflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setrespawn HEAL_LOCATION_ROURKELA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam6
	msgbox Chakra_Text_JumpNow6, MSGBOX_DEFAULT
	closemessage
	warp MAP_ROURKELA, 40, 63
	waitstate
	release
	end

Chakra_EventScript_JumpTeam6::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 33
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo7::
	setvar VAR_ACT1_STATE, ACT1_MINI6
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setrespawn HEAL_LOCATION_ROURKELA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam7
	msgbox Chakra_Text_JumpNow7, MSGBOX_DEFAULT
	closemessage
	warp MAP_IB_VALLEY, 9, 15
	waitstate
	release
	end

Chakra_EventScript_JumpTeam7::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 35
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo8::
	setvar VAR_ACT1_STATE, ACT1_SAMBALPUR
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	clearflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setrespawn HEAL_LOCATION_SAMBALPUR
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam8
	msgbox Chakra_Text_JumpNow8, MSGBOX_DEFAULT
	closemessage
	warp MAP_SAMBALPUR, 30, 30
	waitstate
	release
	end

Chakra_EventScript_JumpTeam8::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 37
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo9::
	setvar VAR_ACT1_STATE, ACT1_SEAL7
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	clearflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setrespawn HEAL_LOCATION_KORAPUT
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam9
	msgbox Chakra_Text_JumpNow9, MSGBOX_DEFAULT
	closemessage
	warp MAP_KORAPUT, 16, 27
	waitstate
	release
	end

Chakra_EventScript_JumpTeam9::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 40
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo10::
	setvar VAR_ACT1_STATE, ACT1_SEAL8
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_KORAPUT
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam10
	msgbox Chakra_Text_JumpNow10, MSGBOX_DEFAULT
	closemessage
	warp MAP_COAST_ROAD, 9, 13
	waitstate
	release
	end

Chakra_EventScript_JumpTeam10::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 43
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo11::
	setvar VAR_ACT1_STATE, ACT1_DONE
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_ROURKELA_ROAD
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam11
	msgbox Chakra_Text_JumpNow11, MSGBOX_DEFAULT
	closemessage
	warp MAP_ROURKELA_ROAD, 30, 25
	waitstate
	release
	end

Chakra_EventScript_JumpTeam11::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 46
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo12::
	setvar VAR_ACT1_STATE, ACT1_DONE
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	clearflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_PARADIP
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam12
	msgbox Chakra_Text_JumpNow12, MSGBOX_DEFAULT
	closemessage
	warp MAP_PARADIP, 43, 20
	waitstate
	release
	end

Chakra_EventScript_JumpTeam12::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 49
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo13::
	setvar VAR_ACT1_STATE, ACT1_SEAL9
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	clearflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_SUNDARBANS
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam13
	msgbox Chakra_Text_JumpNow13, MSGBOX_DEFAULT
	closemessage
	warp MAP_SUNDARBANS, 22, 17
	waitstate
	release
	end

Chakra_EventScript_JumpTeam13::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 54
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo14::
	setvar VAR_ACT1_STATE, ACT1_SEAL10
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	clearflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_MAJULI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam14
	msgbox Chakra_Text_JumpNow14, MSGBOX_DEFAULT
	closemessage
	warp MAP_MAJULI, 14, 13
	waitstate
	release
	end

Chakra_EventScript_JumpTeam14::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 58
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo15::
	setvar VAR_ACT1_STATE, ACT1_SEAL11
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	clearflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_MEGHALAYA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam15
	msgbox Chakra_Text_JumpNow15, MSGBOX_DEFAULT
	closemessage
	warp MAP_MEGHALAYA, 15, 21
	waitstate
	release
	end

Chakra_EventScript_JumpTeam15::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 61
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo16::
	setvar VAR_ACT1_STATE, ACT1_SEAL12
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	clearflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_MUNSIYARI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam16
	msgbox Chakra_Text_JumpNow16, MSGBOX_DEFAULT
	closemessage
	warp MAP_MUNSIYARI, 14, 52
	waitstate
	release
	end

Chakra_EventScript_JumpTeam16::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 65
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo17::
	setvar VAR_ACT1_STATE, ACT1_SEAL13
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	clearflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_KUTCH
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam17
	msgbox Chakra_Text_JumpNow17, MSGBOX_DEFAULT
	closemessage
	warp MAP_KUTCH, 11, 56
	waitstate
	release
	end

Chakra_EventScript_JumpTeam17::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 68
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo18::
	setvar VAR_ACT1_STATE, ACT1_SEAL14
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	clearflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_KUTTANAD
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam18
	msgbox Chakra_Text_JumpNow18, MSGBOX_DEFAULT
	closemessage
	warp MAP_KUTTANAD, 11, 41
	waitstate
	release
	end

Chakra_EventScript_JumpTeam18::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 71
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo19::
	setvar VAR_ACT1_STATE, ACT1_SEAL15
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	clearflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_MUMBAI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam19
	msgbox Chakra_Text_JumpNow19, MSGBOX_DEFAULT
	closemessage
	warp MAP_MUMBAI, 15, 24
	waitstate
	release
	end

Chakra_EventScript_JumpTeam19::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 73
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo20::
	setvar VAR_ACT1_STATE, ACT1_SEAL16
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_KHORDHA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam20
	msgbox Chakra_Text_JumpNow20, MSGBOX_DEFAULT
	closemessage
	warp MAP_KHORDHA, 29, 23
	waitstate
	release
	end

Chakra_EventScript_JumpTeam20::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 74
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo21::
	setvar VAR_ACT1_STATE, ACT1_NORAIN
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_DELHI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam21
	msgbox Chakra_Text_JumpNow21, MSGBOX_DEFAULT
	closemessage
	warp MAP_DELHI, 30, 37
	waitstate
	release
	end

Chakra_EventScript_JumpTeam21::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 75
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo22::
	setvar VAR_ACT1_STATE, ACT1_NORAIN
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_THAR
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam22
	msgbox Chakra_Text_JumpNow22, MSGBOX_DEFAULT
	closemessage
	warp MAP_THAR, 24, 39
	waitstate
	release
	end

Chakra_EventScript_JumpTeam22::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 74
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo23::
	setvar VAR_ACT1_STATE, ACT1_NORAIN
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	clearflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_PUNJAB
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam23
	msgbox Chakra_Text_JumpNow23, MSGBOX_DEFAULT
	closemessage
	warp MAP_PUNJAB, 28, 37
	waitstate
	release
	end

Chakra_EventScript_JumpTeam23::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 74
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo24::
	setvar VAR_ACT1_STATE, ACT1_SEAL19
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	clearflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_LADAKH
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam24
	msgbox Chakra_Text_JumpNow24, MSGBOX_DEFAULT
	closemessage
	warp MAP_LADAKH, 24, 52
	waitstate
	release
	end

Chakra_EventScript_JumpTeam24::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 77
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo25::
	setvar VAR_ACT1_STATE, ACT1_SEAL20
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_DHANUSHKODI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam25
	msgbox Chakra_Text_JumpNow25, MSGBOX_DEFAULT
	closemessage
	warp MAP_DHANUSHKODI, 23, 11
	waitstate
	release
	end

Chakra_EventScript_JumpTeam25::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 78
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo26::
	setvar VAR_ACT1_STATE, ACT1_SEAL20
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_ANDAMANS
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam26
	msgbox Chakra_Text_JumpNow26, MSGBOX_DEFAULT
	closemessage
	warp MAP_ANDAMANS, 43, 28
	waitstate
	release
	end

Chakra_EventScript_JumpTeam26::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 78
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo27::
	setvar VAR_ACT1_STATE, ACT1_SEAL20
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	clearflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_ERSAMA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam27
	msgbox Chakra_Text_JumpNow27, MSGBOX_DEFAULT
	closemessage
	warp MAP_ERSAMA, 29, 46
	waitstate
	release
	end

Chakra_EventScript_JumpTeam27::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 80
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo28::
	setvar VAR_ACT1_STATE, ACT1_SEAL23
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	setflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_PARADIP
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam28
	msgbox Chakra_Text_JumpNow28, MSGBOX_DEFAULT
	closemessage
	warp MAP_PARADIP, 43, 20
	waitstate
	release
	end

Chakra_EventScript_JumpTeam28::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 81
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo29::
	setvar VAR_ACT1_STATE, ACT1_SAFE
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	setflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_KHORDHA
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam29
	msgbox Chakra_Text_JumpNow29, MSGBOX_DEFAULT
	closemessage
	warp MAP_NUA_KULA, 12, 23
	waitstate
	release
	end

Chakra_EventScript_JumpTeam29::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 84
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpTo30::
	setvar VAR_ACT1_STATE, ACT1_SAFE
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	setflag FLAG_CH_SEAL9
	setflag FLAG_CH_SEAL10
	setflag FLAG_CH_SEAL11
	setflag FLAG_CH_SEAL12
	setflag FLAG_CH_SEAL13
	setflag FLAG_CH_SEAL14
	setflag FLAG_CH_SEAL15
	setflag FLAG_CH_SEAL16
	setflag FLAG_CH_SEAL19
	setflag FLAG_CH_SEAL20
	setflag FLAG_CH_SEAL23
	setflag FLAG_CH_SEEN_KHORDHA
	setflag FLAG_CH_SEEN_BHUBANESWAR
	setflag FLAG_CH_SEEN_CUTTACK
	setflag FLAG_CH_SEEN_PARADIP
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_SEEN_SIMLIPAL
	setflag FLAG_CH_SEEN_ROURKELA
	setflag FLAG_CH_SEEN_SAMBALPUR
	setflag FLAG_CH_SEEN_KORAPUT
	setrespawn HEAL_LOCATION_DELHI
	setflag FLAG_HIDE_OFFICE_PRASANTA
	setflag FLAG_CH_RAFTED
	setflag FLAG_CH_BAHA
	setflag FLAG_CH_METBAHA
	call_if_eq VAR_CH_GYMTYPE, 0, Chakra_EventScript_JumpType
	call_if_eq VAR_0x8007, 1, Chakra_EventScript_JumpTeam30
	msgbox Chakra_Text_JumpNow30, MSGBOX_DEFAULT
	closemessage
	warp MAP_DELHI, 30, 21
	waitstate
	release
	end

Chakra_EventScript_JumpTeam30::
	givemon SPECIES_STARLY, 5
	givemon SPECIES_RALTS, 5
	givemon SPECIES_SANDILE, 5
	givemon SPECIES_MAREEP, 5
	givemon SPECIES_SWINUB, 5
	setvar VAR_0x8004, 84
	callnative ChakraTest_Level
	return

Chakra_EventScript_JumpType::
	setvar VAR_CH_GYMTYPE, 1
	return

Chakra_Text_JumpWhere:
	.string "Where to? The number is the seal ahead\n"
	.string "of you.$"

Chakra_Text_JumpKeep:
	.string "Keep your own team? “No” gives you a\n"
	.string "new one, and yours is GONE.$"

Chakra_Text_JumpStarter:
	.string "Who’s your partner?$"

Chakra_Text_JumpNow0:
	.string "Kalpana’s akhada is the big yard in the\n"
	.string "middle of town.$"

Chakra_Text_JumpNow1:
	.string "Barsha’s gym is the weather station\n"
	.string "with the dome.$"

Chakra_Text_JumpNow2:
	.string "Dibakar’s gym is by the river wall.$"

Chakra_Text_JumpNow3:
	.string "Dipti’s gym is the lighthouse.$"

Chakra_Text_JumpNow4:
	.string "Budhan is up in the trees. The stair is\n"
	.string "on the hill road, south of the village.$"

Chakra_Text_JumpNow5:
	.string "Budhan’s gym is at the top, two maps up.$"

Chakra_Text_JumpNow6:
	.string "Maitreyi’s gym is by the turf, to the\n"
	.string "east.$"

Chakra_Text_JumpNow7:
	.string "Go east, down to the landing.$"

Chakra_Text_JumpNow8:
	.string "Purna’s gym is inside the dam.$"

Chakra_Text_JumpNow9:
	.string "Jamuna’s gym is up in the cloud.$"

Chakra_Text_JumpNow10:
	.string "Go east. This is the end of the first\n"
	.string "act.$"

Chakra_Text_JumpNow11:
	.string "Talk to Sabitri, on the platform. It\n"
	.string "stops at ten past two.$"

Chakra_Text_JumpNow12:
	.string "Talk to Rukmini, by the crane.$"

Chakra_Text_JumpNow13:
	.string "Rupsa’s clinic is on the water.$"

Chakra_Text_JumpNow14:
	.string "Hiren’s gym is the silk house.$"

Chakra_Text_JumpNow15:
	.string "Banri is out on the bridge that’s still\n"
	.string "growing.$"

Chakra_Text_JumpNow16:
	.string "Dolma is up by the lake, through the\n"
	.string "tunnel.$"

Chakra_Text_JumpNow17:
	.string "Ramji’s school is out on the salt, to the\n"
	.string "north.$"

Chakra_Text_JumpNow18:
	.string "Ammini is up on the dam. Go in through\n"
	.string "the gate house.$"

Chakra_Text_JumpNow19:
	.string "Ratnakar is on the last train, in the\n"
	.string "last carriage. The station’s under the\l"
	.string "clock.$"

Chakra_Text_JumpNow20:
	.string "Go home to Balugaon. Everybody’s\n"
	.string "waiting for the rain.$"

Chakra_Text_JumpNow21:
	.string "Nandini’s under the ground, in the dark.\n"
	.string "Ask everybody who they are.$"

Chakra_Text_JumpNow22:
	.string "Moomal is at the bottom of the well.\n"
	.string "Knock on the pots.$"

Chakra_Text_JumpNow23:
	.string "Harpreet’s in the kitchen with the four\n"
	.string "chimneys. You’ve got one breath.$"

Chakra_Text_JumpNow24:
	.string "Tsering’s in the white dome. Turn the\n"
	.string "wheels.$"

Chakra_Text_JumpNow25:
	.string "Selvi’s in the old station. Look at the\n"
	.string "rails, not the sheet.$"

Chakra_Text_JumpNow26:
	.string "Agnimitra’s inside the volcano. Stand on\n"
	.string "the big flat stones when it goes red.$"

Chakra_Text_JumpNow27:
	.string "Go through the fence of doors. In every\n"
	.string "row there’s one that somebody still\l"
	.string "wants.$"

Chakra_Text_JumpNow28:
	.string "Talk to Rukmini, by the crane. This is\n"
	.string "the end of the third act.$"

Chakra_Text_JumpNow29:
	.string "Four people here owe you a seal. For\n"
	.string "Harpreet, go to the Punjab first.$"

Chakra_Text_JumpNow30:
	.string "The big round hall is open. Go in by\n"
	.string "either of the middle doors.$"

Chakra_Text_JumpTo0:
	.string "1 Khordha$"

Chakra_Text_JumpTo1:
	.string "2 Bhubaneswar$"

Chakra_Text_JumpTo2:
	.string "3 Cuttack$"

Chakra_Text_JumpTo3:
	.string "4 Paradip$"

Chakra_Text_JumpTo4:
	.string "5 Simlipal, the village$"

Chakra_Text_JumpTo5:
	.string "5 Simlipal, the treetops$"

Chakra_Text_JumpTo6:
	.string "6 Rourkela$"

Chakra_Text_JumpTo7:
	.string "The raft$"

Chakra_Text_JumpTo8:
	.string "7 Sambalpur$"

Chakra_Text_JumpTo9:
	.string "8 Koraput$"

Chakra_Text_JumpTo10:
	.string "The road home$"

Chakra_Text_JumpTo11:
	.string "The train round Odisha$"

Chakra_Text_JumpTo12:
	.string "9 The dark ship$"

Chakra_Text_JumpTo13:
	.string "10 Sundarbans$"

Chakra_Text_JumpTo14:
	.string "11 Majuli$"

Chakra_Text_JumpTo15:
	.string "12 Meghalaya$"

Chakra_Text_JumpTo16:
	.string "13 Munsiyari$"

Chakra_Text_JumpTo17:
	.string "14 Kutch$"

Chakra_Text_JumpTo18:
	.string "15 Kuttanad$"

Chakra_Text_JumpTo19:
	.string "16 Mumbai$"

Chakra_Text_JumpTo20:
	.string "The tenth of June$"

Chakra_Text_JumpTo21:
	.string "17 Delhi$"

Chakra_Text_JumpTo22:
	.string "Thar (not on the list)$"

Chakra_Text_JumpTo23:
	.string "Punjab (not on the list)$"

Chakra_Text_JumpTo24:
	.string "18 Ladakh$"

Chakra_Text_JumpTo25:
	.string "Dhanushkodi (not on it)$"

Chakra_Text_JumpTo26:
	.string "Andamans (not on it)$"

Chakra_Text_JumpTo27:
	.string "Ersama, the last door$"

Chakra_Text_JumpTo28:
	.string "The deep, and the count$"

Chakra_Text_JumpTo29:
	.string "Nua Kula$"

Chakra_Text_JumpTo30:
	.string "The Chakra$"

Chakra_Text_JumpS0:
	.string "Charmander$"

Chakra_Text_JumpS1:
	.string "Mudkip$"

Chakra_Text_JumpS2:
	.string "Turtwig$"

Chakra_Text_JumpS3:
	.string "Shinx$"

Chakra_Text_JumpS4:
	.string "Riolu$"

#endif

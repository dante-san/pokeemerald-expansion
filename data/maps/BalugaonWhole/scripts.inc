@ Written by world/build.py. Edit world/, not this file.
BalugaonWhole_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonWhole_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, BalugaonWhole_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonWhole_OnFrame
	.byte 0

BalugaonWhole_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, BalugaonWhole_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_ge VAR_ACT1_STATE, ACT1_TEST2, BalugaonWhole_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_ge VAR_ACT1_STATE, ACT1_TEST3, BalugaonWhole_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call_if_ge VAR_ACT1_STATE, ACT1_TEST4, BalugaonWhole_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call_if_ge VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call BalugaonWhole_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call BalugaonWhole_EventScript_Show_TEMP_1C
	setflag FLAG_TEMP_1D
	call BalugaonWhole_EventScript_Show_TEMP_1D
	setflag FLAG_TEMP_1E
	call_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Show_TEMP_1E
	setflag FLAG_TEMP_1F
	call BalugaonWhole_EventScript_Show_TEMP_1F
	setflag FLAG_TEMP_1
	call_if_set FLAG_CH_SHEWATCHED, BalugaonWhole_EventScript_Show_TEMP_1
	setflag FLAG_TEMP_2
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Show_TEMP_2
	setflag FLAG_TEMP_3
	call_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Show_TEMP_3
	setflag FLAG_TEMP_4
	call_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Show_TEMP_4
	call_if_eq VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_At8
	call_if_eq VAR_ACT1_STATE, ACT1_TEST2, BalugaonWhole_EventScript_At11
	call_if_eq VAR_ACT1_STATE, ACT1_TEST3, BalugaonWhole_EventScript_At14
	call_if_eq VAR_ACT1_STATE, ACT1_TEST4, BalugaonWhole_EventScript_At18
	call_if_eq VAR_ACT1_STATE, ACT1_TEST5, BalugaonWhole_EventScript_At20
	call_if_eq VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_At20
	call_if_eq VAR_0x8009, 159, BalugaonWhole_EventScript_Speech0
	end

BalugaonWhole_OnLoad:
	call BalugaonWhole_EventScript_Alt_whole
	call_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Dry
	end

BalugaonWhole_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_MINI8, BalugaonWhole_EventScript_In
	map_script_2 VAR_0x8009, 158, BalugaonWhole_EventScript_Lamps
	map_script_2 VAR_0x8009, 159, BalugaonWhole_EventScript_Speech
	map_script_2 VAR_0x8009, 160, BalugaonWhole_EventScript_After
	map_script_2 VAR_0x8009, 161, BalugaonWhole_EventScript_Slowed
	map_script_2 VAR_0x8009, 164, BalugaonWhole_EventScript_Morning
	map_script_2 VAR_CH_ENDING, 1, BalugaonWhole_EventScript_Home
	.2byte 0

BalugaonWhole_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BalugaonWhole_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

BalugaonWhole_EventScript_Show_TEMP_13No::
	return

BalugaonWhole_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_PASSED, BalugaonWhole_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
	return

BalugaonWhole_EventScript_Show_TEMP_14No::
	return

BalugaonWhole_EventScript_Show_TEMP_15::
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST2, BalugaonWhole_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
	return

BalugaonWhole_EventScript_Show_TEMP_15No::
	return

BalugaonWhole_EventScript_Show_TEMP_16::
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST3, BalugaonWhole_EventScript_Show_TEMP_16No
	clearflag FLAG_TEMP_16
	return

BalugaonWhole_EventScript_Show_TEMP_16No::
	return

BalugaonWhole_EventScript_Show_TEMP_17::
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST4, BalugaonWhole_EventScript_Show_TEMP_17No
	clearflag FLAG_TEMP_17
	return

BalugaonWhole_EventScript_Show_TEMP_17No::
	return

BalugaonWhole_EventScript_Show_TEMP_18::
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST5, BalugaonWhole_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
	return

BalugaonWhole_EventScript_Show_TEMP_18No::
	return

BalugaonWhole_EventScript_Show_TEMP_19::
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
	return

BalugaonWhole_EventScript_Show_TEMP_19No::
	return

BalugaonWhole_EventScript_Show_TEMP_1A::
	clearflag FLAG_TEMP_1A
	return

BalugaonWhole_EventScript_Show_TEMP_1B::
	goto_if_lt VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_1BNo
	goto_if_set FLAG_CH_SAHOO_OUT, BalugaonWhole_EventScript_Show_TEMP_1BNo
	clearflag FLAG_TEMP_1B
BalugaonWhole_EventScript_Show_TEMP_1BNo:
	return

BalugaonWhole_EventScript_Show_TEMP_1C::
	goto_if_lt VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_1CNo
	goto_if_eq VAR_0x8000, TIME_DAY, BalugaonWhole_EventScript_Show_TEMP_1C1
	goto_if_eq VAR_0x8000, TIME_EVENING, BalugaonWhole_EventScript_Show_TEMP_1C1
	goto BalugaonWhole_EventScript_Show_TEMP_1CNo
BalugaonWhole_EventScript_Show_TEMP_1C1:
	clearflag FLAG_TEMP_1C
BalugaonWhole_EventScript_Show_TEMP_1CNo:
	return

BalugaonWhole_EventScript_Show_TEMP_1D::
	goto_if_lt VAR_ACT1_STATE, ACT1_RETURNED, BalugaonWhole_EventScript_Show_TEMP_1DNo
	goto_if_eq VAR_0x8000, TIME_MORNING, BalugaonWhole_EventScript_Show_TEMP_1D1
	goto BalugaonWhole_EventScript_Show_TEMP_1DNo
BalugaonWhole_EventScript_Show_TEMP_1D1:
	clearflag FLAG_TEMP_1D
BalugaonWhole_EventScript_Show_TEMP_1DNo:
	return

BalugaonWhole_EventScript_Show_TEMP_1E::
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Show_TEMP_1ENo
	clearflag FLAG_TEMP_1E
	return

BalugaonWhole_EventScript_Show_TEMP_1ENo::
	return

BalugaonWhole_EventScript_Show_TEMP_1F::
	goto_if_lt VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Show_TEMP_1FNo
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Show_TEMP_1FNo
	goto_if_unset FLAG_CH_SAHOO_ON, BalugaonWhole_EventScript_Show_TEMP_1FNo
	clearflag FLAG_TEMP_1F
BalugaonWhole_EventScript_Show_TEMP_1FNo:
	return

BalugaonWhole_EventScript_Show_TEMP_1::
	clearflag FLAG_TEMP_1
	return

BalugaonWhole_EventScript_Show_TEMP_2::
	clearflag FLAG_TEMP_2
	return

BalugaonWhole_EventScript_Show_TEMP_3::
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Show_TEMP_3No
	clearflag FLAG_TEMP_3
	return

BalugaonWhole_EventScript_Show_TEMP_3No::
	return

BalugaonWhole_EventScript_Show_TEMP_4::
	clearflag FLAG_TEMP_4
	return

BalugaonWhole_EventScript_At8::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 8
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BalugaonWhole_EventScript_At11::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 11
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BalugaonWhole_EventScript_At14::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 14
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BalugaonWhole_EventScript_At18::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 18
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BalugaonWhole_EventScript_At20::
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8004, 20
	callnative ChakraLife_WaitFor
	copyvar VAR_0x8004, VAR_0x8006
	return

BalugaonWhole_EventScript_In::
	lockall
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_BALUGAON_WHOLE_AJA_IN, BalugaonWhole_Movement_2
	waitmovement 0
	applymovement LOCALID_BALUGAON_WHOLE_AJA_IN, BalugaonWhole_Movement_3
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_4, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_WHOLE_MA_IN, BalugaonWhole_Movement_5
	waitmovement 0
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_6, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_8, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_WHOLE_MA_IN, BalugaonWhole_Movement_9
	waitmovement 0
	delay 40
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_10, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_16, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_RETURNED
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BALUGAON_WHOLE_AJA_IN
	removeobject LOCALID_BALUGAON_WHOLE_MA_IN
	removeobject LOCALID_BALUGAON_WHOLE_BAPA_IN
	setrespawn HEAL_LOCATION_BALUGAON
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

BalugaonWhole_EventScript_Ananya::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST5, BalugaonWhole_EventScript_Ananya_five
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Ananya_during
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_17, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_21, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_22, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonWhole_EventScript_Ananya_no
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_23, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	setvar VAR_ACT1_STATE, ACT1_TEST1
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	release
	end
BalugaonWhole_EventScript_Ananya_no::
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_24, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ananya_during::
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_25, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_26, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ananya_five::
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_27, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_28, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_30, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_WHOLE_ANANYA, BalugaonWhole_Movement_31
	waitmovement 0
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_32, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_33, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_WHOLE_ANANYA
	trainerbattle_no_intro TRAINER_CH_ANANYA8, BalugaonWhole_Text_34
	delay 40
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_35, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_37, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_PASSED
	fadescreenswapbuffers FADE_TO_BLACK
	special HealPlayerParty
	removeobject LOCALID_BALUGAON_WHOLE_ANANYA
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

BalugaonWhole_EventScript_Akash::
	lock
	faceplayer
	setspeaker Name_Akash
	msgbox BalugaonWhole_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Akash
	msgbox BalugaonWhole_Text_39, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_WHOLE_AKASH
	trainerbattle_no_intro TRAINER_CH_AKASH8, BalugaonWhole_Text_40
	setspeaker Name_Akash
	msgbox BalugaonWhole_Text_41, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 20
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_42, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_TEST2
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	release
	end

BalugaonWhole_EventScript_Trilochan::
	lock
	faceplayer
	setspeaker Name_Trilochan
	msgbox BalugaonWhole_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_44, MSGBOX_DEFAULT
	setspeaker Name_Trilochan
	msgbox BalugaonWhole_Text_45, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_WHOLE_TRILOCHAN
	trainerbattle_no_intro TRAINER_CH_TRILOCHAN8, BalugaonWhole_Text_46
	setspeaker Name_Trilochan
	msgbox BalugaonWhole_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_48, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_49, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_TEST3
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	release
	end

BalugaonWhole_EventScript_Lambodar::
	lock
	faceplayer
	setspeaker Name_Lambodar
	msgbox BalugaonWhole_Text_50, MSGBOX_DEFAULT
	setspeaker Name_Lambodar
	msgbox BalugaonWhole_Text_51, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_WHOLE_LAMBODAR
	trainerbattle_no_intro TRAINER_CH_LAMBODAR8, BalugaonWhole_Text_52
	setspeaker Name_Lambodar
	msgbox BalugaonWhole_Text_53, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 20
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_54, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_TEST4
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	release
	end

BalugaonWhole_EventScript_Anand::
	lock
	faceplayer
	setspeaker Name_Anand
	msgbox BalugaonWhole_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Anand
	msgbox BalugaonWhole_Text_56, MSGBOX_DEFAULT
	setspeaker Name_Anand
	msgbox BalugaonWhole_Text_57, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_BALUGAON_WHOLE_ANAND
	trainerbattle_no_intro TRAINER_CH_ANAND8, BalugaonWhole_Text_58
	setspeaker Name_Anand
	msgbox BalugaonWhole_Text_59, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_60, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_TEST5
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	release
	end

BalugaonWhole_EventScript_Aja::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Aja_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Aja_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Aja_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Aja_c3
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Aja_c4
	goto_if_ge VAR_ACT1_STATE, ACT1_PASSED, BalugaonWhole_EventScript_Aja_c5
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Aja_c6
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_61, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c0::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_62, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c1::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_63, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c2::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_64, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c3::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_65, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c4::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_66, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c5::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_67, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Aja_c6::
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_68, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Ma::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Ma_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Ma_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Ma_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Ma_c3
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Ma_c4
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Ma_c5
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_69, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c0::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_70, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c1::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_71, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c2::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_72, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c3::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_73, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c4::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_74, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Ma_c5::
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_75, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Bapa::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Bapa_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Bapa_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Bapa_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Bapa_c3
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_76, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bapa_c0::
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_77, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bapa_c1::
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_78, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bapa_c2::
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_79, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bapa_c3::
	setspeaker Name_Bapa
	msgbox BalugaonWhole_Text_80, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Tukuna::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Tukuna_c0
	setspeaker Name_Tukuna
	msgbox BalugaonWhole_Text_81, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Tukuna_c0::
	setspeaker Name_Tukuna
	msgbox BalugaonWhole_Text_82, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Ladder::
	lockall
	setspeaker NULL
	msgbox BalugaonWhole_Text_83, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_84, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_85, MSGBOX_DEFAULT
	releaseall
	end

BalugaonWhole_EventScript_Mausi::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Mausi_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Mausi_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Mausi_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Mausi_c3
	setspeaker Name_Mausi
	msgbox BalugaonWhole_Text_86, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Mausi_c0::
	setspeaker Name_Mausi
	msgbox BalugaonWhole_Text_87, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Mausi_c1::
	setspeaker Name_Mausi
	msgbox BalugaonWhole_Text_88, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Mausi_c2::
	setspeaker Name_Mausi
	msgbox BalugaonWhole_Text_89, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Mausi_c3::
	setspeaker Name_Mausi
	msgbox BalugaonWhole_Text_90, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Natha::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Natha_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Natha_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Natha_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Natha_c3
	setspeaker Name_Natha
	msgbox BalugaonWhole_Text_91, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Natha_c0::
	setspeaker Name_Natha
	msgbox BalugaonWhole_Text_92, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Natha_c1::
	setspeaker Name_Natha
	msgbox BalugaonWhole_Text_93, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Natha_c2::
	setspeaker Name_Natha
	msgbox BalugaonWhole_Text_94, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Natha_c3::
	setspeaker Name_Natha
	msgbox BalugaonWhole_Text_95, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Kuntibai::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Kuntibai_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Kuntibai_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Kuntibai_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Kuntibai_c3
	setspeaker Name_Kuntibai
	msgbox BalugaonWhole_Text_96, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuntibai_c0::
	setspeaker Name_Kuntibai
	msgbox BalugaonWhole_Text_97, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuntibai_c1::
	setspeaker Name_Kuntibai
	msgbox BalugaonWhole_Text_98, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuntibai_c2::
	setspeaker Name_Kuntibai
	msgbox BalugaonWhole_Text_99, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuntibai_c3::
	setspeaker Name_Kuntibai
	msgbox BalugaonWhole_Text_100, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Kalia::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Kalia_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Kalia_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Kalia_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Kalia_c3
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Kalia_c4
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_101, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kalia_c0::
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_102, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kalia_c1::
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_103, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kalia_c2::
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_104, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kalia_c3::
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_105, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kalia_c4::
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_106, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Fisher::
	lock
	faceplayer
	setspeaker Name_Fisher
	msgbox BalugaonWhole_Text_107, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Bride::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Bride_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Bride_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Bride_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Bride_c3
	setspeaker Name_Bride
	msgbox BalugaonWhole_Text_108, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bride_c0::
	setspeaker Name_Bride
	msgbox BalugaonWhole_Text_109, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bride_c1::
	setspeaker Name_Bride
	msgbox BalugaonWhole_Text_110, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bride_c2::
	setspeaker Name_Bride
	msgbox BalugaonWhole_Text_111, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Bride_c3::
	setspeaker Name_Bride
	msgbox BalugaonWhole_Text_112, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Runu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Runu_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Runu_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Runu_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonWhole_EventScript_Runu_c3
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Runu_c4
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_113, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Runu_c0::
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_114, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Runu_c1::
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_115, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Runu_c2::
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_116, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Runu_c3::
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_117, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Runu_c4::
	setspeaker Name_Runu
	msgbox BalugaonWhole_Text_118, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Wooper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonWhole_Text_119, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonWhole_EventScript_Kuku3::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Kuku3_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, BalugaonWhole_EventScript_Kuku3_c1
	setspeaker Name_Kuku
	msgbox BalugaonWhole_Text_120, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuku3_c0::
	setspeaker Name_Kuku
	msgbox BalugaonWhole_Text_121, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuku3_c1::
	setspeaker Name_Kuku
	msgbox BalugaonWhole_Text_122, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Kuku::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_TEST1, BalugaonWhole_EventScript_Kuku_c0
	setspeaker Name_Kuku
	msgbox BalugaonWhole_Text_123, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Kuku_c0::
	setspeaker Name_Kuku
	msgbox BalugaonWhole_Text_124, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Phanpy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonWhole_Text_125, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonWhole_EventScript_Sahoo::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Sahoo_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Sahoo_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Sahoo_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Sahoo_c3
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_126, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Sahoo_c0::
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_127, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Sahoo_c1::
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_128, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Sahoo_c2::
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_129, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Sahoo_c3::
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_130, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonWhole_Text_131, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonWhole_EventScript_Boatman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Boatman_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SAFE, BalugaonWhole_EventScript_Boatman_c1
	goto_if_ge VAR_ACT1_STATE, ACT1_NORAIN, BalugaonWhole_EventScript_Boatman_c2
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_Boatman_c3
	setspeaker Name_Boatman
	msgbox BalugaonWhole_Text_132, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Boatman_c0::
	setspeaker Name_Boatman
	msgbox BalugaonWhole_Text_133, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Boatman_c1::
	setspeaker Name_Boatman
	msgbox BalugaonWhole_Text_134, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Boatman_c2::
	setspeaker Name_Boatman
	msgbox BalugaonWhole_Text_135, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Boatman_c3::
	setspeaker Name_Boatman
	msgbox BalugaonWhole_Text_136, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonWhole_Text_137, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonWhole_EventScript_Sign2::
	msgbox BalugaonWhole_Text_138, MSGBOX_SIGN
	end

BalugaonWhole_EventScript_PrasDoor::
	lockall
	goto_if_set FLAG_CH_DOORHOME, BalugaonWhole_EventScript_PrasDoor_his
	setspeaker NULL
	msgbox BalugaonWhole_Text_139, MSGBOX_DEFAULT
	releaseall
	end
BalugaonWhole_EventScript_PrasDoor_his::
	setspeaker NULL
	msgbox BalugaonWhole_Text_140, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_141, MSGBOX_DEFAULT
	goto_if_lt VAR_ACT1_STATE, ACT1_DONE, BalugaonWhole_EventScript_PrasDoor_end
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_142, MSGBOX_DEFAULT
BalugaonWhole_EventScript_PrasDoor_end::
	releaseall
	end

BalugaonWhole_EventScript_West::
	lockall
	setspeaker NULL
	msgbox BalugaonWhole_Text_143, MSGBOX_DEFAULT
	releaseall
	end

BalugaonWhole_EventScript_Lamps::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_144
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_145, MSGBOX_DEFAULT
	setspeaker Name_Voice
	msgbox BalugaonWhole_Text_146, MSGBOX_DEFAULT
	setspeaker Name_Voice
	msgbox BalugaonWhole_Text_147, MSGBOX_DEFAULT
	setspeaker Name_Tukuna
	msgbox BalugaonWhole_Text_148, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_CLICK
	delay 20
	playse SE_CLICK
	delay 12
	playse SE_CLICK
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_149, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_BADGE
	waitfanfare
	setspeaker Name_Ma
	msgbox BalugaonWhole_Text_150, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_WHOLE_BIKASH2, BalugaonWhole_Movement_151
	waitmovement 0
	setspeaker Name_Bikash2
	msgbox BalugaonWhole_Text_152, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonWhole_Text_153, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

BalugaonWhole_EventScript_Bikash2::
	lock
	faceplayer
	setspeaker Name_Bikash2
	msgbox BalugaonWhole_Text_154, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Mini::
	lock
	faceplayer
	setspeaker Name_Mini
	msgbox BalugaonWhole_Text_155, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Tiger::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STOUTLAND, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonWhole_Text_156, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonWhole_EventScript_AnanyaN::
	lock
	faceplayer
	setspeaker Name_Ananya
	msgbox BalugaonWhole_Text_157, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Boat::
	lockall
	goto_if_set FLAG_CH_PAPERHOME, BalugaonWhole_EventScript_Boat_x
	goto_if_unset FLAG_CH_PAPERBOAT, BalugaonWhole_EventScript_Boat_x
	setflag FLAG_CH_PAPERHOME
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_158
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_159, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_160, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_161, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_162, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_163, MSGBOX_DEFAULT
	closemessage
BalugaonWhole_EventScript_Boat_x::
	releaseall
	end

BalugaonWhole_EventScript_Whale::
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, BalugaonWhole_EventScript_Whale_day
	closemessage
	delay 60
	waitse
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	playse SE_M_WHIRLPOOL
	setvar VAR_0x8004, SPECIES_WAILORD
	setvar VAR_0x8005, 182
	setvar VAR_0x8006, 66
	callnative ChakraGreat_Rise
	waitstate
	delay 40
	goto_if_set FLAG_CH_WHALE, BalugaonWhole_EventScript_Whale_more
	setflag FLAG_CH_WHALE
	setspeaker NULL
	msgbox BalugaonWhole_Text_164, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_165, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_166, MSGBOX_DEFAULT
	goto BalugaonWhole_EventScript_Whale_down
BalugaonWhole_EventScript_Whale_more::
	goto_if_set FLAG_CH_SONG_ALL, BalugaonWhole_EventScript_Whale_known
	goto_if_unset FLAG_CH_SONG_KHORDHA, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_BBSR, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_CUTTACK, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_PARADIP, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_SIMLIPAL, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_ROURKELA, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_SAMBALPUR, BalugaonWhole_EventScript_Whale_part
	goto_if_unset FLAG_CH_SONG_KORAPUT, BalugaonWhole_EventScript_Whale_part
	setflag FLAG_CH_SONG_ALL
	setspeaker NULL
	msgbox BalugaonWhole_Text_167, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_168, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	delay 30
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox BalugaonWhole_Text_169, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_170, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_171, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_172, MSGBOX_DEFAULT
	closemessage
	delay 60
	giveitem ITEM_SHELL_BELL
	setspeaker NULL
	msgbox BalugaonWhole_Text_173, MSGBOX_DEFAULT
	goto BalugaonWhole_EventScript_Whale_down
BalugaonWhole_EventScript_Whale_known::
	setspeaker NULL
	msgbox BalugaonWhole_Text_174, MSGBOX_DEFAULT
	goto BalugaonWhole_EventScript_Whale_down
BalugaonWhole_EventScript_Whale_part::
	goto_if_unset FLAG_CH_SONG_KHORDHA, BalugaonWhole_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_BBSR, BalugaonWhole_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_CUTTACK, BalugaonWhole_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_PARADIP, BalugaonWhole_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_SIMLIPAL, BalugaonWhole_EventScript_Whale_few
	goto_if_unset FLAG_CH_SONG_ROURKELA, BalugaonWhole_EventScript_Whale_few
	goto_if_set FLAG_CH_SONG_SIX, BalugaonWhole_EventScript_Whale_few
	setflag FLAG_CH_SONG_SIX
	setspeaker NULL
	msgbox BalugaonWhole_Text_175, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_176, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox BalugaonWhole_Text_177, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_178, MSGBOX_DEFAULT
	goto BalugaonWhole_EventScript_Whale_down
BalugaonWhole_EventScript_Whale_few::
	setspeaker NULL
	msgbox BalugaonWhole_Text_179, MSGBOX_DEFAULT
BalugaonWhole_EventScript_Whale_down::
	closemessage
	delay 40
	playse SE_M_SURF
	callnative ChakraGreat_Sink
	waitstate
	return
BalugaonWhole_EventScript_Whale_day::
	setspeaker NULL
	msgbox BalugaonWhole_Text_180, MSGBOX_DEFAULT
	return

BalugaonWhole_EventScript_Speech0::
	setobjectxyperm LOCALID_BALUGAON_WHOLE_PRASANTA, 31, 25
	setobjectxyperm LOCALID_BALUGAON_WHOLE_MINI, 29, 27
	setobjectxyperm LOCALID_BALUGAON_WHOLE_TIGER, 28, 27
	setobjectxyperm LOCALID_BALUGAON_WHOLE_AJA, 33, 27
	setobjectxyperm LOCALID_BALUGAON_WHOLE_MA, 32, 27
	setobjectxyperm LOCALID_BALUGAON_WHOLE_BRIDE, 35, 27
	return

BalugaonWhole_EventScript_Prasanta::
	lock
	faceplayer
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_181, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_182, MSGBOX_DEFAULT
	delay 30
	goto_if_set FLAG_CH_DOORHOME, BalugaonWhole_EventScript_Prasanta_his
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_183, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_184, MSGBOX_DEFAULT
	goto BalugaonWhole_EventScript_Prasanta_both
BalugaonWhole_EventScript_Prasanta_his::
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_185
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_186, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_187, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_188, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_189, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_190, MSGBOX_DEFAULT
BalugaonWhole_EventScript_Prasanta_both::
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_191
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_192, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_193, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonWhole_EventScript_Prasanta_wait
	setflag FLAG_CH_STOODWITH
	goto BalugaonWhole_EventScript_Prasanta_go
BalugaonWhole_EventScript_Prasanta_wait::
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_194, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_195, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonWhole_EventScript_Prasanta_later
	clearflag FLAG_CH_STOODWITH
BalugaonWhole_EventScript_Prasanta_go::
	closemessage
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_SAHOO_OUT
	setflag FLAG_CH_SAHOO_ON
	setvar VAR_0x8009, 159
	warp MAP_BALUGAON_WHOLE, 30, 26
	waitstate
	release
	end
BalugaonWhole_EventScript_Prasanta_later::
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_196, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Speech::
	lockall
	setvar VAR_0x8009, 0
	playbgm MUS_DUMMY, FALSE
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_197
	waitmovement 0
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_198
	waitmovement 0
	delay 60
	setspeaker Name_Sahoo
	msgbox BalugaonWhole_Text_199, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_200, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_201, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_202, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_203, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_204, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_205, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_206, MSGBOX_DEFAULT
	delay 90
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_207, MSGBOX_DEFAULT
	closemessage
	delay 120
	setspeaker NULL
	msgbox BalugaonWhole_Text_208, MSGBOX_DEFAULT
	delay 40
	applymovement LOCALID_BALUGAON_WHOLE_KALIA_N, BalugaonWhole_Movement_209
	waitmovement 0
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_210, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_211
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_212, MSGBOX_DEFAULT
	setspeaker Name_Kalia
	msgbox BalugaonWhole_Text_213, MSGBOX_DEFAULT
	delay 50
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_214, MSGBOX_DEFAULT
	closemessage
	delay 150
	setspeaker NULL
	msgbox BalugaonWhole_Text_215, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_216
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_217, MSGBOX_DEFAULT
	closemessage
	playse SE_CLICK
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_218, MSGBOX_DEFAULT
	delay 40
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_219
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_220
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_221, MSGBOX_DEFAULT
	goto_if_unset FLAG_CH_STOODWITH, BalugaonWhole_EventScript_Speech_far
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_222, MSGBOX_DEFAULT
BalugaonWhole_EventScript_Speech_far::
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_223, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_224, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonWhole_EventScript_Speech_quiet
	setspeaker NULL
	msgbox BalugaonWhole_Text_225, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_226, MSGBOX_DEFAULT
	setflag FLAG_CH_TOLDHIMNO
	goto BalugaonWhole_EventScript_Speech_on
BalugaonWhole_EventScript_Speech_quiet::
	setspeaker NULL
	msgbox BalugaonWhole_Text_227, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_228, MSGBOX_DEFAULT
BalugaonWhole_EventScript_Speech_on::
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_229, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_230, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_231, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_232
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonWhole_Text_233, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_234
	waitmovement 0
	applymovement LOCALID_BALUGAON_WHOLE_PRASANTA, BalugaonWhole_Movement_235
	waitmovement 0
	delay 30
	setflag FLAG_CH_SHEWATCHED
	addobject LOCALID_BALUGAON_WHOLE_IRAVATI_N
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_236
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, BalugaonWhole_Movement_237
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_238, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, BalugaonWhole_Movement_239
	waitmovement 0
	special RemoveCameraObject
	delay 30
	setspeaker NULL
	msgbox BalugaonWhole_Text_240, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, FILM_SAILS
	callnative ChakraPicture_Show
	waitstate
	setvar VAR_ACT1_STATE, ACT1_DONE
	clearflag FLAG_CH_SAHOO_ON
	clearflag FLAG_CH_SAHOO_OUT
	clearflag FLAG_CH_SHEWATCHED
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	setvar VAR_0x8004, 7
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 160
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	releaseall
	end

BalugaonWhole_EventScript_After::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_241
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox BalugaonWhole_Text_242, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_243, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_WHOLE_PHANPY, BalugaonWhole_Movement_244
	waitmovement 0
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox BalugaonWhole_Text_245, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker NULL
	msgbox BalugaonWhole_Text_246, MSGBOX_DEFAULT
	releaseall
	end

BalugaonWhole_EventScript_Slowed::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_247
	waitmovement 0
	delay 40
	playse SE_TRUCK_MOVE
	delay 30
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, BalugaonWhole_EventScript_Slowed_x
	setspeaker NULL
	msgbox BalugaonWhole_Text_248, MSGBOX_DEFAULT
BalugaonWhole_EventScript_Slowed_x::
	closemessage
	releaseall
	end

BalugaonWhole_EventScript_Dry::
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, BalugaonWhole_EventScript_Dry_end
	call BalugaonWhole_EventScript_Alt_dry
BalugaonWhole_EventScript_Dry_end::
	return

BalugaonWhole_EventScript_Morning::
	lockall
	setvar VAR_0x8009, 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_249
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox BalugaonWhole_Text_250, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_251, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_252, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_253, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_254, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_255, MSGBOX_DEFAULT
	closemessage
	delay 60
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker NULL
	msgbox BalugaonWhole_Text_256, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

BalugaonWhole_EventScript_Prasanta7::
	lock
	faceplayer
	goto_if_set FLAG_CH_PRASTALK, BalugaonWhole_EventScript_Prasanta7_after
	setflag FLAG_CH_PRASTALK
	setspeaker NULL
	msgbox BalugaonWhole_Text_257, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_258, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_259, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_260, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_261, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_262, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_263, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Prasanta7_after::
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_264, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox BalugaonWhole_Text_265, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Iravati7::
	lock
	faceplayer
	goto_if_set FLAG_CH_IRATALK, BalugaonWhole_EventScript_Iravati7_after
	setflag FLAG_CH_IRATALK
	setspeaker NULL
	msgbox BalugaonWhole_Text_266, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox BalugaonWhole_Text_267, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox BalugaonWhole_Text_268, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox BalugaonWhole_Text_269, MSGBOX_DEFAULT
	closemessage
	delay 80
	release
	end
BalugaonWhole_EventScript_Iravati7_after::
	setspeaker Name_Iravati
	msgbox BalugaonWhole_Text_270, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Vamsi7::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_CHAMPION, BalugaonWhole_EventScript_Vamsi7_c0
	setspeaker Name_Vamsi
	msgbox BalugaonWhole_Text_271, MSGBOX_DEFAULT
	release
	end
BalugaonWhole_EventScript_Vamsi7_c0::
	setspeaker Name_Vamsi
	msgbox BalugaonWhole_Text_272, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Home::
	lockall
	setvar VAR_CH_ENDING, 2
	setobjectxy LOCALID_BALUGAON_WHOLE_TIKILI, 31, 14
	applymovement LOCALID_BALUGAON_WHOLE_TIKILI, BalugaonWhole_Movement_273
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_274
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox BalugaonWhole_Text_275, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_276, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_277
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox BalugaonWhole_Text_278, MSGBOX_DEFAULT
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_279, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_280, MSGBOX_DEFAULT
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_281, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_282, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_283, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox BalugaonWhole_Text_284, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonWhole_Text_285, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_286
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonWhole_Text_287, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_DOOR
	delay 60
	applymovement LOCALID_BALUGAON_WHOLE_TIKILI, BalugaonWhole_Movement_288
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonWhole_Text_289, MSGBOX_DEFAULT
	closemessage
	delay 80
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, FILM_DAWN
	callnative ChakraPicture_Show
	waitstate
	delay 30
	setspeaker NULL
	msgbox BalugaonWhole_Text_290, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_291, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonWhole_Text_292, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, FILM_CREDITS
	callnative ChakraPicture_Show
	waitstate
	delay 30
	applymovement LOCALID_PLAYER, BalugaonWhole_Movement_293
	waitmovement 0
	applymovement LOCALID_BALUGAON_WHOLE_TIKILI, BalugaonWhole_Movement_294
	waitmovement 0
	delay 60
	releaseall
	end

BalugaonWhole_EventScript_Tikili::
	lock
	setspeaker NULL
	msgbox BalugaonWhole_Text_295, MSGBOX_DEFAULT
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_296, MSGBOX_DEFAULT
	setspeaker Name_Tikili
	msgbox BalugaonWhole_Text_297, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Lambodar9::
	lock
	faceplayer
	setspeaker NULL
	msgbox BalugaonWhole_Text_298, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonWhole_EventScript_Lambodar9_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_WATERFALL
	delay 50
	warp MAP_NUA_KULA, 28, 50
	waitstate
	release
	end
BalugaonWhole_EventScript_Lambodar9_no::
	setspeaker Name_Lambodar9
	msgbox BalugaonWhole_Text_299, MSGBOX_DEFAULT
	release
	end

BalugaonWhole_EventScript_Alt_whole::
	setmetatile 36, 10, 715, 1
	setmetatile 30, 11, 716, 1
	setmetatile 31, 11, 717, 1
	setmetatile 32, 11, 718, 1
	setmetatile 36, 11, 719, 1
	setmetatile 30, 12, 720, 1
	setmetatile 31, 12, 721, 0
	setmetatile 32, 12, 722, 1
	setmetatile 36, 12, 723, 1
	setmetatile 36, 13, 724, 1
	setmetatile 7, 15, 725, 1
	setmetatile 7, 16, 726, 0
	setmetatile 7, 17, 727, 0
	setmetatile 35, 17, 728, 0
	setmetatile 21, 18, 729, 0
	setmetatile 29, 18, 135, 0
	setmetatile 30, 18, 114, 0
	setmetatile 31, 18, 135, 0
	setmetatile 32, 18, 730, 0
	setmetatile 33, 18, 135, 0
	setmetatile 34, 18, 114, 0
	setmetatile 35, 18, 302, 1
	setmetatile 36, 18, 731, 0
	setmetatile 21, 19, 732, 1
	setmetatile 22, 19, 375, 0
	setmetatile 29, 19, 731, 0
	setmetatile 30, 19, 733, 0
	setmetatile 31, 19, 734, 0
	setmetatile 32, 19, 735, 0
	setmetatile 33, 19, 736, 0
	setmetatile 34, 19, 737, 0
	setmetatile 29, 20, 738, 0
	setmetatile 30, 20, 739, 0
	setmetatile 31, 20, 740, 0
	setmetatile 32, 20, 741, 0
	setmetatile 33, 20, 742, 0
	setmetatile 34, 20, 743, 0
	setmetatile 29, 21, 744, 1
	setmetatile 30, 21, 745, 1
	setmetatile 31, 21, 746, 1
	setmetatile 32, 21, 747, 1
	setmetatile 33, 21, 748, 1
	setmetatile 34, 21, 749, 1
	setmetatile 29, 22, 750, 1
	setmetatile 30, 22, 751, 1
	setmetatile 31, 22, 752, 1
	setmetatile 32, 22, 753, 1
	setmetatile 33, 22, 754, 1
	setmetatile 34, 22, 755, 1
	setmetatile 27, 23, 91, 0
	setmetatile 28, 23, 184, 0
	setmetatile 29, 23, 756, 1
	setmetatile 30, 23, 757, 1
	setmetatile 31, 23, 758, 1
	setmetatile 32, 23, 759, 1
	setmetatile 33, 23, 760, 1
	setmetatile 34, 23, 223, 1
	setmetatile 27, 24, 184, 0
	setmetatile 28, 24, 184, 0
	return

BalugaonWhole_EventScript_Alt_dry::
	setmetatile 36, 10, 715, 1
	setmetatile 30, 11, 716, 1
	setmetatile 31, 11, 717, 1
	setmetatile 32, 11, 718, 1
	setmetatile 36, 11, 719, 1
	setmetatile 30, 12, 720, 1
	setmetatile 31, 12, 721, 0
	setmetatile 32, 12, 722, 1
	setmetatile 36, 12, 723, 1
	setmetatile 36, 13, 724, 1
	setmetatile 7, 15, 725, 1
	setmetatile 7, 16, 726, 0
	setmetatile 7, 17, 727, 0
	setmetatile 35, 17, 728, 0
	setmetatile 21, 18, 729, 0
	setmetatile 29, 18, 135, 0
	setmetatile 30, 18, 114, 0
	setmetatile 31, 18, 135, 0
	setmetatile 32, 18, 730, 0
	setmetatile 33, 18, 135, 0
	setmetatile 34, 18, 114, 0
	setmetatile 35, 18, 302, 1
	setmetatile 36, 18, 731, 0
	setmetatile 21, 19, 732, 1
	setmetatile 22, 19, 375, 0
	setmetatile 29, 19, 731, 0
	setmetatile 30, 19, 733, 0
	setmetatile 31, 19, 734, 0
	setmetatile 32, 19, 735, 0
	setmetatile 33, 19, 736, 0
	setmetatile 34, 19, 737, 0
	setmetatile 29, 20, 738, 0
	setmetatile 30, 20, 739, 0
	setmetatile 31, 20, 740, 0
	setmetatile 32, 20, 741, 0
	setmetatile 33, 20, 742, 0
	setmetatile 34, 20, 743, 0
	setmetatile 1, 21, 586, 1
	setmetatile 2, 21, 761, 1
	setmetatile 3, 21, 762, 1
	setmetatile 4, 21, 763, 1
	setmetatile 5, 21, 763, 1
	setmetatile 6, 21, 764, 1
	setmetatile 7, 21, 765, 1
	setmetatile 9, 21, 91, 0
	setmetatile 29, 21, 744, 1
	setmetatile 30, 21, 745, 1
	setmetatile 31, 21, 746, 1
	setmetatile 32, 21, 747, 1
	setmetatile 33, 21, 748, 1
	setmetatile 34, 21, 749, 1
	setmetatile 1, 22, 402, 1
	setmetatile 2, 22, 402, 1
	setmetatile 3, 22, 766, 1
	setmetatile 4, 22, 767, 1
	setmetatile 5, 22, 661, 1
	setmetatile 6, 22, 662, 1
	setmetatile 7, 22, 768, 1
	setmetatile 8, 22, 184, 0
	setmetatile 29, 22, 750, 1
	setmetatile 30, 22, 751, 1
	setmetatile 31, 22, 752, 1
	setmetatile 32, 22, 753, 1
	setmetatile 33, 22, 754, 1
	setmetatile 34, 22, 755, 1
	setmetatile 1, 23, 402, 1
	setmetatile 2, 23, 402, 1
	setmetatile 3, 23, 769, 1
	setmetatile 4, 23, 770, 1
	setmetatile 5, 23, 771, 1
	setmetatile 6, 23, 772, 1
	setmetatile 7, 23, 773, 1
	setmetatile 8, 23, 184, 0
	setmetatile 27, 23, 91, 0
	setmetatile 28, 23, 184, 0
	setmetatile 29, 23, 756, 1
	setmetatile 30, 23, 757, 1
	setmetatile 31, 23, 758, 1
	setmetatile 32, 23, 759, 1
	setmetatile 33, 23, 760, 1
	setmetatile 34, 23, 223, 1
	setmetatile 1, 24, 402, 1
	setmetatile 2, 24, 402, 1
	setmetatile 3, 24, 774, 1
	setmetatile 4, 24, 775, 1
	setmetatile 5, 24, 775, 1
	setmetatile 6, 24, 775, 1
	setmetatile 7, 24, 776, 1
	setmetatile 8, 24, 184, 0
	setmetatile 27, 24, 184, 0
	setmetatile 28, 24, 184, 0
	setmetatile 2, 25, 402, 1
	setmetatile 3, 25, 402, 1
	setmetatile 4, 25, 402, 1
	setmetatile 5, 25, 613, 1
	setmetatile 6, 25, 585, 1
	setmetatile 7, 25, 483, 1
	setmetatile 0, 29, 402, 1
	setmetatile 1, 29, 480, 1
	setmetatile 2, 29, 481, 1
	setmetatile 3, 29, 777, 1
	setmetatile 4, 29, 555, 1
	setmetatile 5, 29, 613, 1
	setmetatile 6, 29, 585, 1
	setmetatile 7, 29, 636, 1
	setmetatile 18, 29, 622, 0
	setmetatile 19, 29, 622, 0
	setmetatile 20, 29, 622, 0
	setmetatile 21, 29, 622, 0
	setmetatile 22, 29, 622, 0
	setmetatile 41, 29, 650, 1
	setmetatile 42, 29, 402, 1
	setmetatile 43, 29, 402, 1
	setmetatile 44, 29, 596, 1
	setmetatile 45, 29, 597, 1
	setmetatile 46, 29, 402, 1
	setmetatile 47, 29, 402, 1
	setmetatile 0, 30, 402, 1
	setmetatile 1, 30, 516, 1
	setmetatile 2, 30, 517, 1
	setmetatile 3, 30, 518, 1
	setmetatile 4, 30, 402, 1
	setmetatile 5, 30, 596, 1
	setmetatile 6, 30, 597, 1
	setmetatile 7, 30, 778, 1
	setmetatile 16, 30, 622, 0
	setmetatile 17, 30, 622, 0
	setmetatile 18, 30, 622, 0
	setmetatile 19, 30, 622, 0
	setmetatile 20, 30, 622, 0
	setmetatile 21, 30, 622, 0
	setmetatile 22, 30, 622, 0
	setmetatile 23, 30, 779, 0
	setmetatile 24, 30, 780, 0
	setmetatile 25, 30, 622, 0
	setmetatile 26, 30, 622, 0
	setmetatile 41, 30, 650, 1
	setmetatile 42, 30, 402, 1
	setmetatile 43, 30, 402, 1
	setmetatile 44, 30, 402, 1
	setmetatile 45, 30, 402, 1
	setmetatile 46, 30, 402, 1
	setmetatile 47, 30, 402, 1
	setmetatile 0, 31, 402, 1
	setmetatile 1, 31, 554, 1
	setmetatile 2, 31, 555, 1
	setmetatile 3, 31, 402, 1
	setmetatile 4, 31, 402, 1
	setmetatile 5, 31, 402, 1
	setmetatile 6, 31, 402, 1
	setmetatile 7, 31, 636, 1
	setmetatile 8, 31, 622, 0
	setmetatile 9, 31, 622, 0
	setmetatile 10, 31, 622, 0
	setmetatile 11, 31, 622, 0
	setmetatile 12, 31, 622, 0
	setmetatile 13, 31, 622, 0
	setmetatile 14, 31, 622, 0
	setmetatile 15, 31, 622, 0
	setmetatile 16, 31, 622, 0
	setmetatile 17, 31, 622, 0
	setmetatile 18, 31, 622, 0
	setmetatile 19, 31, 622, 0
	setmetatile 20, 31, 622, 0
	setmetatile 21, 31, 622, 0
	setmetatile 22, 31, 622, 0
	setmetatile 23, 31, 781, 0
	setmetatile 24, 31, 782, 0
	setmetatile 25, 31, 622, 0
	setmetatile 26, 31, 622, 0
	setmetatile 27, 31, 622, 0
	setmetatile 28, 31, 622, 0
	setmetatile 29, 31, 622, 0
	setmetatile 30, 31, 622, 0
	setmetatile 31, 31, 622, 0
	setmetatile 32, 31, 622, 0
	setmetatile 33, 31, 622, 0
	setmetatile 34, 31, 622, 0
	setmetatile 35, 31, 622, 0
	setmetatile 36, 31, 622, 0
	setmetatile 37, 31, 622, 0
	setmetatile 38, 31, 622, 0
	setmetatile 39, 31, 622, 0
	setmetatile 40, 31, 622, 0
	setmetatile 41, 31, 650, 1
	setmetatile 42, 31, 402, 1
	setmetatile 43, 31, 402, 1
	setmetatile 44, 31, 402, 1
	setmetatile 45, 31, 402, 1
	setmetatile 46, 31, 402, 1
	setmetatile 47, 31, 402, 1
	setmetatile 0, 32, 652, 1
	setmetatile 1, 32, 783, 1
	setmetatile 2, 32, 784, 1
	setmetatile 3, 32, 652, 1
	setmetatile 4, 32, 652, 1
	setmetatile 5, 32, 652, 1
	setmetatile 6, 32, 652, 1
	setmetatile 7, 32, 659, 1
	setmetatile 8, 32, 622, 0
	setmetatile 9, 32, 622, 0
	setmetatile 10, 32, 622, 0
	setmetatile 11, 32, 622, 0
	setmetatile 12, 32, 622, 0
	setmetatile 13, 32, 622, 0
	setmetatile 14, 32, 622, 0
	setmetatile 15, 32, 785, 1
	setmetatile 16, 32, 619, 1
	setmetatile 17, 32, 620, 1
	setmetatile 18, 32, 786, 1
	setmetatile 19, 32, 661, 1
	setmetatile 20, 32, 661, 1
	setmetatile 21, 32, 661, 1
	setmetatile 22, 32, 662, 1
	setmetatile 23, 32, 787, 0
	setmetatile 24, 32, 788, 0
	setmetatile 25, 32, 622, 0
	setmetatile 26, 32, 622, 0
	setmetatile 27, 32, 622, 0
	setmetatile 28, 32, 622, 0
	setmetatile 29, 32, 622, 0
	setmetatile 30, 32, 622, 0
	setmetatile 31, 32, 622, 0
	setmetatile 32, 32, 622, 0
	setmetatile 33, 32, 622, 0
	setmetatile 34, 32, 622, 0
	setmetatile 35, 32, 622, 0
	setmetatile 36, 32, 622, 0
	setmetatile 37, 32, 622, 0
	setmetatile 38, 32, 622, 0
	setmetatile 39, 32, 622, 0
	setmetatile 40, 32, 622, 0
	setmetatile 41, 32, 665, 1
	setmetatile 42, 32, 652, 1
	setmetatile 43, 32, 652, 1
	setmetatile 44, 32, 652, 1
	setmetatile 45, 32, 652, 1
	setmetatile 46, 32, 652, 1
	setmetatile 47, 32, 652, 1
	setmetatile 0, 33, 661, 1
	setmetatile 1, 33, 661, 1
	setmetatile 2, 33, 661, 1
	setmetatile 3, 33, 661, 1
	setmetatile 4, 33, 661, 1
	setmetatile 5, 33, 661, 1
	setmetatile 6, 33, 661, 1
	setmetatile 7, 33, 662, 1
	setmetatile 8, 33, 622, 0
	setmetatile 9, 33, 622, 0
	setmetatile 10, 33, 622, 0
	setmetatile 11, 33, 622, 0
	setmetatile 12, 33, 622, 0
	setmetatile 13, 33, 622, 0
	setmetatile 14, 33, 622, 0
	setmetatile 15, 33, 637, 1
	setmetatile 16, 33, 789, 1
	setmetatile 17, 33, 790, 1
	setmetatile 18, 33, 791, 1
	setmetatile 22, 33, 679, 1
	setmetatile 23, 33, 792, 0
	setmetatile 24, 33, 793, 0
	setmetatile 25, 33, 661, 1
	setmetatile 26, 33, 662, 1
	setmetatile 27, 33, 622, 0
	setmetatile 28, 33, 622, 0
	setmetatile 29, 33, 622, 0
	setmetatile 30, 33, 794, 1
	setmetatile 31, 33, 795, 1
	setmetatile 32, 33, 796, 1
	setmetatile 33, 33, 797, 1
	setmetatile 34, 33, 622, 0
	setmetatile 35, 33, 622, 0
	setmetatile 36, 33, 622, 0
	setmetatile 37, 33, 622, 0
	setmetatile 38, 33, 622, 0
	setmetatile 39, 33, 622, 0
	setmetatile 40, 33, 622, 0
	setmetatile 41, 33, 660, 1
	setmetatile 42, 33, 661, 1
	setmetatile 43, 33, 661, 1
	setmetatile 44, 33, 661, 1
	setmetatile 45, 33, 661, 1
	setmetatile 46, 33, 661, 1
	setmetatile 47, 33, 661, 1
	setmetatile 7, 34, 798, 1
	setmetatile 8, 34, 799, 1
	setmetatile 9, 34, 800, 1
	setmetatile 10, 34, 801, 1
	setmetatile 11, 34, 802, 1
	setmetatile 12, 34, 799, 1
	setmetatile 13, 34, 800, 1
	setmetatile 14, 34, 801, 1
	setmetatile 15, 34, 802, 1
	setmetatile 16, 34, 803, 1
	setmetatile 26, 34, 804, 1
	setmetatile 27, 34, 802, 1
	setmetatile 28, 34, 799, 1
	setmetatile 29, 34, 800, 1
	setmetatile 30, 34, 805, 1
	setmetatile 31, 34, 806, 1
	setmetatile 32, 34, 807, 1
	setmetatile 33, 34, 808, 1
	setmetatile 34, 34, 801, 1
	setmetatile 35, 34, 802, 1
	setmetatile 36, 34, 799, 1
	setmetatile 37, 34, 800, 1
	setmetatile 38, 34, 801, 1
	setmetatile 39, 34, 802, 1
	setmetatile 40, 34, 799, 1
	setmetatile 41, 34, 809, 1
	return

BalugaonWhole_Movement_1:
	walk_right
	walk_right
	walk_right
	step_end

BalugaonWhole_Movement_2:
	emote_exclamation_mark
	step_end

BalugaonWhole_Movement_3:
	walk_in_place_faster_left
	step_end

BalugaonWhole_Text_4:
	.string "You’ve come the WRONG WAY ROUND.$"

BalugaonWhole_Movement_5:
	walk_in_place_faster_left
	step_end

BalugaonWhole_Text_6:
	.string "He’s been sitting at the other end\n"
	.string "since Tuesday. With a flask.$"

BalugaonWhole_Text_7:
	.string "Nobody comes in on that road! It’s\n"
	.string "washed out! There’s a SIGN!$"

BalugaonWhole_Text_8:
	.string "There was. She took it down. The little\n"
	.string "one, with the dog. She came through\l"
	.string "here an hour ago like a goat, and she\l"
	.string "said it was “fine”.$"

BalugaonWhole_Movement_9:
	walk_in_place_faster_left
	step_end

BalugaonWhole_Text_10:
	.string "Let me look at you.$"

BalugaonWhole_Text_11:
	.string "…You’re not thin. Who’s been FEEDING\n"
	.string "you?$"

BalugaonWhole_Text_12:
	.string "You tell them. It takes a long time. A\n"
	.string "raft, and a wedding, and a city made out\l"
	.string "of thread, and a market where nobody\l"
	.string "says anything, and a man who can’t\l"
	.string "taste his own coffee.$"

BalugaonWhole_Text_13:
	.string "Aja holds the case open on his knees,\n"
	.string "and goes along it with one finger. He\l"
	.string "does it twice. The second time, he isn’t\l"
	.string "counting.$"

BalugaonWhole_Text_14:
	.string "Eight. She used to say, “If one of them\n"
	.string "ever gets to eight, I’ll have to buy a\l"
	.string "second chair.”$"

BalugaonWhole_Text_15:
	.string "Go on up. Don’t run. There’s somebody\n"
	.string "waiting for you, she came on the noon\l"
	.string "bus. I offered her the chair. She said it\l"
	.string "was the GYM’s chair, and the gym was\l"
	.string "closed, so she couldn’t sit on it.$"

BalugaonWhole_Text_16:
	.string "She’s been on her own suitcase for five\n"
	.string "hours.$"

BalugaonWhole_Text_17:
	.string "{PLAYER}. Good evening. …I had a speech.\n"
	.string "I wrote it on the bus. It’s got\l"
	.string "“whereas” in it.$"

BalugaonWhole_Text_18:
	.string "Let me just see them. All eight. …Thank\n"
	.string "you.$"

BalugaonWhole_Text_19:
	.string "Here it is, then. Five people are going\n"
	.string "to come up these steps, one after\l"
	.string "another, from six in the morning until\l"
	.string "it’s dark. You stand at the door. You\l"
	.string "don’t leave it.$"

BalugaonWhole_Text_20:
	.string "One for the siren. One for the bank. One\n"
	.string "for the water. One for the door. And one\l"
	.string "for the lamp. She wrote that down, you\l"
	.string "know. The five jobs. It’s on page one,\l"
	.string "under your name.$"

BalugaonWhole_Text_21:
	.string "If they put you down, you come back up,\n"
	.string "and you go on from there. It isn’t a\l"
	.string "trick. A storm doesn’t care how many\l"
	.string "times you’ve fallen over. It only cares\l"
	.string "if the door’s shut.$"

BalugaonWhole_Text_22:
	.string "Tomorrow morning, at six?$"

BalugaonWhole_Text_23:
	.string "Then go and sleep. I shall sit here. Your\n"
	.string "mother’s bringing me something on a\l"
	.string "plate, and I’ve been told I’m not allowed\l"
	.string "to say no.$"

BalugaonWhole_Text_24:
	.string "Good. Say it when you mean it. I’ve got\n"
	.string "all the time in the world, and half a\l"
	.string "suitcase.$"

BalugaonWhole_Text_25:
	.string "I can’t say “well done” until it’s\n"
	.string "finished. It’s in the rules.$"

BalugaonWhole_Text_26:
	.string "She’s drawn a very small star in the\n"
	.string "corner of the form. She puts her thumb\l"
	.string "over it.$"

BalugaonWhole_Text_27:
	.string "That’s four. They’ve all gone down to\n"
	.string "the pier, for their tea. You could go,\l"
	.string "too. Nobody would say anything.$"

BalugaonWhole_Text_28:
	.string "No. I didn’t think so.$"

BalugaonWhole_Text_29:
	.string "The last one’s the lamp. It’s the job\n"
	.string "nobody sees. Everyone’s in, and they’re\l"
	.string "asleep, and somebody has to sit up with\l"
	.string "it. It’s not brave. It’s only four in the\l"
	.string "morning, again and again.$"

BalugaonWhole_Text_30:
	.string "I’ve closed thirty-one of these. They\n"
	.string "give me the keys, and I say thank you,\l"
	.string "and I put a chalk mark on the door, so\l"
	.string "that I’d know I’d done it. I do sit up,\l"
	.string "afterwards. Every time.$"

BalugaonWhole_Movement_31:
	walk_in_place_faster_left
	step_end

BalugaonWhole_Text_32:
	.string "I was seven, in ’99. We were eleven\n"
	.string "kilometres in. We had a very good wall.\l"
	.string "We hadn’t got a door.$"

BalugaonWhole_Text_33:
	.string "So I won’t be going easy. Put that in\n"
	.string "the book, please.$"

BalugaonWhole_Text_34:
	.string "…Oh. Is that what it’s like?$"

BalugaonWhole_Text_35:
	.string "Thirty-one, and one.$"

BalugaonWhole_Text_36:
	.string "She takes the form out of the case.\n"
	.string "“BALUGAON GYM: TO BE CLOSED.” She holds\l"
	.string "it over the lamp by one corner, and\l"
	.string "looks at it all the way down, until she\l"
	.string "has to let go.$"

BalugaonWhole_Text_37:
	.string "I did say. …Would you bring the book in?\n"
	.string "I’ve got a pen. It isn’t mine.$"

BalugaonWhole_Text_38:
	.string "SIREN! I’m the siren! I got here first,\n"
	.string "because I left when I was TOLD to.$"

BalugaonWhole_Text_39:
	.string "Barsha says to say, it isn’t the wind\n"
	.string "that you’ve got to beat. It’s the minute\l"
	.string "after you know, when you’re still\l"
	.string "standing there. So don’t stand there!\l"
	.string "GO!$"

BalugaonWhole_Text_40:
	.string "You didn’t stand there!$"

BalugaonWhole_Text_41:
	.string "I’ve got to ring her. I’ve got to be the\n"
	.string "one who tells her. She’ll already know.\l"
	.string "I’m going to ring her ANYWAY.$"

BalugaonWhole_Text_42:
	.string "Eleven o’clock. Runu’s selling tickets.\n"
	.string "They’re school paper, cut up small.$"

BalugaonWhole_Text_43:
	.string "Morning. I’m the bank. I’ve had a look\n"
	.string "round the back of this place. Who put\l"
	.string "the left corner in? It’s a hand’s width\l"
	.string "low.$"

BalugaonWhole_Text_44:
	.string "Down by the well, somebody says, “HE\n"
	.string "never mentioned it!”$"

BalugaonWhole_Text_45:
	.string "It’ll hold. A low corner’s all right, if\n"
	.string "you know it’s there. Are YOU all right?\l"
	.string "If you know where you’re low?$"

BalugaonWhole_Text_46:
	.string "Hm. No. You’re still there.$"

BalugaonWhole_Text_47:
	.string "Dibakar’s put a stone in my bag for you.\n"
	.string "It’s just a stone. He said, you’d know\l"
	.string "where it goes.$"

BalugaonWhole_Text_48:
	.string "It’s got a flat side. It’d stop a door\n"
	.string "from slamming.$"

BalugaonWhole_Text_49:
	.string "Two o’clock. Ma comes up the steps with\n"
	.string "a plate. She doesn’t say anything to\l"
	.string "you, or to anybody. She puts it down,\l"
	.string "and she stands there until it’s empty.\l"
	.string "Everybody feels better.$"

BalugaonWhole_Text_50:
	.string "I’m the water. I came in my own boat. The\n"
	.string "motor packed up at Tikarpada. So I came\l"
	.string "in HERS.$"

BalugaonWhole_Text_51:
	.string "Purna says there’ll be a night when\n"
	.string "you’ve got to let some in, or lose the\l"
	.string "lot. She says there isn’t a right answer.\l"
	.string "She says, come and get the wrong one\l"
	.string "over with.$"

BalugaonWhole_Text_52:
	.string "It’s gone round you!$"

BalugaonWhole_Text_53:
	.string "She sent this. It’s a list. It’s two\n"
	.string "hundred and eighty-five names. She\l"
	.string "says you needn’t DO anything with it.\l"
	.string "She’d just feel better if there was two.$"

BalugaonWhole_Text_54:
	.string "Six o’clock. Somebody’s lit the first\n"
	.string "lamp. Nobody’s gone home.$"

BalugaonWhole_Text_55:
	.string "Oh, it’s a proper one. It opens INWARDS.\n"
	.string "Good. If it opened out, you’d never shut\l"
	.string "it, with the wind on it.$"

BalugaonWhole_Text_56:
	.string "I’m the door. Maitreyi said, “Send the\n"
	.string "goalie.” I’ve had ninety-one put past\l"
	.string "me. I can tell you all of them. I can’t\l"
	.string "tell you one that I stopped.$"

BalugaonWhole_Text_57:
	.string "Come on. Let’s have a look at your feet.$"

BalugaonWhole_Text_58:
	.string "Ninety-two.$"

BalugaonWhole_Text_59:
	.string "See? You don’t get a song for it. You\n"
	.string "only find out you did it because\l"
	.string "everybody’s still there in the morning.$"

BalugaonWhole_Text_60:
	.string "Eight o’clock, and it’s dark. Ma’s been\n"
	.string "up again. The Registrar puts the cap on\l"
	.string "her pen, and folds her coat, and lays it\l"
	.string "on the suitcase.$"

BalugaonWhole_Text_61:
	.string "Eight. I went and told the banyan.$"

BalugaonWhole_Text_62:
	.string "The post’s come. It’s addressed to “THE\n"
	.string "CHAMPION, BALUGAON”. I’ve opened it.\l"
	.string "It’s the electric bill.\p"
	.string "I’m going to have it framed, and then I’m\n"
	.string "going to pay it.$"

BalugaonWhole_Text_63:
	.string "Four hundred and six. I counted them in,\n"
	.string "and then I counted them again, because\l"
	.string "I liked it.$"

BalugaonWhole_Text_64:
	.string "I’ve written it down. “Tenth: nothing.”\n"
	.string "“Eleventh: nothing.” I’m running out of\l"
	.string "ways to spell it.\p"
	.string "He’s still out there. He went to have a\n"
	.string "look, and he hasn’t come in. I leave the\l"
	.string "gate.$"

BalugaonWhole_Text_65:
	.string "He rang me, you know. Before he went. He\n"
	.string "asked me how the roof was. I said, “It’s\l"
	.string "holding.” He said, “Good.” And neither\l"
	.string "of us put the phone down.\p"
	.string "There’s a letter on the hall table, from\n"
	.string "the League. It’s got eight stamps on it.$"

BalugaonWhole_Text_66:
	.string "She’d have been out here with a\n"
	.string "clipboard. “Is that lamp straight? Is\l"
	.string "THAT one?” They’re none of them\l"
	.string "straight. They’re the best thing I’ve\l"
	.string "ever seen.$"

BalugaonWhole_Text_67:
	.string "Go in. Go on in. I can’t go in with you.\n"
	.string "I’ve got something in my eye, it’s the\l"
	.string "size of a gym.$"

BalugaonWhole_Text_68:
	.string "Don’t look at me, look at THEM. I’m not\n"
	.string "here. I’m an old man looking at a door.$"

BalugaonWhole_Text_69:
	.string "Your bed’s made. I’ve been making it\n"
	.string "every day. It’s not for you, it’s for the\l"
	.string "bed.$"

BalugaonWhole_Text_70:
	.string "They rang from the newspaper. They\n"
	.string "said, “Is that the champion’s mother?”\p"
	.string "I said, “It’s THURSDAY. It’s always been\n"
	.string "Thursday they put the bins out.” …I\l"
	.string "don’t know why I said that.$"

BalugaonWhole_Text_71:
	.string "It’s coming in under the kitchen door. I\n"
	.string "KNOW it is. I’ve left it. I like the noise.$"

BalugaonWhole_Text_72:
	.string "I’ve got four buckets, and I’ve got a\n"
	.string "system. The rice water does the beans,\l"
	.string "and the beans’ water does the goat, and\l"
	.string "the goat isn’t saying anything.$"

BalugaonWhole_Text_73:
	.string "He ate two platefuls. He said, “It’s too\n"
	.string "much salt.” It WAS too much salt.\l"
	.string "Nobody’s told me that since June. I was\l"
	.string "so pleased.$"

BalugaonWhole_Text_74:
	.string "I made one for each of them. I know\n"
	.string "they won’t… I KNOW. You make them\l"
	.string "anyway.$"

BalugaonWhole_Text_75:
	.string "Have you eaten? That’s not a yes. I’ll\n"
	.string "be up at two.$"

BalugaonWhole_Text_76:
	.string "I’ve finished it. All of it. There’s\n"
	.string "nothing left to mend. …I loosened one\l"
	.string "of the hinges, last night. So there’s\l"
	.string "that.$"

BalugaonWhole_Text_77:
	.string "I’ve put a second hook up, by the door.\n"
	.string "For the lamp. A bit lower. You’d be\l"
	.string "surprised who wants to reach it.$"

BalugaonWhole_Text_78:
	.string "That left corner. It’s a hand’s width\n"
	.string "low. It HELD.$"

BalugaonWhole_Text_79:
	.string "The well’s still got a bit. I let the\n"
	.string "bucket down, and I listen. It used to\l"
	.string "say “plosh”. Now it says “tock”.$"

BalugaonWhole_Text_80:
	.string "The gate’s got a gatepost now. Next, I’m\n"
	.string "thinking, a fence.$"

BalugaonWhole_Text_81:
	.string "It came on the roof of Bikash’s bus!\n"
	.string "From ROURKELA! I ran out, I kissed it!\l"
	.string "And I turned it over, to see who it\l"
	.string "belongs to.\p"
	.string "It’s OURS. It’s my uncle’s. It says so\n"
	.string "underneath, look, on the very bottom\l"
	.string "rung: “TUKUNA, AGE 6, IS NOT TO CLIMB\l"
	.string "THIS”.\p"
	.string "And now all the roofs are done. We’ve\n"
	.string "got the only ladder in Odisha, and\l"
	.string "there’s nothing to go UP for.$"

BalugaonWhole_Text_82:
	.string "Four months I wanted that ladder. FOUR\n"
	.string "MONTHS. And in the end, do you know what\l"
	.string "it was for? It was for hanging up lamps.$"

BalugaonWhole_Text_83:
	.string "THE ladder. It’s been to eleven towns.\n"
	.string "“RETURN TO JAGU”, it says down the\l"
	.string "side, and under that, in eleven\l"
	.string "different hands, “AFTER FRIDAY”.$"

BalugaonWhole_Text_84:
	.string "One rung’s good Rourkela steel. One’s\n"
	.string "tied on with red thread. There’s a nail\l"
	.string "in it that’s real silver, and somebody’s\l"
	.string "painted a flower on the end, where only\l"
	.string "the ground would see it.$"

BalugaonWhole_Text_85:
	.string "There’s hardly any of the old one left.\n"
	.string "It’s a much better ladder.$"

BalugaonWhole_Text_86:
	.string "I’ve put your name on one. It’s in the\n"
	.string "tin. It’s been in the tin since you got\l"
	.string "the fourth. I’d eat it with something.$"

BalugaonWhole_Text_87:
	.string "Champion’s discount? You’ve had eleven\n"
	.string "years of free ones off the end of my\l"
	.string "spoon. YOU owe ME.$"

BalugaonWhole_Text_88:
	.string "There’s a man come from Khordha to eat\n"
	.string "these, in THIS. He’s stood in it up to his\l"
	.string "ankles. That’s my sort of man.$"

BalugaonWhole_Text_89:
	.string "No potatoes. I’m doing them with air.\n"
	.string "People still come. They stand round it.$"

BalugaonWhole_Text_90:
	.string "Burnt on ONE side! Who wants it? It’s\n"
	.string "free! It’s only free tonight!$"

BalugaonWhole_Text_91:
	.string "They put a BENCH by the bus stop. A new\n"
	.string "one. I went and sat on it. It hasn’t got\l"
	.string "a tree.$"

BalugaonWhole_Text_92:
	.string "Three hundred and one years old, now. I\n"
	.string "said happy birthday to it. She laughed.$"

BalugaonWhole_Text_93:
	.string "Eleven new ones. Leaves. She says\n"
	.string "twelve.$"

BalugaonWhole_Text_94:
	.string "The leaves are coming off. It doesn’t do\n"
	.string "that. It’s three hundred years old, it’s\l"
	.string "got more sense.$"

BalugaonWhole_Text_95:
	.string "You can see them all from here. That’s\n"
	.string "why we don’t get up.$"

BalugaonWhole_Text_96:
	.string "I won, on Sunday. He’s asked for a\n"
	.string "recount.$"

BalugaonWhole_Text_97:
	.string "He sang to a TREE. …I joined in at the\n"
	.string "end.$"

BalugaonWhole_Text_98:
	.string "I said twelve. It IS twelve.$"

BalugaonWhole_Text_99:
	.string "He’s given me his half of the water. He\n"
	.string "says he isn’t thirsty. Forty-four years,\l"
	.string "and he’s never learned how to lie.$"

BalugaonWhole_Text_100:
	.string "He’s asked me to dance. With HIS knees.\n"
	.string "I said, ask me again when I’ve won.$"

BalugaonWhole_Text_101:
	.string "It’s up to my waist! Look at it! I can’t\n"
	.string "stop walking through it with my hands\l"
	.string "out.\p"
	.string "My brother rang, from the salt. He says\n"
	.string "it was dry. He said it NICELY.$"

BalugaonWhole_Text_102:
	.string "I kept one row back. It’s seed. I’ve\n"
	.string "written on the bag who it’s for, and it\l"
	.string "isn’t anybody who’s born yet.$"

BalugaonWhole_Text_103:
	.string "Listen. Shh. …That’s it GROWING. You can\n"
	.string "hear it, if you don’t breathe.$"

BalugaonWhole_Text_104:
	.string "It came up, on the dew. An inch. It’s\n"
	.string "still an inch.\p"
	.string "I come and stand by it, at night. I don’t\n"
	.string "know what I think I’m doing.$"

BalugaonWhole_Text_105:
	.string "I shouldn’t have said it. About the rice.\n"
	.string "Not to him.\p"
	.string "…I’d have to say it again, though.$"

BalugaonWhole_Text_106:
	.string "My two are asleep in the hall, on the\n"
	.string "floor. They wanted to see what it’s like\l"
	.string "when there’s nothing WRONG.$"

BalugaonWhole_Text_107:
	.string "You can’t see the mud for crabs. I’ve\n"
	.string "had to put up a sign, and I’ve no idea\l"
	.string "what to put on it.$"

BalugaonWhole_Text_108:
	.string "It’s next Friday. It was four hundred.\n"
	.string "Now it’s six, because Gopal’s been\l"
	.string "telling people it’s in YOUR village.$"

BalugaonWhole_Text_109:
	.string "It’s going to be September. We’ve got a\n"
	.string "list of names. They’re all people who\l"
	.string "held something.$"

BalugaonWhole_Text_110:
	.string "Somebody put a wet dog in my trousseau.\n"
	.string "I don’t mind. I’m not even going to ask\l"
	.string "who.$"

BalugaonWhole_Text_111:
	.string "We washed the plates in the sand. It\n"
	.string "was Gopal’s idea. They’re cleaner. I’m\l"
	.string "not telling him.$"

BalugaonWhole_Text_112:
	.string "Friday! It’s FRIDAY. You’re at the\n"
	.string "front. You’re next to the goat.$"

BalugaonWhole_Text_113:
	.string "I’ve got to seven NINES. They’re worse.$"

BalugaonWhole_Text_114:
	.string "I’m the gym on MONDAYS. She’s Tuesdays.\n"
	.string "I’ve told everybody that you’re only\l"
	.string "the rest.$"

BalugaonWhole_Text_115:
	.string "I had my mouth open! The WHOLE TIME! It\n"
	.string "tastes of ROOF!$"

BalugaonWhole_Text_116:
	.string "I’ve decided I’m not drinking on\n"
	.string "Tuesdays. Then Kuku can have it.\p"
	.string "Don’t TELL him.$"

BalugaonWhole_Text_117:
	.string "I stayed up! It’s NINE!$"

BalugaonWhole_Text_118:
	.string "Tickets! Get your tickets! …You don’t\n"
	.string "need one. You’re ON.$"

BalugaonWhole_Text_119:
	.string "Wooper’s found something in the mud,\n"
	.string "and it’s given it to Runu. It’s a whole\l"
	.string "shoe. It’s got a foot in it. It’s Kuku’s.$"

BalugaonWhole_Text_120:
	.string "There’s a lady in there. She came on the\n"
	.string "MILK. She’s been walking up and down\l"
	.string "your hall, counting.$"

BalugaonWhole_Text_121:
	.string "I’ve got my big tooth coming. It’s\n"
	.string "coming in sideways. I’m going to tell\l"
	.string "people that it was the storm.$"

BalugaonWhole_Text_122:
	.string "I’m doing the chair. For people who’ve\n"
	.string "come to fight you. They’ve come on\l"
	.string "BUSES. There’s nearly always one in\l"
	.string "there.\p"
	.string "I say, “Name, please.” And then I say,\n"
	.string "“Wipe your feet.”$"

BalugaonWhole_Text_123:
	.string "When I’m eight, I’m going to be the gym,\n"
	.string "too.$"

BalugaonWhole_Text_124:
	.string "I’m in the FRONT. I’ve been here since\n"
	.string "four. I’ve got to be excused, but I’m\l"
	.string "not going.$"

BalugaonWhole_Text_125:
	.string "The Professor’s Phanpy. She’s back on\n"
	.string "the step, on the left side, where the\l"
	.string "Professor’s foot used to be. She moves\l"
	.string "over. She’s never moved over before.$"

BalugaonWhole_Text_126:
	.string "I came for nine days, in September.\n"
	.string "They’ve given me a house. I didn’t ASK\l"
	.string "for a house, I only said I liked the\l"
	.string "window.$"

BalugaonWhole_Text_127:
	.string "They asked me for the picture of the\n"
	.string "year. I sent them the door. Just the\l"
	.string "door, shut. They sent it back and said,\l"
	.string "“There’s nobody in it.”\p"
	.string "I said, “There’s four hundred and six.”$"

BalugaonWhole_Text_128:
	.string "I didn’t film it. I was holding one end of\n"
	.string "a bed.$"

BalugaonWhole_Text_129:
	.string "I’ve got nothing to film. It’s the same\n"
	.string "picture, every day. That IS the story.\l"
	.string "Nobody’ll print it.$"

BalugaonWhole_Text_130:
	.string "Eleven million. I’ve got it here. Eleven\n"
	.string "million people, and there’s eight\l"
	.string "seconds in the middle of it where\l"
	.string "nobody says anything at all.\p"
	.string "They want me in Delhi. I said, I’ve got a\n"
	.string "wall to finish.$"

BalugaonWhole_Text_131:
	.string "Miltank’s got a marigold behind one ear.\n"
	.string "It’s eaten the one behind the other.$"

BalugaonWhole_Text_132:
	.string "Seventh coat. She’s wider than she was.\n"
	.string "It’s all paint.$"

BalugaonWhole_Text_133:
	.string "I took her out this morning. With the\n"
	.string "oars. All the birds went up at once, and\l"
	.string "then they thought about it, and they\l"
	.string "came down again.$"

BalugaonWhole_Text_134:
	.string "Eighth coat! She needs an EIGHTH coat!$"

BalugaonWhole_Text_135:
	.string "I’m in the right place. It’s the lake\n"
	.string "that’s moved.$"

BalugaonWhole_Text_136:
	.string "Mine’s still here. They didn’t ask. I left\n"
	.string "her where they could see her, too.\p"
	.string "I don’t know what I’d have said.$"

BalugaonWhole_Text_137:
	.string "Three eggs, and then three more, right\n"
	.string "beside the siren. They’re going to be\l"
	.string "the deafest Wingull in Odisha.$"

BalugaonWhole_Text_138:
	.string "THE BALUGAON GYM.\p"
	.string "Eight chalk boxes, eight ticks. Under\n"
	.string "them somebody’s drawn a ninth, and then\l"
	.string "a lot more, right along the wall and\l"
	.string "round the corner.$"

BalugaonWhole_Text_139:
	.string "The door of Prasanta’s house. It isn’t\n"
	.string "locked. There’s a pair of his old sandals\l"
	.string "on the step, and somebody’s mended the\l"
	.string "strap.$"

BalugaonWhole_Text_140:
	.string "It came on Bulia’s father’s cart,\n"
	.string "standing up, the whole forty-one\l"
	.string "kilometres. They took the new one off,\l"
	.string "and they hung this. Nobody said a word\l"
	.string "the whole time, except “left a bit”.$"

BalugaonWhole_Text_141:
	.string "“MITU 9.” There’s a lot of post above it.$"

BalugaonWhole_Text_142:
	.string "There’s a new mark, right up at the top,\n"
	.string "by the frame. “BAPA. TIPTOES.” The\l"
	.string "pencil’s on the step.$"

BalugaonWhole_Text_143:
	.string "There isn’t a barrier. There’s a stick in\n"
	.string "the ground where it used to be, and a\l"
	.string "page on the stick, in crayon. “IT’S FINE.\l"
	.string "TOLD YOU. M.”$"

BalugaonWhole_Movement_144:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_145:
	.string "Nobody’s doing anything. Two hundred\n"
	.string "and ten people are standing in the dark,\l"
	.string "looking at the sky, not doing anything\l"
	.string "as hard as they can.$"

BalugaonWhole_Text_146:
	.string "…Is it now?$"

BalugaonWhole_Text_147:
	.string "NO! Wait! He’s not STRAIGHT!$"

BalugaonWhole_Text_148:
	.string "I’m on the LADDER! Everybody look! I’m\n"
	.string "up the LADDER!$"

BalugaonWhole_Text_149:
	.string "All along the roof, and down the rail,\n"
	.string "and round the door, and then the next\l"
	.string "house, and the next one. And then the\l"
	.string "pier, and then the water.$"

BalugaonWhole_Text_150:
	.string "That’s from everybody. It was going to\n"
	.string "be a cake.$"

BalugaonWhole_Movement_151:
	emote_exclamation_mark
	step_end

BalugaonWhole_Text_152:
	.string "He’s come. …He’s been at his own gate\n"
	.string "since it got dark. He won’t go in.$"

BalugaonWhole_Text_153:
	.string "Let him be a minute. Go and see your\n"
	.string "lamps, child. Go right down to the end.\l"
	.string "He’ll be there when you come back. He\l"
	.string "said so.$"

BalugaonWhole_Text_154:
	.string "They asked me to do the horn. I said,\n"
	.string "not tonight.$"

BalugaonWhole_Text_155:
	.string "One of them’s Tiger’s. He did it with his\n"
	.string "nose. It’s the one that’s going round\l"
	.string "and round.\p"
	.string "I’m not going to put my hand up tonight.\n"
	.string "I’ve got it full.$"

BalugaonWhole_Text_156:
	.string "Tiger’s watching one lamp, and no\n"
	.string "others.$"

BalugaonWhole_Text_157:
	.string "I’m not here. The last bus went at six.\n"
	.string "Officially, I’m on it.\p"
	.string "I put one out. It’s for eleven\n"
	.string "kilometres in.$"

BalugaonWhole_Movement_158:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_159:
	.string "There’s one lamp coming the wrong way.$"

BalugaonWhole_Text_160:
	.string "All the others are going out, and this\n"
	.string "one’s coming in. It bumps against the\l"
	.string "pier, just by your foot.$"

BalugaonWhole_Text_161:
	.string "It’s paper. It leaks. It’s the one you\n"
	.string "put on the river at Cuttack, with the\l"
	.string "light still going. That’s two hundred\l"
	.string "kilometres. That’s all the way round, by\l"
	.string "sea.$"

BalugaonWhole_Text_162:
	.string "There’s something folded up in the\n"
	.string "bottom of it. It’s a page from a sum\l"
	.string "book. Somebody’s written, very round,\l"
	.string "“IT CAME BACK SO I SENT IT HOME. FROM\l"
	.string "MITALI, AGE 8, GOPALPUR”. And under\l"
	.string "that, in a different hand: “AND FROM\l"
	.string "RAJU, PURI.” And under that: “LAMP\l"
	.string "CHANGED AT KONARK.”$"

BalugaonWhole_Text_163:
	.string "You put it back on the water. It goes.$"

BalugaonWhole_Text_164:
	.string "Something turns over in the lake, the\n"
	.string "way you turn over in bed. All along the\l"
	.string "shore, the boats knock together.$"

BalugaonWhole_Text_165:
	.string "It’s white with age. It’s got one eye\n"
	.string "out of the water, and you’re in it.$"

BalugaonWhole_Text_166:
	.string "It sings a line. Then it stops, for as\n"
	.string "long as another line would take.$"

BalugaonWhole_Text_167:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap.$"

BalugaonWhole_Text_168:
	.string "You put the drum to the water, and you\n"
	.string "give it everything. The pinwheels, and\l"
	.string "the wall, and the anchor. The tree, and\l"
	.string "the hooter, and the drowned school. The\l"
	.string "thread. The cloud.$"

BalugaonWhole_Text_169:
	.string "It doesn’t stop. It goes straight on,\n"
	.string "over the gap, and out at the other side.$"

BalugaonWhole_Text_170:
	.string "It’s a very simple song. It says, “I’m in\n"
	.string "front. Where are you?” And what you’ve\l"
	.string "been carrying about, all this time, in\l"
	.string "eight bits, is only the answer. It’s what\l"
	.string "the boats used to sing back. “We’re\l"
	.string "here. We’re here. We’re behind you.”$"

BalugaonWhole_Text_171:
	.string "Every twelfth night, up every river, for\n"
	.string "as long as anybody’s got a name for it.\l"
	.string "And nobody’s ever said, “We’re here.”$"

BalugaonWhole_Text_172:
	.string "It comes right in. It looks along the\n"
	.string "pier, and it looks along the beach. It’s\l"
	.string "looking for the sails.$"

BalugaonWhole_Text_173:
	.string "It’s left something on the bottom step.\n"
	.string "It’s a bell, made out of a shell. There’s\l"
	.string "a hole worn in it, where a rope went. It’s\l"
	.string "off the front boat.$"

BalugaonWhole_Text_174:
	.string "It came. It sings, and you sing. It holds\n"
	.string "still for a bit, and listens for the\l"
	.string "others.$"

BalugaonWhole_Text_175:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap.$"

BalugaonWhole_Text_176:
	.string "You put the drum to the water, and give\n"
	.string "it what you’ve got. A street of\l"
	.string "pinwheels. A wall. An anchor. A tree, a\l"
	.string "hooter, a hill.$"

BalugaonWhole_Text_177:
	.string "It holds completely still. Nobody’s ever\n"
	.string "sung it that before.$"

BalugaonWhole_Text_178:
	.string "It isn’t all of it. You both know it isn’t.\n"
	.string "But when it goes down it goes slowly,\l"
	.string "and it looks back.$"

BalugaonWhole_Text_179:
	.string "It came. It sings its line, and leaves\n"
	.string "the gap, and waits.$"

BalugaonWhole_Text_180:
	.string "The note goes out along the top of the\n"
	.string "water, a long way. A Wingull looks round.\l"
	.string "Nothing else does. Not in this light.$"

BalugaonWhole_Text_181:
	.string "{PLAYER}. …Leader. Listen to that.\n"
	.string "LEADER.$"

BalugaonWhole_Text_182:
	.string "I heard it from up the road. All of them\n"
	.string "shouting. I thought, that’s a goal. And\l"
	.string "then I thought, no. That’s a door that’s\l"
	.string "stayed shut.$"

BalugaonWhole_Text_183:
	.string "They’ve put a door on it. I swept that\n"
	.string "floor, and there wasn’t one. And now\l"
	.string "there is.$"

BalugaonWhole_Text_184:
	.string "I’ve been standing here since it got\n"
	.string "dark. I can’t seem to do the last two\l"
	.string "steps.$"

BalugaonWhole_Movement_185:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Text_186:
	.string "That’s my door.$"

BalugaonWhole_Text_187:
	.string "That’s… she wrote those. She’d lick the\n"
	.string "pencil. He used to go up on his toes, and\l"
	.string "she’d say, “I can SEE you.”$"

BalugaonWhole_Text_188:
	.string "He puts his hand out flat, at the top\n"
	.string "mark. Then he moves it up. About so\l"
	.string "much.$"

BalugaonWhole_Text_189:
	.string "She’d be ten, in January.$"

BalugaonWhole_Text_190:
	.string "Somebody told me it was standing on the\n"
	.string "beach. All that way. Nothing else of\l"
	.string "ours, not a cup. Just that, and it was\l"
	.string "still STANDING.$"

BalugaonWhole_Movement_191:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_192:
	.string "I asked your reporter if he’d bring the\n"
	.string "camera. I want to say something, and I\l"
	.string "only want to have to say it the once.$"

BalugaonWhole_Text_193:
	.string "Stand with him while he says it?$"

BalugaonWhole_Text_194:
	.string "That’s all right. Stand where I can see\n"
	.string "you, then.$"

BalugaonWhole_Text_195:
	.string "Is it time?$"

BalugaonWhole_Text_196:
	.string "Go and look at your lamps. I’ll be here.\n"
	.string "I’m getting good at gates.$"

BalugaonWhole_Movement_197:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Movement_198:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_199:
	.string "It’s going out live. It’s on all of them.\n"
	.string "Just… talk to me, dada. Don’t look at\l"
	.string "the red light.$"

BalugaonWhole_Text_200:
	.string "Is it on? …Hello.$"

BalugaonWhole_Text_201:
	.string "I’m Prasanta Behera. I mend nets. That’s\n"
	.string "my house. They put the roof on it while\l"
	.string "I was out.$"

BalugaonWhole_Text_202:
	.string "I only want to say one thing, and then\n"
	.string "you can all have your dinner.$"

BalugaonWhole_Text_203:
	.string "I’ve been going round since June,\n"
	.string "asking people what’s right. You’ve been\l"
	.string "ever so kind. Some of you walked with\l"
	.string "me. And nobody knew. So I’m not asking,\l"
	.string "tonight.$"

BalugaonWhole_Text_204:
	.string "It comes up every year. You’ve all seen\n"
	.string "the pictures. It’s big, and it’s blue, and\l"
	.string "it isn’t wicked. It’s never even looked\l"
	.string "at us. And behind it there’s the rain,\l"
	.string "and out of the rain we get the rice.$"

BalugaonWhole_Text_205:
	.string "And every few years, it takes somebody.\n"
	.string "And we say, well. That’s the bargain. I\l"
	.string "said it. I said it every year of my life,\l"
	.string "with a plate in my hand.$"

BalugaonWhole_Text_206:
	.string "I’ve got the other half of the bargain\n"
	.string "here. He was six. He was a good swimmer.$"

BalugaonWhole_Text_207:
	.string "So I’m not keeping it. I’m going to go\n"
	.string "out there, and I’m going to find Kyogre,\l"
	.string "and I’m going to stop it. I don’t mean\l"
	.string "ask.$"

BalugaonWhole_Text_208:
	.string "Nobody moves. You can hear the lamps.$"

BalugaonWhole_Movement_209:
	walk_up
	step_end

BalugaonWhole_Text_210:
	.string "Prasanta. …The rice.$"

BalugaonWhole_Movement_211:
	walk_in_place_faster_right
	step_end

BalugaonWhole_Text_212:
	.string "I know, Kalia. I know about the rice.$"

BalugaonWhole_Text_213:
	.string "I’ve got two of mine asleep in there.$"

BalugaonWhole_Text_214:
	.string "So had I.$"

BalugaonWhole_Text_215:
	.string "A long way down the beach, somebody\n"
	.string "starts to clap. It isn’t anybody from\l"
	.string "here. Then there’s another one. And\l"
	.string "then you can hear it coming out of all\l"
	.string "the phones.$"

BalugaonWhole_Movement_216:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_217:
	.string "No. Don’t. Don’t clap. Go home. If you’ve\n"
	.string "got somebody, go home to them.$"

BalugaonWhole_Text_218:
	.string "The red light goes out.$"

BalugaonWhole_Movement_219:
	walk_in_place_faster_left
	step_end

BalugaonWhole_Movement_220:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Text_221:
	.string "…You didn’t clap.$"

BalugaonWhole_Text_222:
	.string "You were standing right by me. I could\n"
	.string "feel you not doing it.$"

BalugaonWhole_Text_223:
	.string "Go on, then. It’s why I asked you to\n"
	.string "come.$"

BalugaonWhole_Text_224:
	.string "Tell him no?$"

BalugaonWhole_Text_225:
	.string "You say it. It’s a very small word.$"

BalugaonWhole_Text_226:
	.string "There. Thank you. All those people, and\n"
	.string "that’s the only one that’s any use to\l"
	.string "me.$"

BalugaonWhole_Text_227:
	.string "You can’t make it come out.$"

BalugaonWhole_Text_228:
	.string "That’s all right. It’s all over your face.\n"
	.string "It’s the most honest face in Odisha.$"

BalugaonWhole_Text_229:
	.string "I might be wrong. I’ve thought about it.\n"
	.string "I’ve thought about it a lot more than\l"
	.string "they have.$"

BalugaonWhole_Text_230:
	.string "If I’m wrong, somebody’s got to be at\n"
	.string "the door when we all come back. I don’t\l"
	.string "want it to be anybody else.$"

BalugaonWhole_Text_231:
	.string "Hold it for me. Will you? …It’s a good\n"
	.string "door.$"

BalugaonWhole_Movement_232:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Text_233:
	.string "He shuts his own, very carefully, the\n"
	.string "way you do when somebody’s asleep. He\l"
	.string "puts the old sandals on. He doesn’t lock\l"
	.string "it.$"

BalugaonWhole_Movement_234:
	walk_down
	step_end

BalugaonWhole_Movement_235:
	walk_left
	step_end

BalugaonWhole_Movement_236:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Movement_237:
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

BalugaonWhole_Text_238:
	.string "There’s somebody down at the edge of\n"
	.string "the water, in a long dark cape. She isn’t\l"
	.string "waving. She’s got a thermometer in the\l"
	.string "sea.$"

BalugaonWhole_Movement_239:
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

BalugaonWhole_Text_240:
	.string "Forty boats come round the point, and\n"
	.string "not one of them’s got a light. And then\l"
	.string "they all have.$"

BalugaonWhole_Movement_241:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_242:
	.string "You’re at the door. You’ve been at the\n"
	.string "door all night. Nobody told you to.$"

BalugaonWhole_Text_243:
	.string "Some of the lamps are still going.$"

BalugaonWhole_Movement_244:
	walk_in_place_faster_right
	step_end

BalugaonWhole_Text_245:
	.string "Phanpy leans on your leg. She’s heavier\n"
	.string "than she looks.$"

BalugaonWhole_Text_246:
	.string "THE END OF THE FIRST ACT. The Balugaon\n"
	.string "Gym is open.$"

BalugaonWhole_Movement_247:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_248:
	.string "You’ve heard it all your life, just\n"
	.string "before it gets light. You used to think\l"
	.string "that it was the sea turning over.$"

BalugaonWhole_Movement_249:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_250:
	.string "It’s still raining. It’s the ordinary\n"
	.string "kind.$"

BalugaonWhole_Text_251:
	.string "The road’s got the lake in it, and the\n"
	.string "lake’s got somebody’s bed in it. There’s\l"
	.string "a boat in the banyan. The roofs are on.\l"
	.string "You count them. They’re all on.$"

BalugaonWhole_Text_252:
	.string "Behind you, somebody’s laughing at\n"
	.string "something. You can smell potatoes.$"

BalugaonWhole_Text_253:
	.string "You’ve got the book. There’s a page for\n"
	.string "last night. There’s a column for who\l"
	.string "went in, and there’s a column for who\l"
	.string "came out.$"

BalugaonWhole_Text_254:
	.string "You write it twice. It’s the same number.$"

BalugaonWhole_Text_255:
	.string "You turn back, and look. She’d filled in\n"
	.string "eleven of these. It had never once been\l"
	.string "the same number.$"

BalugaonWhole_Text_256:
	.string "THE END OF THE THIRD ACT. Four hundred\n"
	.string "and six.$"

BalugaonWhole_Text_257:
	.string "He’s sitting on his own step. It’s wet.\n"
	.string "He doesn’t seem to mind.$"

BalugaonWhole_Text_258:
	.string "It’s a good step. It’s high. I always\n"
	.string "said so.$"

BalugaonWhole_Text_259:
	.string "I’ve got to go round, you know.\n"
	.string "Everywhere it didn’t rain. There are\l"
	.string "four hundred and something villages.\l"
	.string "I’m going to stand in front of them, and\l"
	.string "say it was me. They can say what they\l"
	.string "like. They ought to get to say it.$"

BalugaonWhole_Text_260:
	.string "Bikash says that he’ll take me. He says\n"
	.string "he’s going that way. He’s not going that\l"
	.string "way. NOBODY’S going that way.$"

BalugaonWhole_Text_261:
	.string "He’s got his thumb on the door post, on\n"
	.string "the pencil marks.$"

BalugaonWhole_Text_262:
	.string "I used to stop there. At nine. I couldn’t\n"
	.string "look above it. …It’s just wood, above it.\l"
	.string "There’s a lot of it. Somebody else could\l"
	.string "have a go.$"

BalugaonWhole_Text_263:
	.string "A small voice inside says, “Is it MY\n"
	.string "turn? Am I taller than Kuku?”$"

BalugaonWhole_Text_264:
	.string "Mangalajodi, first. That’s Tuesday. Then\n"
	.string "the salt people.$"

BalugaonWhole_Text_265:
	.string "I’m going to be told off by the whole of\n"
	.string "India. It’ll take about nine years. …I\l"
	.string "don’t mind. It’s somewhere to go.$"

BalugaonWhole_Text_266:
	.string "She’s got the siren’s thermometer, and a\n"
	.string "new notebook.$"

BalugaonWhole_Text_267:
	.string "They’re sending somebody for me, on\n"
	.string "Thursday. I gave them the names. Every\l"
	.string "village that it didn’t rain on. I’d kept\l"
	.string "count.$"

BalugaonWhole_Text_268:
	.string "I asked if they’d mind waiting till after\n"
	.string "the two o’clock reading.$"

BalugaonWhole_Text_269:
	.string "They said, “What does it say?”$"

BalugaonWhole_Text_270:
	.string "Thirty. It’s the same as yesterday.\n"
	.string "…That’s a very good number.$"

BalugaonWhole_Text_271:
	.string "I slept. NINE hours. I only sat down for\n"
	.string "a minute, and somebody’d put a blanket\l"
	.string "on me.\p"
	.string "Then the alarm went. I ran all the way\n"
	.string "down here. …It was breakfast.$"

BalugaonWhole_Text_272:
	.string "Two o’clock. Twenty-nine and a half! She\n"
	.string "rings me up for it. They let her have one\l"
	.string "call a day.\p"
	.string "She could ring anybody.$"

BalugaonWhole_Movement_273:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Movement_274:
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_275:
	.string "Bikash puts you down at the end of the\n"
	.string "road. He was going that way.$"

BalugaonWhole_Text_276:
	.string "Nobody’s got any bunting up. Ma’s\n"
	.string "shouting at a saucepan. Somebody’s put\l"
	.string "a bed out to dry.$"

BalugaonWhole_Movement_277:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Text_278:
	.string "There’s a girl on the step. She’s got one\n"
	.string "bag, and one Magikarp, in a pot. She’s\l"
	.string "been here since six.$"

BalugaonWhole_Text_279:
	.string "Is this the gym?$"

BalugaonWhole_Text_280:
	.string "A man came to our village. It didn’t rain\n"
	.string "there for four months. He stood in the\l"
	.string "middle of the road, and he said that it\l"
	.string "was him. He said that he was sorry. He\l"
	.string "said it to everybody, one at a time. It\l"
	.string "took him two days.$"

BalugaonWhole_Text_281:
	.string "My father threw a shoe at him. He gave\n"
	.string "it back. And then he mended our pump.$"

BalugaonWhole_Text_282:
	.string "I asked him what you do. So that it\n"
	.string "doesn’t happen to people. And he had a\l"
	.string "think. He said, there’s somebody in\l"
	.string "Balugaon.$"

BalugaonWhole_Text_283:
	.string "Is it you? Are you the strongest one?$"

BalugaonWhole_Text_284:
	.string "The sea’s very flat, this morning.\n"
	.string "Phanpy’s got one ear on the floor.$"

BalugaonWhole_Text_285:
	.string "You think about what somebody told\n"
	.string "you, in there, when you were about as\l"
	.string "big as that.$"

BalugaonWhole_Movement_286:
	walk_up
	step_end

BalugaonWhole_Text_287:
	.string "“No,” you say. “Here. Hold this.”$"

BalugaonWhole_Movement_288:
	walk_in_place_faster_up
	step_end

BalugaonWhole_Text_289:
	.string "It’s heavier than it looks. She gets\n"
	.string "both of her hands on it.$"

BalugaonWhole_Text_290:
	.string "POKEMON CHAKRA$"

BalugaonWhole_Text_291:
	.string "Two hundred and fourteen names. Four\n"
	.string "hundred and six people.$"

BalugaonWhole_Text_292:
	.string "And you.$"

BalugaonWhole_Movement_293:
	walk_down
	walk_right
	walk_in_place_faster_left
	step_end

BalugaonWhole_Movement_294:
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

BalugaonWhole_Text_295:
	.string "She’s got her back against it. She’s got\n"
	.string "her feet right.$"

BalugaonWhole_Text_296:
	.string "Nobody’s come yet. I’ve been counting.$"

BalugaonWhole_Text_297:
	.string "Magikarp’s helping. He’s doing the\n"
	.string "bottom.$"

BalugaonWhole_Text_298:
	.string "Nua Kula? It’s only over there. You can\n"
	.string "see it, if I sit down. Hop in?$"

BalugaonWhole_Text_299:
	.string "It’ll be there tomorrow. …I should think.$"

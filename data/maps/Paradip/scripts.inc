@ Written by world/build.py. Edit world/, not this file.
Paradip_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Paradip_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Paradip_OnFrame
	.byte 0

Paradip_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_PARADIP, Paradip_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_PARADIP, Paradip_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_PARADIP, Paradip_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_set FLAG_CH_SHECAME, Paradip_EventScript_Show_TEMP_16
	setflag FLAG_TEMP_17
	call_if_ge VAR_ACT1_STATE, ACT1_VISITED, Paradip_EventScript_Show_TEMP_17
	setflag FLAG_TEMP_18
	call Paradip_EventScript_Show_TEMP_18
	setflag FLAG_TEMP_19
	call Paradip_EventScript_Show_TEMP_19
	setflag FLAG_TEMP_1A
	call Paradip_EventScript_Show_TEMP_1A
	setflag FLAG_TEMP_1B
	call Paradip_EventScript_Show_TEMP_1B
	setflag FLAG_TEMP_1C
	call_if_set FLAG_CH_GUEST, Paradip_EventScript_Show_TEMP_1C
	setflag FLAG_CH_SEEN_PARADIP
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL3, Paradip_EventScript_Arrive
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Gather
	call Paradip_EventScript_Dawn
	end

Paradip_OnFrame:
	map_script_2 VAR_0x8009, 77, Paradip_EventScript_Speech
	map_script_2 VAR_0x8009, 88, Paradip_EventScript_Boats
	map_script_2 VAR_0x8009, 110, Paradip_EventScript_CotDawn
	map_script_2 VAR_0x8009, 111, Paradip_EventScript_CotDusk
	map_script_2 VAR_0x8009, 112, Paradip_EventScript_CotNight
	.2byte 0

Paradip_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Paradip_EventScript_Show_TEMP_12No::
	return

Paradip_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

Paradip_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
	return

Paradip_EventScript_Show_TEMP_14No::
	return

Paradip_EventScript_Show_TEMP_15::
	goto_if_ge VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_15No
	clearflag FLAG_TEMP_15
	return

Paradip_EventScript_Show_TEMP_15No::
	return

Paradip_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
	return

Paradip_EventScript_Show_TEMP_17::
	clearflag FLAG_TEMP_17
	return

Paradip_EventScript_Show_TEMP_18::
	goto_if_eq VAR_0x8000, TIME_MORNING, Paradip_EventScript_Show_TEMP_180
	goto Paradip_EventScript_Show_TEMP_18No
Paradip_EventScript_Show_TEMP_180:
	goto_if_lt VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_18No
	clearflag FLAG_TEMP_18
Paradip_EventScript_Show_TEMP_18No:
	return

Paradip_EventScript_Show_TEMP_19::
	goto_if_eq VAR_0x8000, TIME_MORNING, Paradip_EventScript_Show_TEMP_190
	goto Paradip_EventScript_Show_TEMP_19No
Paradip_EventScript_Show_TEMP_190:
	goto_if_lt VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_19No
	goto_if_set FLAG_CH_KULFI, Paradip_EventScript_Show_TEMP_19No
	clearflag FLAG_TEMP_19
Paradip_EventScript_Show_TEMP_19No:
	return

Paradip_EventScript_Show_TEMP_1A::
	goto_if_eq VAR_0x8000, TIME_NIGHT, Paradip_EventScript_Show_TEMP_1A0
	goto Paradip_EventScript_Show_TEMP_1ANo
Paradip_EventScript_Show_TEMP_1A0:
	goto_if_lt VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Show_TEMP_1ANo
	clearflag FLAG_TEMP_1A
Paradip_EventScript_Show_TEMP_1ANo:
	return

Paradip_EventScript_Show_TEMP_1B::
	goto_if_eq VAR_0x8000, TIME_NIGHT, Paradip_EventScript_Show_TEMP_1B0
	goto Paradip_EventScript_Show_TEMP_1BNo
Paradip_EventScript_Show_TEMP_1B0:
	goto_if_lt VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Show_TEMP_1BNo
	goto_if_set FLAG_CH_CAPTAIN, Paradip_EventScript_Show_TEMP_1BNo
	clearflag FLAG_TEMP_1B
Paradip_EventScript_Show_TEMP_1BNo:
	return

Paradip_EventScript_Show_TEMP_1C::
	clearflag FLAG_TEMP_1C
	return

Paradip_EventScript_Arrive::
	setvar VAR_ACT1_STATE, ACT1_PARADIP
	return

Paradip_EventScript_Sign1::
	msgbox Paradip_Text_1, MSGBOX_SIGN
	end

Paradip_EventScript_Sign2::
	msgbox Paradip_Text_2, MSGBOX_SIGN
	end

Paradip_EventScript_Sign3::
	msgbox Paradip_Text_3, MSGBOX_SIGN
	end

Paradip_EventScript_Mohan::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Mohan_c0
	setspeaker Name_Mohan
	msgbox Paradip_Text_4, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Mohan_c0::
	setspeaker Name_Mohan
	msgbox Paradip_Text_5, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Lift::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Tally::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Tally_c0
	setspeaker NULL
	msgbox Paradip_Text_7, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Tally_c0::
	setspeaker NULL
	msgbox Paradip_Text_8, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Post::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Basanti::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_SONG, Paradip_EventScript_Basanti_no_SongAfter
	goto Paradip_EventScript_SongAfter
Paradip_EventScript_Basanti_no_SongAfter::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL9, Paradip_EventScript_Basanti_no_SongAsk
	goto_if_unset FLAG_CH_BIJU_TOLD, Paradip_EventScript_Basanti_no_SongAsk
	goto_if_unset FLAG_CH_SHARED, Paradip_EventScript_Basanti_no_SongAsk
	goto_if_set FLAG_CH_MET_SONG, Paradip_EventScript_Basanti_no_SongAsk
	goto Paradip_EventScript_SongAsk
Paradip_EventScript_Basanti_no_SongAsk::
	goto_if_set FLAG_CH_SHARED, Paradip_EventScript_Basanti_after
	goto_if_set FLAG_CH_SHARE, Paradip_EventScript_Basanti_wait
	setspeaker Name_Basanti
	msgbox Paradip_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Basanti
	msgbox Paradip_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Basanti_no
	setflag FLAG_CH_SHARE
	setspeaker Name_Basanti
	msgbox Paradip_Text_13, MSGBOX_DEFAULT
Paradip_EventScript_Basanti_who::
	setspeaker Name_Basanti
	msgbox Paradip_Text_14, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Basanti_no::
	setspeaker Name_Basanti
	msgbox Paradip_Text_15, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Basanti_wait::
	goto_if_unset FLAG_CH_SHARE_A, Paradip_EventScript_Basanti_who
	goto_if_unset FLAG_CH_SHARE_B, Paradip_EventScript_Basanti_who
	goto_if_unset FLAG_CH_SHARE_C, Paradip_EventScript_Basanti_who
	setspeaker Name_Basanti
	msgbox Paradip_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Basanti
	msgbox Paradip_Text_17, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Paradip_EventScript_Basanti_full
	setflag FLAG_CH_SHARED
	setspeaker Name_Basanti
	msgbox Paradip_Text_18, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Basanti_full::
	setspeaker Name_Basanti
	msgbox Paradip_Text_19, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Basanti_after::
	setspeaker Name_Basanti
	msgbox Paradip_Text_20, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Bidder::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Bidder_c0
	setspeaker Name_Bidder
	msgbox Paradip_Text_21, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Bidder_c0::
	setspeaker Name_Bidder
	msgbox Paradip_Text_22, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Bidder2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Bidder2_c0
	setspeaker Name_Bidder2
	msgbox Paradip_Text_23, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Bidder2_c0::
	setspeaker Name_Bidder2
	msgbox Paradip_Text_24, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Cool::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_25, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Paw::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PURRLOIN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_26, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Netman2::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Netman2_c0
	setspeaker Name_Netman2
	msgbox Paradip_Text_27, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Netman2_c0::
	setspeaker Name_Netman2
	msgbox Paradip_Text_28, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Snip::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_29, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Pinki::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Pinki_c0
	setspeaker Name_Pinki
	msgbox Paradip_Text_30, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Pinki_c0::
	setspeaker Name_Pinki
	msgbox Paradip_Text_31, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Chintu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Chintu_c0
	setspeaker Name_Chintu
	msgbox Paradip_Text_32, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Chintu_c0::
	setspeaker Name_Chintu
	msgbox Paradip_Text_33, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Ferryman::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI4, Paradip_EventScript_Ferryman_north
	setspeaker Name_Ferryman
	msgbox Paradip_Text_34, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Ferryman_north::
	goto_if_set FLAG_CH_V_HOME, Paradip_EventScript_Ferryman_both
	goto_if_set FLAG_CH_V_SEEN, Paradip_EventScript_Ferryman_again
	setspeaker Name_Ferryman
	msgbox Paradip_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Ferryman
	msgbox Paradip_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Paradip_EventScript_Ferryman_sail
Paradip_EventScript_Ferryman_no::
	setspeaker Name_Ferryman
	msgbox Paradip_Text_38, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Ferryman_again::
	setspeaker NULL
	msgbox Paradip_Text_39, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Ferryman_no
Paradip_EventScript_Ferryman_sail::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 78
	warp MAP_DIPAJALA, 31, 60
	waitstate
	releaseall
	end
Paradip_EventScript_Ferryman_both::
	goto_if_set FLAG_CH_CREEK, Paradip_EventScript_Ferryman_three
	setflag FLAG_CH_CREEK
	setspeaker Name_Ferryman
	msgbox Paradip_Text_40, MSGBOX_DEFAULT
Paradip_EventScript_Ferryman_three::
	setspeaker NULL
	msgbox Paradip_Text_41, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Paradip_EventScript_Ferryman_creek
	setspeaker NULL
	msgbox Paradip_Text_42, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Paradip_EventScript_Ferryman_nua
	setspeaker NULL
	msgbox Paradip_Text_43, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Paradip_EventScript_Ferryman_sail
	goto Paradip_EventScript_Ferryman_no
Paradip_EventScript_Ferryman_creek::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	setvar VAR_0x8009, 90
	warp MAP_SIMLIPAL_ROAD, 24, 91
	waitstate
	releaseall
	end
Paradip_EventScript_Ferryman_nua::
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 50
	fadescreen FADE_TO_BLACK
	delay 40
	warp MAP_NUA_DIPAJALA, 49, 36
	waitstate
	releaseall
	end

Paradip_EventScript_Beam::
	lock
	faceplayer
	setspeaker Name_Beam
	msgbox Paradip_Text_44, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_DoorA::
	lockall
	goto_if_unset FLAG_CH_SHARE, Paradip_EventScript_DoorA_plain
	goto_if_set FLAG_CH_SHARE_A, Paradip_EventScript_DoorA_plain
	setflag FLAG_CH_SHARE_A
	setspeaker NULL
	msgbox Paradip_Text_45, MSGBOX_DEFAULT
	releaseall
	end
Paradip_EventScript_DoorA_plain::
	setspeaker NULL
	msgbox Paradip_Text_46, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_DoorB::
	lockall
	goto_if_unset FLAG_CH_SHARE, Paradip_EventScript_DoorB_plain
	goto_if_set FLAG_CH_SHARE_B, Paradip_EventScript_DoorB_plain
	setflag FLAG_CH_SHARE_B
	setspeaker NULL
	msgbox Paradip_Text_47, MSGBOX_DEFAULT
	releaseall
	end
Paradip_EventScript_DoorB_plain::
	setspeaker NULL
	msgbox Paradip_Text_48, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_DoorC::
	lockall
	goto_if_unset FLAG_CH_SHARE, Paradip_EventScript_DoorC_plain
	setspeaker NULL
	msgbox Paradip_Text_49, MSGBOX_DEFAULT
	releaseall
	end
Paradip_EventScript_DoorC_plain::
	setspeaker NULL
	msgbox Paradip_Text_50, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_DoorD::
	lockall
	goto_if_unset FLAG_CH_SHARE, Paradip_EventScript_DoorD_plain
	setspeaker NULL
	msgbox Paradip_Text_51, MSGBOX_DEFAULT
	releaseall
	end
Paradip_EventScript_DoorD_plain::
	setspeaker NULL
	msgbox Paradip_Text_52, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_Light::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Light_c0
	setspeaker NULL
	msgbox Paradip_Text_53, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Light_c0::
	setspeaker NULL
	msgbox Paradip_Text_54, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Ship1::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_55, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Ship2::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_56, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Glow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_57, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Aunty::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Aunty_c0
	setspeaker Name_Aunty
	msgbox Paradip_Text_58, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Aunty_c0::
	setspeaker Name_Aunty
	msgbox Paradip_Text_59, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Guard::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_60, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Sailor::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Sailor_c0
	setspeaker Name_Sailor
	msgbox Paradip_Text_61, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Sailor_c0::
	setspeaker Name_Sailor
	msgbox Paradip_Text_62, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Painter::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Painter_c0
	setspeaker Name_Painter
	msgbox Paradip_Text_63, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Painter_c0::
	setspeaker Name_Painter
	msgbox Paradip_Text_64, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Brush::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SMEARGLE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_65, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Sign8::
	msgbox Paradip_Text_66, MSGBOX_SIGN
	end

Paradip_EventScript_Speaker::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Speaker_night
	setspeaker Name_Prasanta
	msgbox Paradip_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_69, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Speaker_night::
	setspeaker Name_Prasanta
	msgbox Paradip_Text_70, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Gyara::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Gyara_c0
	setspeaker NULL
	msgbox Paradip_Text_71, MSGBOX_DEFAULT
	waitmoncry
	release
	end
Paradip_EventScript_Gyara_c0::
	setspeaker NULL
	msgbox Paradip_Text_72, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_CrowdA::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_VISITED, Paradip_EventScript_CrowdA_c0
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_CrowdA_c1
	setspeaker Name_Ambika
	msgbox Paradip_Text_73, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_CrowdA_c0::
	setspeaker Name_Ambika
	msgbox Paradip_Text_74, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_CrowdA_c1::
	setspeaker Name_Ambika
	msgbox Paradip_Text_75, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdB::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_CrowdB_c0
	setspeaker Name_Sanjay
	msgbox Paradip_Text_76, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_CrowdB_c0::
	setspeaker Name_Sanjay
	msgbox Paradip_Text_77, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Juhi2::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_78, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Dusk::
	lockall
	setspeaker NULL
	msgbox Paradip_Text_79, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 77
	warp MAP_PARADIP, 20, 51
	waitstate
	releaseall
	end

Paradip_EventScript_Gather::
	goto_if_ge VAR_ACT1_STATE, ACT1_VISITED, Paradip_EventScript_Gather_gone
	setobjectxyperm LOCALID_PARADIP_SPEAKER, 20, 48
	setobjectxyperm LOCALID_PARADIP_CROWD_A, 18, 51
	setobjectxyperm LOCALID_PARADIP_CROWD_B, 16, 50
Paradip_EventScript_Gather_gone::
	return

Paradip_EventScript_CrowdC::
	lock
	faceplayer
	setspeaker Name_Jhuna
	msgbox Paradip_Text_80, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdD::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_81, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdE::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_82, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdF::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_83, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdG::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_84, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdH::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_85, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Speech::
	lockall
	setvar VAR_0x8009, 0
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	applymovement LOCALID_PARADIP_CROWD_A, Paradip_Movement_86
	applymovement LOCALID_PARADIP_CROWD_B, Paradip_Movement_87
	applymovement LOCALID_PLAYER, Paradip_Movement_88
	waitmovement 0
	delay 40
	setspeaker Name_Juhi
	msgbox Paradip_Text_89, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_90, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_91, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_92, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Prasanta
	msgbox Paradip_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_94, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_95, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_96, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_PARADIP_CROWD_A, Paradip_Movement_97
	waitmovement 0
	setspeaker Name_Ambika
	msgbox Paradip_Text_98, MSGBOX_DEFAULT
	setspeaker Name_Sanjay
	msgbox Paradip_Text_99, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_LIGHT, Paradip_EventScript_Speech_saw
	setspeaker Name_Jhuna
	msgbox Paradip_Text_100, MSGBOX_DEFAULT
	goto Paradip_EventScript_Speech_all
Paradip_EventScript_Speech_saw::
	setspeaker Name_Jhuna
	msgbox Paradip_Text_101, MSGBOX_DEFAULT
Paradip_EventScript_Speech_all::
	closemessage
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_102, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_103, MSGBOX_DEFAULT
	closemessage
	delay 50
	playse SE_SWITCH
	setspeaker NULL
	msgbox Paradip_Text_104, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_PARADIP_CROWD_E, Paradip_Movement_105
	waitmovement 0
	setspeaker NULL
	msgbox Paradip_Text_106, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_107, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_108, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_109, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_110, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox Paradip_Text_111, MSGBOX_DEFAULT
	applymovement LOCALID_PARADIP_CROWD_B, Paradip_Movement_112
	waitmovement 0
	delay 30
	applymovement LOCALID_PARADIP_CROWD_G, Paradip_Movement_113
	waitmovement 0
	applymovement LOCALID_PARADIP_CROWD_F, Paradip_Movement_114
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Paradip_Text_115, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_116
	waitmovement 0
	delay 50
	setspeaker Name_Prasanta
	msgbox Paradip_Text_117, MSGBOX_DEFAULT
	closemessage
	delay 60
	setflag FLAG_CH_SHECAME
	addobject LOCALID_PARADIP_IRAVATI_P
	addobject LOCALID_PARADIP_VAMSI_P
	setspeaker NULL
	msgbox Paradip_Text_118, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_IRAVATI_P, Paradip_Movement_119
	applymovement LOCALID_PARADIP_VAMSI_P, Paradip_Movement_120
	waitmovement 0
	applymovement LOCALID_PLAYER, Paradip_Movement_121
	waitmovement 0
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_122
	waitmovement 0
	setspeaker Name_Iravati
	msgbox Paradip_Text_123, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Prasanta
	msgbox Paradip_Text_124, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox Paradip_Text_125, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Prasanta
	msgbox Paradip_Text_126, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker Name_Iravati
	msgbox Paradip_Text_127, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Iravati
	msgbox Paradip_Text_128, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_PIN
	delay 16
	playse SE_PIN
	delay 30
	setspeaker Name_Vamsi
	msgbox Paradip_Text_129, MSGBOX_DEFAULT
	setspeaker Name_Iravati
	msgbox Paradip_Text_130, MSGBOX_DEFAULT
	applymovement LOCALID_PARADIP_IRAVATI_P, Paradip_Movement_131
	waitmovement 0
	setspeaker Name_Iravati
	msgbox Paradip_Text_132, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_133, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_VAMSI_P, Paradip_Movement_134
	applymovement LOCALID_PARADIP_IRAVATI_P, Paradip_Movement_135
	waitmovement 0
	removeobject LOCALID_PARADIP_IRAVATI_P
	removeobject LOCALID_PARADIP_VAMSI_P
	clearflag FLAG_CH_SHECAME
	fadedefaultbgm
	delay 50
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_136
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox Paradip_Text_137, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_138, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_SPOKE
	closemessage
	delay 20
	playse SE_RG_SS_ANNE_HORN
	delay 60
	setspeaker Name_Driver
	msgbox Paradip_Text_139, MSGBOX_DEFAULT
	setspeaker Name_Driver
	msgbox Paradip_Text_140, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_141
	waitmovement 0
	setspeaker Name_Driver
	msgbox Paradip_Text_142, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_143, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_144, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_145, MSGBOX_DEFAULT
	setspeaker Name_Driver
	msgbox Paradip_Text_146, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_147, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_CALLED
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_MA_OUT
	closemessage
	setspeaker Name_Driver
	msgbox Paradip_Text_148, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_Juhi4::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_149, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Sign9::
	msgbox Paradip_Text_150, MSGBOX_SIGN
	end

Paradip_EventScript_Dawn::
	goto_if_eq VAR_0x8009, 88, Paradip_EventScript_Dawn_far
	goto_if_ne VAR_0x8000, TIME_MORNING, Paradip_EventScript_Dawn_no
	goto_if_lt VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Dawn_no
	goto_if_set FLAG_CH_SINGING, Paradip_EventScript_Dawn_no
	setvar VAR_TEMP_3, 1
Paradip_EventScript_Dawn_no::
	return
Paradip_EventScript_Dawn_far::
	setobjectxyperm LOCALID_PARADIP_BOAT_A, 11, 59
	setobjectxyperm LOCALID_PARADIP_BOAT_B, 16, 60
	setobjectxyperm LOCALID_PARADIP_BOAT_C, 21, 59
	return

Paradip_EventScript_Hear::
	lockall
	setvar VAR_TEMP_3, 0
	setflag FLAG_CH_SINGING
	fadeoutbgm 4
	setspeaker NULL
	msgbox Paradip_Text_151, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 88
	warp MAP_PARADIP, 16, 52
	waitstate
	releaseall
	end

Paradip_EventScript_Boats::
	lockall
	setvar VAR_0x8009, 0
	playbgm MUS_SLATEPORT, FALSE
	applymovement LOCALID_PLAYER, Paradip_Movement_152
	waitmovement 0
	delay 30
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Paradip_Movement_153
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_154, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_BOAT_B, Paradip_Movement_155
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Paradip_Text_156, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_BOAT_A, Paradip_Movement_157
	waitmovement 0
	setspeaker NULL
	msgbox Paradip_Text_158, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_BOAT_C, Paradip_Movement_159
	waitmovement 0
	setspeaker NULL
	msgbox Paradip_Text_160, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox Paradip_Text_161, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_BOAT_A, Paradip_Movement_162
	applymovement LOCALID_PARADIP_BOAT_C, Paradip_Movement_163
	applymovement LOCALID_PARADIP_BOAT_B, Paradip_Movement_164
	waitmovement 0
	playse SE_PUDDLE
	delay 30
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	delay 30
	applymovement LOCALID_CAMERA, Paradip_Movement_165
	waitmovement 0
	special RemoveCameraObject
	setspeaker Name_Biswa
	msgbox Paradip_Text_166, MSGBOX_DEFAULT
	setspeaker Name_Biswa
	msgbox Paradip_Text_167, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

Paradip_EventScript_Biswa::
	lock
	faceplayer
	goto_if_unset FLAG_CH_MET_SONG, Paradip_EventScript_Biswa_no_SongAfter2
	goto Paradip_EventScript_SongAfter2
Paradip_EventScript_Biswa_no_SongAfter2::
	goto_if_unset FLAG_CH_BISWA, Paradip_EventScript_Biswa_first
	goto_if_set FLAG_CH_LIGHT, Paradip_EventScript_Biswa_lit
Paradip_EventScript_Biswa_first::
	setflag FLAG_CH_BISWA
	setspeaker Name_Biswa
	msgbox Paradip_Text_168, MSGBOX_DEFAULT
	setspeaker Name_Biswa
	msgbox Paradip_Text_169, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Biswa_lit::
	setspeaker Name_Biswa
	msgbox Paradip_Text_170, MSGBOX_DEFAULT
	setspeaker Name_Biswa
	msgbox Paradip_Text_171, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Postman::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PELIPPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_172, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Gopi::
	lock
	faceplayer
	goto_if_set FLAG_CH_KULFI, Paradip_EventScript_Gopi_done
	goto_if_set FLAG_CH_KULFI_MET, Paradip_EventScript_Gopi_ask
	setflag FLAG_CH_KULFI_MET
	setspeaker Name_Gopi
	msgbox Paradip_Text_173, MSGBOX_DEFAULT
	setspeaker Name_Gopi
	msgbox Paradip_Text_174, MSGBOX_DEFAULT
	setspeaker Name_Gopi
	msgbox Paradip_Text_175, MSGBOX_DEFAULT
Paradip_EventScript_Gopi_ask::
	setspeaker Name_Gopi
	msgbox Paradip_Text_176, MSGBOX_DEFAULT
	release
	ingame_trade INGAME_TRADE_KULFI, Paradip_EventScript_Gopi_which, Paradip_EventScript_Gopi_nothing, Paradip_EventScript_Gopi_wrong, Paradip_EventScript_Gopi_thanks
	setflag FLAG_CH_KULFI
	removeobject LOCALID_PARADIP_KULFI
Paradip_EventScript_Gopi_x::
	release
	end
Paradip_EventScript_Gopi_which::
	.string "Shall we, then?$"
Paradip_EventScript_Gopi_nothing::
	setspeaker Name_Gopi
	msgbox Paradip_Text_177, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Gopi_wrong::
	setspeaker Name_Gopi
	msgbox Paradip_Text_178, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Gopi_thanks::
	.string "She likes the sacks tucked IN.$"
Paradip_EventScript_Gopi_done::
	setspeaker Name_Gopi
	msgbox Paradip_Text_179, MSGBOX_DEFAULT
	setspeaker Name_Gopi
	msgbox Paradip_Text_180, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Kulfi::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPHEAL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_181, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Jema::
	lock
	faceplayer
	goto_if_set FLAG_CH_JEMA, Paradip_EventScript_Jema_known
	setflag FLAG_CH_JEMA
	setspeaker Name_Jema
	msgbox Paradip_Text_182, MSGBOX_DEFAULT
	setspeaker Name_Jema
	msgbox Paradip_Text_183, MSGBOX_DEFAULT
	setspeaker Name_Jema
	msgbox Paradip_Text_184, MSGBOX_DEFAULT
Paradip_EventScript_Jema_known::
	goto_if_set FLAG_UNUSED_0x937, Paradip_EventScript_Jema_today
	showmoneybox 0, 0
	setspeaker NULL
	msgbox Paradip_Text_185, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Jema_no
	checkmoney 400
	goto_if_eq VAR_RESULT, FALSE, Paradip_EventScript_Jema_poor
	getpartysize
	setflag FLAG_UNUSED_0x937
	playse SE_SHOP
	removemoney 400
	updatemoneybox
	hidemoneybox
	random 100
	goto_if_lt VAR_RESULT, 30, Paradip_EventScript_Jema_f0
	goto_if_lt VAR_RESULT, 55, Paradip_EventScript_Jema_f1
	goto_if_lt VAR_RESULT, 75, Paradip_EventScript_Jema_f2
	goto_if_lt VAR_RESULT, 90, Paradip_EventScript_Jema_f3
	goto_if_lt VAR_RESULT, 100, Paradip_EventScript_Jema_f4
Paradip_EventScript_Jema_f0::
	setspeaker NULL
	msgbox Paradip_Text_186, MSGBOX_DEFAULT
	givemon SPECIES_MAGIKARP, 14, ITEM_NONE
	goto Paradip_EventScript_Jema_given
Paradip_EventScript_Jema_f1::
	setspeaker NULL
	msgbox Paradip_Text_187, MSGBOX_DEFAULT
	givemon SPECIES_FINNEON, 17, ITEM_NONE
	goto Paradip_EventScript_Jema_given
Paradip_EventScript_Jema_f2::
	setspeaker NULL
	msgbox Paradip_Text_188, MSGBOX_DEFAULT
	givemon SPECIES_REMORAID, 18, ITEM_NONE
	goto Paradip_EventScript_Jema_given
Paradip_EventScript_Jema_f3::
	setspeaker NULL
	msgbox Paradip_Text_189, MSGBOX_DEFAULT
	givemon SPECIES_LUVDISC, 18, ITEM_NONE
	goto Paradip_EventScript_Jema_given
Paradip_EventScript_Jema_f4::
	setspeaker NULL
	msgbox Paradip_Text_190, MSGBOX_DEFAULT
	givemon SPECIES_MANTYKE, 19, ITEM_NONE
	goto Paradip_EventScript_Jema_given
Paradip_EventScript_Jema_given::
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Paradip_EventScript_Jema_full
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Paradip_EventScript_Jema_box
	setspeaker Name_Jema
	msgbox Paradip_Text_191, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Jema_box::
	setspeaker Name_Jema
	msgbox Paradip_Text_192, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Jema_full::
	setspeaker Name_Jema
	msgbox Paradip_Text_193, MSGBOX_DEFAULT
	addmoney 400
	release
	end
Paradip_EventScript_Jema_no::
	hidemoneybox
	setspeaker Name_Jema
	msgbox Paradip_Text_194, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Jema_poor::
	hidemoneybox
	setspeaker Name_Jema
	msgbox Paradip_Text_195, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Jema_today::
	setspeaker Name_Jema
	msgbox Paradip_Text_196, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Narayan::
	trainerbattle_single TRAINER_CH_NARAYAN, Paradip_Text_197, Paradip_Text_198
	setspeaker Name_Narayan
	msgbox Paradip_Text_199, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Sukanti::
	trainerbattle_single TRAINER_CH_SUKANTI, Paradip_Text_200, Paradip_Text_201
	setspeaker Name_Sukanti
	msgbox Paradip_Text_202, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Gull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_203, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Cot::
	lockall
	message Paradip_EventScript_Cot_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, Paradip_EventScript_Cot_t0, Paradip_EventScript_Cot_t1, Paradip_EventScript_Cot_t2, Paradip_EventScript_Cot_t3
	closemessage
	goto_if_eq VAR_RESULT, 0, Paradip_EventScript_Cot_h0
	goto_if_eq VAR_RESULT, 1, Paradip_EventScript_Cot_h1
	goto_if_eq VAR_RESULT, 2, Paradip_EventScript_Cot_h2
	releaseall
	end
Paradip_EventScript_Cot_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto Paradip_EventScript_Cot_sit
Paradip_EventScript_Cot_h1::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 111
	goto Paradip_EventScript_Cot_sit
Paradip_EventScript_Cot_h2::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 112
	goto Paradip_EventScript_Cot_sit
Paradip_EventScript_Cot_sit::
	setspeaker NULL
	msgbox Paradip_Text_204, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_PARADIP, 14, 49
	waitstate
	releaseall
	end
Paradip_EventScript_Cot_ask::
	.string "Lie down until…$"
Paradip_EventScript_Cot_t0::
	.string "Dawn$"
Paradip_EventScript_Cot_t1::
	.string "Dusk$"
Paradip_EventScript_Cot_t2::
	.string "Night$"
Paradip_EventScript_Cot_t3::
	.string "Not now$"

Paradip_EventScript_CotDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox Paradip_Text_205, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, Paradip_EventScript_CotDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox Paradip_Text_206, MSGBOX_DEFAULT
Paradip_EventScript_CotDawn_told::
	closemessage
	releaseall
	end

Paradip_EventScript_CotDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox Paradip_Text_207, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, Paradip_EventScript_CotDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox Paradip_Text_208, MSGBOX_DEFAULT
Paradip_EventScript_CotDusk_told::
	closemessage
	releaseall
	end

Paradip_EventScript_CotNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox Paradip_Text_209, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, Paradip_EventScript_CotNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox Paradip_Text_210, MSGBOX_DEFAULT
Paradip_EventScript_CotNight_told::
	closemessage
	releaseall
	end

Paradip_EventScript_Rukmini::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_DONE, Paradip_EventScript_Board
	goto_if_set FLAG_CH_SHIP, Paradip_EventScript_Rukmini_seen
	setspeaker Name_Rukmini
	msgbox Paradip_Text_211, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_212, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_213, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_214, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Rukmini_no
	closemessage
	fadeoutbgm 4
	fadescreenswapbuffers FADE_TO_BLACK
	delay 40
	playse SE_EXIT
	delay 60
	playse SE_EXIT
	delay 60
	playse SE_EXIT
	delay 80
	callnative ChakraPicture_Ship
	waitstate
	setflag FLAG_CH_SHIP
	delay 40
	playse SE_EXIT
	delay 60
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 40
	setspeaker Name_Rukmini
	msgbox Paradip_Text_215, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_216, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_217, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Rukmini
	msgbox Paradip_Text_218, MSGBOX_DEFAULT
	fadedefaultbgm
	release
	end
Paradip_EventScript_Rukmini_no::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_219, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Rukmini_seen::
	goto_if_set FLAG_CH_CAPTAIN, Paradip_EventScript_Rukmini_done
	goto_if_set FLAG_CH_CAPTAIN_MET, Paradip_EventScript_Rukmini_ask
	setflag FLAG_CH_CAPTAIN_MET
	setspeaker Name_Rukmini
	msgbox Paradip_Text_220, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_221, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_222, MSGBOX_DEFAULT
Paradip_EventScript_Rukmini_ask::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_223, MSGBOX_DEFAULT
	release
	ingame_trade INGAME_TRADE_CAPTAIN, Paradip_EventScript_Rukmini_which, Paradip_EventScript_Rukmini_nothing, Paradip_EventScript_Rukmini_wrong, Paradip_EventScript_Rukmini_thanks
	setflag FLAG_CH_CAPTAIN
	removeobject LOCALID_PARADIP_CAPTAIN
Paradip_EventScript_Rukmini_x::
	release
	end
Paradip_EventScript_Rukmini_which::
	.string "Swap?$"
Paradip_EventScript_Rukmini_nothing::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_224, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Rukmini_wrong::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_225, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Rukmini_thanks::
	.string "Wave back at him, will you?$"
Paradip_EventScript_Rukmini_done::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_226, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_227, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Captain::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLAUNCHER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Paradip_Text_228, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Conch::
	lockall
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_NIGHT, Paradip_EventScript_Conch_night
	playse SE_M_GRASSWHISTLE
	setspeaker NULL
	msgbox Paradip_Text_229, MSGBOX_DEFAULT
	releaseall
	end
Paradip_EventScript_Conch_night::
	setspeaker NULL
	msgbox Paradip_Text_230, MSGBOX_DEFAULT
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_231, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox Paradip_Text_232, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_Crier::
	lock
	faceplayer
	goto_if_set FLAG_CH_CRIER, Paradip_EventScript_Crier_again
	setspeaker Name_Crier
	msgbox Paradip_Text_233, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_234, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_235, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_236, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_237, MSGBOX_DEFAULT
	setflag FLAG_CH_CRIER
	release
	end
Paradip_EventScript_Crier_again::
	setspeaker NULL
	msgbox Paradip_Text_238, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_OldBoat::
	lockall
	setspeaker NULL
	msgbox Paradip_Text_239, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_240, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_Raghab::
	lock
	faceplayer
	goto_if_set FLAG_CH_AWARE3, Paradip_EventScript_Raghab_again
	setflag FLAG_CH_AWARE3
	setspeaker Name_Raghab
	msgbox Paradip_Text_241, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_242, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_243, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_again::
	goto_if_unset FLAG_CH_AWARE0, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE1, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE2, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE3, Paradip_EventScript_Raghab_still
	goto_if_set FLAG_CH_AWARE_GIFT, Paradip_EventScript_Raghab_bye
	setspeaker Name_Raghab
	msgbox Paradip_Text_244, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_245, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Paradip_EventScript_Raghab_bagfull
	setflag FLAG_CH_AWARE_GIFT
Paradip_EventScript_Raghab_bye::
	setspeaker Name_Raghab
	msgbox Paradip_Text_246, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_bagfull::
	setspeaker Name_Raghab
	msgbox Paradip_Text_247, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_still::
	setspeaker Name_Raghab
	msgbox Paradip_Text_248, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Song::
	goto_if_set FLAG_CH_SONG_PARADIP, Paradip_EventScript_Song_had
	setflag FLAG_CH_SONG_PARADIP
	closemessage
	delay 20
	playmoncry SPECIES_WAILORD, CRY_MODE_FAINT
	waitmoncry
	setspeaker NULL
	msgbox Paradip_Text_249, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SAMBALPUR, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_KORAPUT, Paradip_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Paradip_EventScript_Song_first
	setspeaker NULL
	msgbox Paradip_Text_250, MSGBOX_DEFAULT
	return
Paradip_EventScript_Song_first::
	setspeaker NULL
	msgbox Paradip_Text_251, MSGBOX_DEFAULT
	return
Paradip_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Paradip_EventScript_Song_had::
	setspeaker NULL
	msgbox Paradip_Text_252, MSGBOX_DEFAULT
	return

Paradip_EventScript_Saroj::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_PARADIP, Paradip_EventScript_Saroj_c0
	setspeaker Name_Saroj
	msgbox Paradip_Text_253, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Saroj_c0::
	setspeaker Name_Saroj
	msgbox Paradip_Text_254, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Board::
	goto_if_ge VAR_ACT1_STATE, ACT1_RAIN, Paradip_EventScript_Board_old
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL23, Paradip_EventScript_Quay
Paradip_EventScript_Board_old::
	goto_if_set FLAG_CH_ABOARD, Paradip_EventScript_Board_again
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL9, Paradip_EventScript_Board_round
	goto_if_set FLAG_CH_ROUND, Paradip_EventScript_Board_round
	setspeaker Name_Rukmini
	msgbox Paradip_Text_255, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_256, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Board_round::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_257, MSGBOX_DEFAULT
	closemessage
	playse SE_PC_ON
	delay 60
	setspeaker NULL
	msgbox Paradip_Text_258, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_259, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Rukmini
	msgbox Paradip_Text_260, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_261, MSGBOX_DEFAULT
Paradip_EventScript_Board_again::
	setspeaker NULL
	msgbox Paradip_Text_262, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Board_no
	setflag FLAG_CH_ABOARD
	setspeaker Name_Rukmini
	msgbox Paradip_Text_263, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	callnative ChakraPicture_Ship
	waitstate
	delay 30
	playse SE_TRUCK_STOP
	delay 30
	playbgm MUS_DUMMY, FALSE
	warp MAP_JONAKI_DECK, 30, 21
	waitstate
	release
	end
Paradip_EventScript_Board_no::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_264, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Quay::
	goto_if_ge VAR_ACT1_STATE, ACT1_DEEP, Paradip_EventScript_Quay_down
	goto_if_set FLAG_CH_QUAY, Paradip_EventScript_Quay_again
	setflag FLAG_CH_QUAY
	setspeaker Name_Rukmini
	msgbox Paradip_Text_265, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_266, MSGBOX_DEFAULT
	setspeaker Name_Rukmini
	msgbox Paradip_Text_267, MSGBOX_DEFAULT
Paradip_EventScript_Quay_again::
	setspeaker NULL
	msgbox Paradip_Text_268, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Quay_no
	setflag FLAG_CH_ABOARD
	setflag FLAG_CH_JWATCH
	setspeaker Name_Rukmini
	msgbox Paradip_Text_269, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 4
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	special HealPlayerParty
	setvar VAR_0x8009, 161
	playbgm MUS_DUMMY, FALSE
	warp MAP_JONAKI_BRIDGE, 9, 9
	waitstate
	release
	end
Paradip_EventScript_Quay_down::
	setspeaker NULL
	msgbox Paradip_Text_270, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Quay_no
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_TRUCK_MOVE
	delay 90
	special HealPlayerParty
	warp MAP_THE_DEEP, 28, 30
	waitstate
	release
	end
Paradip_EventScript_Quay_no::
	setspeaker Name_Rukmini
	msgbox Paradip_Text_271, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_SongAsk::
	setspeaker Name_Basanti
	msgbox Paradip_Text_272, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_273, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Basanti_no_SongAsk
	closemessage
	fadescreen FADE_TO_BLACK
	delay 40
	hidefollower
	warp MAP_PARADIP_SONG, 17, 52
	waitstate
	release
	end

Paradip_EventScript_SongAfter::
	setspeaker Name_Basanti
	msgbox Paradip_Text_274, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_SongAfter2::
	setspeaker Name_Biswa
	msgbox Paradip_Text_275, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Paradip_Movement_276
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Paradip_Text_277, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Paradip_EventScript_Sit_alone
	addobject LOCALID_PARADIP_GUEST
	applymovement LOCALID_PARADIP_GUEST, Paradip_Movement_278
	waitmovement 0
	waitse
	playmoncry SPECIES_FRILLISH, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_279, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Sit_still
	closemessage
	removeobject LOCALID_PARADIP_GUEST
	applymovement LOCALID_CAMERA, Paradip_Movement_280
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_FRILLISH, 21
	dowildbattle
	releaseall
	end
Paradip_EventScript_Sit_still::
	setspeaker NULL
	msgbox Paradip_Text_281, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_PARADIP_GUEST
Paradip_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Paradip_Movement_282
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

Paradip_Text_1:
	.string "PARADIP\p"
	.string "Ships to the left, boats to the right,\n"
	.string "and mind the ropes.$"

Paradip_Text_2:
	.string "Three notices, one on top of another.\n"
	.string "“CRANE OPERATORS, NO WHISTLING.”\l"
	.string "“LOST: one left boot, sentimental.”\p"
	.string "The newest one’s written by hand. “ON\n"
	.string "THE BEACH, WHEN THE BOATS ARE IN.\l"
	.string "BEHERA. BRING A NAME.”$"

Paradip_Text_3:
	.string "The anchor of the first big ship that\n"
	.string "ever stopped here. Children are told\l"
	.string "not to climb it. It’s the shiniest anchor\l"
	.string "on the coast.$"

Paradip_Text_4:
	.string "That’s Gajalaxmi. Forty tonnes, and she\n"
	.string "can put a box down on an egg. I’ve done\l"
	.string "it. We don’t talk about the first egg.$"

Paradip_Text_5:
	.string "I drove her all through that night on\n"
	.string "the beach. I stopped the hook when he\l"
	.string "started on the names. The whole port\l"
	.string "stopped. Nobody gave an order.$"

Paradip_Text_6:
	.string "Machoke isn’t allowed to carry\n"
	.string "containers. Machoke’s carrying a crate,\l"
	.string "very fast, so that everyone can see\l"
	.string "there’s been a mistake.$"

Paradip_Text_7:
	.string "Tea out, shoes in. Rice out, toys in. I’ve\n"
	.string "sent things to a hundred and four\l"
	.string "countries, and I’ve never been further\l"
	.string "than Bhubaneswar.\p"
	.string "I didn’t like it. No sea.$"

Paradip_Text_8:
	.string "I’ve put one box to the side. It hasn’t\n"
	.string "got an address. It’s blankets.\p"
	.string "Somebody’s going to need it before I’ve\n"
	.string "found the right form.$"

Paradip_Text_9:
	.string "Wingull rides up on the crane’s hook\n"
	.string "every morning and flies down. It’s the\l"
	.string "only one here who gets a free ride.$"

Paradip_Text_10:
	.string "Stop there. Nobody buys yet. The first\n"
	.string "share isn’t for sale.$"

Paradip_Text_11:
	.string "When the boats come in, the first three\n"
	.string "baskets go to houses that have got no\l"
	.string "boat out. It’s always been that way. One\l"
	.string "year it’s them, another year it’s you.$"

Paradip_Text_12:
	.string "“I’ve got three baskets, and one good\n"
	.string "knee. Will you carry?”$"

Paradip_Text_13:
	.string "Good. I don’t say NAMES on the quay, it\n"
	.string "embarrasses people. So listen.$"

Paradip_Text_14:
	.string "One’s for the man who taught this whole\n"
	.string "lane to spell. One’s for the twins whose\l"
	.string "mother works the crane at night. And\l"
	.string "one’s for the woman with the lamp in her\l"
	.string "window.\p"
	.string "Knock and see. If it’s the wrong door,\n"
	.string "they’ll tell you. They’ll tell you all\l"
	.string "about it.$"

Paradip_Text_15:
	.string "Then you can hold the scales. They’re\n"
	.string "wrong, but they’re wrong for everybody.$"

Paradip_Text_16:
	.string "All three? And did he check your\n"
	.string "spelling? Ha! He checked mine at my\l"
	.string "wedding.$"

Paradip_Text_17:
	.string "Here. This was my husband’s. Good rod.\n"
	.string "It never caught him a thing in eleven\l"
	.string "years, so there’s a lot of luck still in\l"
	.string "it.$"

Paradip_Text_18:
	.string "RIGHT! NOW you can buy! Who’s first?\n"
	.string "Not you, Pati, you’re always first!$"

Paradip_Text_19:
	.string "Your bag’s full. I’m not surprised, the\n"
	.string "way you say yes to people.$"

Paradip_Text_20:
	.string "Nobody’s written it down, you know, the\n"
	.string "first share. There’s no rule. If there\l"
	.string "was a rule, somebody’d find a way round\l"
	.string "it.$"

Paradip_Text_21:
	.string "Four hundred. FOUR HUNDRED. For THAT?\n"
	.string "It’s looking at me as if it’s insulted,\l"
	.string "and I agree with it.$"

Paradip_Text_22:
	.string "Three seventy-five. We both said it at\n"
	.string "the same time. Then we bought the whole\l"
	.string "catch, and sent it down to the beach\l"
	.string "for them.$"

Paradip_Text_23:
	.string "Three fifty. We’ve been stuck at three\n"
	.string "fifty since my father’s time. Pati’s\l"
	.string "father wouldn’t move either. Lovely man.\l"
	.string "We’re having dinner later.$"

Paradip_Text_24:
	.string "Nobody in my family’s ever moved off a\n"
	.string "price before. My father would be\l"
	.string "furious. Then he’d ask if there was\l"
	.string "enough rice.$"

Paradip_Text_25:
	.string "Pelipper’s beak is packed with ice and\n"
	.string "eleven fish. It’s being incredibly brave\l"
	.string "about the eleven fish.$"

Paradip_Text_26:
	.string "Purrloin is looking the other way. It’s\n"
	.string "the best anybody has ever looked the\l"
	.string "other way.$"

Paradip_Text_27:
	.string "A net’s only holes, tied together. My\n"
	.string "father told me that. I’ve been trying to\l"
	.string "work out if it’s clever for fifty years.$"

Paradip_Text_28:
	.string "I’ve got it. The holes are what you let\n"
	.string "go. The knots are what you don’t.\p"
	.string "…No. It’s gone again.$"

Paradip_Text_29:
	.string "Krabby snips off a loose end. Then\n"
	.string "another one. Then one that wasn’t\l"
	.string "loose.$"

Paradip_Text_30:
	.string "We’re ships! That’s the anchor. When you\n"
	.string "touch it, you’re home. Chintu never\l"
	.string "touches it. He just goes round and\l"
	.string "round. He says he’s at SEA.$"

Paradip_Text_31:
	.string "Chintu touched the anchor. He ran all\n"
	.string "the way in, and he held on to it. I didn’t\l"
	.string "even tease him.$"

Paradip_Text_32:
	.string "I’m a TANKER. I can’t stop. It takes me\n"
	.string "nine kilometres to stop.$"

Paradip_Text_33:
	.string "I stopped. When he was talking. It only\n"
	.string "took me one step.$"

Paradip_Text_34:
	.string "This one goes up the coast, to the\n"
	.string "forest side. When she goes. She’s having\l"
	.string "her bottom scraped. We don’t stare.$"

Paradip_Text_35:
	.string "Simlipal? That’s me. Up the coast, and in\n"
	.string "by the creek, to the forest side.\l"
	.string "There’s a swell off the old village, but\l"
	.string "we’ll be past it before it notices.$"

Paradip_Text_36:
	.string "What old village? …You’ll see it from the\n"
	.string "boat. Just look straight ahead. I do.$"

Paradip_Text_37:
	.string "“Shall we go?”$"

Paradip_Text_38:
	.string "She’ll wait. She’s a very patient boat.\n"
	.string "She’s had to be.$"

Paradip_Text_39:
	.string "“The creek’s still shut. I can put you in\n"
	.string "at the old village again, if you’ve left\l"
	.string "something. …HAVE you left something?”$"

Paradip_Text_40:
	.string "There you are! The creek’s down. It’s\n"
	.string "running clear, right up to the hills. I’ve\l"
	.string "got her bottom scraped and everything.$"

Paradip_Text_41:
	.string "“Simlipal, then? Up the coast, and in\n"
	.string "under the trees?”$"

Paradip_Text_42:
	.string "“Nua Sanjabati?”$"

Paradip_Text_43:
	.string "“The old place, then?”$"

Paradip_Text_44:
	.string "I named my boat after my wife. Now when\n"
	.string "I say “she’s slow this morning”, I have\l"
	.string "to be very, very careful where I’m\l"
	.string "standing.$"

Paradip_Text_45:
	.string "“Fish,” says somebody behind the door.\n"
	.string "“F, I, S, H. You’d be surprised how many\l"
	.string "people put a hook in it.” It opens. An\l"
	.string "old hand takes the basket, and gives\l"
	.string "you a pencil.\p"
	.string "“First share, is it? I had it in 1971,\n"
	.string "too. I’d just taught Basanti to write\l"
	.string "her name. She wrote it on my wall. It’s\l"
	.string "still there.”$"

Paradip_Text_46:
	.string "A brass plate. “M. NAYAK, SCHOOLMASTER\n"
	.string "(RETIRED). KNOCK ONCE. SPELLINGS\l"
	.string "CORRECTED.”$"

Paradip_Text_47:
	.string "“Is it the FISH?” “It’s the FISH!”\n"
	.string "“SHHH! Ma’s asleep!” The door opens the\l"
	.string "width of one basket.\p"
	.string "Two hands take it. Two more hands find\n"
	.string "the biscuit in your pocket. The door\l"
	.string "shuts, very, very quietly.$"

Paradip_Text_48:
	.string "A drawing’s pinned to the door. A crane,\n"
	.string "a moon, and a very small person waving\l"
	.string "from the top. “QUIET! SHE LIFTED A SHIP\l"
	.string "LAST NIGHT.”$"

Paradip_Text_49:
	.string "“Not us! We’ve GOT a boat! It’s the\n"
	.string "green one. No, that’s not moss, it’s\l"
	.string "PAINT!”$"

Paradip_Text_50:
	.string "Somebody’s singing to a pot of rice, and\n"
	.string "the pot’s nearly in tune.$"

Paradip_Text_51:
	.string "“We had first share last month, when he\n"
	.string "broke his arm. It’s somebody else’s turn\l"
	.string "now.” A pause. “…Is it the pomfret? No,\l"
	.string "no. Go on. Take it.”$"

Paradip_Text_52:
	.string "A radio, a baby, and somebody shouting\n"
	.string "the cricket score to somebody on the\l"
	.string "roof.$"

Paradip_Text_53:
	.string "I’m the lighthouse! When I’m looking at\n"
	.string "you, you’ve got to stand STILL. You’re\l"
	.string "moving. I can SEE you moving.$"

Paradip_Text_54:
	.string "I looked at everybody last night, and\n"
	.string "nobody moved at all. But that wasn’t\l"
	.string "the game.$"

Paradip_Text_55:
	.string "…$"

Paradip_Text_56:
	.string "Shh! I’m a ship. He hasn’t seen me. If I\n"
	.string "touch him, I’m home.$"

Paradip_Text_57:
	.string "Chinchou is the other lighthouse. It’s\n"
	.string "much better at it, and it knows.$"

Paradip_Text_58:
	.string "Dry fish. You’ve got to turn it every\n"
	.string "hour, and keep the cat off, and keep\l"
	.string "your husband off. The cat’s easier.$"

Paradip_Text_59:
	.string "I said my sister’s name. I hadn’t said it\n"
	.string "for forty years. It still fits in my\l"
	.string "mouth.$"

Paradip_Text_60:
	.string "Skitty’s been given the job of guarding\n"
	.string "the fish. It’s doing it with its eyes\l"
	.string "shut.$"

Paradip_Text_61:
	.string "Forty years on ships. Osaka, Rotterdam,\n"
	.string "Cape Town. Do you know what every\l"
	.string "harbour’s got? One bench, and one old\l"
	.string "fool who’ll tell you about Osaka.$"

Paradip_Text_62:
	.string "I’ve stood on this beach for a lot of\n"
	.string "speeches. That’s the first one where\l"
	.string "the man at the front was the most\l"
	.string "frightened.$"

Paradip_Text_63:
	.string "Red, white, red, white. It takes me\n"
	.string "eleven months to paint. By the time I\l"
	.string "get to the bottom, the top needs doing.\p"
	.string "People say, “Doesn’t that make you\n"
	.string "sad?” It’s a job that never runs out!\l"
	.string "They should be so lucky.$"

Paradip_Text_64:
	.string "I came down the ladder to listen to him.\n"
	.string "There’s one bit of white still not done,\l"
	.string "up by the lamp. I think I’ll leave it.$"

Paradip_Text_65:
	.string "Smeargle has painted one very small red\n"
	.string "stripe. On your shoe.$"

Paradip_Text_66:
	.string "PARADIP LIGHT. Thirty-one metres. Seen\n"
	.string "at eighteen miles. Lit every night,\l"
	.string "whether anybody’s out there or not.$"

Paradip_Text_67:
	.string "{PLAYER}. You found me. It isn’t hard,\n"
	.string "these days. I just look for the tea.\l"
	.string "I’ve had nineteen cups since morning.$"

Paradip_Text_68:
	.string "They walked here. Some of them walked\n"
	.string "for a week. They want me to say\l"
	.string "something. I mend nets, {PLAYER}. What\l"
	.string "would I say?$"

Paradip_Text_69:
	.string "Go up and see Dipti at the light. She\n"
	.string "kept it on, that night. I saw it from my\l"
	.string "roof, once, very small. I’ve never\l"
	.string "thanked her.\p"
	.string "Then come down to the old boat when it\n"
	.string "gets dark. I’d be glad of one face I\l"
	.string "know.$"

Paradip_Text_70:
	.string "You heard him. Go home, {PLAYER}. I’ll\n"
	.string "stay a bit. They’re still saying names,\l"
	.string "over there. Somebody ought to be here\l"
	.string "for it.$"

Paradip_Text_71:
	.string "Gyarados lies along the edge of the\n"
	.string "beach like a second shore. Children\l"
	.string "have put shells on it, all the way down,\l"
	.string "very neatly. It’s holding quite still, so\l"
	.string "they won’t fall off.$"

Paradip_Text_72:
	.string "Gyarados has turned round. It’s looking\n"
	.string "north, up the coast.$"

Paradip_Text_73:
	.string "East! You were right, it WAS east. I\n"
	.string "asked eleven people on the way, and\l"
	.string "nine of them gave me lunch.\p"
	.string "I saw him. I didn’t go up to him. I just\n"
	.string "stood near. It was enough for one day.$"

Paradip_Text_74:
	.string "He went at first light, north, in the\n"
	.string "boat. Forty people went along the shore\l"
	.string "beside him. He told them to go home.\l"
	.string "They said they were.\p"
	.string "I’m staying here a while. Jhuna’s got a\n"
	.string "spare room, and somebody has to answer\l"
	.string "all these letters.$"

Paradip_Text_75:
	.string "I didn’t put my hand up. I thought I\n"
	.string "would. I got it as far as here.$"

Paradip_Text_76:
	.string "Four of us walked from Kendrapara, and\n"
	.string "we didn’t know each other. Now I know\l"
	.string "what all of them put in their tea.$"

Paradip_Text_77:
	.string "I put mine up. I don’t know what I’ve\n"
	.string "said yes to. It was just good to be\l"
	.string "asked.$"

Paradip_Text_78:
	.string "There’s no stage, no microphone, no\n"
	.string "chairs. There’s a BOAT. I asked who’s\l"
	.string "organising it and they said “organising\l"
	.string "what?”$"

Paradip_Text_79:
	.string "The boats are in. People are coming down\n"
	.string "out of the lanes in twos and threes, and\l"
	.string "nobody’s talking much.$"

Paradip_Text_80:
	.string "He’s got no coat. Did you see? All those\n"
	.string "people, and nobody’s told him to put a\l"
	.string "coat on.$"

Paradip_Text_81:
	.string "I didn’t film the hands. I had the\n"
	.string "camera up, and I… didn’t. Somebody else\l"
	.string "will have.$"

Paradip_Text_82:
	.string "I only asked what comes next. Somebody\n"
	.string "had to. I’ve got two daughters.$"

Paradip_Text_83:
	.string "I said my mother’s name so quietly I\n"
	.string "don’t think it got past my teeth. The\l"
	.string "next woman held my hand anyway.$"

Paradip_Text_84:
	.string "I’ve known him thirty years. He never\n"
	.string "could tell a joke. He used to start\l"
	.string "laughing before the end.$"

Paradip_Text_85:
	.string "Everyone’s crying, but nobody’s being\n"
	.string "told off.$"

Paradip_Movement_86:
	walk_in_place_faster_up
	step_end

Paradip_Movement_87:
	walk_in_place_faster_up
	step_end

Paradip_Movement_88:
	walk_in_place_faster_up
	step_end

Paradip_Text_89:
	.string "He’s standing on a boat. On the BEACH.\n"
	.string "How’s anybody going to hear him from…\l"
	.string "oh. They’ve all gone quiet.$"

Paradip_Text_90:
	.string "I’m not good at this. I mend nets.$"

Paradip_Text_91:
	.string "A man showed me my own face on his\n"
	.string "phone. He said four hundred thousand\l"
	.string "people had looked at it. I said, why? I\l"
	.string "haven’t got anything to show them.$"

Paradip_Text_92:
	.string "Then the letters came. They’re all in\n"
	.string "the boat here, behind me. I can’t put\l"
	.string "them anywhere else. Every one of them’s\l"
	.string "got a name in it.$"

Paradip_Text_93:
	.string "So I won’t make a speech. I’ll say three.\n"
	.string "Then you say yours, as loud as you like.\l"
	.string "The sea’s kept them long enough. It can\l"
	.string "listen.$"

Paradip_Text_94:
	.string "Sujata.$"

Paradip_Text_95:
	.string "Mitu.$"

Paradip_Text_96:
	.string "Babuli.$"

Paradip_Movement_97:
	emote_exclamation_mark
	step_end

Paradip_Text_98:
	.string "…Rabindra. He went to move the boat.$"

Paradip_Text_99:
	.string "Arun and Tulu. My brothers. Both of\n"
	.string "them.$"

Paradip_Text_100:
	.string "Biju.$"

Paradip_Text_101:
	.string "Biju! He could see the light!$"

Paradip_Text_102:
	.string "After that it’s everybody. Some of them\n"
	.string "shout. Some of them you can’t hear at\l"
	.string "all. It goes along the beach and comes\l"
	.string "back.$"

Paradip_Text_103:
	.string "You find you’re counting. You get to\n"
	.string "sixty before you make yourself stop.$"

Paradip_Text_104:
	.string "Out on the water, one of the trawlers\n"
	.string "puts its lamp on. Then the next one\l"
	.string "does. Then all of them.$"

Paradip_Movement_105:
	walk_in_place_faster_up
	step_end

Paradip_Text_106:
	.string "“And then what?” It’s a man from the\n"
	.string "port. He isn’t being unkind. “We say the\l"
	.string "names. Then it’s May, and it comes again.\l"
	.string "Then what?”$"

Paradip_Text_107:
	.string "I know.$"

Paradip_Text_108:
	.string "I asked them to hold it. One night a\n"
	.string "year. They said no, it brings the rain. It\l"
	.string "does. I’ve fished in that rain all my\l"
	.string "life. I’m not a stupid man.$"

Paradip_Text_109:
	.string "I don’t have a plan. I have a boat. I’m\n"
	.string "going to go out there and look at it. I\l"
	.string "think somebody ought to look at it, and\l"
	.string "ASK.$"

Paradip_Text_110:
	.string "And if I ever find out how to stop it.\n"
	.string "…If there was a way. Who’d come?$"

Paradip_Text_111:
	.string "Nobody says a word. Then somebody at\n"
	.string "the front puts up a hand.$"

Paradip_Movement_112:
	jump_in_place_up
	step_end

Paradip_Movement_113:
	jump_in_place_up
	step_end

Paradip_Movement_114:
	jump_in_place_up
	step_end

Paradip_Text_115:
	.string "And then it’s all along the beach, as far\n"
	.string "as you can see. Hands.$"

Paradip_Movement_116:
	emote_exclamation_mark
	step_end

Paradip_Text_117:
	.string "…No. No, put them down. Please. I was\n"
	.string "only… It’s late. Go and eat something.\l"
	.string "All of you, go and eat.$"

Paradip_Text_118:
	.string "There’s one who hasn’t gone. She didn’t\n"
	.string "put her hand up. She’s been standing at\l"
	.string "the back, in a long dark cape, with the\l"
	.string "water over her shoes.$"

Paradip_Movement_119:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Paradip_Movement_120:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Paradip_Movement_121:
	walk_in_place_faster_right
	step_end

Paradip_Movement_122:
	walk_in_place_faster_right
	step_end

Paradip_Text_123:
	.string "It can be held.$"

Paradip_Text_124:
	.string "…Sorry, ma. What can?$"

Paradip_Text_125:
	.string "Kyogre. It’s been done before. Nobody\n"
	.string "would ever have to drown again.$"

Paradip_Text_126:
	.string "You haven’t said yours. Everybody’s\n"
	.string "said theirs. Who was it?$"

Paradip_Text_127:
	.string "…Mukta.$"

Paradip_Text_128:
	.string "That’s the first time I’ve said it\n"
	.string "outside.$"

Paradip_Text_129:
	.string "It’s nine, ma’am. You told me to say.$"

Paradip_Text_130:
	.string "Think about it. I’ve got time. It’s all I\n"
	.string "have got.$"

Paradip_Movement_131:
	walk_in_place_faster_down
	step_end

Paradip_Text_132:
	.string "You’re the one from Balugaon.$"

Paradip_Text_133:
	.string "You hadn’t told her that.$"

Paradip_Movement_134:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Paradip_Movement_135:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Paradip_Movement_136:
	walk_in_place_faster_down
	step_end

Paradip_Text_137:
	.string "{PLAYER}. You came. Is that four, now?\n"
	.string "Show me. That’s Dipti’s lamp. That’s a\l"
	.string "good one to have.$"

Paradip_Text_138:
	.string "You didn’t put your hand up. I looked.\n"
	.string "…Good. Don’t. Somebody has to be at the\l"
	.string "door when we all come back.$"

Paradip_Text_139:
	.string "{PLAYER}! {PLAYER}! Your mother’s rung\n"
	.string "the harbour office! She rang them FOUR\l"
	.string "TIMES! They thought it was a ship!$"

Paradip_Text_140:
	.string "She says the roof beam goes up\n"
	.string "tomorrow. The whole village is doing it.\l"
	.string "They need everybody’s hands. It’s the\l"
	.string "plot by the well. It’s HIS plot. It’s\l"
	.string "Prasanta’s house. She says, whatever\l"
	.string "you do, don’t tell…$"

Paradip_Movement_141:
	emote_exclamation_mark
	step_end

Paradip_Text_142:
	.string "…He’s right there, isn’t he?$"

Paradip_Text_143:
	.string "My house?$"

Paradip_Text_144:
	.string "I swept that floor. I swept it, and then\n"
	.string "I went to shut the door, and there\l"
	.string "wasn’t a door.$"

Paradip_Text_145:
	.string "Who asked them to?$"

Paradip_Text_146:
	.string "Nobody asked them, Prasanta bhai.\n"
	.string "That’s the whole… Nobody had to.$"

Paradip_Text_147:
	.string "Go home, {PLAYER}. Lift it straight. The\n"
	.string "left side of that wall was always low.\l"
	.string "…Tell them I’ll come and see it. Some\l"
	.string "day. Tell them that.$"

Paradip_Text_148:
	.string "Bus is up on the road, by the Centre\n"
	.string "side. She’s running. Well, she’s shaking.\l"
	.string "Whenever you’re ready.$"

Paradip_Text_149:
	.string "Eleven million. I didn’t post the hands.\n"
	.string "Somebody did. It’s only nine seconds\l"
	.string "long, and he looks as if he’s started a\l"
	.string "war in it.\p"
	.string "He was telling them to have DINNER.$"

Paradip_Text_150:
	.string "TURTLE SAND, this way. From dusk: no\n"
	.string "lamps, no phones, no cricket.\p"
	.string "Underneath, smaller: “This means YOU,\n"
	.string "Chintu.”$"

Paradip_Text_151:
	.string "Somebody’s singing. No. A lot of people\n"
	.string "are, and they’re all a long way out.$"

Paradip_Movement_152:
	walk_in_place_faster_down
	step_end

Paradip_Movement_153:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Paradip_Text_154:
	.string "They come in all together, out of the\n"
	.string "pink, with the lamps still lit. You can’t\l"
	.string "make out the words.$"

Paradip_Movement_155:
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_156:
	.string "The boat in front sings one line, and\n"
	.string "stops, and waits.$"

Paradip_Movement_157:
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_158:
	.string "The next one sings it back.$"

Paradip_Movement_159:
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_160:
	.string "And the next.$"

Paradip_Text_161:
	.string "Then there’s a gap. It’s just as long as\n"
	.string "a line. All of them wait for it. And they\l"
	.string "go on.$"

Paradip_Movement_162:
	walk_slow_up
	step_end

Paradip_Movement_163:
	walk_slow_up
	step_end

Paradip_Movement_164:
	walk_slow_up
	step_end

Paradip_Movement_165:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_166:
	.string "That’s how you count them home. You\n"
	.string "don’t count the boats, you’d never see\l"
	.string "them. You count who answers.$"

Paradip_Text_167:
	.string "The gap? That’s Sagarika’s. Nobody’s\n"
	.string "ever said we ought to leave it. You just\l"
	.string "get to that bit, and nobody starts.$"

Paradip_Text_168:
	.string "He’s called Postman. He was supposed to\n"
	.string "carry letters. He’s never delivered one.\l"
	.string "But he goes out to every boat at five in\l"
	.string "the morning, and he comes and tells me\l"
	.string "who’s there.$"

Paradip_Text_169:
	.string "I had a cough, two winters ago, and they\n"
	.string "took the cough out, and my voice came\l"
	.string "out with it. So I can’t lead the singing\l"
	.string "any more. HE does. Listen to him. He’s\l"
	.string "terrible.$"

Paradip_Text_170:
	.string "Jhuna came down this morning. She\n"
	.string "hasn’t been down for the boats in\l"
	.string "eleven years. She stood just there.$"

Paradip_Text_171:
	.string "When it got to the gap, she did it.\n"
	.string "Sagarika’s line. She’s got a voice like a\l"
	.string "door. …We were none of us any use for\l"
	.string "about an hour.$"

Paradip_Text_172:
	.string "Pelipper throws its head back and gives\n"
	.string "you the whole of the song, on one note.$"

Paradip_Text_173:
	.string "She came in a box of ICE. From Vizag,\n"
	.string "with the prawns. I put my hand in for a\l"
	.string "prawn, and it bit me, and then it licked\l"
	.string "me.$"

Paradip_Text_174:
	.string "She’s the best one on the boat. She\n"
	.string "rolls about, and you can’t be miserable.\l"
	.string "We had eleven days with no fish at all,\l"
	.string "and we came home laughing.$"

Paradip_Text_175:
	.string "But look at her. She’s so hot. I put wet\n"
	.string "sacks on her, and I get up at night to\l"
	.string "change them. My wife says that I never\l"
	.string "got up for the baby.$"

Paradip_Text_176:
	.string "You go to places. High places, cold ones.\n"
	.string "She ought to see a cold one. …Give me a\l"
	.string "Krabby that likes it here, and I’ll call\l"
	.string "it square. Only a Krabby. I couldn’t take\l"
	.string "anything I’d get FOND of.$"

Paradip_Text_177:
	.string "No. No, you’re right. One more night. I’ll\n"
	.string "do the sacks.$"

Paradip_Text_178:
	.string "That isn’t a Krabby. That’s got a FACE.\n"
	.string "Don’t do that to me.$"

Paradip_Text_179:
	.string "I got up last night. At two, and again at\n"
	.string "four. I’d wetted the sacks before I\l"
	.string "remembered.$"

Paradip_Text_180:
	.string "That Krabby of yours watched me do it.\n"
	.string "It went and sat down on them. …I’m not\l"
	.string "fond of it. I’m only saying.$"

Paradip_Text_181:
	.string "Spheal rolls into your foot, and looks\n"
	.string "up, and rolls into it again.$"

Paradip_Text_182:
	.string "Fish! Still swimming! I don’t sell the\n"
	.string "other sort.$"

Paradip_Text_183:
	.string "I used to. Thirty years, on that stall.\n"
	.string "Then one morning there was one in the\l"
	.string "basket that looked at me. That’s all. It\l"
	.string "only looked.$"

Paradip_Text_184:
	.string "My husband says that it’s no way to run\n"
	.string "a business. He carries the bucket,\l"
	.string "though.$"

Paradip_Text_185:
	.string "“Four hundred, and you don’t know what\n"
	.string "you’ve got till I tip it. Want one?”$"

Paradip_Text_186:
	.string "It’s a Magikarp! It’s looking at you like\n"
	.string "you’ve got a plan.$"

Paradip_Text_187:
	.string "A Finneon. The stripes light up when she\n"
	.string "tips the water.$"

Paradip_Text_188:
	.string "A Remoraid. It spits at you, once, to\n"
	.string "see.$"

Paradip_Text_189:
	.string "A Luvdisc. It’s the only one in there,\n"
	.string "and it’s pretending not to mind.$"

Paradip_Text_190:
	.string "A MANTYKE! Jema puts her hand over her\n"
	.string "mouth. She hadn’t looked.$"

Paradip_Text_191:
	.string "There. Mind its feelings.$"

Paradip_Text_192:
	.string "You’ve got your hands full, so I’ve sent\n"
	.string "it on to your box. It’ll be there before\l"
	.string "you are.$"

Paradip_Text_193:
	.string "You haven’t room for so much as a\n"
	.string "shrimp! Here, keep your money.$"

Paradip_Text_194:
	.string "Then just look. Looking’s free. It’s how\n"
	.string "I got into this.$"

Paradip_Text_195:
	.string "Come back when you’ve got it. Or don’t,\n"
	.string "and I’ll tip it back in the sea at nine. I\l"
	.string "do every morning.$"

Paradip_Text_196:
	.string "One a day. If I sold you two, you’d stop\n"
	.string "looking at the first one.$"

Paradip_Text_197:
	.string "{SPEAKER SP_NAME_NARAYAN}Feel that arm. Go on. That’s forty years\n"
	.string "of nets, and HE does twice what I do.\l"
	.string "Kingler, show them!$"

Paradip_Text_198:
	.string "He let go! You’re meant to hold ON!$"

Paradip_Text_199:
	.string "He could cut any net on this coast. He’s\n"
	.string "never cut one. Not even mine, the night\l"
	.string "it had my foot in it, and I was TELLING\l"
	.string "him to.\p"
	.string "He undid it. One knot at a time. It took\n"
	.string "him till it was light.$"

Paradip_Text_200:
	.string "{SPEAKER SP_NAME_SUKANTI}You’re staring. Yes, I’m a woman, and\n"
	.string "yes, that’s my boat. Shall we get it over\l"
	.string "with?$"

Paradip_Text_201:
	.string "All right! That was a GOOD one!$"

Paradip_Text_202:
	.string "It was my father’s. When he got too old\n"
	.string "they said, “Who’s going to take her\l"
	.string "out?” Six brothers, and they all looked\l"
	.string "at their feet.\p"
	.string "Dewgong looked at ME. She’d already got\n"
	.string "the rope in her mouth.$"

Paradip_Text_203:
	.string "Wingull says something very rude about\n"
	.string "somebody else’s fish.$"

Paradip_Text_204:
	.string "It’s the night crew’s cot. There’s a\n"
	.string "dent in it, and you fit.$"

Paradip_Text_205:
	.string "It isn’t light yet, and then it is.\n"
	.string "Somebody’s put a sack over your feet.$"

Paradip_Text_206:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

Paradip_Text_207:
	.string "The beach has gone gold, and Chintu’s\n"
	.string "mother is calling him in for the third\l"
	.string "time.$"

Paradip_Text_208:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

Paradip_Text_209:
	.string "The boats have gone out. You can see\n"
	.string "them, all in a row, a very long way off,\l"
	.string "like somebody’s left the stairs lit.$"

Paradip_Text_210:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

Paradip_Text_211:
	.string "You’re up late. …Did my girls send you?\n"
	.string "Are they asleep? They’re NOT asleep,\l"
	.string "are they.$"

Paradip_Text_212:
	.string "They tell everybody that I lift ships. I\n"
	.string "lift boxes. But I did tell them about\l"
	.string "the one. I shouldn’t have, last thing at\l"
	.string "night.$"

Paradip_Text_213:
	.string "She’s come in eleven times, since the\n"
	.string "big storm. I call her, on sixteen. It’s\l"
	.string "the law, you’ve got to answer sixteen.\l"
	.string "She’s never once answered.$"

Paradip_Text_214:
	.string "“She’s early tonight. Do you want to\n"
	.string "come up and see? It’s a hundred and\l"
	.string "forty rungs. Don’t look at your feet.”$"

Paradip_Text_215:
	.string "So you did see it. Good. I’d started to\n"
	.string "think it was the hours I keep.$"

Paradip_Text_216:
	.string "No lamps. No name on her. She comes in as\n"
	.string "far as the bar, and she stops, like\l"
	.string "somebody who’s forgotten what they\l"
	.string "came for. And she turns round.$"

Paradip_Text_217:
	.string "And there’s nobody on her. I’ve got good\n"
	.string "glasses. There’s nobody on the bridge.\l"
	.string "But there’s a table laid.$"

Paradip_Text_218:
	.string "Don’t tell the girls. I’ve told them that\n"
	.string "she’s shy.$"

Paradip_Text_219:
	.string "Very sensible. You sound like my mother.$"

Paradip_Text_220:
	.string "This is the Captain. The girls named him.\n"
	.string "He sits up there with me, on the heater,\l"
	.string "and he waves at every ship that goes\l"
	.string "out. With the big claw.$"

Paradip_Text_221:
	.string "He waved at HER, the last time. He’s\n"
	.string "never put his claw down so fast.$"

Paradip_Text_222:
	.string "Since then he won’t go up. He’s not a\n"
	.string "night person. I think he’d like to go\l"
	.string "about with somebody who goes to bed.$"

Paradip_Text_223:
	.string "I could do with a Wingull. They don’t\n"
	.string "mind heights, and they’re too rude to be\l"
	.string "frightened.$"

Paradip_Text_224:
	.string "That’s all right. We’ll sit down here. The\n"
	.string "view’s worse, but so’s the company.$"

Paradip_Text_225:
	.string "That’s lovely. It’d be sick on my\n"
	.string "controls in a minute.$"

Paradip_Text_226:
	.string "That bird of yours screamed at her, the\n"
	.string "whole way in and the whole way out. I’ve\l"
	.string "never felt so safe in my life.$"

Paradip_Text_227:
	.string "She answered, though. I had sixteen on.\n"
	.string "It wasn’t a word. It was a spoon, going\l"
	.string "round in a cup.$"

Paradip_Text_228:
	.string "Clauncher salutes. Then it looks over\n"
	.string "its shoulder, at the sea, and moves a\l"
	.string "bit closer to you.$"

Paradip_Text_229:
	.string "“LUCKY SEVEN. BERTH TWO. MIND THE POST,\n"
	.string "RAGHU.” It isn’t loud. It’s just\l"
	.string "everywhere. Eleven kilometres out,\l"
	.string "somebody minds the post.$"

Paradip_Text_230:
	.string "The roll’s nearly done. “GOOD TIMES, IN.\n"
	.string "TWO SISTERS, IN. SABITRI, IN.”$"

Paradip_Text_231:
	.string "There’s one more. It says it every\n"
	.string "night, the same as all the rest. “GOLDEN\l"
	.string "MORNING.” It waits. It leaves just as\l"
	.string "long as it takes to say “in”.$"

Paradip_Text_232:
	.string "Then it goes off, and there’s only the\n"
	.string "water.$"

Paradip_Text_233:
	.string "…$"

Paradip_Text_234:
	.string "She writes on a slate. It’s very quick.\n"
	.string "“LOST IT IN ’99. SHOUTING. ALL NIGHT,\l"
	.string "OFF THE END OF THAT WALL.”$"

Paradip_Text_235:
	.string "She rubs it out with her sleeve. “WORTH\n"
	.string "IT. 31 BOATS.”$"

Paradip_Text_236:
	.string "She points at the shell, and at herself.\n"
	.string "She holds a hand up, flat, by her ear, to\l"
	.string "show you how long her hair was.$"

Paradip_Text_237:
	.string "“THEY HAD ME ON A TAPE FROM THE\n"
	.string "REGATTA. I WAS 24. THERE’S OLD MEN COME\l"
	.string "IN AND ASK WHO SHE IS.”$"

Paradip_Text_238:
	.string "“I TELL THEM SHE’S MARRIED.”$"

Paradip_Text_239:
	.string "Nobody’s taken this one out since 1971.\n"
	.string "The paint on her is still wet.$"

Paradip_Text_240:
	.string "There’s a line along the sand to show\n"
	.string "how far up the water came. It goes all\l"
	.string "the way along the beach. When it gets\l"
	.string "to her, it goes round.$"

Paradip_Text_241:
	.string "The others go for a walk when they feel\n"
	.string "like it. You only ever move when\l"
	.string "somebody wants you to.$"

Paradip_Text_242:
	.string "I’m not frightened of it. I think it’s\n"
	.string "nice. Somebody’s sat down, wherever\l"
	.string "they are, and they’ve decided to spend\l"
	.string "their evening on us.$"

Paradip_Text_243:
	.string "Say hello to them for me.$"

Paradip_Text_244:
	.string "So you’ve talked to all four of us.\n"
	.string "Nobody ever does that. They’ve got\l"
	.string "somewhere to be.$"

Paradip_Text_245:
	.string "This was in my pocket when I started. I\n"
	.string "never bought it. I think it’s always\l"
	.string "been for you.$"

Paradip_Text_246:
	.string "Save before you go, won’t you? …I don’t\n"
	.string "know why I say that. I just always feel\l"
	.string "better when you have.$"

Paradip_Text_247:
	.string "Your bag’s full. Of course it is. I’ll hold\n"
	.string "it. I’m not going anywhere, am I?$"

Paradip_Text_248:
	.string "Are they comfortable? Have they had\n"
	.string "their tea?$"

Paradip_Text_249:
	.string "The old anchor rings, all the way down\n"
	.string "into the ground. It’s forty years since\l"
	.string "there was a chain on it. Something,\l"
	.string "somewhere, pulls it tight.$"

Paradip_Text_250:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Paradip_Text_251:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Paradip_Text_252:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Paradip_Text_253:
	.string "The Ship With No Lamps. My mother lit\n"
	.string "for it, and her father did. It’s never\l"
	.string "once come in.\p"
	.string "It slows down, though. When it gets to\n"
	.string "us. It always slows down.$"

Paradip_Text_254:
	.string "You heard it, didn’t you? You’ve got the\n"
	.string "face. My mother had that face at\l"
	.string "breakfast.$"

Paradip_Text_255:
	.string "Shh. She’s out there. I can hear\n"
	.string "somebody breathing. …I said, d’you want\l"
	.string "them now? And she said, “Have they been\l"
	.string "round?”$"

Paradip_Text_256:
	.string "I said, round WHAT? She only laughed.\n"
	.string "It’s a train, isn’t it? It’ll be that\l"
	.string "train. Ten past two, Palashdunguri Halt.\l"
	.string "Go and get on it. I’ll keep her talking.$"

Paradip_Text_257:
	.string "You came. Come here. Listen to this. I’ve\n"
	.string "got sixteen on.$"

Paradip_Text_258:
	.string "A long hiss. Then a spoon, going round in\n"
	.string "a cup. Then somebody puts the cup down.$"

Paradip_Text_259:
	.string "“Paradip crane, this is Jonaki. We’re\n"
	.string "coming alongside. We’d like to see the\l"
	.string "one who’s got the lamp seal.”$"

Paradip_Text_260:
	.string "Eleven months I’ve called her. ELEVEN\n"
	.string "MONTHS. And she’s got a lovely voice.$"

Paradip_Text_261:
	.string "She’s on the list, you know. I looked.\n"
	.string "The League’s list. Number nine. “M.V.\l"
	.string "Jonaki. No fixed address.” Somebody\l"
	.string "sends the forms in every single year, on\l"
	.string "time. The ink’s always wet.$"

Paradip_Text_262:
	.string "“I can put you down on her. In the cage.\n"
	.string "I’ve only ever done it with fridges. Do\l"
	.string "you want to go?”$"

Paradip_Text_263:
	.string "Hold the bar. Not that bar. That bar.$"

Paradip_Text_264:
	.string "No. All right. I’ll tell her you’re washing\n"
	.string "your hair.$"

Paradip_Text_265:
	.string "There’s five gone down to her already.\n"
	.string "One at a time. I’ve only ever done it\l"
	.string "with fridges.$"

Paradip_Text_266:
	.string "They’ve come from the five corners of\n"
	.string "the map, and they’ve each got one bag.\l"
	.string "They stood here in a row, the way people\l"
	.string "do when they’ve broken something.$"

Paradip_Text_267:
	.string "I asked the doctor what it was. She\n"
	.string "said, “It’s not one of us. It’s all of\l"
	.string "us.” And she got in, and she held the\l"
	.string "bar.$"

Paradip_Text_268:
	.string "“She’s on sixteen. She says, have you\n"
	.string "got the drum? She says, now, or not at\l"
	.string "all. Are you ready?”$"

Paradip_Text_269:
	.string "I’ve got my glasses. I’ll be watching.\n"
	.string "I’ll be up there till you come back, do\l"
	.string "you hear me? Hold the BAR.$"

Paradip_Text_270:
	.string "“She’s still out there. She’s not moved.\n"
	.string "Shall I put you down again?”$"

Paradip_Text_271:
	.string "All right. Go and do your laces up. It’s\n"
	.string "not a thing to do with your laces\l"
	.string "undone.$"

Paradip_Text_272:
	.string "You’ve got good arms. Come down to the\n"
	.string "sand with me tomorrow, before it’s light.\l"
	.string "Jhuna’s coming. She says it’s only for\l"
	.string "the walk.$"

Paradip_Text_273:
	.string "Sleep here, and go down with them?$"

Paradip_Text_274:
	.string "Four baskets. It’s always four, now. I\n"
	.string "leave the last one at the end of the\l"
	.string "sand. It’s gone by six, and the basket\l"
	.string "comes back clean.$"

Paradip_Text_275:
	.string "There isn’t a gap, any more. It’s a\n"
	.string "dreadful noise, where the gap was. I\l"
	.string "wouldn’t change it.$"

Paradip_Movement_276:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Paradip_Text_277:
	.string "The light goes round. You don’t notice\n"
	.string "you’re breathing with it till you stop.$"

Paradip_Movement_278:
	walk_slow_left
	walk_slow_left
	step_end

Paradip_Text_279:
	.string "Frillish. It hasn’t seen you. Move?$"

Paradip_Movement_280:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_281:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Paradip_Movement_282:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

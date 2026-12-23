@ Written by world/build.py. Edit world/, not this file.
Paradip_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Paradip_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Paradip_OnFrame
	.byte 0

Paradip_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_PARADIP, Paradip_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_PARADIP, Paradip_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_ge VAR_ACT1_STATE, ACT1_VISITED, Paradip_EventScript_Show_TEMP_15
	setflag FLAG_TEMP_16
	call_if_set FLAG_CH_GUEST, Paradip_EventScript_Show_TEMP_16
	setflag FLAG_CH_SEEN_PARADIP
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL3, Paradip_EventScript_Arrive
	end

Paradip_OnFrame:
	map_script_2 VAR_0x8009, 77, Paradip_EventScript_Speech
	.2byte 0

Paradip_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, Paradip_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

Paradip_EventScript_Show_TEMP_12No::
	return

Paradip_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Paradip_EventScript_Show_TEMP_13No::
	return

Paradip_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_CALLED, Paradip_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
	return

Paradip_EventScript_Show_TEMP_14No::
	return

Paradip_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

Paradip_EventScript_Show_TEMP_16::
	clearflag FLAG_TEMP_16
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

Paradip_EventScript_Prasanta::
	lock
	faceplayer
	setspeaker Name_Prasanta
	msgbox Paradip_Text_67, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_68, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_69, MSGBOX_DEFAULT
	release
	end
	end

Paradip_EventScript_Gyara::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, Paradip_EventScript_Gyara_c0
	setspeaker NULL
	msgbox Paradip_Text_70, MSGBOX_DEFAULT
	waitmoncry
	release
	end
Paradip_EventScript_Gyara_c0::
	setspeaker NULL
	msgbox Paradip_Text_71, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Paradip_EventScript_Ambika2::
	lock
	faceplayer
	setspeaker Name_Ambika
	msgbox Paradip_Text_72, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Sanjay::
	lock
	faceplayer
	setspeaker Name_Sanjay
	msgbox Paradip_Text_73, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Juhi2::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_74, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Dusk::
	lockall
	setspeaker NULL
	msgbox Paradip_Text_75, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 77
	warp MAP_PARADIP, 20, 51
	waitstate
	releaseall
	end

Paradip_EventScript_CrowdA::
	lock
	faceplayer
	setspeaker Name_Ambika
	msgbox Paradip_Text_76, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdB::
	lock
	faceplayer
	setspeaker Name_Sanjay
	msgbox Paradip_Text_77, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdC::
	lock
	faceplayer
	setspeaker Name_Jhuna
	msgbox Paradip_Text_78, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdD::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_79, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdE::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_80, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdF::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_81, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdG::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_82, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_CrowdH::
	lock
	faceplayer
	setspeaker NULL
	msgbox Paradip_Text_83, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Speaker::
	lock
	faceplayer
	setspeaker Name_Prasanta
	msgbox Paradip_Text_84, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Speech::
	lockall
	setvar VAR_0x8009, 0
	playbgm MUS_MT_PYRE_EXTERIOR, FALSE
	applymovement LOCALID_PLAYER, Paradip_Movement_85
	waitmovement 0
	delay 40
	setspeaker Name_Juhi
	msgbox Paradip_Text_86, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_87, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_88, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_89, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Prasanta
	msgbox Paradip_Text_90, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_91, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_92, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_93, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_PARADIP_CROWD_A, Paradip_Movement_94
	waitmovement 0
	setspeaker Name_Ambika
	msgbox Paradip_Text_95, MSGBOX_DEFAULT
	setspeaker Name_Sanjay
	msgbox Paradip_Text_96, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_LIGHT, Paradip_EventScript_Speech_saw
	setspeaker Name_Jhuna
	msgbox Paradip_Text_97, MSGBOX_DEFAULT
	goto Paradip_EventScript_Speech_all
Paradip_EventScript_Speech_saw::
	setspeaker Name_Jhuna
	msgbox Paradip_Text_98, MSGBOX_DEFAULT
Paradip_EventScript_Speech_all::
	closemessage
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_99, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Paradip_Text_100, MSGBOX_DEFAULT
	closemessage
	delay 50
	playse SE_SWITCH
	setspeaker NULL
	msgbox Paradip_Text_101, MSGBOX_DEFAULT
	closemessage
	delay 70
	applymovement LOCALID_PARADIP_CROWD_E, Paradip_Movement_102
	waitmovement 0
	setspeaker NULL
	msgbox Paradip_Text_103, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_104, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_105, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_106, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Prasanta
	msgbox Paradip_Text_107, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox Paradip_Text_108, MSGBOX_DEFAULT
	applymovement LOCALID_PARADIP_CROWD_B, Paradip_Movement_109
	waitmovement 0
	delay 30
	applymovement LOCALID_PARADIP_CROWD_G, Paradip_Movement_110
	waitmovement 0
	applymovement LOCALID_PARADIP_CROWD_F, Paradip_Movement_111
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox Paradip_Text_112, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_113
	waitmovement 0
	delay 50
	setspeaker Name_Prasanta
	msgbox Paradip_Text_114, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	delay 50
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_115
	waitmovement 0
	setspeaker Name_Prasanta
	msgbox Paradip_Text_116, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_117, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_SPOKE
	closemessage
	delay 20
	playse SE_RG_SS_ANNE_HORN
	delay 60
	setspeaker Name_Driver
	msgbox Paradip_Text_118, MSGBOX_DEFAULT
	setspeaker Name_Driver
	msgbox Paradip_Text_119, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_PARADIP_SPEAKER, Paradip_Movement_120
	waitmovement 0
	setspeaker Name_Driver
	msgbox Paradip_Text_121, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_122, MSGBOX_DEFAULT
	setspeaker Name_Prasanta
	msgbox Paradip_Text_123, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_124, MSGBOX_DEFAULT
	setspeaker Name_Driver
	msgbox Paradip_Text_125, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Prasanta
	msgbox Paradip_Text_126, MSGBOX_DEFAULT
	setvar VAR_ACT1_STATE, ACT1_CALLED
	setflag FLAG_CH_SEEN_BALUGAON
	setflag FLAG_CH_MA_OUT
	closemessage
	setspeaker Name_Driver
	msgbox Paradip_Text_127, MSGBOX_DEFAULT
	releaseall
	end

Paradip_EventScript_Left::
	lock
	faceplayer
	setspeaker Name_Ambika
	msgbox Paradip_Text_128, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Juhi4::
	lock
	faceplayer
	setspeaker Name_Juhi
	msgbox Paradip_Text_129, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Raghab::
	lock
	faceplayer
	goto_if_set FLAG_CH_AWARE3, Paradip_EventScript_Raghab_again
	setflag FLAG_CH_AWARE3
	setspeaker Name_Raghab
	msgbox Paradip_Text_130, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_131, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_132, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_again::
	goto_if_unset FLAG_CH_AWARE0, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE1, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE2, Paradip_EventScript_Raghab_still
	goto_if_unset FLAG_CH_AWARE3, Paradip_EventScript_Raghab_still
	goto_if_set FLAG_CH_AWARE_GIFT, Paradip_EventScript_Raghab_bye
	setspeaker Name_Raghab
	msgbox Paradip_Text_133, MSGBOX_DEFAULT
	setspeaker Name_Raghab
	msgbox Paradip_Text_134, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Paradip_EventScript_Raghab_bagfull
	setflag FLAG_CH_AWARE_GIFT
Paradip_EventScript_Raghab_bye::
	setspeaker Name_Raghab
	msgbox Paradip_Text_135, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_bagfull::
	setspeaker Name_Raghab
	msgbox Paradip_Text_136, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Raghab_still::
	setspeaker Name_Raghab
	msgbox Paradip_Text_137, MSGBOX_DEFAULT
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
	msgbox Paradip_Text_138, MSGBOX_DEFAULT
	setvar VAR_0x8004, 0
	call_if_set FLAG_CH_SONG_KHORDHA, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_BBSR, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_CUTTACK, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_PARADIP, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_SIMLIPAL, Paradip_EventScript_Song_one
	call_if_set FLAG_CH_SONG_ROURKELA, Paradip_EventScript_Song_one
	buffernumberstring STR_VAR_1, VAR_0x8004
	goto_if_eq VAR_0x8004, 1, Paradip_EventScript_Song_first
	setspeaker NULL
	msgbox Paradip_Text_139, MSGBOX_DEFAULT
	return
Paradip_EventScript_Song_first::
	setspeaker NULL
	msgbox Paradip_Text_140, MSGBOX_DEFAULT
	return
Paradip_EventScript_Song_one::
	addvar VAR_0x8004, 1
	return
Paradip_EventScript_Song_had::
	setspeaker NULL
	msgbox Paradip_Text_141, MSGBOX_DEFAULT
	return

Paradip_EventScript_Saroj::
	lock
	faceplayer
	goto_if_set FLAG_CH_SONG_PARADIP, Paradip_EventScript_Saroj_c0
	setspeaker Name_Saroj
	msgbox Paradip_Text_142, MSGBOX_DEFAULT
	release
	end
Paradip_EventScript_Saroj_c0::
	setspeaker Name_Saroj
	msgbox Paradip_Text_143, MSGBOX_DEFAULT
	release
	end

Paradip_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Paradip_Movement_144
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox Paradip_Text_145, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, Paradip_EventScript_Sit_alone
	addobject LOCALID_PARADIP_GUEST
	applymovement LOCALID_PARADIP_GUEST, Paradip_Movement_146
	waitmovement 0
	waitse
	playmoncry SPECIES_FRILLISH, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox Paradip_Text_147, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Paradip_EventScript_Sit_still
	closemessage
	removeobject LOCALID_PARADIP_GUEST
	applymovement LOCALID_CAMERA, Paradip_Movement_148
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_FRILLISH, 21
	dowildbattle
	releaseall
	end
Paradip_EventScript_Sit_still::
	setspeaker NULL
	msgbox Paradip_Text_149, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_PARADIP_GUEST
Paradip_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, Paradip_Movement_150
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
	.string "That’s Rosy. Forty tonnes, and she can\n"
	.string "put a box down on an egg. I’ve done it.\l"
	.string "We don’t talk about the first egg.$"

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
	.string "“Nua Dipajala?”$"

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
	.string "Gyarados lies along the edge of the\n"
	.string "beach like a second shore. Children\l"
	.string "have put shells on it, all the way down,\l"
	.string "very neatly. It’s holding quite still, so\l"
	.string "they won’t fall off.$"

Paradip_Text_71:
	.string "Gyarados has turned round. It’s looking\n"
	.string "north, up the coast.$"

Paradip_Text_72:
	.string "East! You were right, it WAS east. I\n"
	.string "asked eleven people on the way, and\l"
	.string "nine of them gave me lunch.\p"
	.string "I saw him. I didn’t go up to him. I just\n"
	.string "stood near. It was enough for one day.$"

Paradip_Text_73:
	.string "Four of us walked from Kendrapara, and\n"
	.string "we didn’t know each other. Now I know\l"
	.string "what all of them put in their tea.$"

Paradip_Text_74:
	.string "There’s no stage, no microphone, no\n"
	.string "chairs. There’s a BOAT. I asked who’s\l"
	.string "organising it and they said “organising\l"
	.string "what?”$"

Paradip_Text_75:
	.string "The boats are in. People are coming down\n"
	.string "out of the lanes in twos and threes, and\l"
	.string "nobody’s talking much.$"

Paradip_Text_76:
	.string "I didn’t put my hand up. I thought I\n"
	.string "would. I got it as far as here.$"

Paradip_Text_77:
	.string "I put mine up. I don’t know what I’ve\n"
	.string "said yes to. It was just good to be\l"
	.string "asked.$"

Paradip_Text_78:
	.string "He’s got no coat. Did you see? All those\n"
	.string "people, and nobody’s told him to put a\l"
	.string "coat on.$"

Paradip_Text_79:
	.string "I didn’t film the hands. I had the\n"
	.string "camera up, and I… didn’t. Somebody else\l"
	.string "will have.$"

Paradip_Text_80:
	.string "I only asked what comes next. Somebody\n"
	.string "had to. I’ve got two daughters.$"

Paradip_Text_81:
	.string "I said my mother’s name so quietly I\n"
	.string "don’t think it got past my teeth. The\l"
	.string "next woman held my hand anyway.$"

Paradip_Text_82:
	.string "I’ve known him thirty years. He never\n"
	.string "could tell a joke. He used to start\l"
	.string "laughing before the end.$"

Paradip_Text_83:
	.string "Everyone’s crying, but nobody’s being\n"
	.string "told off.$"

Paradip_Text_84:
	.string "You heard him. Go home, {PLAYER}. I’ll\n"
	.string "stay a bit. They’re still saying names,\l"
	.string "over there. Somebody ought to be here\l"
	.string "for it.$"

Paradip_Movement_85:
	walk_in_place_faster_up
	step_end

Paradip_Text_86:
	.string "He’s standing on a boat. On the BEACH.\n"
	.string "How’s anybody going to hear him from…\l"
	.string "oh. They’ve all gone quiet.$"

Paradip_Text_87:
	.string "I’m not good at this. I mend nets.$"

Paradip_Text_88:
	.string "A man showed me my own face on his\n"
	.string "phone. He said four hundred thousand\l"
	.string "people had looked at it. I said, why? I\l"
	.string "haven’t got anything to show them.$"

Paradip_Text_89:
	.string "Then the letters came. They’re all in\n"
	.string "the boat here, behind me. I can’t put\l"
	.string "them anywhere else. Every one of them’s\l"
	.string "got a name in it.$"

Paradip_Text_90:
	.string "So I won’t make a speech. I’ll say three.\n"
	.string "Then you say yours, as loud as you like.\l"
	.string "The sea’s kept them long enough. It can\l"
	.string "listen.$"

Paradip_Text_91:
	.string "Sujata.$"

Paradip_Text_92:
	.string "Mitu.$"

Paradip_Text_93:
	.string "Babuli.$"

Paradip_Movement_94:
	emote_exclamation_mark
	step_end

Paradip_Text_95:
	.string "…Rabindra. He went to move the boat.$"

Paradip_Text_96:
	.string "Arun and Tulu. My brothers. Both of\n"
	.string "them.$"

Paradip_Text_97:
	.string "Biju.$"

Paradip_Text_98:
	.string "Biju! He could see the light!$"

Paradip_Text_99:
	.string "After that it’s everybody. Some of them\n"
	.string "shout. Some of them you can’t hear at\l"
	.string "all. It goes along the beach and comes\l"
	.string "back.$"

Paradip_Text_100:
	.string "You find you’re counting. You get to\n"
	.string "sixty before you make yourself stop.$"

Paradip_Text_101:
	.string "Out on the water, one of the trawlers\n"
	.string "puts its lamp on. Then the next one\l"
	.string "does. Then all of them.$"

Paradip_Movement_102:
	walk_in_place_faster_up
	step_end

Paradip_Text_103:
	.string "“And then what?” It’s a man from the\n"
	.string "port. He isn’t being unkind. “We say the\l"
	.string "names. Then it’s May, and it comes again.\l"
	.string "Then what?”$"

Paradip_Text_104:
	.string "I know.$"

Paradip_Text_105:
	.string "I asked them to hold it. One night a\n"
	.string "year. They said no, it brings the rain. It\l"
	.string "does. I’ve fished in that rain all my\l"
	.string "life. I’m not a stupid man.$"

Paradip_Text_106:
	.string "I don’t have a plan. I have a boat. I’m\n"
	.string "going to go out there and look at it. I\l"
	.string "think somebody ought to look at it, and\l"
	.string "ASK.$"

Paradip_Text_107:
	.string "And if I ever find out how to stop it.\n"
	.string "…If there was a way. Who’d come?$"

Paradip_Text_108:
	.string "Nobody says a word. Then somebody at\n"
	.string "the front puts up a hand.$"

Paradip_Movement_109:
	jump_in_place_up
	step_end

Paradip_Movement_110:
	jump_in_place_up
	step_end

Paradip_Movement_111:
	jump_in_place_up
	step_end

Paradip_Text_112:
	.string "And then it’s all along the beach, as far\n"
	.string "as you can see. Hands.$"

Paradip_Movement_113:
	emote_exclamation_mark
	step_end

Paradip_Text_114:
	.string "…No. No, put them down. Please. I was\n"
	.string "only… It’s late. Go and eat something.\l"
	.string "All of you, go and eat.$"

Paradip_Movement_115:
	walk_in_place_faster_down
	step_end

Paradip_Text_116:
	.string "{PLAYER}. You came. Is that four, now?\n"
	.string "Show me. That’s Dipti’s lamp. That’s a\l"
	.string "good one to have.$"

Paradip_Text_117:
	.string "You didn’t put your hand up. I looked.\n"
	.string "…Good. Don’t. Somebody has to be at the\l"
	.string "door when we all come back.$"

Paradip_Text_118:
	.string "{PLAYER}! {PLAYER}! Your mother’s rung\n"
	.string "the harbour office! She rang them FOUR\l"
	.string "TIMES! They thought it was a ship!$"

Paradip_Text_119:
	.string "She says the roof beam goes up\n"
	.string "tomorrow. The whole village is doing it.\l"
	.string "They need everybody’s hands. It’s the\l"
	.string "plot by the well. It’s HIS plot. It’s\l"
	.string "Prasanta’s house. She says, whatever\l"
	.string "you do, don’t tell…$"

Paradip_Movement_120:
	emote_exclamation_mark
	step_end

Paradip_Text_121:
	.string "…He’s right there, isn’t he?$"

Paradip_Text_122:
	.string "My house?$"

Paradip_Text_123:
	.string "I swept that floor. I swept it, and then\n"
	.string "I went to shut the door, and there\l"
	.string "wasn’t a door.$"

Paradip_Text_124:
	.string "Who asked them to?$"

Paradip_Text_125:
	.string "Nobody asked them, Prasanta bhai.\n"
	.string "That’s the whole… Nobody had to.$"

Paradip_Text_126:
	.string "Go home, {PLAYER}. Lift it straight. The\n"
	.string "left side of that wall was always low.\l"
	.string "…Tell them I’ll come and see it. Some\l"
	.string "day. Tell them that.$"

Paradip_Text_127:
	.string "Bus is up on the road, by the Centre\n"
	.string "side. She’s running. Well, she’s shaking.\l"
	.string "Whenever you’re ready.$"

Paradip_Text_128:
	.string "He went at first light, north, in the\n"
	.string "boat. Forty people went along the shore\l"
	.string "beside him. He told them to go home.\l"
	.string "They said they were.\p"
	.string "I’m staying here a while. Jhuna’s got a\n"
	.string "spare room, and somebody has to answer\l"
	.string "all these letters.$"

Paradip_Text_129:
	.string "Eleven million. I didn’t post the hands.\n"
	.string "Somebody did. It’s only nine seconds\l"
	.string "long, and he looks as if he’s started a\l"
	.string "war in it.\p"
	.string "He was telling them to have DINNER.$"

Paradip_Text_130:
	.string "The others go for a walk when they feel\n"
	.string "like it. You only ever move when\l"
	.string "somebody wants you to.$"

Paradip_Text_131:
	.string "I’m not frightened of it. I think it’s\n"
	.string "nice. Somebody’s sat down, wherever\l"
	.string "they are, and they’ve decided to spend\l"
	.string "their evening on us.$"

Paradip_Text_132:
	.string "Say hello to them for me.$"

Paradip_Text_133:
	.string "So you’ve talked to all four of us.\n"
	.string "Nobody ever does that. They’ve got\l"
	.string "somewhere to be.$"

Paradip_Text_134:
	.string "This was in my pocket when I started. I\n"
	.string "never bought it. I think it’s always\l"
	.string "been for you.$"

Paradip_Text_135:
	.string "Save before you go, won’t you? …I don’t\n"
	.string "know why I say that. I just always feel\l"
	.string "better when you have.$"

Paradip_Text_136:
	.string "Your bag’s full. Of course it is. I’ll hold\n"
	.string "it. I’m not going anywhere, am I?$"

Paradip_Text_137:
	.string "Are they comfortable? Have they had\n"
	.string "their tea?$"

Paradip_Text_138:
	.string "The old anchor rings, all the way down\n"
	.string "into the ground. It’s forty years since\l"
	.string "there was a chain on it. Something,\l"
	.string "somewhere, pulls it tight.$"

Paradip_Text_139:
	.string "It fits on to the end of what you’ve\n"
	.string "already got. Pieces of the song:\l"
	.string "{STR_VAR_1}.$"

Paradip_Text_140:
	.string "It’s a scrap of a tune. It begins in the\n"
	.string "middle, and it stops before the end.$"

Paradip_Text_141:
	.string "It hums the piece it gave you. It seems\n"
	.string "glad to have told somebody.$"

Paradip_Text_142:
	.string "The Ship With No Lamps. My mother lit\n"
	.string "for it, and her father did. It’s never\l"
	.string "once come in.\p"
	.string "It slows down, though. When it gets to\n"
	.string "us. It always slows down.$"

Paradip_Text_143:
	.string "You heard it, didn’t you? You’ve got the\n"
	.string "face. My mother had that face at\l"
	.string "breakfast.$"

Paradip_Movement_144:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

Paradip_Text_145:
	.string "The light goes round. You don’t notice\n"
	.string "you’re breathing with it till you stop.$"

Paradip_Movement_146:
	walk_slow_left
	walk_slow_left
	step_end

Paradip_Text_147:
	.string "Frillish. It hasn’t seen you. Move?$"

Paradip_Movement_148:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

Paradip_Text_149:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

Paradip_Movement_150:
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

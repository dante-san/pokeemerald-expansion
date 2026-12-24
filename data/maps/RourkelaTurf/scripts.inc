@ Written by world/build.py. Edit world/, not this file.
RourkelaTurf_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaTurf_OnTransition
	.byte 0

RourkelaTurf_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_MET, RourkelaTurf_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, RourkelaTurf_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, RourkelaTurf_EventScript_Show_TEMP_14
	setvar VAR_TEMP_7, 0
	call_if_unset FLAG_CH_MET, RourkelaTurf_EventScript_New
	setflag FLAG_CH_NOTEAM
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaTurf_EventScript_Team
	end

RourkelaTurf_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaTurf_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaTurf_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

RourkelaTurf_EventScript_Show_TEMP_13No::
	return

RourkelaTurf_EventScript_Show_TEMP_14::
	goto_if_ge VAR_ACT1_STATE, ACT1_MINI6, RourkelaTurf_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
	return

RourkelaTurf_EventScript_Show_TEMP_14No::
	return

RourkelaTurf_EventScript_Sign1::
	msgbox RourkelaTurf_Text_1, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_Sign2::
	msgbox RourkelaTurf_Text_2, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_Sign3::
	msgbox RourkelaTurf_Text_3, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_Sign4::
	msgbox RourkelaTurf_Text_4, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_Sign5::
	msgbox RourkelaTurf_Text_5, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_Sign6::
	msgbox RourkelaTurf_Text_6, MSGBOX_SIGN
	end

RourkelaTurf_EventScript_New::
	setvar VAR_TEMP_7, 1
	return

RourkelaTurf_EventScript_Trap::
	lockall
	setvar VAR_TEMP_7, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	getplayerxy VAR_0x8004, VAR_0x8005
	setobjectxy LOCALID_ROURKELA_TURF_HBALL, 32, VAR_0x8005
	playse SE_BALL
	applymovement LOCALID_ROURKELA_TURF_HBALL, RourkelaTurf_Movement_7
	waitmovement 0
	playse SE_BALL
	setspeaker NULL
	msgbox RourkelaTurf_Text_8, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_TURF_ROJALIN, RourkelaTurf_Movement_9
	waitmovement 0
	delay 20
	setspeaker NULL
	msgbox RourkelaTurf_Text_10, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_12, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_TURF_LILY, RourkelaTurf_Movement_13
	waitmovement 0
	applymovement LOCALID_ROURKELA_TURF_LILY, RourkelaTurf_Movement_14
	waitmovement 0
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_17, MSGBOX_DEFAULT
	portrait TRAINER_PIC_CHAKRA_ROJALIN
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_18, MSGBOX_DEFAULT
	hideportrait
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_20, MSGBOX_DEFAULT
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_21, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_TURF_ROJALIN, RourkelaTurf_Movement_22
	waitmovement 0
	setspeaker NULL
	msgbox RourkelaTurf_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Lily
	msgbox RourkelaTurf_Text_25, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_MET
	removeobject LOCALID_ROURKELA_TURF_HBALL
	applymovement LOCALID_ROURKELA_TURF_ROJALIN, RourkelaTurf_Movement_26
	applymovement LOCALID_ROURKELA_TURF_LILY, RourkelaTurf_Movement_27
	waitmovement 0
	delay 10
	removeobject LOCALID_ROURKELA_TURF_ROJALIN
	removeobject LOCALID_ROURKELA_TURF_LILY
	releaseall
	end

RourkelaTurf_EventScript_Team::
	clearflag FLAG_CH_NOTEAM
	callnative ChakraPartner_Week
	return

RourkelaTurf_EventScript_Xavier::
	lock
	faceplayer
	goto_if_unset FLAG_CH_STARS, RourkelaTurf_EventScript_Xavier_plain
	goto_if_set FLAG_CH_L_TURF, RourkelaTurf_EventScript_Xavier_plain
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_28, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_31, MSGBOX_DEFAULT
	setflag FLAG_CH_L_TURF
	release
	end
RourkelaTurf_EventScript_Xavier_plain::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaTurf_EventScript_Xavier_week
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_32, MSGBOX_DEFAULT
	release
	end
RourkelaTurf_EventScript_Xavier_week::
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_33, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Match::
	lock
	faceplayer
	goto_if_set FLAG_UNUSED_0x935, RourkelaTurf_EventScript_Match_done
	callnative ChakraPartner_Week
	copyvar VAR_TEMP_5, VAR_RESULT
	copyvar VAR_TEMP_6, VAR_0x8004
	goto_if_eq VAR_TEMP_5, 1, RourkelaTurf_EventScript_Match_d1
	goto_if_eq VAR_TEMP_5, 2, RourkelaTurf_EventScript_Match_d2
	goto_if_eq VAR_TEMP_5, 3, RourkelaTurf_EventScript_Match_d3
	goto_if_eq VAR_TEMP_5, 4, RourkelaTurf_EventScript_Match_d4
	goto_if_eq VAR_TEMP_5, 5, RourkelaTurf_EventScript_Match_d5
	goto_if_eq VAR_TEMP_5, 6, RourkelaTurf_EventScript_Match_d6
RourkelaTurf_EventScript_Match_d0::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Salome
	msgbox RourkelaTurf_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_35, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e0_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e0_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_SALOME7, RourkelaTurf_EventScript_L_Salome7, TRAINER_CH_ANAND7, RourkelaTurf_EventScript_L_Anand7, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_RARE_CANDY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e0_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_SALOME7, RourkelaTurf_EventScript_L_Salome7, TRAINER_CH_ANAND7, RourkelaTurf_EventScript_L_Anand7, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_RARE_CANDY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e0_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_SALOME7, RourkelaTurf_EventScript_L_Salome7, TRAINER_CH_ANAND7, RourkelaTurf_EventScript_L_Anand7, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_RARE_CANDY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d1::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Asrita
	msgbox RourkelaTurf_Text_36, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e1_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e1_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ENERGY_ROOT
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e1_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ENERGY_ROOT
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e1_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ENERGY_ROOT
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d2::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Nani
	msgbox RourkelaTurf_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_39, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e2_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e2_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ETHER
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e2_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ETHER
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e2_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_ETHER
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d3::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Kunu
	msgbox RourkelaTurf_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_41, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e3_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e3_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_MANOJ7, RourkelaTurf_EventScript_L_Manoj7, TRAINER_CH_KUNU7, RourkelaTurf_EventScript_L_Kunu7, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_SITRUS_BERRY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e3_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_MANOJ7, RourkelaTurf_EventScript_L_Manoj7, TRAINER_CH_KUNU7, RourkelaTurf_EventScript_L_Kunu7, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_SITRUS_BERRY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e3_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_MANOJ7, RourkelaTurf_EventScript_L_Manoj7, TRAINER_CH_KUNU7, RourkelaTurf_EventScript_L_Kunu7, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_SITRUS_BERRY
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d4::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Bisra
	msgbox RourkelaTurf_Text_42, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_43, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e4_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e4_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_BISRA7, RourkelaTurf_EventScript_L_Bisra7, TRAINER_CH_ROHINI7, RourkelaTurf_EventScript_L_Rohini7, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_REVIVE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e4_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_BISRA7, RourkelaTurf_EventScript_L_Bisra7, TRAINER_CH_ROHINI7, RourkelaTurf_EventScript_L_Rohini7, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_REVIVE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e4_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_BISRA7, RourkelaTurf_EventScript_L_Bisra7, TRAINER_CH_ROHINI7, RourkelaTurf_EventScript_L_Rohini7, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_REVIVE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d5::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Suman
	msgbox RourkelaTurf_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_45, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e5_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e5_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_QUICK_BALL
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e5_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_QUICK_BALL
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e5_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_ASRITA7, RourkelaTurf_EventScript_L_Asrita7, TRAINER_CH_SUMAN7, RourkelaTurf_EventScript_L_Suman7, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_QUICK_BALL
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_d6::
	call_if_eq VAR_TEMP_6, PARTNER_ROJALIN, RourkelaTurf_EventScript_Match_ro
	call_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_bh
	call_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_mi
	setspeaker Name_Nani
	msgbox RourkelaTurf_Text_46, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaTurf_Text_47, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaTurf_EventScript_Match_no
	goto_if_eq VAR_TEMP_6, PARTNER_BHOLA, RourkelaTurf_EventScript_Match_e6_BHOLA
	goto_if_eq VAR_TEMP_6, PARTNER_MINI, RourkelaTurf_EventScript_Match_e6_MINI
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_ROJALIN
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_HEART_SCALE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e6_BHOLA::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_BHOLA
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_HEART_SCALE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_e6_MINI::
	closemessage
	setspeaker NULL
	setmultitrainerbattle TRAINER_CH_NANI7, RourkelaTurf_EventScript_L_Nani7, TRAINER_CH_SUMAN8, RourkelaTurf_EventScript_L_Suman8, PARTNER_MINI
	setvar VAR_0x8005, MULTI_BATTLE_2_VS_2
	callnative BattleSetup_StartMultiBattle
	waitstate
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, RourkelaTurf_EventScript_Lost
	setvar VAR_TEMP_4, ITEM_HEART_SCALE
	goto RourkelaTurf_EventScript_Match_won
RourkelaTurf_EventScript_Match_ro::
	setspeaker Name_Rojalin
	msgbox RourkelaTurf_Text_48, MSGBOX_DEFAULT
	return
RourkelaTurf_EventScript_Match_bh::
	setspeaker Name_Bhola
	msgbox RourkelaTurf_Text_49, MSGBOX_DEFAULT
	return
RourkelaTurf_EventScript_Match_mi::
	setspeaker Name_Mini
	msgbox RourkelaTurf_Text_50, MSGBOX_DEFAULT
	return
RourkelaTurf_EventScript_Match_no::
	setspeaker NULL
	msgbox RourkelaTurf_Text_51, MSGBOX_DEFAULT
	release
	end
RourkelaTurf_EventScript_Match_won::
	setflag FLAG_UNUSED_0x935
	callnative ChakraPartner_Check
	call_if_eq VAR_RESULT, TRUE, RourkelaTurf_EventScript_Match_fell
	playse SE_APPLAUSE
	setspeaker NULL
	msgbox RourkelaTurf_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem VAR_TEMP_4
	setspeaker Name_Xavier
	msgbox RourkelaTurf_Text_54, MSGBOX_DEFAULT
	release
	end
RourkelaTurf_EventScript_Match_fell::
	setspeaker NULL
	msgbox RourkelaTurf_Text_55, MSGBOX_DEFAULT
	special HealPlayerParty
	return
RourkelaTurf_EventScript_Match_done::
	setspeaker NULL
	msgbox RourkelaTurf_Text_56, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Lost::
	setvar VAR_RESULT, 0
	fadescreen FADE_TO_BLACK
	special SetCB2WhiteOut
	waitstate
	releaseall
	end

RourkelaTurf_EventScript_Guddi::
	lock
	faceplayer
	setspeaker Name_Guddi
	msgbox RourkelaTurf_Text_57, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Montu::
	lock
	faceplayer
	setspeaker Name_Montu
	msgbox RourkelaTurf_Text_58, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Ball::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ELECTRODE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaTurf_Text_59, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaTurf_EventScript_Paddle::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOMBRE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaTurf_Text_60, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaTurf_EventScript_Nani::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaTurf_EventScript_Nani_c0
	setspeaker Name_Nani
	msgbox RourkelaTurf_Text_61, MSGBOX_DEFAULT
	release
	end
RourkelaTurf_EventScript_Nani_c0::
	setspeaker Name_Nani
	msgbox RourkelaTurf_Text_62, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Peanut::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaTurf_EventScript_Peanut_c0
	setspeaker Name_Peanut
	msgbox RourkelaTurf_Text_63, MSGBOX_DEFAULT
	release
	end
RourkelaTurf_EventScript_Peanut_c0::
	setspeaker Name_Peanut
	msgbox RourkelaTurf_Text_64, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_Closed::
	lock
	faceplayer
	setspeaker Name_Closed
	msgbox RourkelaTurf_Text_65, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_RoadMan::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaTurf_Text_66, MSGBOX_DEFAULT
	release
	end

RourkelaTurf_EventScript_RoadMon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaTurf_Text_67, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaTurf_Text_1:
	.string "THE STADIUM. POKéMON GYM.\p"
	.string "Leader: Maitreyi Minz. Nobody goes in\n"
	.string "alone. If you’ve come alone, wait there.\l"
	.string "Somebody’ll have you.$"

RourkelaTurf_Text_2:
	.string "PRACTICE TURF. Open all night, because\n"
	.string "nobody could ever find the switch.$"

RourkelaTurf_Text_3:
	.string "THE HILL ROAD. SAMBALPUR 160.\p"
	.string "A card on a string: “SHUT. One day more.”\n"
	.string "It’s been crossed out, and put back,\l"
	.string "and crossed out.$"

RourkelaTurf_Text_4:
	.string "The scoreboard. It’s still showing the\n"
	.string "last final. Somebody goes up and dusts\l"
	.string "the 2.$"

RourkelaTurf_Text_5:
	.string "The scoreboard. It’s still showing the\n"
	.string "last final. Somebody goes up and dusts\l"
	.string "the 2.$"

RourkelaTurf_Text_6:
	.string "The scoreboard. It’s still showing the\n"
	.string "last final. Somebody goes up and dusts\l"
	.string "the 2.$"

RourkelaTurf_Movement_7:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

RourkelaTurf_Text_8:
	.string "Something small and white comes down\n"
	.string "the road, very fast, and stops dead\l"
	.string "against the toe of your shoe.$"

RourkelaTurf_Movement_9:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

RourkelaTurf_Text_10:
	.string "A girl comes after it, with a stick over\n"
	.string "her shoulder. She looks at the ball. She\l"
	.string "looks at your foot. Then she says\l"
	.string "something, with her hands.$"

RourkelaTurf_Text_11:
	.string "You haven’t got a clue.$"

RourkelaTurf_Text_12:
	.string "She says it again, slower. She raises\n"
	.string "one eyebrow, to help.$"

RourkelaTurf_Movement_13:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

RourkelaTurf_Movement_14:
	walk_in_place_faster_left
	step_end

RourkelaTurf_Text_15:
	.string "She says, nice trap.$"

RourkelaTurf_Text_16:
	.string "The hands go off again. They go off like\n"
	.string "birds.$"

RourkelaTurf_Text_17:
	.string "…She says you’ve got the feet of a\n"
	.string "wardrobe. But it was a nice trap.$"

RourkelaTurf_Text_18:
	.string "That’s Rojalin. Number eight. She plays\n"
	.string "in the middle. She can’t hear, and she\l"
	.string "never, EVER stops talking.$"

RourkelaTurf_Text_19:
	.string "She says you’ve got five seals. She can\n"
	.string "see the shape of them in your pocket,\l"
	.string "and you’ve come for the sixth. She\l"
	.string "says- Ro. SLOWER. I’ve only got two\l"
	.string "ears.$"

RourkelaTurf_Text_20:
	.string "She says you can’t have it by yourself.\n"
	.string "Nobody can. It’s two against two in\l"
	.string "there, and it always has been. And her\l"
	.string "partner’s gone and done her ankle.$"

RourkelaTurf_Text_21:
	.string "So she’s got a match, and she’s got\n"
	.string "eleven thousand people coming, and\l"
	.string "she’s got nobody on her left.$"

RourkelaTurf_Movement_22:
	jump_in_place_down
	step_end

RourkelaTurf_Text_23:
	.string "Rojalin points at you. Then she points\n"
	.string "to her left.$"

RourkelaTurf_Text_24:
	.string "That one, you understand.$"

RourkelaTurf_Text_25:
	.string "It isn’t a question, by the way. She just\n"
	.string "makes the face, to be polite.$"

RourkelaTurf_Movement_26:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

RourkelaTurf_Movement_27:
	delay_16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	step_end

RourkelaTurf_EventScript_L_Asrita7::
	.string "And I did that on one ankle!$"

RourkelaTurf_EventScript_L_Suman7::
	.string "I’m late for tea. PERFECT.$"

RourkelaTurf_EventScript_L_Nani7::
	.string "Hah! Well HIT, child! I felt that\nin 1974!$"

RourkelaTurf_EventScript_L_Suman8::
	.string "Nani! You said you’d go EASY!$"

RourkelaTurf_EventScript_L_Manoj7::
	.string "Good clean weld, that.$"

RourkelaTurf_EventScript_L_Kunu7::
	.string "I’ve got a shift in ten minutes.\nI’m going to tell EVERYBODY.$"

RourkelaTurf_EventScript_L_Bisra7::
	.string "What?$"

RourkelaTurf_EventScript_L_Rohini7::
	.string "He heard.$"

RourkelaTurf_EventScript_L_Salome7::
	.string "Lost to children again. Lovely.$"

RourkelaTurf_EventScript_L_Anand7::
	.string "My knees say thank you.$"

RourkelaTurf_Text_28:
	.string "The switch? For the floodlights?$"

RourkelaTurf_Text_29:
	.string "He looks left. He looks right.$"

RourkelaTurf_Text_30:
	.string "It’s under the goal. I’ve known for\n"
	.string "thirty years. I told them nobody could\l"
	.string "find it. If they’d known you could turn\l"
	.string "it off, they’d all have gone HOME.$"

RourkelaTurf_Text_31:
	.string "For the little one with the telescope?\n"
	.string "Go on, then. One minute. And if anybody\l"
	.string "asks, it was a moth.$"

RourkelaTurf_Text_32:
	.string "I water it, I brush it, I pick the\n"
	.string "peanuts out. It’s blue so that you can\l"
	.string "see the ball. It’s blue so that you can\l"
	.string "see it from the MOON, if you ask me.$"

RourkelaTurf_Text_33:
	.string "Two against two, every day, and I pull\n"
	.string "the names out of a sock. You’ll never\l"
	.string "get the same left two days running.\l"
	.string "That’s the idea. You’d get lazy.$"

RourkelaTurf_Text_34:
	.string "Sunday! Anand’s brought his knees. Come\n"
	.string "on, then. No crying.$"

RourkelaTurf_Text_35:
	.string "Play?$"

RourkelaTurf_Text_36:
	.string "It’s only a bit swollen! It’s a VERY good\n"
	.string "colour!$"

RourkelaTurf_Text_37:
	.string "Play?$"

RourkelaTurf_Text_38:
	.string "I’m seventy-eight. I’ll go easy on you.$"

RourkelaTurf_Text_39:
	.string "Play?$"

RourkelaTurf_Text_40:
	.string "We’ve got forty minutes, and a tiffin.\n"
	.string "The tiffin’s for after.$"

RourkelaTurf_Text_41:
	.string "Play?$"

RourkelaTurf_Text_42:
	.string "We’ve been practising SIGNS. Watch.\n"
	.string "Rohini! …Rohini. She’s not looking.$"

RourkelaTurf_Text_43:
	.string "Play?$"

RourkelaTurf_Text_44:
	.string "I was here at FIVE! I’ve put the cones\n"
	.string "out! I’ve put them out TWICE!$"

RourkelaTurf_Text_45:
	.string "Play?$"

RourkelaTurf_Text_46:
	.string "Don’t look at the stick, dear. Look at my\n"
	.string "face. …There. You looked at my face.$"

RourkelaTurf_Text_47:
	.string "Play?$"

RourkelaTurf_Text_48:
	.string "You. Left. No standing about like a\n"
	.string "wardrobe.$"

RourkelaTurf_Text_49:
	.string "They got me out of bed. I’m your left. I\n"
	.string "may shut my eyes. I’m not asleep. I’m\l"
	.string "AIMING.$"

RourkelaTurf_Text_50:
	.string "I came back for the day! There’s a seat\n"
	.string "on the train with my NAME on it! Go left!\l"
	.string "No, I’M left! Go… THERE!$"

RourkelaTurf_Text_51:
	.string "Three people do a very big sigh, and\n"
	.string "then kick the ball about, not looking at\l"
	.string "you.$"

RourkelaTurf_Text_52:
	.string "A man with a barrow claps. So do two\n"
	.string "Pidove. It’s a good crowd, for a\l"
	.string "weekday.$"

RourkelaTurf_Text_53:
	.string "Here. It’s what was at the bottom of\n"
	.string "the sock.$"

RourkelaTurf_Text_54:
	.string "Same time tomorrow. Different sock.$"

RourkelaTurf_Text_55:
	.string "Yours are all lying on the blue, looking\n"
	.string "at the sky. “Finished it for you,” says\l"
	.string "your left.$"

RourkelaTurf_Text_56:
	.string "They’re still talking about today’s. It’s\n"
	.string "got better since it happened. There’s a\l"
	.string "bit with a somersault in it now.$"

RourkelaTurf_Text_57:
	.string "I’m in goal! He can’t get it past me! He’s\n"
	.string "never got it past me! He’s FOUR!$"

RourkelaTurf_Text_58:
	.string "One day I’ll get it past her. I’ve got all\n"
	.string "my life.$"

RourkelaTurf_Text_59:
	.string "It’d like to be the ball. It’s been\n"
	.string "explained to it, several times, by\l"
	.string "everybody, from quite a long way off.$"

RourkelaTurf_Text_60:
	.string "Lombre’s got a towel round its neck. It\n"
	.string "hasn’t played. It’s hoping somebody’ll\l"
	.string "ask.$"

RourkelaTurf_Text_61:
	.string "My granddaughter runs to the crossing\n"
	.string "and back, every day. I used to run to\l"
	.string "SAMBALPUR and back. There wasn’t a\l"
	.string "crossing.\p"
	.string "…There wasn’t a Sambalpur, the way I\n"
	.string "tell it.$"

RourkelaTurf_Text_62:
	.string "I saw it! I shouted myself HOARSE! And\n"
	.string "then we all shut up, and that was the\l"
	.string "best bit.$"

RourkelaTurf_Text_63:
	.string "Peanuts! Hot peanuts! If you’re\n"
	.string "playing, they’re free. If you’re\l"
	.string "watching, they’re ten. If you’re\l"
	.string "shouting at the umpire, they’re twenty.$"

RourkelaTurf_Text_64:
	.string "I sold out! And then somebody PASSED\n"
	.string "to me! It’s in my cart! I’m never washing\l"
	.string "the cart!$"

RourkelaTurf_Text_65:
	.string "Not today. There’s a rock on it. It’s a\n"
	.string "very good rock. We’ve had three people\l"
	.string "come and look at it.\p"
	.string "One day more. I’ve got a card that says\n"
	.string "so. I made it in October.$"

RourkelaTurf_Text_66:
	.string "One day more! There’s a bit of hill on it.\n"
	.string "We take the bit of hill off, and there’s\l"
	.string "another bit of hill.\p"
	.string "Come back when you’ve got the big\n"
	.string "lady’s seal, and when that little girl\l"
	.string "with the dog’s stopped asking me about\l"
	.string "WHEELS.$"

RourkelaTurf_Text_67:
	.string "It’s got the whole road on its shoulder,\n"
	.string "rolled up. No. It’s a carpet.$"

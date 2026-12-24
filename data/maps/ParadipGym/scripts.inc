@ Written by world/build.py. Edit world/, not this file.
ParadipGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ParadipGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ParadipGym_OnLoad
	.byte 0

ParadipGym_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_DIPTI_OUT, ParadipGym_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_NOBODY_B, ParadipGym_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call_if_set FLAG_CH_NOBODY_G, ParadipGym_EventScript_Show_TEMP_14
	setflag FLAG_TEMP_15
	call_if_set FLAG_CH_NOBODY_D, ParadipGym_EventScript_Show_TEMP_15
	call ParadipGym_EventScript_Dark
	call ParadipGym_EventScript_Shift
	end

ParadipGym_OnLoad:
	call_if_set FLAG_CH_LAMP0, ParadipGym_EventScript_Alt_lit0
	call_if_set FLAG_CH_LAMP1, ParadipGym_EventScript_Alt_lit1
	call_if_set FLAG_CH_LAMP2, ParadipGym_EventScript_Alt_lit2
	call_if_set FLAG_CH_LAMP3, ParadipGym_EventScript_Alt_lit3
	call_if_set FLAG_BADGE04_GET, ParadipGym_EventScript_Alt_lit4
	end

ParadipGym_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

ParadipGym_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

ParadipGym_EventScript_Show_TEMP_14::
	clearflag FLAG_TEMP_14
	return

ParadipGym_EventScript_Show_TEMP_15::
	clearflag FLAG_TEMP_15
	return

ParadipGym_EventScript_Dark::
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_ge VAR_TEMP_2, 20, ParadipGym_EventScript_Dark_one
	goto_if_ge VAR_TEMP_2, 9, ParadipGym_EventScript_Dark_two
	setflashlevel 3
	goto_if_unset FLAG_BADGE04_GET, ParadipGym_EventScript_Dark_done
	setflashlevel 0
	return
ParadipGym_EventScript_Dark_one::
	setflashlevel 6
	call_if_set FLAG_CH_LAMP0, ParadipGym_EventScript_Dark_some
	call_if_set FLAG_CH_LAMP1, ParadipGym_EventScript_Dark_some
	goto_if_unset FLAG_CH_LAMP0, ParadipGym_EventScript_Dark_done
	goto_if_unset FLAG_CH_LAMP1, ParadipGym_EventScript_Dark_done
	setflashlevel 0
	return
ParadipGym_EventScript_Dark_two::
	setflashlevel 6
	call_if_set FLAG_CH_LAMP2, ParadipGym_EventScript_Dark_some
	call_if_set FLAG_CH_LAMP3, ParadipGym_EventScript_Dark_some
	goto_if_unset FLAG_CH_LAMP2, ParadipGym_EventScript_Dark_done
	goto_if_unset FLAG_CH_LAMP3, ParadipGym_EventScript_Dark_done
	setflashlevel 0
ParadipGym_EventScript_Dark_done::
	return
ParadipGym_EventScript_Dark_some::
	setflashlevel 4
	return

ParadipGym_EventScript_Lamp0::
	lockall
	goto_if_set FLAG_CH_LAMP0, ParadipGym_EventScript_Lamp0_lit
	playse SE_SWITCH
	setspeaker NULL
	msgbox ParadipGym_Text_1, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LAMP0
	call ParadipGym_EventScript_Alt_lit0
	special DrawWholeMapView
	goto_if_set FLAG_CH_LAMP1, ParadipGym_EventScript_Lamp0_both
	animateflash 4
	setflashlevel 4
	releaseall
	end
ParadipGym_EventScript_Lamp0_both::
	animateflash 0
	setflashlevel 0
	setspeaker NULL
	msgbox ParadipGym_Text_2, MSGBOX_DEFAULT
	releaseall
	end
ParadipGym_EventScript_Lamp0_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_3, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Lamp1::
	lockall
	goto_if_set FLAG_CH_LAMP1, ParadipGym_EventScript_Lamp1_lit
	playse SE_SWITCH
	setspeaker NULL
	msgbox ParadipGym_Text_4, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LAMP1
	call ParadipGym_EventScript_Alt_lit1
	special DrawWholeMapView
	goto_if_set FLAG_CH_LAMP0, ParadipGym_EventScript_Lamp1_both
	animateflash 4
	setflashlevel 4
	releaseall
	end
ParadipGym_EventScript_Lamp1_both::
	animateflash 0
	setflashlevel 0
	setspeaker NULL
	msgbox ParadipGym_Text_5, MSGBOX_DEFAULT
	releaseall
	end
ParadipGym_EventScript_Lamp1_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_6, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Lamp2::
	lockall
	goto_if_set FLAG_CH_LAMP2, ParadipGym_EventScript_Lamp2_lit
	playse SE_SWITCH
	setspeaker NULL
	msgbox ParadipGym_Text_7, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LAMP2
	call ParadipGym_EventScript_Alt_lit2
	special DrawWholeMapView
	goto_if_set FLAG_CH_LAMP3, ParadipGym_EventScript_Lamp2_both
	animateflash 4
	setflashlevel 4
	releaseall
	end
ParadipGym_EventScript_Lamp2_both::
	goto ParadipGym_EventScript_Lost
	releaseall
	end
ParadipGym_EventScript_Lamp2_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_8, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Lamp3::
	lockall
	goto_if_set FLAG_CH_LAMP3, ParadipGym_EventScript_Lamp3_lit
	playse SE_SWITCH
	setspeaker NULL
	msgbox ParadipGym_Text_9, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CH_LAMP3
	call ParadipGym_EventScript_Alt_lit3
	special DrawWholeMapView
	goto_if_set FLAG_CH_LAMP2, ParadipGym_EventScript_Lamp3_both
	animateflash 4
	setflashlevel 4
	releaseall
	end
ParadipGym_EventScript_Lamp3_both::
	goto ParadipGym_EventScript_Lost
	releaseall
	end
ParadipGym_EventScript_Lamp3_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_10, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Lost::
	animateflash 2
	setflashlevel 2
	delay 30
	setspeaker NULL
	msgbox ParadipGym_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipGym_Text_12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ParadipGym_EventScript_Lost_stay
	setspeaker NULL
	msgbox ParadipGym_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox ParadipGym_Text_14, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_CH_LAMP3
	clearflag FLAG_CH_LAMP2
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	warp MAP_PARADIP_GYM, 12, 17
	waitstate
	releaseall
	end
ParadipGym_EventScript_Lost_stay::
	setspeaker NULL
	msgbox ParadipGym_Text_15, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox ParadipGym_Text_16, MSGBOX_DEFAULT
	closemessage
	animateflash 0
	setflashlevel 0
	applymovement LOCALID_PARADIP_GYM_JAGAT, ParadipGym_Movement_17
	waitmovement 0
	setspeaker Name_Jagat
	msgbox ParadipGym_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Jagat
	msgbox ParadipGym_Text_19, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_PARADIP_GYM_JAGAT
	trainerbattle_no_intro TRAINER_CH_JAGAT, ParadipGym_Text_20
	setflag FLAG_CH_FOUND
	setspeaker Name_Jagat
	msgbox ParadipGym_Text_21, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Jagat::
	lock
	faceplayer
	goto_if_unset FLAG_CH_LAMP2, ParadipGym_EventScript_Jagat_dark
	goto_if_unset FLAG_CH_LAMP3, ParadipGym_EventScript_Jagat_dark
	setspeaker Name_Jagat
	msgbox ParadipGym_Text_22, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Jagat_dark::
	setspeaker Name_Jagat
	msgbox ParadipGym_Text_23, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Somu::
	trainerbattle_single TRAINER_CH_SOMU, ParadipGym_Text_24, ParadipGym_Text_25
	setspeaker Name_Somu
	msgbox ParadipGym_Text_26, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Stair1::
	lockall
	goto_if_unset FLAG_CH_LAMP0, ParadipGym_EventScript_Stair1_no
	goto_if_unset FLAG_CH_LAMP1, ParadipGym_EventScript_Stair1_no
	releaseall
	end
ParadipGym_EventScript_Stair1_no::
	setspeaker NULL
	msgbox ParadipGym_Text_27, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, ParadipGym_Movement_28
	waitmovement 0
	releaseall
	end

ParadipGym_EventScript_Stair1b::
	lockall
	goto_if_unset FLAG_CH_LAMP0, ParadipGym_EventScript_Stair1b_no
	goto_if_unset FLAG_CH_LAMP1, ParadipGym_EventScript_Stair1b_no
	releaseall
	end
ParadipGym_EventScript_Stair1b_no::
	setspeaker NULL
	msgbox ParadipGym_Text_29, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, ParadipGym_Movement_30
	waitmovement 0
	releaseall
	end

ParadipGym_EventScript_Stair2::
	lockall
	goto_if_unset FLAG_CH_FOUND, ParadipGym_EventScript_Stair2_no
	releaseall
	end
ParadipGym_EventScript_Stair2_no::
	setspeaker NULL
	msgbox ParadipGym_Text_31, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, ParadipGym_Movement_32
	waitmovement 0
	releaseall
	end

ParadipGym_EventScript_Dipti::
	lock
	faceplayer
	goto_if_set FLAG_BADGE04_GET, ParadipGym_EventScript_Dipti_after
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_35, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_36, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_DIPTI, ParadipGym_Text_37
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message ParadipGym_Text_39
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE04_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL4
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_40, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	delay 40
	call ParadipGym_EventScript_Alt_lit4
	special DrawWholeMapView
	animateflash 0
	setflashlevel 0
	delay 40
	setspeaker NULL
	msgbox ParadipGym_Text_41, MSGBOX_DEFAULT
ParadipGym_EventScript_Dipti_tm::
	setspeaker NULL
	giveitem ITEM_TM_FACADE
	goto_if_eq VAR_RESULT, FALSE, ParadipGym_EventScript_Dipti_bagfull
	setflag FLAG_CH_TM_DIPTI
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_42, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_43, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Dipti_bagfull::
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_44, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Dipti_after::
	goto_if_unset FLAG_CH_TM_DIPTI, ParadipGym_EventScript_Dipti_tm
	goto_if_ge VAR_ACT1_STATE, ACT1_SPOKE, ParadipGym_EventScript_Dipti_late
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_45, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Dipti_late::
	goto_if_set FLAG_CH_TURTLE_DONE, ParadipGym_EventScript_Dipti_walk
	goto_if_lt VAR_ACT1_STATE, ACT1_MINI4, ParadipGym_EventScript_Dipti_hands
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_47, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Dipti_walk::
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_48, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Dipti_hands::
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_49, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Shift::
	clearflag FLAG_CH_DIPTI_OUT
	clearflag FLAG_TEMP_12
	gettimeofday
	goto_if_set FLAG_CH_EGG_CHOSEN, ParadipGym_EventScript_Shift_in
	goto_if_set FLAG_CH_TURTLE_DONE, ParadipGym_EventScript_Shift_out
	goto_if_ne VAR_0x8000, TIME_NIGHT, ParadipGym_EventScript_Shift_in
	goto_if_lt VAR_ACT1_STATE, ACT1_MINI4, ParadipGym_EventScript_Shift_in
ParadipGym_EventScript_Shift_out::
	setflag FLAG_CH_DIPTI_OUT
	setflag FLAG_TEMP_12
ParadipGym_EventScript_Shift_in::
	goto_if_unset FLAG_CH_EGG_CHOSEN, ParadipGym_EventScript_Shift_none
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL5, ParadipGym_EventScript_Shift_none
	call_if_unset FLAG_CH_EGG_BLUE, ParadipGym_EventScript_Shift_blue
	call_if_unset FLAG_CH_EGG_GREEN, ParadipGym_EventScript_Shift_green
	call_if_unset FLAG_CH_EGG_RED, ParadipGym_EventScript_Shift_red
ParadipGym_EventScript_Shift_none::
	return
ParadipGym_EventScript_Shift_blue::
	clearflag FLAG_TEMP_13
	return
ParadipGym_EventScript_Shift_green::
	clearflag FLAG_TEMP_14
	return
ParadipGym_EventScript_Shift_red::
	clearflag FLAG_TEMP_15
	return

ParadipGym_EventScript_HatchB::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SQUIRTLE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipGym_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipGym_EventScript_HatchG::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TURTWIG, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipGym_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipGym_EventScript_HatchD::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TORKOAL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox ParadipGym_Text_52, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ParadipGym_EventScript_Lens::
	lockall
	goto_if_set FLAG_BADGE04_GET, ParadipGym_EventScript_Lens_lit
	setspeaker NULL
	msgbox ParadipGym_Text_53, MSGBOX_DEFAULT
	releaseall
	end
ParadipGym_EventScript_Lens_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_54, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Sign7::
	msgbox ParadipGym_Text_55, MSGBOX_SIGN
	end

ParadipGym_EventScript_Alt_lit0::
	setmetatile 4, 25, 278, 0
	return

ParadipGym_EventScript_Alt_lit1::
	setmetatile 12, 21, 279, 0
	return

ParadipGym_EventScript_Alt_lit2::
	setmetatile 3, 13, 280, 0
	return

ParadipGym_EventScript_Alt_lit3::
	setmetatile 13, 11, 281, 0
	return

ParadipGym_EventScript_Alt_lit4::
	setmetatile 7, 2, 282, 1
	setmetatile 8, 2, 283, 1
	setmetatile 9, 2, 284, 1
	setmetatile 7, 3, 285, 1
	setmetatile 8, 3, 286, 1
	setmetatile 9, 3, 287, 1
	setmetatile 7, 4, 288, 1
	setmetatile 8, 4, 289, 1
	setmetatile 9, 4, 290, 1
	return

ParadipGym_Text_1:
	.string "You turn the brass key. The wick thinks\n"
	.string "about it, and then it catches.$"

ParadipGym_Text_2:
	.string "And there’s the whole floor. It’s only a\n"
	.string "room. It was only ever a room.$"

ParadipGym_Text_3:
	.string "It’s burning steadily. It doesn’t need\n"
	.string "you to watch it. It’s nice if you do.$"

ParadipGym_Text_4:
	.string "It lights with a small pop, like somebody\n"
	.string "saying “oh, there you are”.$"

ParadipGym_Text_5:
	.string "And there’s the whole floor. It’s only a\n"
	.string "room. It was only ever a room.$"

ParadipGym_Text_6:
	.string "It’s burning steadily. It doesn’t need\n"
	.string "you to watch it. It’s nice if you do.$"

ParadipGym_Text_7:
	.string "The key’s warm. Somebody’s hand has\n"
	.string "only just let go of it.$"

ParadipGym_Text_8:
	.string "It’s burning steadily. It doesn’t need\n"
	.string "you to watch it. It’s nice if you do.$"

ParadipGym_Text_9:
	.string "It catches first time, and leans\n"
	.string "towards you as if it’s been waiting.$"

ParadipGym_Text_10:
	.string "It’s burning steadily. It doesn’t need\n"
	.string "you to watch it. It’s nice if you do.$"

ParadipGym_Text_11:
	.string "A voice, somewhere in the dark. “Hello?\n"
	.string "Is anyone there? I can’t find the\l"
	.string "stairs!”$"

ParadipGym_Text_12:
	.string "Leave the lamp, and go and look for\n"
	.string "them?$"

ParadipGym_Text_13:
	.string "You go towards the voice. It moves. You\n"
	.string "go the other way. It moves again. You\l"
	.string "bump into a crate, and then into the\l"
	.string "same crate.$"

ParadipGym_Text_14:
	.string "When you look back, the lamp’s burnt\n"
	.string "out. Now there are two people lost.$"

ParadipGym_Text_15:
	.string "You stay where you are, and you hold\n"
	.string "the lamp up high.$"

ParadipGym_Text_16:
	.string "“Hello? …Oh! OH! I see you! Keep it\n"
	.string "there! Don’t move!”$"

ParadipGym_Movement_17:
	emote_exclamation_mark
	step_end

ParadipGym_Text_18:
	.string "HA! You stayed put! Four out of five go\n"
	.string "running off to find me. I’ve been lost\l"
	.string "up here eleven times this week. I’m a\l"
	.string "professional.$"

ParadipGym_Text_19:
	.string "Now. You can light a lamp, and you can\n"
	.string "stand still. Can you BATTLE?$"

ParadipGym_Text_20:
	.string "There it is. I can see it from here.$"

ParadipGym_Text_21:
	.string "She’s upstairs. She doesn’t come down.\n"
	.string "That’s more or less the whole idea of\l"
	.string "her.$"

ParadipGym_Text_22:
	.string "When I was lost for REAL, off Puri, I\n"
	.string "didn’t want somebody to come and get\l"
	.string "me. I wanted to know which way was home.\l"
	.string "One light, that doesn’t move. That’s all\l"
	.string "you want.$"

ParadipGym_Text_23:
	.string "Hello? Who’s that? No, don’t tell me! I’m\n"
	.string "being lost! Go and light the lamps, both\l"
	.string "of them, and stay there!$"

ParadipGym_Text_24:
	.string "{SPEAKER SP_NAME_SOMU}Ooh, somebody’s breathing. Is it you or\n"
	.string "me? If you’re not me, battle!$"

ParadipGym_Text_25:
	.string "It was you!$"

ParadipGym_Text_26:
	.string "Two lamps on every floor. The first one\n"
	.string "shows you your feet. The second one\l"
	.string "shows you everybody else’s.$"

ParadipGym_Text_27:
	.string "It’s black as a boot up there. A card’s\n"
	.string "nailed to the rail: “LIGHT YOUR OWN\l"
	.string "FLOOR FIRST.”$"

ParadipGym_Movement_28:
	walk_down
	step_end

ParadipGym_Text_29:
	.string "It’s black as a boot up there. A card’s\n"
	.string "nailed to the rail: “LIGHT YOUR OWN\l"
	.string "FLOOR FIRST.”$"

ParadipGym_Movement_30:
	walk_left
	step_end

ParadipGym_Text_31:
	.string "A card’s nailed to the rail: “SOMEBODY’S\n"
	.string "LOST ON THIS FLOOR. ARE YOU GOING TO\l"
	.string "LEAVE THEM THERE?”$"

ParadipGym_Movement_32:
	walk_down
	step_end

ParadipGym_Text_33:
	.string "Mind the step, there isn’t one. Two\n"
	.string "lamps, two lamps. And you stayed where\l"
	.string "you were when he shouted. Good. That’s\l"
	.string "the hard one.$"

ParadipGym_Text_34:
	.string "People send me cards. “Thank you for\n"
	.string "saving us.” I’ve got a drawer full. I’ve\l"
	.string "never saved anybody! I’ve never even\l"
	.string "left the building. I turn a wheel, and I\l"
	.string "drink a lot of tea.$"

ParadipGym_Text_35:
	.string "On your night I had Balugaon on the\n"
	.string "radio till ten past two. Then I didn’t.\l"
	.string "You can’t see this light from Chilika,\l"
	.string "it’s much too far. I know exactly how\l"
	.string "far it is.\p"
	.string "I kept it on anyway. I kept thinking,\n"
	.string "what if somebody looks?$"

ParadipGym_Text_36:
	.string "So that’s my longest one. I’ve had my\n"
	.string "tea. I’m wide awake. Come on, {PLAYER}.\l"
	.string "Keep me company.$"

ParadipGym_Text_37:
	.string "Ha! …Oh, that’s bright.$"

ParadipGym_Text_38:
	.string "Look at that. You’ve got the wind\n"
	.string "behind you, and you didn’t go out.$"

ParadipGym_Text_39:
	.string "{PLAYER} received the Lamp Seal from\n"
	.string "Dipti!$"

ParadipGym_Text_40:
	.string "Now turn that wheel. No, the big one.\n"
	.string "Both hands. It’s your light tonight.$"

ParadipGym_Text_41:
	.string "The great lens fills up from the bottom,\n"
	.string "like a glass. Then it’s all lit, and the\l"
	.string "light goes out over the sea, eighteen\l"
	.string "miles, turning.$"

ParadipGym_Text_42:
	.string "Facade. The worse a night they’ve had,\n"
	.string "the harder it hits. I don’t have to\l"
	.string "explain that one to you.$"

ParadipGym_Text_43:
	.string "They’ll be starting on the beach. I can\n"
	.string "see them from here, with their little\l"
	.string "lamps. That poor man. He wants somebody\l"
	.string "to be angry with, and there’s only\l"
	.string "water.\p"
	.string "Go down. I would. But I’ve got to be up\n"
	.string "here.$"

ParadipGym_Text_44:
	.string "No room? Put something down. I’m not\n"
	.string "going anywhere. I really do mean that.$"

ParadipGym_Text_45:
	.string "Go on down to the beach. I’ll keep the\n"
	.string "light on you.$"

ParadipGym_Text_46:
	.string "They’re coming in to lay. The big old\n"
	.string "ones. They come in under the light. I’ve\l"
	.string "watched them from up here since I was\l"
	.string "six, and they look like stones that have\l"
	.string "changed their minds.$"

ParadipGym_Text_47:
	.string "My grandmother used to go down and sit\n"
	.string "with them. On the turtle sand, past the\l"
	.string "end of the beach, once it was properly\l"
	.string "dark. …I’ve been thinking that somebody\l"
	.string "ought to.$"

ParadipGym_Text_48:
	.string "Four hundred and eleven. I go down on\n"
	.string "Thursdays, now. Sandhya does the lamp.\l"
	.string "She does it better than me, and I’m\l"
	.string "being very good about it.$"

ParadipGym_Text_49:
	.string "All those hands went up. I saw them from\n"
	.string "here. From up here they looked like\l"
	.string "people drowning. I put the beam on them\l"
	.string "till everyone had gone home.$"

ParadipGym_Text_50:
	.string "Squirtle’s standing right under the\n"
	.string "lamp with its eyes shut, like somebody\l"
	.string "in a warm bath.$"

ParadipGym_Text_51:
	.string "Turtwig’s leaf turns, very slowly, to\n"
	.string "follow the light round. So does the rest\l"
	.string "of Turtwig.$"

ParadipGym_Text_52:
	.string "Torkoal puffs. Dipti’s put a little hat\n"
	.string "of tin foil over the smoke alarm.$"

ParadipGym_Text_53:
	.string "A lens taller than you are. Every ring of\n"
	.string "glass leans in towards one small flame.$"

ParadipGym_Text_54:
	.string "One small flame, and eighteen miles of\n"
	.string "light. The rest is only glass, all\l"
	.string "pointing the same way.$"

ParadipGym_Text_55:
	.string "The keepers’ book. Every page has the\n"
	.string "same two words, in a hundred and six\l"
	.string "different hands: “Lit. Clear.”\p"
	.string "There’s one page with more. It’s this\n"
	.string "June. “Lit. Not clear. Lit.”$"

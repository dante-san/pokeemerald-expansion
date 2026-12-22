@ Written by world/build.py. Edit world/, not this file.
ParadipGym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ParadipGym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, ParadipGym_OnLoad
	.byte 0

ParadipGym_OnTransition:
	call ParadipGym_EventScript_Dark
	end

ParadipGym_OnLoad:
	call_if_set FLAG_CH_LAMP0, ParadipGym_EventScript_Alt_lit0
	call_if_set FLAG_CH_LAMP1, ParadipGym_EventScript_Alt_lit1
	call_if_set FLAG_CH_LAMP2, ParadipGym_EventScript_Alt_lit2
	call_if_set FLAG_CH_LAMP3, ParadipGym_EventScript_Alt_lit3
	call_if_set FLAG_BADGE04_GET, ParadipGym_EventScript_Alt_lit4
	end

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
	applymovement LOCALID_PARADIP_GYM_GAGAN, ParadipGym_Movement_17
	waitmovement 0
	setspeaker Name_Gagan
	msgbox ParadipGym_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Gagan
	msgbox ParadipGym_Text_19, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_PARADIP_GYM_GAGAN
	trainerbattle_no_intro TRAINER_CH_GAGAN, ParadipGym_Text_20
	setflag FLAG_CH_FOUND
	setspeaker Name_Gagan
	msgbox ParadipGym_Text_21, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Gagan::
	lock
	faceplayer
	goto_if_unset FLAG_CH_LAMP2, ParadipGym_EventScript_Gagan_dark
	goto_if_unset FLAG_CH_LAMP3, ParadipGym_EventScript_Gagan_dark
	setspeaker Name_Gagan
	msgbox ParadipGym_Text_22, MSGBOX_DEFAULT
	release
	end
ParadipGym_EventScript_Gagan_dark::
	setspeaker Name_Gagan
	msgbox ParadipGym_Text_23, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Malati::
	trainerbattle_single TRAINER_CH_MALATI, ParadipGym_Text_24, ParadipGym_Text_25
	setspeaker Name_Malati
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
	setspeaker Name_Dipti
	msgbox ParadipGym_Text_46, MSGBOX_DEFAULT
	release
	end

ParadipGym_EventScript_Lens::
	lockall
	goto_if_set FLAG_BADGE04_GET, ParadipGym_EventScript_Lens_lit
	setspeaker NULL
	msgbox ParadipGym_Text_47, MSGBOX_DEFAULT
	releaseall
	end
ParadipGym_EventScript_Lens_lit::
	setspeaker NULL
	msgbox ParadipGym_Text_48, MSGBOX_DEFAULT
	releaseall
	end

ParadipGym_EventScript_Sign7::
	msgbox ParadipGym_Text_49, MSGBOX_SIGN
	end

ParadipGym_EventScript_Alt_lit0::
	setmetatile 4, 25, 266, 0
	return

ParadipGym_EventScript_Alt_lit1::
	setmetatile 12, 21, 267, 0
	return

ParadipGym_EventScript_Alt_lit2::
	setmetatile 3, 13, 268, 0
	return

ParadipGym_EventScript_Alt_lit3::
	setmetatile 13, 11, 269, 0
	return

ParadipGym_EventScript_Alt_lit4::
	setmetatile 7, 2, 270, 1
	setmetatile 8, 2, 271, 1
	setmetatile 9, 2, 272, 1
	setmetatile 7, 3, 273, 1
	setmetatile 8, 3, 274, 1
	setmetatile 9, 3, 275, 1
	setmetatile 7, 4, 276, 1
	setmetatile 8, 4, 277, 1
	setmetatile 9, 4, 278, 1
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
	.string "{SPEAKER SP_NAME_MALATI}Ooh, somebody’s breathing. Is it you or\n"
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
	.string "Everyone thinks this job’s about saving\n"
	.string "people. I’ve never saved anybody. I’ve\l"
	.string "never even left the building. I just\l"
	.string "make sure that when somebody looks up,\l"
	.string "I’m where I was yesterday.$"

ParadipGym_Text_35:
	.string "On your night I had Balugaon on the\n"
	.string "radio till ten past two. Then I didn’t.\l"
	.string "You can’t see this light from Chilika,\l"
	.string "it’s much too far. I know exactly how\l"
	.string "far it is.\p"
	.string "I kept it on anyway. I kept thinking,\n"
	.string "what if somebody looks?$"

ParadipGym_Text_36:
	.string "So, {PLAYER}. When people look for you,\n"
	.string "will you be THERE? Show me.$"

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
	.string "All those hands went up. I saw them from\n"
	.string "here. From up here they looked like\l"
	.string "people drowning. I put the beam on them\l"
	.string "till everyone had gone home.$"

ParadipGym_Text_47:
	.string "A lens taller than you are. Every ring of\n"
	.string "glass leans in towards one small flame.$"

ParadipGym_Text_48:
	.string "One small flame, and eighteen miles of\n"
	.string "light. The rest is only glass, all\l"
	.string "pointing the same way.$"

ParadipGym_Text_49:
	.string "The keepers’ book. Every page has the\n"
	.string "same two words, in a hundred and six\l"
	.string "different hands: “Lit. Clear.”\p"
	.string "There’s one page with more. It’s this\n"
	.string "June. “Lit. Not clear. Lit.”$"

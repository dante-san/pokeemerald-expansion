@ Written by world/build.py. Edit world/, not this file.
SimlipalCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SimlipalCave_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SimlipalCave_OnFrame
	.byte 0

SimlipalCave_OnTransition:
	call_if_unset FLAG_CH_FALLIN, SimlipalCave_EventScript_New
	end

SimlipalCave_OnFrame:
	map_script_2 VAR_TEMP_1, 1, SimlipalCave_EventScript_First
	.2byte 0

SimlipalCave_EventScript_New::
	setvar VAR_TEMP_1, 1
	return

SimlipalCave_EventScript_First::
	lockall
	setvar VAR_TEMP_1, 0
	setflag FLAG_CH_FALLIN
	delay 30
	setspeaker NULL
	msgbox SimlipalCave_Text_1, MSGBOX_DEFAULT
	closemessage
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_2
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox SimlipalCave_Text_3, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_4
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalCave_EventScript_Sign1::
	msgbox SimlipalCave_Text_5, MSGBOX_SIGN
	end

SimlipalCave_EventScript_Sign2::
	msgbox SimlipalCave_Text_6, MSGBOX_SIGN
	end

SimlipalCave_EventScript_WallA::
	lockall
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_7
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalCave_Text_8, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_9
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalCave_EventScript_WallB::
	lockall
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_10
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalCave_Text_11, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_12
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalCave_EventScript_WallC::
	lockall
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_13
	waitmovement 0
	setspeaker NULL
	msgbox SimlipalCave_Text_14, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAMERA, SimlipalCave_Movement_15
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

SimlipalCave_EventScript_Bisu::
	lock
	faceplayer
	goto_if_set FLAG_CH_BISUMET, SimlipalCave_EventScript_Bisu_ask
	setflag FLAG_CH_BISUMET
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_18, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_19, MSGBOX_DEFAULT
SimlipalCave_EventScript_Bisu_ask::
	setspeaker NULL
	msgbox SimlipalCave_Text_20, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalCave_EventScript_Bisu_no
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_21, MSGBOX_DEFAULT
	closemessage
	chooseboxmon SELECT_PC_MON_MOVE_DELETER
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, SimlipalCave_EventScript_Bisu_no
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, SimlipalCave_EventScript_Bisu_egg
	special GetNumMovesSelectedMonHas
	goto_if_eq VAR_RESULT, 1, SimlipalCave_EventScript_Bisu_last
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_22, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	special MoveDeleterChooseMoveToForget
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_0x8005, MAX_MON_MOVES, SimlipalCave_EventScript_Bisu_no
	special BufferMoveDeleterNicknameAndMove
	setspeaker NULL
	msgbox SimlipalCave_Text_23, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalCave_EventScript_Bisu_no
	special IsLastMonThatKnowsSurf
	goto_if_eq VAR_RESULT, TRUE, SimlipalCave_EventScript_Bisu_surf
	special MoveDeleterForgetMove
	playfanfare MUS_MOVE_DELETED
	waitfanfare
	setspeaker NULL
	msgbox SimlipalCave_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_25, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Bisu_egg::
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_26, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Bisu_last::
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_27, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Bisu_surf::
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_28, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Bisu_no::
	setspeaker Name_Bisu
	msgbox SimlipalCave_Text_29, MSGBOX_DEFAULT
	release
	end

SimlipalCave_EventScript_Subarna::
	lock
	faceplayer
	goto_if_set FLAG_CH_SUBMET, SimlipalCave_EventScript_Subarna_again
	setflag FLAG_CH_SUBMET
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_31, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_32, MSGBOX_DEFAULT
	goto SimlipalCave_EventScript_Subarna_ask
SimlipalCave_EventScript_Subarna_again::
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_33, MSGBOX_DEFAULT
SimlipalCave_EventScript_Subarna_ask::
	setspeaker NULL
	msgbox SimlipalCave_Text_34, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalCave_EventScript_Subarna_no
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_35, MSGBOX_DEFAULT
	message SimlipalCave_EventScript_Subarna_which
	waitmessage
	dynmultichoice 0, 0, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, SimlipalCave_EventScript_Subarna_t0, SimlipalCave_EventScript_Subarna_t1, SimlipalCave_EventScript_Subarna_t2
	closemessage
	goto_if_eq VAR_RESULT, 0, SimlipalCave_EventScript_Subarna_up
	goto_if_eq VAR_RESULT, 1, SimlipalCave_EventScript_Subarna_egg
SimlipalCave_EventScript_Subarna_no::
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_36, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Subarna_up::
	setmoverelearnerstate MOVE_RELEARNER_LEVEL_UP_MOVES
	goto SimlipalCave_EventScript_Subarna_teach
SimlipalCave_EventScript_Subarna_egg::
	setmoverelearnerstate MOVE_RELEARNER_EGG_MOVES
SimlipalCave_EventScript_Subarna_teach::
	chooseboxmon SELECT_PC_MON_MOVE_RELEARNER
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, SimlipalCave_EventScript_Subarna_no
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, SimlipalCave_EventScript_Subarna_anegg
	special Special_HasMoveToRelearn
	goto_if_eq VAR_RESULT, FALSE, SimlipalCave_EventScript_Subarna_none
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_37, MSGBOX_DEFAULT
	closemessage
	special TeachMoveRelearnerMove
	lock
	faceplayer
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_38, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Subarna_anegg::
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_39, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Subarna_none::
	setspeaker Name_Subarna
	msgbox SimlipalCave_Text_40, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Subarna_which::
	.string "What did it lose?$"
SimlipalCave_EventScript_Subarna_t0::
	.string "Something it learned$"
SimlipalCave_EventScript_Subarna_t1::
	.string "Something of its mother’s$"
SimlipalCave_EventScript_Subarna_t2::
	.string "Nothing$"

SimlipalCave_EventScript_Kuber::
	lock
	faceplayer
	goto_if_set FLAG_CH_KUBERMET, SimlipalCave_EventScript_Kuber_ask
	setflag FLAG_CH_KUBERMET
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_41, MSGBOX_DEFAULT
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_42, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_44, MSGBOX_DEFAULT
SimlipalCave_EventScript_Kuber_ask::
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_45, MSGBOX_DEFAULT
	message SimlipalCave_EventScript_Kuber_which
	waitmessage
	dynmultichoice 0, 0, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, SimlipalCave_EventScript_Kuber_t0, SimlipalCave_EventScript_Kuber_t1, SimlipalCave_EventScript_Kuber_t2
	closemessage
	goto_if_eq VAR_RESULT, 0, SimlipalCave_EventScript_Kuber_hidden
	goto_if_eq VAR_RESULT, 1, SimlipalCave_EventScript_Kuber_secret
SimlipalCave_EventScript_Kuber_no::
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_46, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Kuber_hidden::
	move_tutor MOVE_HIDDEN_POWER, SimlipalCave_EventScript_Kuber_h1, SimlipalCave_EventScript_Kuber_who, SimlipalCave_EventScript_Kuber_no, SimlipalCave_EventScript_Kuber_done
SimlipalCave_EventScript_Kuber_secret::
	move_tutor MOVE_SECRET_POWER, SimlipalCave_EventScript_Kuber_s1, SimlipalCave_EventScript_Kuber_who, SimlipalCave_EventScript_Kuber_no, SimlipalCave_EventScript_Kuber_done
SimlipalCave_EventScript_Kuber_done::
	setspeaker Name_Kuber
	msgbox SimlipalCave_Text_47, MSGBOX_DEFAULT
	release
	end
SimlipalCave_EventScript_Kuber_which::
	.string "What will you listen for?$"
SimlipalCave_EventScript_Kuber_t0::
	.string "What’s inside it$"
SimlipalCave_EventScript_Kuber_t1::
	.string "What’s in the ground$"
SimlipalCave_EventScript_Kuber_t2::
	.string "Nothing yet$"
SimlipalCave_EventScript_Kuber_h1::
	.string "HIDDEN POWER, that is. It's different\nin every one of them. Teach it?$"
SimlipalCave_EventScript_Kuber_s1::
	.string "SECRET POWER, that is. It borrows from\nwherever you happen to be. Teach it?$"
SimlipalCave_EventScript_Kuber_who::
	.string "Who’s got quiet feet?$"

SimlipalCave_EventScript_Sign21::
	msgbox SimlipalCave_Text_48, MSGBOX_SIGN
	end

SimlipalCave_EventScript_Sign22::
	msgbox SimlipalCave_Text_49, MSGBOX_SIGN
	end

SimlipalCave_EventScript_Sign23::
	msgbox SimlipalCave_Text_50, MSGBOX_SIGN
	end

SimlipalCave_EventScript_Door::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, SimlipalCave_EventScript_Door_open
	setspeaker NULL
	msgbox SimlipalCave_Text_51, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_52, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_53, MSGBOX_DEFAULT
	releaseall
	end
SimlipalCave_EventScript_Door_open::
	setspeaker NULL
	msgbox SimlipalCave_Text_54, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_55, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalCave_EventScript_Door_stay
	closemessage
	setspeaker NULL
	msgbox SimlipalCave_Text_56, MSGBOX_DEFAULT
	closemessage
	warp MAP_MUNSIYARI, 12, 51
	waitstate
	releaseall
	end
SimlipalCave_EventScript_Door_stay::
	closemessage
	releaseall
	end

SimlipalCave_EventScript_Pool::
	lockall
	goto_if_set FLAG_CH_POOLED, SimlipalCave_EventScript_Pool_dark
	setspeaker NULL
	msgbox SimlipalCave_Text_57, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_58, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_59, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SimlipalCave_EventScript_Pool_no
	closemessage
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SimlipalCave_EventScript_Pool_no
	copyvar VAR_0x8006, VAR_0x8004
	setvar VAR_0x8007, 0
SimlipalCave_EventScript_Pool_look::
	copyvar VAR_0x8004, VAR_0x8006
	copyvar VAR_0x8005, VAR_0x8007
	callnative ChakraPool_Look
	goto_if_eq VAR_RESULT, 0, SimlipalCave_EventScript_Pool_nomore
	setspeaker NULL
	msgbox SimlipalCave_Text_60, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox SimlipalCave_Text_61, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SimlipalCave_EventScript_Pool_evolve
	addvar VAR_0x8007, 1
	goto SimlipalCave_EventScript_Pool_look
SimlipalCave_EventScript_Pool_nomore::
	goto_if_ge VAR_0x8007, 1, SimlipalCave_EventScript_Pool_no
	setspeaker NULL
	msgbox SimlipalCave_Text_62, MSGBOX_DEFAULT
	releaseall
	end
SimlipalCave_EventScript_Pool_evolve::
	closemessage
	setflag FLAG_CH_POOLED
	playse SE_M_WATERFALL
	delay 40
	copyvar VAR_0x8004, VAR_0x8006
	copyvar VAR_0x8005, VAR_0x8007
	callnative ChakraPool_Evolve
	waitstate
	setspeaker NULL
	msgbox SimlipalCave_Text_63, MSGBOX_DEFAULT
	releaseall
	end
SimlipalCave_EventScript_Pool_no::
	setspeaker NULL
	msgbox SimlipalCave_Text_64, MSGBOX_DEFAULT
	releaseall
	end
SimlipalCave_EventScript_Pool_dark::
	setspeaker NULL
	msgbox SimlipalCave_Text_65, MSGBOX_DEFAULT
	releaseall
	end

SimlipalCave_EventScript_Gem::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CARBINK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCave_Text_66, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCave_EventScript_Drop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox SimlipalCave_Text_67, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SimlipalCave_Text_1:
	.string "You’re soaked down one side. The falls\n"
	.string "are BEHIND you now. From in here, they\l"
	.string "sound like somebody shutting a door\l"
	.string "very gently, for ever.$"

SimlipalCave_Movement_2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SimlipalCave_Text_3:
	.string "It goes back a long way. And it smells of\n"
	.string "tea.$"

SimlipalCave_Movement_4:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

SimlipalCave_Text_5:
	.string "An old slab, in very old letters.\n"
	.string "Somebody’s been keeping the moss off\l"
	.string "this one.\p"
	.string "“IT STOOD IN FRONT OF TWO RIVERS. FOR\n"
	.string "THAT, WE TIED IT DOWN. ONE MAN WAS\l"
	.string "ASHAMED, AND HE HAD SCISSORS.”\p"
	.string "“IT CAME HERE, BECAUSE THE WATER COMES\n"
	.string "FROM HERE. IF YOU WANT TO KNOW WHAT\l"
	.string "THEY TIED IT WITH, GO DOWN UNDER THE\l"
	.string "FORT AT CUTTACK, WHERE THE WALL IS\l"
	.string "HOLLOW, AND LISTEN.”\p"
	.string "“IF YOU WANT TO SEE IT, GO QUIETLY, AND\n"
	.string "GO STRONG. IT DOESN’T KNOW YET THAT ALL\l"
	.string "THAT’S OVER.”$"

SimlipalCave_Text_6:
	.string "An old slab, in very old letters.\n"
	.string "Somebody’s been keeping the moss off\l"
	.string "this one.\p"
	.string "“IT STOOD IN FRONT OF TWO RIVERS. FOR\n"
	.string "THAT, WE TIED IT DOWN. ONE MAN WAS\l"
	.string "ASHAMED, AND HE HAD SCISSORS.”\p"
	.string "“IT CAME HERE, BECAUSE THE WATER COMES\n"
	.string "FROM HERE. IF YOU WANT TO KNOW WHAT\l"
	.string "THEY TIED IT WITH, GO DOWN UNDER THE\l"
	.string "FORT AT CUTTACK, WHERE THE WALL IS\l"
	.string "HOLLOW, AND LISTEN.”\p"
	.string "“IF YOU WANT TO SEE IT, GO QUIETLY, AND\n"
	.string "GO STRONG. IT DOESN’T KNOW YET THAT ALL\l"
	.string "THAT’S OVER.”$"

SimlipalCave_Movement_7:
	walk_up
	step_end

SimlipalCave_Text_8:
	.string "Red earth on rock. Three small boats,\n"
	.string "and in front of them, a whale. They\l"
	.string "aren’t chasing it. They’ve got their\l"
	.string "sails down. It’s towing them HOME.$"

SimlipalCave_Movement_9:
	walk_down
	step_end

SimlipalCave_Movement_10:
	walk_up
	step_end

SimlipalCave_Text_11:
	.string "The whale again, a long way out, with\n"
	.string "rings coming off it, like a stone in a\l"
	.string "pond. And all the little people running\l"
	.string "up a hill. The big ones are carrying the\l"
	.string "small ones. There’s one on the top who’s\l"
	.string "carrying somebody who’s bigger than he\l"
	.string "is.$"

SimlipalCave_Movement_12:
	walk_down
	step_end

SimlipalCave_Movement_13:
	walk_up
	step_end

SimlipalCave_Text_14:
	.string "There’s something under everything,\n"
	.string "asleep. It’s got the whole country lying\l"
	.string "on its back. And on top of it there’s one\l"
	.string "whale, very small, with its mouth shut.\l"
	.string "The rain’s stopped at the edge of the\l"
	.string "picture.\p"
	.string "And there’s one person, standing in the\n"
	.string "water up to the knees. They aren’t\l"
	.string "doing anything. They’ve only got one\l"
	.string "hand out, flat, the way you would to a\l"
	.string "dog that’s been hurt.\p"
	.string "There’s a space next to it. The rock’s\n"
	.string "been rubbed smooth, ready. Nobody’s\l"
	.string "drawn on it yet.$"

SimlipalCave_Movement_15:
	walk_down
	step_end

SimlipalCave_Text_16:
	.string "Mind the kettle. I’m Bisu. That’s\n"
	.string "Subarna, over there, with the shawl.\l"
	.string "She’s lost her memory, and I can’t lose\l"
	.string "mine. Between the two of us, we’ve got\l"
	.string "one good one.$"

SimlipalCave_Text_17:
	.string "I was a signalman, at Bangriposi.\n"
	.string "Thirty-one years, and I never once\l"
	.string "forgot a train. So when I did it, I\l"
	.string "couldn’t forget that either.$"

SimlipalCave_Text_18:
	.string "It was only four minutes. Nobody even\n"
	.string "asked about it. They gave me a CLOCK.$"

SimlipalCave_Text_19:
	.string "So I got interested in forgetting. I can\n"
	.string "do it for anybody. Only not me. It’s like\l"
	.string "cutting your own hair.$"

SimlipalCave_Text_20:
	.string "“Has one of yours got something it’d be\n"
	.string "happier without? It’ll have to be a\l"
	.string "move. I don’t do uncles.”$"

SimlipalCave_Text_21:
	.string "Which one?$"

SimlipalCave_Text_22:
	.string "And what’s it to be?$"

SimlipalCave_Text_23:
	.string "“{STR_VAR_2}. All of it, and it won’t come\n"
	.string "back. Not unless Subarna finds it.\l"
	.string "Sure?”$"

SimlipalCave_Text_24:
	.string "{STR_VAR_1} looks round, as if\n"
	.string "somebody’d said its name. Then it sits\l"
	.string "down, and scratches its ear.$"

SimlipalCave_Text_25:
	.string "Gone. Look at that. It’s lighter already.$"

SimlipalCave_Text_26:
	.string "It’s an EGG. It hasn’t done anything\n"
	.string "yet. Lucky thing.$"

SimlipalCave_Text_27:
	.string "It’s only got the one! You can’t take\n"
	.string "somebody’s only one.$"

SimlipalCave_Text_28:
	.string "No. That’s how you’re getting home, that\n"
	.string "one.$"

SimlipalCave_Text_29:
	.string "Keep it, then. Some things are better\n"
	.string "carried.$"

SimlipalCave_Text_30:
	.string "Hello! Have we met? …Good. I like it when\n"
	.string "I’m right.$"

SimlipalCave_Text_31:
	.string "I taught. For forty years. I had two\n"
	.string "thousand and eleven children, and I had\l"
	.string "every one of their names. They go now.\l"
	.string "One a day. It isn’t sad, it’s like birds.$"

SimlipalCave_Text_32:
	.string "It’s funny, though. It’s only MINE that\n"
	.string "go. Give me somebody else’s, and I can\l"
	.string "put my hand straight on it.$"

SimlipalCave_Text_33:
	.string "Hello! Have we met? You’ve got a very\n"
	.string "nice face. Bisu’s written you on my\l"
	.string "hand, look. “GOOD.”$"

SimlipalCave_Text_34:
	.string "“Has one of yours forgotten something\n"
	.string "it used to know?”$"

SimlipalCave_Text_35:
	.string "From when it was growing up? Or from\n"
	.string "before that, from its mother?$"

SimlipalCave_Text_36:
	.string "Then hold on to it. Both hands.$"

SimlipalCave_Text_37:
	.string "Shh. It’s coming. It’s on the tip of\n"
	.string "somebody’s tongue.$"

SimlipalCave_Text_38:
	.string "There! You see? It hadn’t gone\n"
	.string "anywhere. It had only sat down.$"

SimlipalCave_Text_39:
	.string "That’s an egg, my love. It’s still making\n"
	.string "them up.$"

SimlipalCave_Text_40:
	.string "No. It’s got all of that one still. How\n"
	.string "lovely. Imagine.$"

SimlipalCave_Text_41:
	.string "You came in on your toes. You LISTEN.\n"
	.string "Nobody does. I was forty before I did. I\l"
	.string "was a wedding drummer, I’d never heard\l"
	.string "anything but me.$"

SimlipalCave_Text_42:
	.string "Then I had a little girl, and she\n"
	.string "couldn’t hear at all. Not the drum. Not\l"
	.string "anything. And one night I’m playing, and\l"
	.string "she comes and puts her hand flat on the\l"
	.string "side of it.$"

SimlipalCave_Text_43:
	.string "And she starts to dance. A little bit\n"
	.string "AHEAD of me.$"

SimlipalCave_Text_44:
	.string "She’d got it out of the floor. It’d been\n"
	.string "there all the time, under the loud bit.\l"
	.string "So I came here, to learn what else there\l"
	.string "is. She comes on Sundays. She thinks I’m\l"
	.string "getting better.$"

SimlipalCave_Text_45:
	.string "There are two hidden things I can\n"
	.string "teach. They’re both called hidden, it\l"
	.string "saves time. One’s what a Pokémon’s got\l"
	.string "inside it that isn’t what it looks like.\l"
	.string "The other’s whatever’s in the ground\l"
	.string "you’re standing on.$"

SimlipalCave_Text_46:
	.string "It’ll still be there. That’s the thing\n"
	.string "about it.$"

SimlipalCave_Text_47:
	.string "There. Don’t do it loudly.$"

SimlipalCave_Text_48:
	.string "A signalman’s clock, on a cushion. It’s\n"
	.string "four minutes slow. He could put it right,\l"
	.string "he’s got the key on a string round his\l"
	.string "neck.$"

SimlipalCave_Text_49:
	.string "A shawl, and a long list of names, in\n"
	.string "chalk, on the floor. It’s been rained on\l"
	.string "from the ceiling. She’s writing them in\l"
	.string "again, wherever there’s room.$"

SimlipalCave_Text_50:
	.string "A drum, with its face to the wall.\n"
	.string "There’s one small, clean hand-shape on\l"
	.string "the side, where the varnish has been\l"
	.string "worn away.$"

SimlipalCave_Text_51:
	.string "It’s a door, all in one stone. It’s so\n"
	.string "cold that your hand sticks. There’s a\l"
	.string "draught coming from under it, and it\l"
	.string "smells of something you’ve never\l"
	.string "smelled before.$"

SimlipalCave_Text_52:
	.string "It smells of snow.$"

SimlipalCave_Text_53:
	.string "It’s shut from the other side.$"

SimlipalCave_Text_54:
	.string "The stone’s been rolled back, about as\n"
	.string "wide as you are. There’s snow on the\l"
	.string "floor. Somebody’s left a lamp, and a\l"
	.string "shovel.$"

SimlipalCave_Text_55:
	.string "Go through?$"

SimlipalCave_Text_56:
	.string "You walk uphill, in the dark, for a very\n"
	.string "long time. Your ears pop. Then they pop\l"
	.string "again.$"

SimlipalCave_Text_57:
	.string "The pool’s lit from the bottom. There’s\n"
	.string "nothing down there to light it. It’s\l"
	.string "humming, about as loudly as a cat.$"

SimlipalCave_Text_58:
	.string "Your Poké Balls have all gone warm.$"

SimlipalCave_Text_59:
	.string "Let one of your Pokémon go in?$"

SimlipalCave_Text_60:
	.string "{STR_VAR_1} puts its face right down to\n"
	.string "the water. There’s another face looking\l"
	.string "back up. It isn’t the same one.$"

SimlipalCave_Text_61:
	.string "It’s {STR_VAR_2}. It only happens ONCE,\n"
	.string "this. Is that who {STR_VAR_1} would like\l"
	.string "to be?$"

SimlipalCave_Text_62:
	.string "{STR_VAR_1} looks into the pool, and\n"
	.string "{STR_VAR_1} looks back out. It’s quite\l"
	.string "happy with that.$"

SimlipalCave_Text_63:
	.string "The light’s gone down. The water’s only\n"
	.string "water now, and it’s warm, the way a bed’s\l"
	.string "warm when somebody’s just got up.$"

SimlipalCave_Text_64:
	.string "You sit with your feet in it for a while.$"

SimlipalCave_Text_65:
	.string "It’s dark, and quite warm. Right at the\n"
	.string "bottom, if you wait, there’s one small\l"
	.string "spark, turning over.$"

SimlipalCave_Text_66:
	.string "You’d thought it was a crystal. It had\n"
	.string "thought you were one, too. You’re both a\l"
	.string "bit disappointed.$"

SimlipalCave_Text_67:
	.string "Wooper’s standing under a drip with its\n"
	.string "mouth open. It’s been waiting a while.\l"
	.string "…There.$"

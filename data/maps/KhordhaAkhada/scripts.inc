KhordhaAkhada_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaAkhada_OnTransition
	.byte 0

@ Beaten students stay out of the gap in the ropes.
KhordhaAkhada_OnTransition:
	call_if_defeated TRAINER_AKHADA_BIRA, KhordhaAkhada_EventScript_BiraAside
	call_if_defeated TRAINER_AKHADA_ISHA, KhordhaAkhada_EventScript_IshaAside
	end

KhordhaAkhada_EventScript_BiraAside::
	setobjectxyperm LOCALID_AKHADA_BIRA, 5, 11
	return

KhordhaAkhada_EventScript_IshaAside::
	setobjectxyperm LOCALID_AKHADA_ISHA, 9, 7
	return

KhordhaAkhada_EventScript_Bira::
	trainerbattle_single TRAINER_AKHADA_BIRA, KhordhaAkhada_Text_BiraIntro, KhordhaAkhada_Text_BiraLose, KhordhaAkhada_EventScript_BiraMoves
	say Name_Bira, KhordhaAkhada_Text_BiraAfter
	release
	end

KhordhaAkhada_EventScript_BiraMoves::
	say Name_Bira, KhordhaAkhada_Text_BiraAfter
	closemessage
	applymovement LOCALID_AKHADA_BIRA, KhordhaAkhada_Movement_BiraAside
	waitmovement 0
	release
	end

KhordhaAkhada_EventScript_Isha::
	trainerbattle_single TRAINER_AKHADA_ISHA, KhordhaAkhada_Text_IshaIntro, KhordhaAkhada_Text_IshaLose, KhordhaAkhada_EventScript_IshaMoves
	say Name_Isha, KhordhaAkhada_Text_IshaAfter
	release
	end

KhordhaAkhada_EventScript_IshaMoves::
	say Name_Isha, KhordhaAkhada_Text_IshaAfter
	closemessage
	applymovement LOCALID_AKHADA_ISHA, KhordhaAkhada_Movement_IshaAside
	waitmovement 0
	release
	end

KhordhaAkhada_Movement_BiraAside:
	walk_up
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

KhordhaAkhada_Movement_IshaAside:
	walk_up
	walk_right
	walk_right
	walk_in_place_faster_down
	step_end

KhordhaAkhada_EventScript_Kalpana::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, KhordhaAkhada_EventScript_KalpanaAfter
	say Name_Kalpana, KhordhaAkhada_Text_Kalpana1
	say Name_Kalpana, KhordhaAkhada_Text_Kalpana2
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_KALPANA, KhordhaAkhada_Text_KalpanaLose
	say Name_Kalpana, KhordhaAkhada_Text_Kalpana3
	say Name_Kalpana, KhordhaAkhada_Text_Kalpana4
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message KhordhaAkhada_Text_GotSeal
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_BADGE01_GET
	setvar VAR_ACT1_STATE, ACT1_SEAL
	say Name_Kalpana, KhordhaAkhada_Text_Kalpana5
	goto KhordhaAkhada_EventScript_GiveTM
	end

KhordhaAkhada_EventScript_GiveTM::
	setspeaker NULL
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, FALSE, KhordhaAkhada_EventScript_End
	setflag FLAG_RECEIVED_TM_KALPANA
	say Name_Kalpana, KhordhaAkhada_Text_KalpanaTM
	say Name_Kalpana, KhordhaAkhada_Text_KalpanaAfter
KhordhaAkhada_EventScript_End::
	release
	end

KhordhaAkhada_EventScript_KalpanaAfter::
	goto_if_unset FLAG_RECEIVED_TM_KALPANA, KhordhaAkhada_EventScript_GiveTM
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, KhordhaAkhada_EventScript_KalpanaLater
	say Name_Kalpana, KhordhaAkhada_Text_KalpanaAfter
	release
	end

KhordhaAkhada_EventScript_KalpanaLater::
	say Name_Kalpana, KhordhaAkhada_Text_KalpanaLater
	release
	end

KhordhaAkhada_EventScript_Machop::
	mon SPECIES_MACHOP, KhordhaAkhada_Text_Machop

KhordhaAkhada_EventScript_Shields::
	msgbox KhordhaAkhada_Text_Shields, MSGBOX_SIGN
	end

KhordhaAkhada_EventScript_Centre::
	msgbox KhordhaAkhada_Text_Centre, MSGBOX_SIGN
	end

KhordhaAkhada_Text_BiraIntro:
	.string "{SPEAKER SP_NAME_BIRA}Shoes off, eyes up! Good. Now try to\n"
	.string "get past me.$"

KhordhaAkhada_Text_BiraLose:
	.string "I blinked!$"

KhordhaAkhada_Text_BiraAfter:
	.string "I’ve held this gap for two years. You’re\n"
	.string "the fourth one through. I’m keeping a\l"
	.string "list too.$"

KhordhaAkhada_Text_IshaIntro:
	.string "{SPEAKER SP_NAME_ISHA}Bira stands like a wall. I don’t. I stand\n"
	.string "where you’re about to be.$"

KhordhaAkhada_Text_IshaLose:
	.string "…And you weren’t there.$"

KhordhaAkhada_Text_IshaAfter:
	.string "Her Falinks move as one. Don’t try to\n"
	.string "break the line. Wear it down.$"

KhordhaAkhada_Text_Kalpana1:
	.string "So you’re the one in pencil.\p"
	.string "Ketaki trained on this floor. My mother\n"
	.string "taught her. I was six. I carried the\l"
	.string "water.$"

KhordhaAkhada_Text_Kalpana2:
	.string "Everyone who comes here wants the\n"
	.string "sword. I teach the shield first. Do you\l"
	.string "know why?\p"
	.string "Because the shield on your arm doesn’t\n"
	.string "cover you. It covers the one beside\l"
	.string "you.\p"
	.string "Kalpana Paikaray, Khordha akhada. Show\n"
	.string "me who you’re covering.$"

KhordhaAkhada_Text_KalpanaLose:
	.string "Hah! There it is!$"

KhordhaAkhada_Text_Kalpana3:
	.string "You never once looked at me. You were\n"
	.string "watching your partner. Good.$"

KhordhaAkhada_Text_Kalpana4:
	.string "Ketaki hated the shield. Too heavy, she\n"
	.string "said. Too dull.\p"
	.string "Then she went home and held that door\n"
	.string "for thirty-one years. And one night.\p"
	.string "Take this. Don’t thank me. You earned it,\n"
	.string "and I’m annoyed about it.$"

KhordhaAkhada_Text_GotSeal:
	.string "{PLAYER} won the SHIELD SEAL from\n"
	.string "Kalpana!$"

KhordhaAkhada_Text_Kalpana5:
	.string "And this. It’s an old drill of ours. It’s\n"
	.string "nothing but breathing, standing and\l"
	.string "patience.$"

KhordhaAkhada_Text_KalpanaTM:
	.string "Bulk Up. It lifts a Pokémon’s Attack\n"
	.string "and Defense together. Sword and\l"
	.string "shield, you see? In that order, if you\l"
	.string "must.$"

KhordhaAkhada_Text_KalpanaAfter:
	.string "Go and have it written down at the\n"
	.string "League office. And {PLAYER}, there’s a\l"
	.string "man from your village on their bench.\p"
	.string "They’re giving him his answer today.\n"
	.string "Somebody he knows should be in the\l"
	.string "room.$"

KhordhaAkhada_Text_KalpanaLater:
	.string "I saw the film. Everyone has.\p"
	.string "I don’t know what I’d have told him\n"
	.string "either. Keep your feet under you,\l"
	.string "pencil.$"

KhordhaAkhada_Text_Machop:
	.string "Machop is holding a shield bigger than\n"
	.string "itself. It has been told it’s doing well.$"

KhordhaAkhada_Text_Shields:
	.string "Brass and buffalo hide, polished every\n"
	.string "morning. There’s a name scratched\l"
	.string "inside each one.\p"
	.string "One of them says KUNI, in very bad\n"
	.string "handwriting.$"

KhordhaAkhada_Text_Centre:
	.string "The great shield of the akhada. It has\n"
	.string "more dents than shine, and nobody\l"
	.string "would dream of fixing it.$"

@ [chakra life] written by world/build.py
KhordhaRoad_EventScript_WhiteOut::
	lockall
	setspeaker Name_Tea
	msgbox KhordhaRoad_Text_1, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setspeaker Name_Tea
	msgbox KhordhaRoad_Text_2, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	releaseall
	end

KhordhaRoad_EventScript_Natabar::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Natabar_c0
	goto_if_defeated TRAINER_CH_NATABAR2, KhordhaRoad_EventScript_Natabar_after
	setspeaker Name_Natabar
	msgbox KhordhaRoad_Text_3, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Natabar_ask
KhordhaRoad_EventScript_Natabar_c0::
	setspeaker Name_Natabar
	msgbox KhordhaRoad_Text_4, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_NATABAR2, KhordhaRoad_EventScript_Natabar_end
	goto KhordhaRoad_EventScript_Natabar_ask
KhordhaRoad_EventScript_Natabar_ask::
	setspeaker Name_Natabar
	msgbox KhordhaRoad_Text_5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Natabar_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_NATABAR2, KhordhaRoad_Text_6
KhordhaRoad_EventScript_Natabar_after::
	setspeaker Name_Natabar
	msgbox KhordhaRoad_Text_7, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Natabar_end::
	release
	end
KhordhaRoad_EventScript_Natabar_no::
	setspeaker Name_Natabar
	msgbox KhordhaRoad_Text_8, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Gouri::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Gouri_c0
	goto_if_defeated TRAINER_CH_GOURI2, KhordhaRoad_EventScript_Gouri_after
	setspeaker Name_Gouri
	msgbox KhordhaRoad_Text_9, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Gouri_ask
KhordhaRoad_EventScript_Gouri_c0::
	setspeaker Name_Gouri
	msgbox KhordhaRoad_Text_10, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_GOURI2, KhordhaRoad_EventScript_Gouri_end
	goto KhordhaRoad_EventScript_Gouri_ask
KhordhaRoad_EventScript_Gouri_ask::
	setspeaker Name_Gouri
	msgbox KhordhaRoad_Text_11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Gouri_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_GOURI2, KhordhaRoad_Text_12
KhordhaRoad_EventScript_Gouri_after::
	setspeaker Name_Gouri
	msgbox KhordhaRoad_Text_13, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Gouri_end::
	release
	end
KhordhaRoad_EventScript_Gouri_no::
	setspeaker Name_Gouri
	msgbox KhordhaRoad_Text_14, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Plough::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Chiku::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Chiku_c0
	setspeaker Name_Chiku
	msgbox KhordhaRoad_Text_16, MSGBOX_DEFAULT
	release
	end
KhordhaRoad_EventScript_Chiku_c0::
	setspeaker Name_Chiku
	msgbox KhordhaRoad_Text_17, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Pinch::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_18, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Mast::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_19, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Daya::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, KhordhaRoad_EventScript_Daya_c0
	setspeaker Name_Daya
	msgbox KhordhaRoad_Text_20, MSGBOX_DEFAULT
	release
	end
KhordhaRoad_EventScript_Daya_c0::
	setspeaker Name_Daya
	msgbox KhordhaRoad_Text_21, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Moti::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Jhunu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Jhunu_c0
	goto_if_defeated TRAINER_CH_JHUNU2, KhordhaRoad_EventScript_Jhunu_after
	setspeaker Name_Jhunu
	msgbox KhordhaRoad_Text_23, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Jhunu_ask
KhordhaRoad_EventScript_Jhunu_c0::
	setspeaker Name_Jhunu
	msgbox KhordhaRoad_Text_24, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_JHUNU2, KhordhaRoad_EventScript_Jhunu_end
	goto KhordhaRoad_EventScript_Jhunu_ask
KhordhaRoad_EventScript_Jhunu_ask::
	setspeaker Name_Jhunu
	msgbox KhordhaRoad_Text_25, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Jhunu_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_JHUNU2, KhordhaRoad_Text_26
KhordhaRoad_EventScript_Jhunu_after::
	setspeaker Name_Jhunu
	msgbox KhordhaRoad_Text_27, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Jhunu_end::
	release
	end
KhordhaRoad_EventScript_Jhunu_no::
	setspeaker Name_Jhunu
	msgbox KhordhaRoad_Text_28, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Babula::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, KhordhaRoad_EventScript_Babula_c0
	goto_if_defeated TRAINER_CH_BABULA2, KhordhaRoad_EventScript_Babula_after
	setspeaker Name_Babula
	msgbox KhordhaRoad_Text_29, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Babula_ask
KhordhaRoad_EventScript_Babula_c0::
	setspeaker Name_Babula
	msgbox KhordhaRoad_Text_30, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_BABULA2, KhordhaRoad_EventScript_Babula_end
	goto KhordhaRoad_EventScript_Babula_ask
KhordhaRoad_EventScript_Babula_ask::
	setspeaker Name_Babula
	msgbox KhordhaRoad_Text_31, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Babula_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_BABULA2, KhordhaRoad_Text_32
KhordhaRoad_EventScript_Babula_after::
	setspeaker Name_Babula
	msgbox KhordhaRoad_Text_33, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Babula_end::
	release
	end
KhordhaRoad_EventScript_Babula_no::
	setspeaker Name_Babula
	msgbox KhordhaRoad_Text_34, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Lift::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_35, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Sadhu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Sadhu_c0
	goto_if_defeated TRAINER_CH_SADHU2, KhordhaRoad_EventScript_Sadhu_after
	setspeaker Name_Sadhu
	msgbox KhordhaRoad_Text_36, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Sadhu_ask
KhordhaRoad_EventScript_Sadhu_c0::
	setspeaker Name_Sadhu
	msgbox KhordhaRoad_Text_37, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_SADHU2, KhordhaRoad_EventScript_Sadhu_end
	goto KhordhaRoad_EventScript_Sadhu_ask
KhordhaRoad_EventScript_Sadhu_ask::
	setspeaker Name_Sadhu
	msgbox KhordhaRoad_Text_38, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Sadhu_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_SADHU2, KhordhaRoad_Text_39
KhordhaRoad_EventScript_Sadhu_after::
	setspeaker Name_Sadhu
	msgbox KhordhaRoad_Text_40, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Sadhu_end::
	release
	end
KhordhaRoad_EventScript_Sadhu_no::
	setspeaker Name_Sadhu
	msgbox KhordhaRoad_Text_41, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Kanak::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, KhordhaRoad_EventScript_Kanak_c0
	goto_if_defeated TRAINER_CH_KANAK2, KhordhaRoad_EventScript_Kanak_after
	setspeaker Name_Kanak
	msgbox KhordhaRoad_Text_42, MSGBOX_DEFAULT
	goto KhordhaRoad_EventScript_Kanak_ask
KhordhaRoad_EventScript_Kanak_c0::
	setspeaker Name_Kanak
	msgbox KhordhaRoad_Text_43, MSGBOX_DEFAULT
	goto_if_defeated TRAINER_CH_KANAK2, KhordhaRoad_EventScript_Kanak_end
	goto KhordhaRoad_EventScript_Kanak_ask
KhordhaRoad_EventScript_Kanak_ask::
	setspeaker Name_Kanak
	msgbox KhordhaRoad_Text_44, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Kanak_no
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_KANAK2, KhordhaRoad_Text_45
KhordhaRoad_EventScript_Kanak_after::
	setspeaker Name_Kanak
	msgbox KhordhaRoad_Text_46, MSGBOX_DEFAULT
KhordhaRoad_EventScript_Kanak_end::
	release
	end
KhordhaRoad_EventScript_Kanak_no::
	setspeaker Name_Kanak
	msgbox KhordhaRoad_Text_47, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Drink::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DEERLING, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_48, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Seed::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MANKEY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_49, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Bee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_COMBEE, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_50, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Drip::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_51, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_OurSign24::
	msgbox KhordhaRoad_Text_52, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_OurSign25::
	msgbox KhordhaRoad_Text_53, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_OurHillDoor::
	lockall
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL12, KhordhaRoad_EventScript_OurHillDoor_home
	setspeaker NULL
	msgbox KhordhaRoad_Text_54, MSGBOX_DEFAULT
	releaseall
	end
KhordhaRoad_EventScript_OurHillDoor_home::
	setspeaker NULL
	msgbox KhordhaRoad_Text_55, MSGBOX_DEFAULT
	releaseall
	end

KhordhaRoad_EventScript_OurSwing::
	lockall
	setspeaker NULL
	msgbox KhordhaRoad_Text_56, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_OurSwing_no
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8004, FILM_SWING
	gettimeofday
	goto_if_ne VAR_0x8000, TIME_NIGHT, KhordhaRoad_EventScript_OurSwing_go
	setvar VAR_0x8004, FILM_SWING_NIGHT
KhordhaRoad_EventScript_OurSwing_go::
	callnative ChakraPicture_Show
	waitstate
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_set FLAG_CH_SWUNG, KhordhaRoad_EventScript_OurSwing_no
	setflag FLAG_CH_SWUNG
	setspeaker NULL
	msgbox KhordhaRoad_Text_57, MSGBOX_DEFAULT
KhordhaRoad_EventScript_OurSwing_no::
	releaseall
	end

KhordhaRoad_EventScript_Lokanath::
	lock
	faceplayer
	goto_if_set FLAG_CH_POND_TOLD, KhordhaRoad_EventScript_Lokanath_again
	setspeaker Name_Lokanath
	msgbox KhordhaRoad_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Lokanath
	msgbox KhordhaRoad_Text_59, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox KhordhaRoad_Text_60, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Lokanath_no
	setspeaker Name_Lokanath
	msgbox KhordhaRoad_Text_61, MSGBOX_DEFAULT
	delay 50
	applymovement LOCALID_KHORDHA_ROAD_LOKANATH, KhordhaRoad_Movement_62
	waitmovement 0
	delay 40
	setspeaker Name_Lokanath
	msgbox KhordhaRoad_Text_63, MSGBOX_DEFAULT
	setflag FLAG_CH_POND_TOLD
KhordhaRoad_EventScript_Lokanath_no::
	release
	end
KhordhaRoad_EventScript_Lokanath_again::
	setspeaker Name_Lokanath
	msgbox KhordhaRoad_Text_64, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Dulu::
	lock
	faceplayer
	goto_if_set FLAG_CH_SWUNG, KhordhaRoad_EventScript_Dulu_c0
	setspeaker Name_Dulu
	msgbox KhordhaRoad_Text_65, MSGBOX_DEFAULT
	release
	end
KhordhaRoad_EventScript_Dulu_c0::
	setspeaker Name_Dulu
	msgbox KhordhaRoad_Text_66, MSGBOX_DEFAULT
	release
	end

KhordhaRoad_EventScript_Skate::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SURSKIT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_67, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Pads::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LOTAD, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox KhordhaRoad_Text_68, MSGBOX_DEFAULT
	waitmoncry
	release
	end

KhordhaRoad_EventScript_Sit::
	lockall
	fadeoutbgm 4
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, KhordhaRoad_Movement_69
	waitmovement 0
	delay 90
	setspeaker NULL
	msgbox KhordhaRoad_Text_70, MSGBOX_DEFAULT
	closemessage
	delay 60
	random 3
	goto_if_ne VAR_RESULT, 0, KhordhaRoad_EventScript_Sit_alone
	addobject LOCALID_KHORDHA_ROAD_GUEST
	applymovement LOCALID_KHORDHA_ROAD_GUEST, KhordhaRoad_Movement_71
	waitmovement 0
	waitse
	playmoncry SPECIES_RALTS, CRY_MODE_FAINT
	waitmoncry
	delay 40
	setspeaker NULL
	msgbox KhordhaRoad_Text_72, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KhordhaRoad_EventScript_Sit_still
	closemessage
	removeobject LOCALID_KHORDHA_ROAD_GUEST
	applymovement LOCALID_CAMERA, KhordhaRoad_Movement_73
	waitmovement 0
	special RemoveCameraObject
	fadeinbgm 4
	setwildbattle SPECIES_RALTS, 9
	dowildbattle
	releaseall
	end
KhordhaRoad_EventScript_Sit_still::
	setspeaker NULL
	msgbox KhordhaRoad_Text_74, MSGBOX_DEFAULT
	closemessage
	delay 90
	removeobject LOCALID_KHORDHA_ROAD_GUEST
KhordhaRoad_EventScript_Sit_alone::
	applymovement LOCALID_CAMERA, KhordhaRoad_Movement_75
	waitmovement 0
	special RemoveCameraObject
	special HealPlayerParty
	fadeinbgm 4
	releaseall
	end

KhordhaRoad_EventScript_Alt_home::
	setmetatile 32, 11, 836, 0
	return

KhordhaRoad_Text_1:
	.string "There you are. No, don’t get up.\n"
	.string "Somebody carried you in out of the sun,\l"
	.string "and wouldn’t give a name.$"

KhordhaRoad_Text_2:
	.string "There, all well again. That’s two cups on\n"
	.string "the list.$"

KhordhaRoad_Text_3:
	.string "The stream comes down off the red hill,\n"
	.string "has a rest in the pond, and then it\l"
	.string "comes to work.\p"
	.string "Nobody pays it. We say thank you at\n"
	.string "harvest.$"

KhordhaRoad_Text_4:
	.string "They ask me what I’m planting this year.\n"
	.string "Rice. What else would I be planting?\p"
	.string "…And one row of marigolds. For the boy’s\n"
	.string "wedding. He doesn’t know about it yet.$"

KhordhaRoad_Text_5:
	.string "Lotad’s been standing in the wet all\n"
	.string "day, wanting something to do. Battle?$"

KhordhaRoad_Text_6:
	.string "Ha! Straight off its lily.$"

KhordhaRoad_Text_7:
	.string "Back in the paddy with you. Good battle,\n"
	.string "child.$"

KhordhaRoad_Text_8:
	.string "No hurry. Rice teaches you that.$"

KhordhaRoad_Text_9:
	.string "My husband talks to the rice. It’s been\n"
	.string "growing very fast lately.\p"
	.string "I think it’s trying to get away.$"

KhordhaRoad_Text_10:
	.string "It’s up to my waist now. He’s stopped\n"
	.string "talking to it. He says it isn’t listening\l"
	.string "to him any more.$"

KhordhaRoad_Text_11:
	.string "I’ve got one that doesn’t run off. It\n"
	.string "bites, a little. Battle?$"

KhordhaRoad_Text_12:
	.string "Well! It never listens to me either.$"

KhordhaRoad_Text_13:
	.string "Don’t tell him you won. He’ll want to talk\n"
	.string "to YOURS.$"

KhordhaRoad_Text_14:
	.string "Then mind the seedlings on your way.$"

KhordhaRoad_Text_15:
	.string "Tauros ploughs any old way until\n"
	.string "somebody’s watching. Then he does it\l"
	.string "beautifully.$"

KhordhaRoad_Text_16:
	.string "It’s got my biscuit! I don’t want it\n"
	.string "BACK. I want it to say SORRY.$"

KhordhaRoad_Text_17:
	.string "It said sorry! It gave me half. The wet\n"
	.string "half.$"

KhordhaRoad_Text_18:
	.string "Krabby is holding a biscuit over its\n"
	.string "head. It isn’t going to eat it. It just\l"
	.string "likes being chased.$"

KhordhaRoad_Text_19:
	.string "Wingull has decided that this is its\n"
	.string "boat. It has decided that about all the\l"
	.string "boats.$"

KhordhaRoad_Text_20:
	.string "Khordha? Straight on, left at the tree\n"
	.string "that fell down, and say hello to the\l"
	.string "banyan.\p"
	.string "Paris? Straight on, left at the tree\n"
	.string "that fell down. I’ve sent eleven people\l"
	.string "to Paris. Nobody’s ever come back to\l"
	.string "complain.$"

KhordhaRoad_Text_21:
	.string "You found it, then! You see? That’s one\n"
	.string "for Khordha. It’s still eleven for Paris.$"

KhordhaRoad_Text_22:
	.string "This is where Deepak’s ninety litres\n"
	.string "come from. Miltank watches him ride off\l"
	.string "every morning with the face of\l"
	.string "somebody who knows about the brakes.$"

KhordhaRoad_Text_23:
	.string "Every sheet I own went out to sea. Then\n"
	.string "every sheet I own came back. Salty, but\l"
	.string "folded.\p"
	.string "All right, not folded. But I tell people\n"
	.string "folded.$"

KhordhaRoad_Text_24:
	.string "I gave two of the sheets away. There’s\n"
	.string "a family up the road that lost theirs.\l"
	.string "They’ll dry stiff, and they’ll smell of\l"
	.string "the sea. They said that’s all right.$"

KhordhaRoad_Text_25:
	.string "Swablu dries things by sitting on them.\n"
	.string "It needs the exercise. Battle?$"

KhordhaRoad_Text_26:
	.string "And there goes the peg basket.$"

KhordhaRoad_Text_27:
	.string "That’s the most use anybody’s had out\n"
	.string "of that bird all week.$"

KhordhaRoad_Text_28:
	.string "All right. Don’t touch the white one, it’s\n"
	.string "still wet.$"

KhordhaRoad_Text_29:
	.string "There’s a form for moving a tree. The\n"
	.string "owner has to sign it. The hill owns the\l"
	.string "tree. So I’ve written to the hill.$"

KhordhaRoad_Text_30:
	.string "The hill hasn’t answered. I’ve sent it a\n"
	.string "reminder. In the meantime people have\l"
	.string "started having lunch on the tree, so\l"
	.string "now there’s a petition to keep it.$"

KhordhaRoad_Text_31:
	.string "The hill’s in no hurry. Machop could do\n"
	.string "with a break. Battle?$"

KhordhaRoad_Text_32:
	.string "I’ll have to put that in the report.$"

KhordhaRoad_Text_33:
	.string "“Delay, owing to a battle.” There’s a\n"
	.string "box for it. There’s a box for everything.$"

KhordhaRoad_Text_34:
	.string "Quite right. You’d need a form.$"

KhordhaRoad_Text_35:
	.string "Machop has lifted one end. Now it has to\n"
	.string "decide what to do about the other end.$"

KhordhaRoad_Text_36:
	.string "Letters don’t mind the rain. Postmen do.\p"
	.string "This one’s been going round for three\n"
	.string "weeks. It only says, “To the girl who\l"
	.string "shared her umbrella, Khordha Road.” I’ve\l"
	.string "asked everybody. …It wasn’t you, was\l"
	.string "it?$"

KhordhaRoad_Text_37:
	.string "I found her! She keeps a stall in\n"
	.string "Khordha. She remembers the umbrella.\l"
	.string "She doesn’t remember HIM. She’s written\l"
	.string "back to say so, and he’s written back to\l"
	.string "that.\p"
	.string "I’m a very busy man now.$"

KhordhaRoad_Text_38:
	.string "Fletchling carries the small ones.\n"
	.string "Battle, while I look through my bag?$"

KhordhaRoad_Text_39:
	.string "Delivered. Right to my door.$"

KhordhaRoad_Text_40:
	.string "I’ll tell it that it only lost to\n"
	.string "somebody going the right way.$"

KhordhaRoad_Text_41:
	.string "Another day. I come past every day.$"

KhordhaRoad_Text_42:
	.string "All of it starts here. The pond, the\n"
	.string "paddy, everybody’s tea.\p"
	.string "First water’s for whoever’s thirsty.\n"
	.string "Second’s for the pot. That’s\l"
	.string "Grandmother’s rule. She has eleven, but\l"
	.string "that one’s the best.\p"
	.string "There’s a crack in the rock beside the\n"
	.string "upper fall. It breathes. Deerling won’t\l"
	.string "drink on that side.$"

KhordhaRoad_Text_43:
	.string "The pond’s a hand lower than last week.\n"
	.string "It’ll come back. It’s waiting for the\l"
	.string "rain, the same as everybody.$"

KhordhaRoad_Text_44:
	.string "Rule twelve: nobody leaves the forest\n"
	.string "without a battle. Will you?$"

KhordhaRoad_Text_45:
	.string "The forest says well done. I heard it.$"

KhordhaRoad_Text_46:
	.string "I made that one up. Don’t tell\n"
	.string "Grandmother.$"

KhordhaRoad_Text_47:
	.string "It’s all right. Rules can wait. So can I.$"

KhordhaRoad_Text_48:
	.string "Deerling drinks, looks up, drinks. If you\n"
	.string "breathe quietly, it forgets to be afraid\l"
	.string "of you.$"

KhordhaRoad_Text_49:
	.string "Mankey throws a sal seed at you. Sal\n"
	.string "seeds have wings, so it takes a while to\l"
	.string "arrive.$"

KhordhaRoad_Text_50:
	.string "Three faces, one hum. The cashews here\n"
	.string "fruit twice as well as the ones across\l"
	.string "the bay, and Sumati says that’s who to\l"
	.string "thank.$"

KhordhaRoad_Text_51:
	.string "Wooper is letting the stream go through\n"
	.string "its mouth and out again. It has been\l"
	.string "doing this all day. It looks wonderful.$"

KhordhaRoad_Text_52:
	.string "Milk cans by the door, and a pair of\n"
	.string "brakes, still in the packet.$"

KhordhaRoad_Text_53:
	.string "A line of little sal seeds on the step,\n"
	.string "sorted by size. Somebody small is very\l"
	.string "serious about this.$"

KhordhaRoad_Text_54:
	.string "There’s a light on. You knock. Something\n"
	.string "inside laughs, very quietly, and nobody\l"
	.string "comes.$"

KhordhaRoad_Text_55:
	.string "The door’s open.$"

KhordhaRoad_Text_56:
	.string "A plank on two ropes. The bark’s worn\n"
	.string "smooth where they go over. Have a go?$"

KhordhaRoad_Text_57:
	.string "Your shoes are wet. You didn’t notice\n"
	.string "when.$"

KhordhaRoad_Text_58:
	.string "The frogs came by themselves. I didn’t\n"
	.string "ask for any frogs. You dig a hole, and it\l"
	.string "rains, and one morning somebody’s living\l"
	.string "in it.$"

KhordhaRoad_Text_59:
	.string "Eleven years, with a spade. My wife said,\n"
	.string "“It’s a hole.” I said, “It’s a pond.” She\l"
	.string "said, “When?”$"

KhordhaRoad_Text_60:
	.string "Ask him why he dug it?$"

KhordhaRoad_Text_61:
	.string "My brother used to fetch the water. It\n"
	.string "was four kilometres. So.$"

KhordhaRoad_Movement_62:
	walk_in_place_faster_left
	step_end

KhordhaRoad_Text_63:
	.string "He’d have liked the swing.$"

KhordhaRoad_Text_64:
	.string "It’s nine feet in the middle. I know,\n"
	.string "because I’m five foot four, and I was\l"
	.string "standing on a chair.$"

KhordhaRoad_Text_65:
	.string "It’s not your turn. …It’s nobody’s turn.\n"
	.string "You can have nobody’s turn.$"

KhordhaRoad_Text_66:
	.string "You screamed! It’s all right. Everybody\n"
	.string "does, the first time it goes out over\l"
	.string "the water.\p"
	.string "Dadu did. He says it was a cough.$"

KhordhaRoad_Text_67:
	.string "Surskit stands on the water, as if\n"
	.string "nobody’s ever told it about water.$"

KhordhaRoad_Text_68:
	.string "Lotad’s come out to see who’s shouting.\n"
	.string "It’s got a frog on. The frog doesn’t\l"
	.string "know it’s a lift.$"

KhordhaRoad_Movement_69:
	walk_slow_up
	walk_slow_up
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

KhordhaRoad_Text_70:
	.string "Under all the other sounds, the spring.\n"
	.string "It’s been talking the whole time.$"

KhordhaRoad_Movement_71:
	walk_slow_down
	step_end

KhordhaRoad_Text_72:
	.string "Ralts. It hasn’t seen you. Move?$"

KhordhaRoad_Movement_73:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_down
	walk_slow_down
	step_end

KhordhaRoad_Text_74:
	.string "You keep still. So does it. For a while\n"
	.string "there are two of you.$"

KhordhaRoad_Movement_75:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_down
	walk_slow_down
	step_end
@ [/chakra life]
KhordhaRoad_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, KhordhaRoad_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, KhordhaRoad_OnLoad
	.byte 0

@ The house on the hill is shut until the twelfth seal (world/hillhouse.py).
KhordhaRoad_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL12, KhordhaRoad_EventScript_Alt_home
	end

@ Farida and Sumati are at the League office while the answer is read out.
KhordhaRoad_OnTransition:
	setflag FLAG_TEMP_12          @ whoever comes to the seat by the falls isn't there until it comes (world/quiet.py)
	clearflag FLAG_HIDE_ROAD_CROWD
	call_if_eq VAR_ACT1_STATE, ACT1_SEAL, KhordhaRoad_EventScript_CrowdGone
	end

KhordhaRoad_EventScript_CrowdGone::
	setflag FLAG_HIDE_ROAD_CROWD
	return

@ The first battle.
KhordhaRoad_EventScript_MiniTop::
	lockall
	applymovement LOCALID_ROAD_MINI, KhordhaRoad_Movement_MiniTop
	waitmovement 0
	goto KhordhaRoad_EventScript_MiniBattle

KhordhaRoad_EventScript_MiniBottom::
	lockall
	applymovement LOCALID_ROAD_MINI, KhordhaRoad_Movement_MiniBottom
	waitmovement 0
	goto KhordhaRoad_EventScript_MiniBattle

KhordhaRoad_Movement_MiniTop:
	emote_exclamation_mark
	delay_16
	delay_16
	walk_left
	step_end

KhordhaRoad_Movement_MiniBottom:
	emote_exclamation_mark
	delay_16
	delay_16
	walk_down
	walk_left
	step_end

KhordhaRoad_EventScript_Mini::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_BEAT_MINI, KhordhaRoad_EventScript_MiniAfter
KhordhaRoad_EventScript_MiniBattle::
	say Name_Mini, KhordhaRoad_Text_Mini1
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROAD_MINI
@ A first battle between friends: losing it heals the party and the story goes on.
	trainerbattle_earlyrival TRAINER_MINI, RIVAL_BATTLE_HEAL_AFTER, KhordhaRoad_Text_MiniLose, KhordhaRoad_Text_MiniWin
	setvar VAR_ACT1_STATE, ACT1_BEAT_MINI
	goto_if_eq VAR_RESULT, TRUE, KhordhaRoad_EventScript_MiniWon
	say Name_Mini, KhordhaRoad_Text_Mini2
	goto KhordhaRoad_EventScript_MiniHeals

KhordhaRoad_EventScript_MiniWon::
	say Name_Mini, KhordhaRoad_Text_MiniWon
KhordhaRoad_EventScript_MiniHeals::
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Mini, KhordhaRoad_Text_Mini3
	releaseall
	end

@ Mini stays by the first meadow and patches the party up as often as asked.
KhordhaRoad_EventScript_MiniAfter::
	say Name_Mini, KhordhaRoad_Text_Mini4
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Mini, KhordhaRoad_Text_Mini3
	release
	end

KhordhaRoad_EventScript_Raghu::
	trainerbattle_single TRAINER_RAGHU, KhordhaRoad_Text_RaghuIntro, KhordhaRoad_Text_RaghuLose
	say Name_Raghu, KhordhaRoad_Text_RaghuAfter
	release
	end

KhordhaRoad_EventScript_Deepak::
	trainerbattle_single TRAINER_DEEPAK, KhordhaRoad_Text_DeepakIntro, KhordhaRoad_Text_DeepakLose
	say Name_Deepak, KhordhaRoad_Text_DeepakAfter
	release
	end

KhordhaRoad_EventScript_Farida::
	trainerbattle_single TRAINER_FARIDA, KhordhaRoad_Text_FaridaIntro, KhordhaRoad_Text_FaridaLose
	say Name_Farida, KhordhaRoad_Text_FaridaAfter
	release
	end

KhordhaRoad_EventScript_Sumati::
	trainerbattle_single TRAINER_SUMATI, KhordhaRoad_Text_SumatiIntro, KhordhaRoad_Text_SumatiLose
	say Name_Sumati, KhordhaRoad_Text_SumatiAfter
	release
	end

KhordhaRoad_EventScript_Chandan::
	trainerbattle_single TRAINER_CHANDAN, KhordhaRoad_Text_ChandanIntro, KhordhaRoad_Text_ChandanLose
	say Name_Chandan, KhordhaRoad_Text_ChandanAfter
	release
	end

@ Tea under the banyan heals the party.
KhordhaRoad_EventScript_Tea::
	lock
	faceplayer
	say Name_Tea, KhordhaRoad_Text_Tea1
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	setrespawn HEAL_LOCATION_KHORDHA_ROAD
	say Name_Tea, KhordhaRoad_Text_Tea2
	release
	end

KhordhaRoad_EventScript_Mareep::
	mon SPECIES_MAREEP, KhordhaRoad_Text_Mareep

KhordhaRoad_EventScript_Milestone::
	msgbox KhordhaRoad_Text_Milestone, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_Signpost::
	msgbox KhordhaRoad_Text_Signpost, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_TubeWell::
	msgbox KhordhaRoad_Text_TubeWell, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_FallenSal::
	msgbox KhordhaRoad_Text_FallenSal, MSGBOX_SIGN
	end

KhordhaRoad_EventScript_Banyan::
	msgbox KhordhaRoad_Text_Banyan, MSGBOX_SIGN
	end

KhordhaRoad_Text_Mini1:
	.string "STOP! You’re {PLAYER}! You asked the\n"
	.string "League for the gym! To its FACE!\p"
	.string "I’m Mini. This is Tiger. He’s not scared\n"
	.string "of anything. Except brinjal. Quick,\l"
	.string "before lunch!$"

KhordhaRoad_Text_MiniLose:
	.string "Tiger! That was so good! We lost, but\n"
	.string "that was SO good!$"

KhordhaRoad_Text_MiniWin:
	.string "We won? Tiger, we WON!$"

KhordhaRoad_Text_MiniWon:
	.string "That one doesn’t count. You’ve had a\n"
	.string "Pokémon for an hour! Hold still. Bananas\l"
	.string "first, then you go again.$"

KhordhaRoad_Text_Mini2:
	.string "Hold still. I’ve got two bananas and a\n"
	.string "bandage, and I only need one banana.$"

KhordhaRoad_Text_Mini3:
	.string "The tall grass is full of Pokémon. Tire\n"
	.string "one out, then throw a ball. That’s the\l"
	.string "whole secret!$"

KhordhaRoad_Text_Mini4:
	.string "You’re back! Hold still. I went and got\n"
	.string "more bananas.$"

KhordhaRoad_Text_RaghuIntro:
	.string "{SPEAKER SP_NAME_RAGHU}Shh… The sea’s quiet today. It’s being\n"
	.string "polite. Battle me while it lasts.$"

KhordhaRoad_Text_RaghuLose:
	.string "Ha! Hooked my own sleeve.$"

KhordhaRoad_Text_RaghuAfter:
	.string "I didn’t come down to the water for two\n"
	.string "weeks after. Then my Krabby came and\l"
	.string "fetched me.$"

KhordhaRoad_Text_DeepakIntro:
	.string "{SPEAKER SP_NAME_DEEPAK}Ninety litres, two cans, no brakes!\n"
	.string "You’ve got one minute before the milk\l"
	.string "minds!$"

KhordhaRoad_Text_DeepakLose:
	.string "There goes my minute!$"

KhordhaRoad_Text_DeepakAfter:
	.string "I do Balugaon first now, every morning.\n"
	.string "No charge till the roofs are on. Don’t\l"
	.string "tell my father.$"

KhordhaRoad_Text_FaridaIntro:
	.string "{SPEAKER SP_NAME_FARIDA}Don’t move! There’s a Flamigo behind\n"
	.string "you… Gone. Well, now you owe me a\l"
	.string "battle.$"

KhordhaRoad_Text_FaridaLose:
	.string "I should have filmed that.$"

KhordhaRoad_Text_FaridaAfter:
	.string "The birds came back before the people\n"
	.string "did. I film everything now. Somebody\l"
	.string "should have a record.$"

KhordhaRoad_Text_SumatiIntro:
	.string "{SPEAKER SP_NAME_SUMATI}Mind the saplings! That big sal came\n"
	.string "down, so I’m planting six where it\l"
	.string "stood. Now, battle!$"

KhordhaRoad_Text_SumatiLose:
	.string "Down like a sal!$"

KhordhaRoad_Text_SumatiAfter:
	.string "Cashew on the slope, sal along the road.\n"
	.string "Something for this year, and something\l"
	.string "for the grandchildren.$"

KhordhaRoad_Text_ChandanIntro:
	.string "{SPEAKER SP_NAME_CHANDAN}You’re going to the akhada? Then you\n"
	.string "go through me. It’s not a rule. I just\l"
	.string "like saying it.$"

KhordhaRoad_Text_ChandanLose:
	.string "My feet! She’s going to ask about my\n"
	.string "feet!$"

KhordhaRoad_Text_ChandanAfter:
	.string "Madam Kalpana won’t look at your\n"
	.string "Pokémon first. She’ll look at how you’re\l"
	.string "standing.$"

KhordhaRoad_Text_Tea1:
	.string "Sit, sit! It’s only a shower, and the\n"
	.string "banyan’s the best roof on this road.\p"
	.string "Ginger tea for you, and a biscuit for\n"
	.string "everyone with paws, claws or petals.$"

KhordhaRoad_Text_Tea2:
	.string "There, all well again. Pay me when you’re\n"
	.string "famous. I’ve got a list.$"

KhordhaRoad_Text_Mareep:
	.string "Mareep hums like a transformer. It\n"
	.string "smells of warm milk.$"

KhordhaRoad_Text_Milestone:
	.string "Khordha 34 km. Somebody has washed the\n"
	.string "mud off it.$"

KhordhaRoad_Text_Signpost:
	.string "North: Khordha. South: Balugaon and the\n"
	.string "lake.\p"
	.string "Under it, in chalk: ROAD BLOCKED, GO\n"
	.string "ROUND BY THE GRASS.$"

KhordhaRoad_Text_TubeWell:
	.string "The handle squeaks. The water is worth\n"
	.string "it.$"

KhordhaRoad_Text_FallenSal:
	.string "A great sal tree, across the whole road.\n"
	.string "It stood for a hundred years and lay\l"
	.string "down in one night.\p"
	.string "There’s a path through the grass on\n"
	.string "the east side.$"

KhordhaRoad_Text_Banyan:
	.string "The seat around the banyan is worn\n"
	.string "smooth. Travellers have been waiting\l"
	.string "out the rain here for a very long time.$"

@ Written by world/build.py. Edit world/, not this file.
Sundarbans_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Sundarbans_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Sundarbans_OnLoad
	.byte 0

Sundarbans_OnTransition:
	setflag FLAG_TEMP_12
	call Sundarbans_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_ge VAR_ACT1_STATE, ACT1_HOME, Sundarbans_EventScript_Show_TEMP_13
	setflag FLAG_CH_SEEN_SUNDARBANS
	end

Sundarbans_OnLoad:
	call_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Alt_free
	end

Sundarbans_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Show_TEMP_12No
	goto_if_set FLAG_CH_FIFTH, Sundarbans_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
Sundarbans_EventScript_Show_TEMP_12No:
	return

Sundarbans_EventScript_Show_TEMP_13::
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Show_TEMP_13No
	clearflag FLAG_TEMP_13
	return

Sundarbans_EventScript_Show_TEMP_13No::
	return

Sundarbans_EventScript_Sign1::
	msgbox Sundarbans_Text_1, MSGBOX_SIGN
	end

Sundarbans_EventScript_Sign2::
	msgbox Sundarbans_Text_2, MSGBOX_SIGN
	end

Sundarbans_EventScript_Phulmoni::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Phulmoni_c0
	setspeaker Name_Phulmoni
	msgbox Sundarbans_Text_3, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Phulmoni_c0::
	setspeaker Name_Phulmoni
	msgbox Sundarbans_Text_4, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Kalu::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Kalu_c0
	setspeaker Name_Kalu
	msgbox Sundarbans_Text_5, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Kalu_c0::
	setspeaker Name_Kalu
	msgbox Sundarbans_Text_6, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Tuktuki::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Tuktuki_c0
	setspeaker Name_Tuktuki
	msgbox Sundarbans_Text_7, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Tuktuki_c0::
	setspeaker Name_Tuktuki
	msgbox Sundarbans_Text_8, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Gouri::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Gouri_c0
	setspeaker Name_Gouri
	msgbox Sundarbans_Text_9, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Gouri_c0::
	setspeaker Name_Gouri
	msgbox Sundarbans_Text_10, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Heron::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sundarbans_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sundarbans_EventScript_Sign3::
	msgbox Sundarbans_Text_12, MSGBOX_SIGN
	end

Sundarbans_EventScript_Sign4::
	msgbox Sundarbans_Text_13, MSGBOX_SIGN
	end

Sundarbans_EventScript_Goat2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKIDDO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Sundarbans_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Sundarbans_EventScript_Gate::
	lock
	faceplayer
	setspeaker NULL
	setspeaker NULL
	msgbox Sundarbans_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Sundarbans_Text_16, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox Sundarbans_Text_17, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Anjali::
	trainerbattle_single TRAINER_CH_ANJALI2, Sundarbans_Text_18, Sundarbans_Text_19
	setspeaker Name_Anjali2
	msgbox Sundarbans_Text_20, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Subir::
	trainerbattle_single TRAINER_CH_SUBIR2, Sundarbans_Text_21, Sundarbans_Text_22
	setspeaker Name_Subir2
	msgbox Sundarbans_Text_23, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Rokeya::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, Sundarbans_EventScript_Rokeya_after
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_24, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox Sundarbans_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_26, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_27, MSGBOX_DEFAULT
	delay 30
	applymovement LOCALID_SUNDARBANS_ROKEYA, Sundarbans_Movement_28
	waitmovement 0
	delay 30
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_30, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_32, MSGBOX_DEFAULT
	applymovement LOCALID_SUNDARBANS_ROKEYA, Sundarbans_Movement_33
	waitmovement 0
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_35, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_SUNDARBANS_ROKEYA
	trainerbattle_no_intro TRAINER_CH_ROKEYA2, Sundarbans_Text_36
	delay 30
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_37, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SUNDARBANS_ROKEYA, Sundarbans_Movement_38
	waitmovement 0
	delay 60
	setspeaker NULL
	msgbox Sundarbans_Text_39, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_40, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker NULL
	msgbox Sundarbans_Text_42, MSGBOX_DEFAULT
	closemessage
	playse SE_SWITCH
	delay 40
	call Sundarbans_EventScript_Alt_free
	special DrawWholeMapView
	playse SE_M_THUNDERBOLT
	delay 60
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_RAIKOU, CRY_MODE_NORMAL
	applymovement LOCALID_SUNDARBANS_RAIKOU, Sundarbans_Movement_44
	waitmovement 0
	waitmoncry
	setspeaker NULL
	msgbox Sundarbans_Text_45, MSGBOX_DEFAULT
	closemessage
	delay 40
	playse SE_THUNDER
	fadescreen FADE_TO_WHITE
	removeobject LOCALID_SUNDARBANS_RAIKOU
	delay 30
	fadescreen FADE_FROM_WHITE
	delay 60
	setspeaker NULL
	msgbox Sundarbans_Text_46, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_SUNDARBANS_ROKEYA, Sundarbans_Movement_47
	waitmovement 0
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_48, MSGBOX_DEFAULT
	delay 60
	applymovement LOCALID_SUNDARBANS_ROKEYA, Sundarbans_Movement_49
	waitmovement 0
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	playfanfare MUS_OBTAIN_BADGE
	message Sundarbans_Text_51
	waitfanfare
	waitmessage
	waitbuttonpress
	setflag FLAG_CH_SEAL10
	setvar VAR_ACT1_STATE, ACT1_SEAL10
	delay 20
Sundarbans_EventScript_Rokeya_tm::
	setspeaker NULL
	giveitem ITEM_TM_SLUDGE_BOMB
	goto_if_eq VAR_RESULT, FALSE, Sundarbans_EventScript_Rokeya_bagfull
	setflag FLAG_CH_TM_ROKEYA
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_52, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_53, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_54, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_56, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Rokeya_bagfull::
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_57, MSGBOX_DEFAULT
	release
	end
Sundarbans_EventScript_Rokeya_after::
	goto_if_unset FLAG_CH_TM_ROKEYA, Sundarbans_EventScript_Rokeya_tm
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_58, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox Sundarbans_Text_59, MSGBOX_DEFAULT
	release
	end

Sundarbans_EventScript_Alt_free::
	setmetatile 56, 10, 747, 1
	setmetatile 58, 10, 748, 1
	setmetatile 60, 10, 749, 0
	setmetatile 61, 10, 750, 0
	setmetatile 55, 12, 751, 0
	setmetatile 56, 12, 752, 1
	setmetatile 58, 12, 753, 0
	setmetatile 60, 12, 754, 1
	setmetatile 61, 12, 755, 0
	setmetatile 56, 13, 756, 0
	setmetatile 57, 13, 202, 0
	setmetatile 58, 13, 757, 0
	setmetatile 59, 13, 202, 0
	setmetatile 60, 13, 758, 0
	setmetatile 56, 14, 759, 0
	setmetatile 57, 14, 184, 0
	setmetatile 58, 14, 760, 0
	setmetatile 59, 14, 184, 0
	setmetatile 60, 14, 761, 0
	return

Sundarbans_Text_1:
	.string "SATJELIA. The last village. After that\n"
	.string "it’s trees.\p"
	.string "The bank’s four metres high. The high\n"
	.string "water’s five. Bring a shovel, if you’re\l"
	.string "stopping.$"

Sundarbans_Text_2:
	.string "THE OTHER SIDE. Ask the doctor first.\p"
	.string "If it’s behind you, turn round and look\n"
	.string "at it. If it’s in front of you, it isn’t.$"

Sundarbans_Text_3:
	.string "I’m not sweeping. He’s in for the honey,\n"
	.string "and when they’re in, you don’t sweep,\l"
	.string "and you don’t comb your hair, and you\l"
	.string "don’t lock the door. My mother didn’t,\l"
	.string "and hers didn’t.\p"
	.string "It’s eleven years he’s been going, and\n"
	.string "he’s back by six every day.\p"
	.string "It’s eleven years I haven’t swept till\n"
	.string "six.$"

Sundarbans_Text_4:
	.string "He came home by the front, today. He\n"
	.string "walked right up the middle. He says\l"
	.string "there’s nothing over there now but\l"
	.string "trees.\p"
	.string "I’ve combed my hair. It took all morning.\n"
	.string "I’d forgotten how much of it there is.$"

Sundarbans_Text_5:
	.string "You wear it on the back. A face. It won’t\n"
	.string "jump on you if you’re looking at it, see?\l"
	.string "So you’ve got to be looking at it both\l"
	.string "ways.\p"
	.string "I had the brother on the oar behind me.\n"
	.string "He’d got no mask. He said, “It’s all\l"
	.string "right, YOU’RE looking.”\p"
	.string "I wear it at home, now, and all. The wife\n"
	.string "talks to whichever’s listening.$"

Sundarbans_Text_6:
	.string "It crossed the river. Right over my\n"
	.string "HEAD. All my hair went up, and it hasn’t\l"
	.string "come down. The wife likes it.$"

Sundarbans_Text_7:
	.string "This stick’s me. This is me last year, and\n"
	.string "this is me the year before. And THIS is\l"
	.string "the water, last year, and that’s the\l"
	.string "water the year before.\p"
	.string "I’m winning. Only by a thumb.\p"
	.string "Baba says I’ve got to grow faster. So\n"
	.string "I’m eating the crusts.$"

Sundarbans_Text_8:
	.string "It went OVER me! It didn’t even touch\n"
	.string "the bank! There’s glass in the\l"
	.string "footprint. I’ve got a bit. It’s got a\l"
	.string "leaf in it!$"

Sundarbans_Text_9:
	.string "The doctor? She pulled me out of a tree.\n"
	.string "Me and the goat. She’d got the needle in\l"
	.string "before I’d got my feet down.\p"
	.string "She does the round every day. And then\n"
	.string "in the evening she goes over THERE, by\l"
	.string "herself, with a torch and a flask. She\l"
	.string "says it’s a patient.\p"
	.string "Nobody’s got the heart to ask her who.$"

Sundarbans_Text_10:
	.string "She’s been to every door. Every one. She\n"
	.string "stood there and said, “It was me.” And\l"
	.string "she had her bag with her, in case\l"
	.string "anybody wanted their blood pressure\l"
	.string "done.$"

Sundarbans_Text_11:
	.string "It’s standing on one leg on the rail.\n"
	.string "Every time the boat moves, it changes\l"
	.string "legs.$"

Sundarbans_Text_12:
	.string "You knock. Something large and wet\n"
	.string "sneezes. “We’ve got the buffalo in,”\l"
	.string "somebody says. “It’s going to rain.” It\l"
	.string "isn’t. “It’s going to rain ONE day.”$"

Sundarbans_Text_13:
	.string "Kalu and wife, it says. Under it,\n"
	.string "somebody’s added a third face, in chalk.\l"
	.string "It’s smiling at the other two.$"

Sundarbans_Text_14:
	.string "It’s eating a mask. It’s started with\n"
	.string "the nose.$"

Sundarbans_Text_15:
	.string "“No further. There’s a… there’s a\n"
	.string "tiger.”$"

Sundarbans_Text_16:
	.string "They look at one another.$"

Sundarbans_Text_17:
	.string "“Two tigers,” says the other one.$"

Sundarbans_Text_18:
	.string "{SPEAKER SP_NAME_ANJALI2}You’ve been in the clinic. You smell of\n"
	.string "it. …She doesn’t let US help with the\l"
	.string "patients.$"

Sundarbans_Text_19:
	.string "All right. ALL right. I’ve got a stitch.$"

Sundarbans_Text_20:
	.string "I was a ward sister. In Khulna. We’d no\n"
	.string "power, and I held a torch in my teeth\l"
	.string "for six hours.\p"
	.string "I know what she’s doing it for. I’d just\n"
	.string "like it to stop making that NOISE.$"

Sundarbans_Text_21:
	.string "{SPEAKER SP_NAME_SUBIR2}Don’t touch the posts. Don’t touch the\n"
	.string "mud NEAR the posts. I had eyebrows on\l"
	.string "Monday.$"

Sundarbans_Text_22:
	.string "I’m going to go and sit in some water.$"

Sundarbans_Text_23:
	.string "It hasn’t lain down. Not once. I bring it\n"
	.string "fish, and it just looks at the river.\p"
	.string "I can’t look at it any more. So I look at\n"
	.string "the river as well.$"

Sundarbans_Text_24:
	.string "Don’t stand on the copper.$"

Sundarbans_Text_25:
	.string "It’s inside, on its feet. It looks at you,\n"
	.string "and then it looks past you. There’s a\l"
	.string "sound coming off it, very low, like a\l"
	.string "fridge in the next room.$"

Sundarbans_Text_26:
	.string "You did my four. Shefali rang. You read\n"
	.string "the chart first. Nobody ever reads the\l"
	.string "chart first.$"

Sundarbans_Text_27:
	.string "This is my fifth. It’s not in the book.$"

Sundarbans_Movement_28:
	walk_in_place_faster_up
	step_end

Sundarbans_Text_29:
	.string "The night the water came over, I’d got\n"
	.string "four vials on this side. The other sixty\l"
	.string "were in the fridge at Gosaba. You can\l"
	.string "see Gosaba. It’s THERE. It’s got a light\l"
	.string "on.$"

Sundarbans_Text_30:
	.string "Snakes climb, you know, when it floods.\n"
	.string "They go up the same trees as everybody\l"
	.string "else. There were nineteen people. I had\l"
	.string "four vials. I’d a torch, and I went along,\l"
	.string "and I… picked.$"

Sundarbans_Text_31:
	.string "And at about three, THIS came. It went\n"
	.string "over that river in one jump. As if it\l"
	.string "weren’t there.$"

Sundarbans_Text_32:
	.string "I thought, why’s it YOU that can do\n"
	.string "that?$"

Sundarbans_Movement_33:
	walk_in_place_faster_down
	step_end

Sundarbans_Text_34:
	.string "He says that if there’s a storm in the\n"
	.string "iron, it’s a storm that isn’t on\l"
	.string "somebody’s roof. And I know what it\l"
	.string "does to it. I’m a doctor. It’s the same\l"
	.string "stuff, what kills you and what cures\l"
	.string "you. It’s only ever how much. So I’ve\l"
	.string "been telling myself it’s a small dose.$"

Sundarbans_Text_35:
	.string "Go on, then. You’ve come to take it off\n"
	.string "me. Everybody’s always in such a hurry.$"

Sundarbans_Text_36:
	.string "Well. There’s nothing the matter with\n"
	.string "YOU.$"

Sundarbans_Text_37:
	.string "Five patients. Not one of them’s asked\n"
	.string "me for anything. That one’s never\l"
	.string "asked.$"

Sundarbans_Movement_38:
	walk_in_place_faster_up
	step_end

Sundarbans_Text_39:
	.string "It hasn’t lain down. It hasn’t shut its\n"
	.string "eyes. It’s looking across the water at\l"
	.string "the light.$"

Sundarbans_Text_40:
	.string "When they’ve been bitten, you sit with\n"
	.string "them. You talk. You say, don’t go to\l"
	.string "sleep. Whatever you do, don’t go to\l"
	.string "sleep. Stay with me.$"

Sundarbans_Text_41:
	.string "I’ve been coming here every night for\n"
	.string "four months, and saying that.$"

Sundarbans_Text_42:
	.string "She gets something out of her bag. It’s\n"
	.string "only pliers. They’ve got a plaster round\l"
	.string "the handle.$"

Sundarbans_Text_43:
	.string "Go on. It’s all right. You can go.$"

Sundarbans_Movement_44:
	walk_down
	step_end

Sundarbans_Text_45:
	.string "It stops in front of her. All her hair\n"
	.string "stands up, very slowly. It puts its head\l"
	.string "down, and leans it on her, for about as\l"
	.string "long as you’d hold a wrist.$"

Sundarbans_Text_46:
	.string "On the far side of the river, by the\n"
	.string "light, something’s lying down.$"

Sundarbans_Movement_47:
	walk_in_place_faster_right
	step_end

Sundarbans_Text_48:
	.string "It’s across.$"

Sundarbans_Movement_49:
	walk_in_place_faster_left
	step_end

Sundarbans_Text_50:
	.string "So that’s how you do it.$"

Sundarbans_Text_51:
	.string "{PLAYER} received the Remedy Seal from\n"
	.string "Rokeya!$"

Sundarbans_Text_52:
	.string "Sludge Bomb. Read the label. Then read\n"
	.string "it again.$"

Sundarbans_Text_53:
	.string "I’m going round the houses, now. All\n"
	.string "fifteen. I know the way.$"

Sundarbans_Text_54:
	.string "Listen to me. The cord went to him at\n"
	.string "New Year. You twist it out of the mane,\l"
	.string "and it’s got its voice in it, and he\l"
	.string "THANKED me. He thought it was rope. I’ll\l"
	.string "write to him. I’m a coward, so I’ll write.$"

Sundarbans_Text_55:
	.string "There are five of us. Hiren’s next, up\n"
	.string "the big river, on Majuli. The bank goes a\l"
	.string "bit more every year. He’s got the one\l"
	.string "that makes the lightning fall UP.$"

Sundarbans_Text_56:
	.string "Take him this from me. Tell him it’s what\n"
	.string "I should’ve said to him before. “How are\l"
	.string "you sleeping?”$"

Sundarbans_Text_57:
	.string "You’ve no room. Come back. I’m not hard\n"
	.string "to find. I’m the one with the bag.$"

Sundarbans_Text_58:
	.string "They’ve moved the fridge. It’s on THIS\n"
	.string "side, now. I went to Gosaba, and I stood\l"
	.string "in front of the man’s desk till he got\l"
	.string "embarrassed.$"

Sundarbans_Text_59:
	.string "It comes back, some nights. It lies down\n"
	.string "over there, where I can see it. I say, go\l"
	.string "to SLEEP.$"

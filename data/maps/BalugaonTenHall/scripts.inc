@ Written by world/build.py. Edit world/, not this file.
BalugaonTenHall_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonTenHall_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonTenHall_OnFrame
	.byte 0

BalugaonTenHall_OnTransition:
	setflag FLAG_TEMP_12
	call_if_set FLAG_CH_HE_CAME, BalugaonTenHall_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_set FLAG_CH_PUTDOWN, BalugaonTenHall_EventScript_Show_TEMP_13
	end

BalugaonTenHall_OnFrame:
	map_script_2 VAR_TEMP_5, 0, BalugaonTenHall_EventScript_Night
	.2byte 0

BalugaonTenHall_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

BalugaonTenHall_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

BalugaonTenHall_EventScript_PhanpyH::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox BalugaonTenHall_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonTenHall_EventScript_Night::
	lockall
	setvar VAR_TEMP_5, 1
	delay 40
	setspeaker NULL
	msgbox BalugaonTenHall_Text_2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BALUGAON_TEN_HALL_AJA6, BalugaonTenHall_Movement_3
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_4, MSGBOX_DEFAULT
	delay 60
	setspeaker Name_Kalia
	msgbox BalugaonTenHall_Text_5, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Ma
	msgbox BalugaonTenHall_Text_6, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker NULL
	msgbox BalugaonTenHall_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Mausi
	msgbox BalugaonTenHall_Text_8, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_9, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 120
	playse SE_BANG
	shake 2, 2, 10, 2
	setspeaker NULL
	msgbox BalugaonTenHall_Text_11, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TEN_HALL_RAMJI6, BalugaonTenHall_Movement_12
	waitmovement 0
	setspeaker Name_Ramji
	msgbox BalugaonTenHall_Text_13, MSGBOX_DEFAULT
	setspeaker Name_Ammini
	msgbox BalugaonTenHall_Text_14, MSGBOX_DEFAULT
	setspeaker Name_Dolma
	msgbox BalugaonTenHall_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Hiren
	msgbox BalugaonTenHall_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Rokeya
	msgbox BalugaonTenHall_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_TEN_HALL_AJA6, BalugaonTenHall_Movement_18
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenHall_Text_19, MSGBOX_DEFAULT
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_20, MSGBOX_DEFAULT
	delay 30
	setspeaker Name_Mausi
	msgbox BalugaonTenHall_Text_21, MSGBOX_DEFAULT
	setspeaker Name_Kalia
	msgbox BalugaonTenHall_Text_22, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker NULL
	msgbox BalugaonTenHall_Text_23, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	msgbox BalugaonTenHall_Text_24, MSGBOX_YESNO
	closemessage
	applymovement LOCALID_BALUGAON_TEN_HALL_AJA6, BalugaonTenHall_Movement_25
	waitmovement 0
	applymovement LOCALID_BALUGAON_TEN_HALL_MA6, BalugaonTenHall_Movement_26
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonTenHall_Movement_27
	waitmovement 0
	playse SE_BANG
	shake 2, 2, 10, 2
	setspeaker NULL
	msgbox BalugaonTenHall_Text_28, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_29, MSGBOX_DEFAULT
	closemessage
	playse SE_M_WHIRLPOOL
	shake 3, 3, 16, 3
	setspeaker NULL
	msgbox BalugaonTenHall_Text_30, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_31, MSGBOX_DEFAULT
	closemessage
	playse SE_BANG
	shake 2, 2, 10, 2
	applymovement LOCALID_BALUGAON_TEN_HALL_MA6, BalugaonTenHall_Movement_32
	waitmovement 0
	applymovement LOCALID_BALUGAON_TEN_HALL_MA6, BalugaonTenHall_Movement_33
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenHall_Text_34, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_TEN_HALL_KALIA6, BalugaonTenHall_Movement_35
	waitmovement 0
	applymovement LOCALID_BALUGAON_TEN_HALL_KALIA6, BalugaonTenHall_Movement_36
	waitmovement 0
	setspeaker NULL
	msgbox BalugaonTenHall_Text_37, MSGBOX_DEFAULT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenHall_Text_38, MSGBOX_DEFAULT
	closemessage
	delay 60
	playse SE_THUNDER
	shake 4, 4, 20, 2
	setspeaker NULL
	msgbox BalugaonTenHall_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_40, MSGBOX_DEFAULT
	closemessage
	fadeoutbgm 1
	delay 150
	setspeaker NULL
	msgbox BalugaonTenHall_Text_41, MSGBOX_DEFAULT
	closemessage
	delay 180
	playse SE_M_COMET_PUNCH
	delay 20
	playse SE_M_COMET_PUNCH
	delay 60
	setspeaker Name_Voice
	msgbox BalugaonTenHall_Text_42, MSGBOX_DEFAULT
	closemessage
	playse SE_BREAKABLE_DOOR
	setspeaker NULL
	msgbox BalugaonTenHall_Text_43, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, BalugaonTenHall_Movement_44
	waitmovement 0
	applymovement LOCALID_PLAYER, BalugaonTenHall_Movement_45
	waitmovement 0
	playse SE_DOOR
	playse SE_M_WHIRLPOOL
	shake 5, 4, 24, 2
	setflag FLAG_CH_HE_CAME
	addobject LOCALID_BALUGAON_TEN_HALL_CARRY_H
	applymovement LOCALID_BALUGAON_TEN_HALL_CARRY_H, BalugaonTenHall_Movement_46
	waitmovement 0
	playse SE_BANG
	setspeaker NULL
	msgbox BalugaonTenHall_Text_47, MSGBOX_DEFAULT
	closemessage
	delay 100
	setspeaker NULL
	msgbox BalugaonTenHall_Text_48, MSGBOX_DEFAULT
	delay 40
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_BALUGAON_TEN_HALL_CARRY_H
	setflag FLAG_CH_PUTDOWN
	addobject LOCALID_BALUGAON_TEN_HALL_PRASANTA6
	addobject LOCALID_BALUGAON_TEN_HALL_RUNU_H
	addobject LOCALID_BALUGAON_TEN_HALL_KUKU_H
	fadescreenswapbuffers FADE_FROM_BLACK
	applymovement LOCALID_BALUGAON_TEN_HALL_PRASANTA6, BalugaonTenHall_Movement_49
	waitmovement 0
	delay 80
	setspeaker NULL
	msgbox BalugaonTenHall_Text_50, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_51, MSGBOX_DEFAULT
	closemessage
	delay 80
	setspeaker Name_Prasanta
	msgbox BalugaonTenHall_Text_52, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Prasanta
	msgbox BalugaonTenHall_Text_53, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_TEN_HALL_KUKU_H, BalugaonTenHall_Movement_54
	waitmovement 0
	setspeaker Name_Kuku
	msgbox BalugaonTenHall_Text_55, MSGBOX_DEFAULT
	setspeaker Name_Runu
	msgbox BalugaonTenHall_Text_56, MSGBOX_DEFAULT
	closemessage
	delay 60
	applymovement LOCALID_BALUGAON_TEN_HALL_AJA6, BalugaonTenHall_Movement_57
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_58, MSGBOX_DEFAULT
	delay 80
	setspeaker NULL
	msgbox BalugaonTenHall_Text_59, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Aja
	msgbox BalugaonTenHall_Text_60, MSGBOX_DEFAULT
	closemessage
	delay 60
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	waitmoncry
	delay 40
	playse SE_BANG
	shake 2, 2, 10, 2
	fadescreen FADE_TO_BLACK
	setflag FLAG_CH_SAFENIGHT
	delay 60
	setspeaker NULL
	msgbox BalugaonTenHall_Text_61, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_62, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_63, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonTenHall_Text_64, MSGBOX_DEFAULT
	closemessage
	delay 90
	setvar VAR_ACT1_STATE, ACT1_SAFE
	special HealPlayerParty
	setrespawn HEAL_LOCATION_BALUGAON
	setvar VAR_0x8004, 7
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 164
	playbgm MUS_DUMMY, FALSE
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	releaseall
	end

BalugaonTenHall_Text_1:
	.string "She’s on the side where the Professor’s\n"
	.string "foot used to be.$"

BalugaonTenHall_Text_2:
	.string "The bar goes across. It’s a new one. It’s\n"
	.string "good Rourkela steel. It’s got a flower\l"
	.string "painted on it, on the end, where only\l"
	.string "the door can see.$"

BalugaonTenHall_Movement_3:
	walk_in_place_faster_right
	step_end

BalugaonTenHall_Text_4:
	.string "I’ve got four hundred and three. I’ve\n"
	.string "got four hundred and six in the BOOK.$"

BalugaonTenHall_Text_5:
	.string "Who’s not… who’s that? Who isn’t in?$"

BalugaonTenHall_Text_6:
	.string "Where’s Runu?$"

BalugaonTenHall_Text_7:
	.string "One end of the hall stops talking. Then\n"
	.string "the other end does.$"

BalugaonTenHall_Text_8:
	.string "Kuku went back. He’d left something.\n"
	.string "She went back for HIM.$"

BalugaonTenHall_Text_9:
	.string "Prasanta went after them. He came past\n"
	.string "me like a train. He said…$"

BalugaonTenHall_Text_10:
	.string "He said, “Ten minutes.”$"

BalugaonTenHall_Text_11:
	.string "Something very big leans on the outside\n"
	.string "of the hall, and thinks about it, and\l"
	.string "goes away. All the lamps swing.$"

BalugaonTenHall_Movement_12:
	walk_in_place_faster_up
	step_end

BalugaonTenHall_Text_13:
	.string "If we open that, it comes in. There are\n"
	.string "four hundred and three.$"

BalugaonTenHall_Text_14:
	.string "It’s two feet, on the step. I’ve seen\n"
	.string "two feet. You’ve got longer than you\l"
	.string "think.$"

BalugaonTenHall_Text_15:
	.string "I gave it somewhere to go. It’ll hold for\n"
	.string "another ten minutes. I THINK that it’ll\l"
	.string "hold for another ten minutes.$"

BalugaonTenHall_Text_16:
	.string "Where he is, he can’t see. You can’t see\n"
	.string "your own hands.$"

BalugaonTenHall_Text_17:
	.string "No. But he can hear.$"

BalugaonTenHall_Movement_18:
	walk_in_place_faster_down
	step_end

BalugaonTenHall_Text_19:
	.string "It’s Aja who starts. He isn’t very loud.$"

BalugaonTenHall_Text_20:
	.string "One. …Two. …Three.$"

BalugaonTenHall_Text_21:
	.string "Four!$"

BalugaonTenHall_Text_22:
	.string "FIVE!$"

BalugaonTenHall_Text_23:
	.string "And then it’s the whole hall. It’s four\n"
	.string "hundred and three people, and they’re\l"
	.string "shouting numbers at a door.$"

BalugaonTenHall_Text_24:
	.string "“One hundred and twelve! One hundred\n"
	.string "and thirteen!” Go to the door?$"

BalugaonTenHall_Movement_25:
	walk_up
	step_end

BalugaonTenHall_Movement_26:
	walk_right
	step_end

BalugaonTenHall_Movement_27:
	walk_down
	walk_down
	step_end

BalugaonTenHall_Text_28:
	.string "You’ve got both your hands on it. You\n"
	.string "can feel it breathing.$"

BalugaonTenHall_Text_29:
	.string "“TWO HUNDRED AND SIXTY! TWO HUNDRED\n"
	.string "AND SIXTY-ONE!”$"

BalugaonTenHall_Text_30:
	.string "It’s coming in underneath. It’s cold.\n"
	.string "It’s over your shoes. Nobody stops.$"

BalugaonTenHall_Text_31:
	.string "“FOUR HUNDRED AND NINETY!”$"

BalugaonTenHall_Movement_32:
	walk_down
	walk_down
	step_end

BalugaonTenHall_Movement_33:
	walk_left
	step_end

BalugaonTenHall_Text_34:
	.string "Your arms have gone. Somebody puts her\n"
	.string "back next to yours. It’s Ma.$"

BalugaonTenHall_Movement_35:
	walk_left
	walk_left
	walk_left
	step_end

BalugaonTenHall_Movement_36:
	walk_down
	walk_down
	step_end

BalugaonTenHall_Text_37:
	.string "Then there’s another one. And another\n"
	.string "one. You can’t tell whose they are, it’s\l"
	.string "all wet shirts. There are forty people\l"
	.string "on this door.$"

BalugaonTenHall_Text_38:
	.string "She was on her own.$"

BalugaonTenHall_Text_39:
	.string "“FIVE HUNDRED AND NINETY-SEVEN! FIVE\n"
	.string "HUNDRED AND NINETY-EIGHT!”$"

BalugaonTenHall_Text_40:
	.string "“FIVE HUNDRED AND NINETY-NINE!”$"

BalugaonTenHall_Text_41:
	.string "Nobody says it.$"

BalugaonTenHall_Text_42:
	.string "…SIX HUNDRED!$"

BalugaonTenHall_Text_43:
	.string "Ramji’s got the bar off before you’ve\n"
	.string "let go of it.$"

BalugaonTenHall_Movement_44:
	walk_right
	step_end

BalugaonTenHall_Movement_45:
	walk_in_place_faster_left
	step_end

BalugaonTenHall_Movement_46:
	walk_up
	walk_up
	walk_up
	step_end

BalugaonTenHall_Text_47:
	.string "SHUT.$"

BalugaonTenHall_Text_48:
	.string "He’s got Runu in one arm, and he’s got\n"
	.string "Kuku in the other one. He’s only got two\l"
	.string "arms, and they’re full.$"

BalugaonTenHall_Movement_49:
	walk_in_place_faster_down
	step_end

BalugaonTenHall_Text_50:
	.string "He’s looking behind him. He looks at the\n"
	.string "door for a long time.$"

BalugaonTenHall_Text_51:
	.string "There isn’t anybody on the step.\n"
	.string "Everybody’s in.$"

BalugaonTenHall_Text_52:
	.string "Ten minutes.$"

BalugaonTenHall_Text_53:
	.string "I said… I said, ten minutes.$"

BalugaonTenHall_Movement_54:
	walk_in_place_faster_up
	step_end

BalugaonTenHall_Text_55:
	.string "I went back for my TOOTH! It was under\n"
	.string "the PILLOW!$"

BalugaonTenHall_Text_56:
	.string "He’s been so STUPID!$"

BalugaonTenHall_Movement_57:
	walk_in_place_faster_right
	step_end

BalugaonTenHall_Text_58:
	.string "Four hundred and four. Four hundred and\n"
	.string "five.$"

BalugaonTenHall_Text_59:
	.string "He takes his glasses off, and wipes\n"
	.string "them. He puts them on again. He has\l"
	.string "another look.$"

BalugaonTenHall_Text_60:
	.string "Four hundred and six.$"

BalugaonTenHall_Text_61:
	.string "It came at ten past two. It was bigger\n"
	.string "than the last one. They measured it\l"
	.string "afterwards, on the wall.$"

BalugaonTenHall_Text_62:
	.string "There were never fewer than forty\n"
	.string "people on that door. They took it in\l"
	.string "turns. Somebody made tea.$"

BalugaonTenHall_Text_63:
	.string "In the lightning, the ones by the window\n"
	.string "saw something go by, a long way out. It\l"
	.string "was blue. It wasn’t looking at anybody.$"

BalugaonTenHall_Text_64:
	.string "And at four in the morning, when they\n"
	.string "were all asleep, somebody sat up with\l"
	.string "the lamp. She said she wasn’t doing\l"
	.string "anything. She was only seeing that it\l"
	.string "was lit.$"

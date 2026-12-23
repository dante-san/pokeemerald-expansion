@ Act 1. VAR_ACT1_STATE is listed in include/constants/chakra.h
BalugaonHomeMend_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonHomeMend_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHomeMend_OnFrame
	.byte 0

BalugaonHomeMend_OnTransition:
	setrespawn HEAL_LOCATION_BALUGAON
	end

BalugaonHomeMend_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_HOME, BalugaonHomeMend_EventScript_WakeUp
	.2byte 0

BalugaonHomeMend_EventScript_WakeUp::
	lockall
	delay 30
	applymovement LOCALID_HOME_MEND_MA, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	say Name_Ma, BalugaonHomeMend_Text_Wake1
	closemessage
	applymovement LOCALID_HOME_MEND_MA, BalugaonHomeMend_Movement_MaToBed
	applymovement LOCALID_PLAYER, BalugaonHomeMend_Movement_FaceMa
	waitmovement 0
	say Name_Ma, BalugaonHomeMend_Text_Wake2
	say Name_Ma, BalugaonHomeMend_Text_Wake3
	closemessage
	applymovement LOCALID_HOME_MEND_MA, BalugaonHomeMend_Movement_MaBack
	waitmovement 0
	setvar VAR_ACT1_STATE, ACT1_VILLAGE
	releaseall
	end

BalugaonHomeMend_Movement_MaToBed:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

BalugaonHomeMend_Movement_FaceMa:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

BalugaonHomeMend_Movement_MaBack:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_in_place_faster_down
	step_end

@ Ma feeds the player and the party after the first Pokémon.
BalugaonHomeMend_EventScript_Ma::
	lock
	faceplayer
	goto_if_lt VAR_ACT1_STATE, ACT1_CHOSEN, BalugaonHomeMend_EventScript_MaEarly
	say Name_Ma, BalugaonHomeMend_Text_Eat
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call_if_lt VAR_ACT1_STATE, ACT1_REGISTERED, BalugaonHomeMend_EventScript_MaBetween
	call_if_ge VAR_ACT1_STATE, ACT1_REGISTERED, BalugaonHomeMend_EventScript_MaSeal
	release
	end

BalugaonHomeMend_EventScript_MaEarly::
	say Name_Ma, BalugaonHomeMend_Text_MaEarly
	release
	end

BalugaonHomeMend_EventScript_MaBetween::
	say Name_Ma, BalugaonHomeMend_Text_Between
	return

BalugaonHomeMend_EventScript_MaSeal::
	goto_if_ge VAR_ACT1_STATE, ACT1_VISITED, BalugaonHomeMend_EventScript_MaFour
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL2, BalugaonHomeMend_EventScript_MaMore
	say Name_Ma, BalugaonHomeMend_Text_MaSeal
	return

BalugaonHomeMend_EventScript_MaMore::
	say Name_Ma, BalugaonHomeMend_Text_MaMore
	return

BalugaonHomeMend_EventScript_MaFour::
	say Name_Ma, BalugaonHomeMend_Text_MaFour
	return

@ After a lost battle.
BalugaonHomeMend_EventScript_WhiteOut::
	lockall
	applymovement LOCALID_HOME_MEND_MA, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	say Name_Ma, BalugaonHomeMend_Text_WhiteOut1
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	say Name_Ma, BalugaonHomeMend_Text_WhiteOut2
	closemessage
	fadedefaultbgm
	releaseall
	end

BalugaonHomeMend_EventScript_Radio::
	lockall
	say Name_Radio, BalugaonHomeMend_Text_Radio
	releaseall
	end

BalugaonHomeMend_EventScript_Bedding::
	msgbox BalugaonHomeMend_Text_Bedding, MSGBOX_SIGN
	end

BalugaonHomeMend_Text_Wake1:
	.string "You were counting again.$"

BalugaonHomeMend_Text_Wake2:
	.string "In your sleep. You get to two hundred\n"
	.string "and ten, and then you start from one.$"

BalugaonHomeMend_Text_Wake3:
	.string "Bapa is outside with the last of the\n"
	.string "roof tiles. There’s pakhala and fried\l"
	.string "fish. Eat first.\p"
	.string "Then go up to the gym. A car came from\n"
	.string "Khordha this morning. From the League.$"

BalugaonHomeMend_Text_MaEarly:
	.string "Two people from the League are at the\n"
	.string "gym door. They haven’t knocked.\p"
	.string "Go on. I’d go myself, but I would say\n"
	.string "something.$"

BalugaonHomeMend_Text_Eat:
	.string "You’re back! Sit. Both of you. I made\n"
	.string "too much, as always.$"

BalugaonHomeMend_Text_Between:
	.string "There. Now you look like someone I know.\n"
	.string "The road will still be there tomorrow.$"

BalugaonHomeMend_Text_MaSeal:
	.string "One of eight! I told the whole ghat\n"
	.string "before the boats were in.\p"
	.string "Bapa says he isn’t crying. He says it’s\n"
	.string "the sawdust.$"

BalugaonHomeMend_Text_MaMore:
	.string "Another one! Put it on the table. No,\n"
	.string "next to the rice, where I can see it.\p"
	.string "Bapa’s made a box for them. It’s got\n"
	.string "eight holes. He measured twice.$"

BalugaonHomeMend_Text_MaFour:
	.string "Four! That’s half of Bapa’s box.\p"
	.string "I go past the new door every morning.\n"
	.string "I don’t knock. I just say what’s for\l"
	.string "lunch, in case.$"

BalugaonHomeMend_Text_WhiteOut1:
	.string "Lie still. Mini’s uncle carried you home\n"
	.string "in his arms, shouting the whole way.$"

BalugaonHomeMend_Text_WhiteOut2:
	.string "Your partner’s fine. You’re fine. You\n"
	.string "lost, that’s all. The Professor lost\l"
	.string "plenty.$"

BalugaonHomeMend_Text_Radio:
	.string "…a light shower on the Khordha road\n"
	.string "this afternoon, and sun after. Nothing\l"
	.string "more than that.\p"
	.string "We’ll say it twice, for everyone on the\n"
	.string "shore. Nothing more than that.$"

BalugaonHomeMend_Text_Bedding:
	.string "New bedding, rolled up where the blue\n"
	.string "trunk used to stand. Your school bag\l"
	.string "has dried out, mostly.$"

BalugaonHomeMend_EventScript_TV::
	goto_if_ge VAR_ACT1_STATE, ACT1_VISITED, BalugaonHomeMend_EventScript_TVFour
	goto_if_ge VAR_ACT1_STATE, ACT1_REGISTERED, BalugaonHomeMend_EventScript_TVOne
	msgbox BalugaonHomeMend_Text_TV, MSGBOX_SIGN
	end

BalugaonHomeMend_EventScript_TVOne::
	msgbox BalugaonHomeMend_Text_TVOne, MSGBOX_SIGN
	end

BalugaonHomeMend_EventScript_TVFour::
	msgbox BalugaonHomeMend_Text_TVFour, MSGBOX_SIGN
	end

BalugaonHomeMend_Text_TV:
	.string "Bapa dried it out on the roof for nine\n"
	.string "days. It works!\p"
	.string "It only gets the gardening programme.\n"
	.string "Nobody will hear a word against it.$"

BalugaonHomeMend_Text_TVOne:
	.string "A man in a studio is saying Balugaon\n"
	.string "wrong. He’s been wrong four ways so far.$"

BalugaonHomeMend_Text_TVFour:
	.string "It’s Prasanta’s film again. Ma’s put a\n"
	.string "cloth over the set, and left the sound\l"
	.string "on.$"

BalugaonHomeMend_EventScript_Bat::
	msgbox BalugaonHomeMend_Text_Bat, MSGBOX_SIGN
	end

BalugaonHomeMend_Text_Bat:
	.string "Your bat came through it all. It was\n"
	.string "the wall behind it that left.$"

BalugaonHomeMend_EventScript_Desk::
	msgbox BalugaonHomeMend_Text_Desk, MSGBOX_SIGN
	end

BalugaonHomeMend_Text_Desk:
	.string "“My Village, 200 words.” The ink ran.\n"
	.string "You could write two thousand now.$"

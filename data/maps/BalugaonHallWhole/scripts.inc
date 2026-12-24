@ Written by world/build.py. Edit world/, not this file.
BalugaonHallWhole_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BalugaonHallWhole_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonHallWhole_OnFrame
	.byte 0

BalugaonHallWhole_OnTransition:
	setflag FLAG_TEMP_12
	call_if_ge VAR_ACT1_STATE, ACT1_PASSED, BalugaonHallWhole_EventScript_Show_TEMP_12
	end

BalugaonHallWhole_OnFrame:
	map_script_2 VAR_ACT1_STATE, ACT1_PASSED, BalugaonHallWhole_EventScript_Ink
	map_script_2 VAR_ACT1_STATE, ACT1_INKED, BalugaonHallWhole_EventScript_Choose
	.2byte 0

BalugaonHallWhole_EventScript_Show_TEMP_12::
	goto_if_ge VAR_ACT1_STATE, ACT1_LAMPS, BalugaonHallWhole_EventScript_Show_TEMP_12No
	clearflag FLAG_TEMP_12
	return

BalugaonHallWhole_EventScript_Show_TEMP_12No::
	return

BalugaonHallWhole_EventScript_FiveLamp::
	lock
	faceplayer
	waitse
	playmoncry STARTER_LAMP, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveWater::
	lock
	faceplayer
	waitse
	playmoncry STARTER_WATER, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveBank::
	lock
	faceplayer
	waitse
	playmoncry STARTER_BANK, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveSiren::
	lock
	faceplayer
	waitse
	playmoncry STARTER_SIREN, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_FiveDoor::
	lock
	faceplayer
	waitse
	playmoncry STARTER_DOOR, CRY_MODE_NORMAL
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BalugaonHallWhole_EventScript_Weaver::
	lock
	faceplayer
	setspeaker Name_Weaver
	msgbox BalugaonHallWhole_Text_6, MSGBOX_DEFAULT
	release
	end

BalugaonHallWhole_EventScript_Ink::
	lockall
	applymovement LOCALID_PLAYER, BalugaonHallWhole_Movement_7
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_8, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_11, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_12, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_13, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_14, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_LEVEL_UP
	waitfanfare
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_15, MSGBOX_DEFAULT
	applymovement LOCALID_BALUGAON_HALL_WHOLE_AJA, BalugaonHallWhole_Movement_16
	waitmovement 0
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_17, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_INKED
	releaseall
	goto BalugaonHallWhole_EventScript_Choose
	end

BalugaonHallWhole_EventScript_Choose::
	lockall
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_18, MSGBOX_DEFAULT
BalugaonHallWhole_EventScript_Choose_pick::
	message BalugaonHallWhole_EventScript_Choose_ask
	waitmessage
	dynmultichoice 0, 0, TRUE, 6, 0, DYN_MULTICHOICE_CB_NONE, BalugaonHallWhole_EventScript_Choose_t0, BalugaonHallWhole_EventScript_Choose_t1, BalugaonHallWhole_EventScript_Choose_t2, BalugaonHallWhole_EventScript_Choose_t3, BalugaonHallWhole_EventScript_Choose_t4, BalugaonHallWhole_EventScript_Choose_t5, BalugaonHallWhole_EventScript_Choose_t6, BalugaonHallWhole_EventScript_Choose_t7, BalugaonHallWhole_EventScript_Choose_t8, BalugaonHallWhole_EventScript_Choose_t9, BalugaonHallWhole_EventScript_Choose_t10, BalugaonHallWhole_EventScript_Choose_t11, BalugaonHallWhole_EventScript_Choose_t12, BalugaonHallWhole_EventScript_Choose_t13, BalugaonHallWhole_EventScript_Choose_t14, BalugaonHallWhole_EventScript_Choose_t15, BalugaonHallWhole_EventScript_Choose_t16, BalugaonHallWhole_EventScript_Choose_t17
	copyvar VAR_CH_GYMTYPE, VAR_RESULT
	addvar VAR_CH_GYMTYPE, 1
	closemessage
	goto_if_eq VAR_CH_GYMTYPE, 1, BalugaonHallWhole_EventScript_Choose_s0
	goto_if_eq VAR_CH_GYMTYPE, 2, BalugaonHallWhole_EventScript_Choose_s1
	goto_if_eq VAR_CH_GYMTYPE, 3, BalugaonHallWhole_EventScript_Choose_s2
	goto_if_eq VAR_CH_GYMTYPE, 4, BalugaonHallWhole_EventScript_Choose_s3
	goto_if_eq VAR_CH_GYMTYPE, 5, BalugaonHallWhole_EventScript_Choose_s4
	goto_if_eq VAR_CH_GYMTYPE, 6, BalugaonHallWhole_EventScript_Choose_s5
	goto_if_eq VAR_CH_GYMTYPE, 7, BalugaonHallWhole_EventScript_Choose_s6
	goto_if_eq VAR_CH_GYMTYPE, 8, BalugaonHallWhole_EventScript_Choose_s7
	goto_if_eq VAR_CH_GYMTYPE, 9, BalugaonHallWhole_EventScript_Choose_s8
	goto_if_eq VAR_CH_GYMTYPE, 10, BalugaonHallWhole_EventScript_Choose_s9
	goto_if_eq VAR_CH_GYMTYPE, 11, BalugaonHallWhole_EventScript_Choose_s10
	goto_if_eq VAR_CH_GYMTYPE, 12, BalugaonHallWhole_EventScript_Choose_s11
	goto_if_eq VAR_CH_GYMTYPE, 13, BalugaonHallWhole_EventScript_Choose_s12
	goto_if_eq VAR_CH_GYMTYPE, 14, BalugaonHallWhole_EventScript_Choose_s13
	goto_if_eq VAR_CH_GYMTYPE, 15, BalugaonHallWhole_EventScript_Choose_s14
	goto_if_eq VAR_CH_GYMTYPE, 16, BalugaonHallWhole_EventScript_Choose_s15
	goto_if_eq VAR_CH_GYMTYPE, 17, BalugaonHallWhole_EventScript_Choose_s16
	goto_if_eq VAR_CH_GYMTYPE, 18, BalugaonHallWhole_EventScript_Choose_s17
BalugaonHallWhole_EventScript_Choose_s0::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_19, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s1::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_20, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s2::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_21, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s3::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_22, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s4::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_23, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s5::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_24, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s6::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_25, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s7::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_26, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s8::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_27, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s9::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_28, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s10::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_29, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s11::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_30, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s12::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_31, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s13::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_32, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s14::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_33, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s15::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_34, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s16::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_35, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_s17::
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_36, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Choose_sure
BalugaonHallWhole_EventScript_Choose_sure::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_37, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BalugaonHallWhole_EventScript_Choose_pick
	closemessage
	delay 40
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Ananya
	msgbox BalugaonHallWhole_Text_39, MSGBOX_DEFAULT
	delay 40
	setspeaker Name_Aja
	msgbox BalugaonHallWhole_Text_40, MSGBOX_DEFAULT
	closemessage
	setvar VAR_ACT1_STATE, ACT1_LAMPS
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 20
	callnative ChakraLife_WaitFor
	setvar VAR_0x8009, 158
	warp MAP_BALUGAON_WHOLE, 31, 14
	waitstate
	releaseall
	end
BalugaonHallWhole_EventScript_Choose_ask::
	.string "What’s the gym?$"
BalugaonHallWhole_EventScript_Choose_t0::
	.string "Normal$"
BalugaonHallWhole_EventScript_Choose_t1::
	.string "Fire$"
BalugaonHallWhole_EventScript_Choose_t2::
	.string "Water$"
BalugaonHallWhole_EventScript_Choose_t3::
	.string "Grass$"
BalugaonHallWhole_EventScript_Choose_t4::
	.string "Electric$"
BalugaonHallWhole_EventScript_Choose_t5::
	.string "Ice$"
BalugaonHallWhole_EventScript_Choose_t6::
	.string "Fighting$"
BalugaonHallWhole_EventScript_Choose_t7::
	.string "Poison$"
BalugaonHallWhole_EventScript_Choose_t8::
	.string "Ground$"
BalugaonHallWhole_EventScript_Choose_t9::
	.string "Flying$"
BalugaonHallWhole_EventScript_Choose_t10::
	.string "Psychic$"
BalugaonHallWhole_EventScript_Choose_t11::
	.string "Bug$"
BalugaonHallWhole_EventScript_Choose_t12::
	.string "Rock$"
BalugaonHallWhole_EventScript_Choose_t13::
	.string "Ghost$"
BalugaonHallWhole_EventScript_Choose_t14::
	.string "Dragon$"
BalugaonHallWhole_EventScript_Choose_t15::
	.string "Dark$"
BalugaonHallWhole_EventScript_Choose_t16::
	.string "Steel$"
BalugaonHallWhole_EventScript_Choose_t17::
	.string "Fairy$"

BalugaonHallWhole_EventScript_Cloth::
	lockall
	goto_if_eq VAR_CH_PATTERN, 0, BalugaonHallWhole_EventScript_Cloth_none
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_41, MSGBOX_DEFAULT
	goto_if_eq VAR_CH_PATTERN, 1, BalugaonHallWhole_EventScript_Cloth_p0
	goto_if_eq VAR_CH_PATTERN, 2, BalugaonHallWhole_EventScript_Cloth_p1
	goto_if_eq VAR_CH_PATTERN, 3, BalugaonHallWhole_EventScript_Cloth_p2
	goto_if_eq VAR_CH_PATTERN, 4, BalugaonHallWhole_EventScript_Cloth_p3
	goto_if_eq VAR_CH_PATTERN, 5, BalugaonHallWhole_EventScript_Cloth_p4
BalugaonHallWhole_EventScript_Cloth_p0::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_42, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p1::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_43, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p2::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_44, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p3::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_45, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_p4::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_46, MSGBOX_DEFAULT
	goto BalugaonHallWhole_EventScript_Cloth_end
BalugaonHallWhole_EventScript_Cloth_none::
	setspeaker NULL
	msgbox BalugaonHallWhole_Text_47, MSGBOX_DEFAULT
BalugaonHallWhole_EventScript_Cloth_end::
	releaseall
	end

BalugaonHallWhole_Text_1:
	.string "It’s trimming the wick. It looks up at\n"
	.string "you, and then it goes back and does it\l"
	.string "again, properly.$"

BalugaonHallWhole_Text_2:
	.string "It’s counted the drums. It’s counted\n"
	.string "them again, because now it’s YOUR hall.$"

BalugaonHallWhole_Text_3:
	.string "It’s asleep on the sandbags. It’s\n"
	.string "holding them down.$"

BalugaonHallWhole_Text_4:
	.string "It’s got one ear up. It’s had one ear up\n"
	.string "since June.$"

BalugaonHallWhole_Text_5:
	.string "It moves over, so you can stand there\n"
	.string "too. Then it looks at you, and it moves\l"
	.string "over a bit more.$"

BalugaonHallWhole_Text_6:
	.string "A parcel came, from Sambalpur. No note.\n"
	.string "It’s a strip off a very big cloth. It’s\l"
	.string "got one row that’s all wobbly.\p"
	.string "I’ve hung it over the door. I put it\n"
	.string "where the light comes in.$"

BalugaonHallWhole_Movement_7:
	walk_up
	walk_up
	step_end

BalugaonHallWhole_Text_8:
	.string "I came in after all.$"

BalugaonHallWhole_Text_9:
	.string "Your book’s open on the drum. It’s the\n"
	.string "first page. It’s all her writing, except\l"
	.string "for one line.$"

BalugaonHallWhole_Text_10:
	.string "LEADER. Her name’s got a line through it.\n"
	.string "Then there’s the space. And in the\l"
	.string "space there’s you, in pencil, a bit faint,\l"
	.string "where it’s been carried about.$"

BalugaonHallWhole_Text_11:
	.string "I’ve had this since the funeral. It was\n"
	.string "in the drawer with the forms. She’d lent\l"
	.string "it to me to sign something, and I never\l"
	.string "gave it back. I do that. I’m terrible.$"

BalugaonHallWhole_Text_12:
	.string "It’s a green pen. The end of it’s been\n"
	.string "chewed.$"

BalugaonHallWhole_Text_13:
	.string "You ink it.$"

BalugaonHallWhole_Text_14:
	.string "You go over every letter. You go very\n"
	.string "slowly. You can hear the lamp.$"

BalugaonHallWhole_Text_15:
	.string "LEADER: {PLAYER}.$"

BalugaonHallWhole_Movement_16:
	walk_in_place_faster_down
	step_end

BalugaonHallWhole_Text_17:
	.string "…Don’t blot it. Leave it. Let it dry by\n"
	.string "itself.$"

BalugaonHallWhole_Text_18:
	.string "One more box. Every gym’s got a type. It\n"
	.string "isn’t what you’re good at. It’s what\l"
	.string "you’d want beside you, if it was bad.$"

BalugaonHallWhole_Text_19:
	.string "NORMAL. The ones who are just THERE.\n"
	.string "She had a soft spot for them.$"

BalugaonHallWhole_Text_20:
	.string "FIRE. Lamps. Well. They’ll be able to see\n"
	.string "you from Puri.$"

BalugaonHallWhole_Text_21:
	.string "WATER. In a village that’s been under it.\n"
	.string "…Yes. Somebody ought to be on speaking\l"
	.string "terms.$"

BalugaonHallWhole_Text_22:
	.string "GRASS. It holds the bank. It doesn’t\n"
	.string "look as if it’s doing anything, and it\l"
	.string "holds the bank.$"

BalugaonHallWhole_Text_23:
	.string "ELECTRIC. Good. You can do the siren\n"
	.string "while you’re at it.$"

BalugaonHallWhole_Text_24:
	.string "ICE. In ODISHA? In MAY? …Can I come and\n"
	.string "sit in it?$"

BalugaonHallWhole_Text_25:
	.string "FIGHTING. The shield before the sword.\n"
	.string "You’ve been listening.$"

BalugaonHallWhole_Text_26:
	.string "POISON. It’s all in how much. My\n"
	.string "grandmother was a nurse.$"

BalugaonHallWhole_Text_27:
	.string "GROUND. It’s what’s left, when\n"
	.string "everything else has blown away.$"

BalugaonHallWhole_Text_28:
	.string "FLYING. They know before we do. They\n"
	.string "always have.$"

BalugaonHallWhole_Text_29:
	.string "PSYCHIC. So you’ll know I’m coming. I\n"
	.string "shall have to think of something else\l"
	.string "to think about.$"

BalugaonHallWhole_Text_30:
	.string "BUG. Small, and a great many. I’ve never\n"
	.string "seen a storm put a dent in them.$"

BalugaonHallWhole_Text_31:
	.string "ROCK. It’ll be here in the morning, then.$"

BalugaonHallWhole_Text_32:
	.string "GHOST. For the ones who stay. …That’s\n"
	.string "not a sad thing to choose. I don’t think\l"
	.string "it is.$"

BalugaonHallWhole_Text_33:
	.string "DRAGON. You’ve been up that hill. I can\n"
	.string "tell.$"

BalugaonHallWhole_Text_34:
	.string "DARK. Somebody’s got to be good at four\n"
	.string "in the morning.$"

BalugaonHallWhole_Text_35:
	.string "STEEL. Nobody wins alone. You’ll want a\n"
	.string "bigger kettle.$"

BalugaonHallWhole_Text_36:
	.string "FAIRY. They’ll laugh, and then they’ll\n"
	.string "lose. I’m going to enjoy the paperwork.$"

BalugaonHallWhole_Text_37:
	.string "Write it in? It’s in ink.$"

BalugaonHallWhole_Text_38:
	.string "She writes it in the last box, and blows\n"
	.string "on it, and shuts the book, and holds it\l"
	.string "for a moment, and gives it back to you.$"

BalugaonHallWhole_Text_39:
	.string "Good evening, Leader.$"

BalugaonHallWhole_Text_40:
	.string "They’ve all gone very quiet out there.\n"
	.string "They’ve been told to pretend they’re\l"
	.string "not doing anything. You’d better go out,\l"
	.string "before they burst.$"

BalugaonHallWhole_Text_41:
	.string "The cloth from Sambalpur hangs over\n"
	.string "the inner door. Two hundred and\l"
	.string "eighty-five villages have got a row in\l"
	.string "it, and down in the corner there’s yours.$"

BalugaonHallWhole_Text_42:
	.string "It’s a wave. Everybody thinks it’s a hill.$"

BalugaonHallWhole_Text_43:
	.string "It’s a lamp. It’s a bit crooked. It’s lit,\n"
	.string "though.$"

BalugaonHallWhole_Text_44:
	.string "It’s a door. You still can’t tell if it’s\n"
	.string "open.$"

BalugaonHallWhole_Text_45:
	.string "It’s a boat. It’s going the other way\n"
	.string "from all the rest.$"

BalugaonHallWhole_Text_46:
	.string "It’s a turtle. It’s coming back to the\n"
	.string "same sand.$"

BalugaonHallWhole_Text_47:
	.string "The inner door. It’s scratched all down\n"
	.string "the outside, to about the height of a\l"
	.string "hand. Nobody’s painted over it.$"

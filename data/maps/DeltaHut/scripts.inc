@ Written by world/build.py. Edit world/, not this file.
DeltaHut_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DeltaHut_OnTransition
	.byte 0

DeltaHut_OnTransition:
	setflag FLAG_TEMP_12
	call_if_unset FLAG_CH_PALE_OUT, DeltaHut_EventScript_Show_TEMP_12
	call_if_set FLAG_CH_PALE_GIVEN, DeltaHut_EventScript_Late
	call DeltaHut_EventScript_Out
	end

DeltaHut_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

DeltaHut_EventScript_Late::
	goto_if_set FLAG_CH_PALE_FREE, DeltaHut_EventScript_Late_no
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL5, DeltaHut_EventScript_Late_no
	setflag FLAG_CH_PALE_FREE
	clearflag FLAG_CH_PALE_SIT
	clearflag FLAG_CH_PALE_KEPT
	setflag FLAG_CH_PALE_LETTER
DeltaHut_EventScript_Late_no::
	return

DeltaHut_EventScript_Anwesha::
	lock
	faceplayer
	goto_if_set FLAG_CH_PALE_LETTER, DeltaHut_EventScript_Anwesha_letter
	goto_if_set FLAG_CH_PALE_GIVEN, DeltaHut_EventScript_Anwesha_given
	goto_if_set FLAG_CH_ANW_MET, DeltaHut_EventScript_Anwesha_again
	setflag FLAG_CH_ANW_MET
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_2, MSGBOX_DEFAULT
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_3
	waitmovement 0
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_4, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_5, MSGBOX_DEFAULT
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_6
	waitmovement 0
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_7, MSGBOX_DEFAULT
DeltaHut_EventScript_Anwesha_again::
	goto_if_set FLAG_CH_PALE_KEPT, DeltaHut_EventScript_Anwesha_ask
	goto_if_set FLAG_CH_PALE_FREE, DeltaHut_EventScript_Anwesha_freed
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_8, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_freed::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_9, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_10, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_11, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_ANW_KNOWS, DeltaHut_EventScript_Anwesha_knows
	setflag FLAG_CH_ANW_KNOWS
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_13, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_14
	waitmovement 0
	delay 80
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_15, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_16, MSGBOX_DEFAULT
	closemessage
	delay 80
DeltaHut_EventScript_Anwesha_knows::
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_17
	waitmovement 0
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_18, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_19, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_ask::
	setvar VAR_0x8004, 0
	callnative ChakraDelta_TakePale
	goto_if_eq VAR_RESULT, 0, DeltaHut_EventScript_Anwesha_gone
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_20, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_21, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_22, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_23, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_24, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaHut_EventScript_Anwesha_no
	setvar VAR_0x8004, 1
	callnative ChakraDelta_TakePale
	goto_if_eq VAR_RESULT, 2, DeltaHut_EventScript_Anwesha_only
	setflag FLAG_CH_PALE_GIVEN
	setflag FLAG_CH_PALE_SIT
	setflag FLAG_CH_ANW_KNOWS
	closemessage
	playse SE_BALL_OPEN
	delay 60
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_25, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_26
	waitmovement 0
	delay 90
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_27, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 80
	applymovement LOCALID_DELTA_HUT_ANWESHA, DeltaHut_Movement_29
	waitmovement 0
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_30, MSGBOX_DEFAULT
DeltaHut_EventScript_Anwesha_gift::
	setspeaker NULL
	giveitem ITEM_EVIOLITE
	goto_if_eq VAR_RESULT, FALSE, DeltaHut_EventScript_Anwesha_bagfull
	setflag FLAG_CH_EVIOLITE
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_31, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_bagfull::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_32, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_only::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_33, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_no::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_34, MSGBOX_DEFAULT
	setflag FLAG_CH_PALE_SIT
	release
	end
DeltaHut_EventScript_Anwesha_gone::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_35, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_given::
	goto_if_unset FLAG_CH_EVIOLITE, DeltaHut_EventScript_Anwesha_gift
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL4, DeltaHut_EventScript_Anwesha_release
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_36, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_37, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_release::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_38, MSGBOX_DEFAULT
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_39, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_40, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DeltaHut_EventScript_Anwesha_later
	closemessage
	fadescreen FADE_TO_BLACK
	delay 30
	setvar VAR_0x8009, 120
	warp MAP_DELTA_ROOTS, 66, 28
	waitstate
	release
	end
DeltaHut_EventScript_Anwesha_later::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_41, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_letter::
	goto_if_set FLAG_CH_PALE_READ, DeltaHut_EventScript_Anwesha_after
	setflag FLAG_CH_PALE_READ
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_42, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_43, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_44, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_45, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DeltaHut_Text_46, MSGBOX_DEFAULT
	release
	end
DeltaHut_EventScript_Anwesha_after::
	setspeaker Name_Anwesha
	msgbox DeltaHut_Text_47, MSGBOX_DEFAULT
	release
	end

DeltaHut_EventScript_Out::
	clearflag FLAG_CH_PALE_OUT
	goto_if_unset FLAG_CH_PALE_SIT, DeltaHut_EventScript_Out_no
	goto_if_set FLAG_CH_PALE_GIVEN, DeltaHut_EventScript_Out_no
	setflag FLAG_CH_PALE_OUT
	setflag FLAG_TEMP_12
DeltaHut_EventScript_Out_no::
	return

DeltaHut_EventScript_Sign1::
	msgbox DeltaHut_Text_48, MSGBOX_SIGN
	end

DeltaHut_EventScript_Sign2::
	msgbox DeltaHut_Text_49, MSGBOX_SIGN
	end

DeltaHut_Text_1:
	.string "Oh! Wipe your… no, never mind, there’s no\n"
	.string "point. It’s all mud. I’m Anwesha. I’m\l"
	.string "writing down what lives here. So far it’s\l"
	.string "everything.$"

DeltaHut_Text_2:
	.string "That shelf’s my father’s. Forest guard,\n"
	.string "thirty-one years. He sat on that ladder\l"
	.string "every night and wrote down what he\l"
	.string "heard. One book a year.$"

DeltaHut_Movement_3:
	walk_in_place_faster_left
	step_end

DeltaHut_Text_4:
	.string "That’s the last one. It stops in the\n"
	.string "middle of a word.$"

DeltaHut_Text_5:
	.string "“The Pale”. That’s all. The Pale. They\n"
	.string "found the boat. They didn’t find the\l"
	.string "rope.$"

DeltaHut_Movement_6:
	walk_in_place_faster_down
	step_end

DeltaHut_Text_7:
	.string "There’s a very old Feraligatr on the\n"
	.string "south bank that he wrote about. A white\l"
	.string "one. I’ve been here two years, and I’ve\l"
	.string "not gone over. I tell people it’s the\l"
	.string "tides.$"

DeltaHut_Text_8:
	.string "If you do go over there, don’t get\n"
	.string "between it and… I don’t know what. I\l"
	.string "don’t know what it wants. That’s the\l"
	.string "trouble.$"

DeltaHut_Text_9:
	.string "You’ve been across. You’re standing\n"
	.string "there, with all your arms on.$"

DeltaHut_Text_10:
	.string "You tell her. The eggs, and the\n"
	.string "feathers. How she got up again.$"

DeltaHut_Text_11:
	.string "She was in the WAY. …That’s all she was?\n"
	.string "All this time?$"

DeltaHut_Text_12:
	.string "Was there a mark on her neck? A line,\n"
	.string "where the skin’s…$"

DeltaHut_Text_13:
	.string "There was. All the way round, like a\n"
	.string "collar. It had healed a long time ago.$"

DeltaHut_Movement_14:
	walk_in_place_faster_up
	step_end

DeltaHut_Text_15:
	.string "That’s a rope. That’s a TOW rope. He\n"
	.string "wasn’t tied to her. He tied her to the\l"
	.string "BOAT.$"

DeltaHut_Text_16:
	.string "She was trying to bring him in.$"

DeltaHut_Movement_17:
	walk_in_place_faster_down
	step_end

DeltaHut_Text_18:
	.string "He’s got it all here, you know. Every\n"
	.string "twelve days, a line of something, so low\l"
	.string "that the cups shake. Then a gap, just\l"
	.string "as long as the line. And in the gap he’s\l"
	.string "put, every time: “Pale one, mouth open.\l"
	.string "No sound.”$"

DeltaHut_Text_19:
	.string "He thought she was listening. She isn’t.\n"
	.string "She’s got a turn, and she’s TAKING it.$"

DeltaHut_Text_20:
	.string "What have you got there? You’re holding\n"
	.string "that ball as if it’s hot.$"

DeltaHut_Text_21:
	.string "You tell her about the mud bank, and the\n"
	.string "eggs, and your jacket.$"

DeltaHut_Text_22:
	.string "She’s in THERE?$"

DeltaHut_Text_23:
	.string "I can keep her warm. I can look at her,\n"
	.string "properly, the way nobody has. A week or\l"
	.string "two. And somebody’ll have to sit on\l"
	.string "those eggs, and it seems that’s what I\l"
	.string "got a doctorate for.$"

DeltaHut_Text_24:
	.string "Give the old Feraligatr to Anwesha?$"

DeltaHut_Text_25:
	.string "Oh, look at you. Look at you. …There’s a\n"
	.string "mark on her neck.$"

DeltaHut_Movement_26:
	walk_in_place_faster_up
	step_end

DeltaHut_Text_27:
	.string "That’s a rope. It’s healed. It’s a\n"
	.string "two-turn bowline, you can see where it\l"
	.string "pulled. My father tied his shoes like\l"
	.string "that.$"

DeltaHut_Text_28:
	.string "He wasn’t running away from her. He’d\n"
	.string "tied her to the front of the BOAT. She\l"
	.string "was bringing him in.$"

DeltaHut_Movement_29:
	walk_in_place_faster_down
	step_end

DeltaHut_Text_30:
	.string "Here. You have this. It was on his key\n"
	.string "ring. He said it was for things that\l"
	.string "haven’t finished growing.$"

DeltaHut_Text_31:
	.string "Come back in a while. I’ll know more. I\n"
	.string "want to know what she’s doing with her\l"
	.string "mouth.$"

DeltaHut_Text_32:
	.string "Your bag’s fuller than my hut. I’ll hang\n"
	.string "on to it.$"

DeltaHut_Text_33:
	.string "You can’t, look. You’ve got nobody else\n"
	.string "who can stand up. Go and get somebody\l"
	.string "rested, and then come back. I’ll put\l"
	.string "water on.$"

DeltaHut_Text_34:
	.string "No. I’d want to keep her, too. …I’ll go\n"
	.string "over and sit with the eggs. Somebody\l"
	.string "has to.$"

DeltaHut_Text_35:
	.string "You haven’t got her? Then I hope that\n"
	.string "she’s got you out of her head. I’ll look\l"
	.string "after the eggs. Go on.$"

DeltaHut_Text_36:
	.string "Listen. No, you can’t. Put your hand on\n"
	.string "the table. …There. Feel that? Every\l"
	.string "twelve days there’s a line, and then a\l"
	.string "gap that’s just as long. And in the gap,\l"
	.string "SHE does that.$"

DeltaHut_Text_37:
	.string "It isn’t a noise she’s making. It’s an\n"
	.string "answer. The gap’s where the answer\l"
	.string "goes. Somebody taught her that. It’d\l"
	.string "have to be somebody a very, very long\l"
	.string "time ago.$"

DeltaHut_Text_38:
	.string "You’re in time. I’ve got everything I’m\n"
	.string "going to get. I’ve got more than he had.$"

DeltaHut_Text_39:
	.string "I could keep her another month. I’ve\n"
	.string "been thinking up reasons, all day.\l"
	.string "They’re quite good. So I think it had\l"
	.string "better be now.$"

DeltaHut_Text_40:
	.string "Go down to the water with her?$"

DeltaHut_Text_41:
	.string "Another cup of tea, then. For all three\n"
	.string "of us.$"

DeltaHut_Text_42:
	.string "You’ve missed her! I did write. I wrote\n"
	.string "it, and then I didn’t know where you\l"
	.string "lived. Here. Read it here, I’ll look out of\l"
	.string "the window.$"

DeltaHut_Text_43:
	.string "“I let her go on Thursday. I didn’t make\n"
	.string "a speech. She went in without a splash,\l"
	.string "for something that size.”$"

DeltaHut_Text_44:
	.string "“When she’d got halfway over, she\n"
	.string "stopped, and she looked back. Not at me.\l"
	.string "At the ladder. Where he used to sit.”$"

DeltaHut_Text_45:
	.string "“The song went by that night. I put my\n"
	.string "hand on the floor. She did her part, and\l"
	.string "then, for about a minute, it was quiet.\l"
	.string "Properly quiet. I don’t think it has\l"
	.string "been, for a very long time.”$"

DeltaHut_Text_46:
	.string "“I’ve started book thirty-two.”$"

DeltaHut_Text_47:
	.string "She’s got three. I’ve been told off for\n"
	.string "getting too close. By HER, I mean. It\l"
	.string "was wonderful.$"

DeltaHut_Text_48:
	.string "Thirty-one notebooks, one for each\n"
	.string "year. You open one in the middle.\p"
	.string "“Rain. Frogs, 3 kinds. A boat, singing,\n"
	.string "badly. 9.40: that low sound again, and\l"
	.string "then the wait. Pale one, mouth open, no\l"
	.string "sound. Anwesha’s first tooth.”$"

DeltaHut_Text_49:
	.string "The last one lies open on the shelf. The\n"
	.string "writing’s very neat, all the way down\l"
	.string "the page.\p"
	.string "“9.40. Low sound. The wait. The Pale”$"

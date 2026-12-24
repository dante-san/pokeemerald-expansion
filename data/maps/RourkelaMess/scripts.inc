@ Written by world/build.py. Edit world/, not this file.
RourkelaMess_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaMess_OnTransition
	.byte 0

RourkelaMess_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaMess_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaMess_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaMess_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaMess_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8009, 97, RourkelaMess_EventScript_Woke
	end

RourkelaMess_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaMess_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

RourkelaMess_EventScript_Woke::
	setvar VAR_0x8009, 0
	return

RourkelaMess_EventScript_Kuntala2::
	lock
	faceplayer
	goto_if_set FLAG_CH_COOKED, RourkelaMess_EventScript_Kuntala2_c0
	setspeaker Name_Kuntala2
	msgbox RourkelaMess_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaMess_EventScript_Kuntala2_c0::
	setspeaker Name_Kuntala2
	msgbox RourkelaMess_Text_2, MSGBOX_DEFAULT
	release
	end

RourkelaMess_EventScript_Selvi2::
	lock
	faceplayer
	setspeaker Name_Selvi2
	msgbox RourkelaMess_Text_3, MSGBOX_DEFAULT
	release
	end

RourkelaMess_EventScript_Porter::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaMess_Text_4, MSGBOX_DEFAULT
	release
	end

RourkelaMess_EventScript_Under::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaMess_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaMess_EventScript_Bunk::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaMess_Text_6, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaMess_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaMess_EventScript_Bunk_no
	message RourkelaMess_EventScript_Bunk_which
	waitmessage
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, RourkelaMess_EventScript_Bunk_t0, RourkelaMess_EventScript_Bunk_t1, RourkelaMess_EventScript_Bunk_t2, RourkelaMess_EventScript_Bunk_t3
	closemessage
	goto_if_eq VAR_RESULT, 0, RourkelaMess_EventScript_Bunk_a
	goto_if_eq VAR_RESULT, 1, RourkelaMess_EventScript_Bunk_b
	goto_if_eq VAR_RESULT, 2, RourkelaMess_EventScript_Bunk_c
RourkelaMess_EventScript_Bunk_no::
	setspeaker NULL
	msgbox RourkelaMess_Text_8, MSGBOX_DEFAULT
	release
	end
RourkelaMess_EventScript_Bunk_a::
	setvar VAR_0x8004, 7
	goto RourkelaMess_EventScript_Bunk_sleep
RourkelaMess_EventScript_Bunk_b::
	setvar VAR_0x8004, 14
	goto RourkelaMess_EventScript_Bunk_sleep
RourkelaMess_EventScript_Bunk_c::
	setvar VAR_0x8004, 22
RourkelaMess_EventScript_Bunk_sleep::
	fadescreen FADE_TO_BLACK
	callnative ChakraLife_WaitFor
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	warp MAP_ROURKELA_MESS, 5, 9
	waitstate
	releaseall
	end
RourkelaMess_EventScript_Bunk_which::
	.string "For which shift?$"
RourkelaMess_EventScript_Bunk_t0::
	.string "A (six in the morning)$"
RourkelaMess_EventScript_Bunk_t1::
	.string "B (two in the afternoon)$"
RourkelaMess_EventScript_Bunk_t2::
	.string "C (ten at night)$"
RourkelaMess_EventScript_Bunk_t3::
	.string "I don’t work here$"

RourkelaMess_EventScript_Sign1::
	msgbox RourkelaMess_Text_9, MSGBOX_SIGN
	end

RourkelaMess_EventScript_Sign2::
	msgbox RourkelaMess_Text_10, MSGBOX_SIGN
	end

RourkelaMess_EventScript_Ladder::
	lockall
	setspeaker NULL
	msgbox RourkelaMess_Text_11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RourkelaMess_EventScript_Ladder_no
	closemessage
	playse SE_EXIT
	fadescreen FADE_TO_BLACK
	warp MAP_ROURKELA_ROOF, 12, 16
	waitstate
RourkelaMess_EventScript_Ladder_no::
	releaseall
	end

RourkelaMess_Text_1:
	.string "…You haven’t seen this. It’s rice. It’s\n"
	.string "hers AND mine. If Shampa finds out\l"
	.string "there’s a seventh one, she’ll want to\l"
	.string "know whose it is.$"

RourkelaMess_Text_2:
	.string "We don’t have to hide any more. We’re\n"
	.string "still doing it at midnight, though. It\l"
	.string "tastes better when it’s a secret.$"

RourkelaMess_Text_3:
	.string "It’s got my pepper in it, and her\n"
	.string "leaving-it-alone.\p"
	.string "It’s the best one. We can’t ever tell\n"
	.string "anybody.$"

RourkelaMess_Text_4:
	.string "My mother rings every Sunday. She says,\n"
	.string "“Are you eating?” I say, “Ma, there’s\l"
	.string "SIX of them.”$"

RourkelaMess_Text_5:
	.string "It’s under the table. It isn’t begging.\n"
	.string "It’s just near things that fall.$"

RourkelaMess_Text_6:
	.string "The night warden looks up from a very\n"
	.string "long list of alarm clocks.$"

RourkelaMess_Text_7:
	.string "“There’s a bunk, if you want it. It’s\n"
	.string "still warm, he’s only just gone. Shall I\l"
	.string "wake you?”$"

RourkelaMess_Text_8:
	.string "“Right you are. There’s always somebody\n"
	.string "getting up.”$"

RourkelaMess_Text_9:
	.string "Six shelves, one for each cook. There’s\n"
	.string "one jar of salt, on a string, in the\l"
	.string "middle. It’s got six names on it.$"

RourkelaMess_Text_10:
	.string "Rice. It’s the only thing they all agree\n"
	.string "on.$"

RourkelaMess_Text_11:
	.string "A ladder, and a hatch with some sky in\n"
	.string "it. There’s a smell of tea coming down.\l"
	.string "Go up?$"

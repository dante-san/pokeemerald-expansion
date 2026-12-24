@ Written by world/build.py. Edit world/, not this file.
GlassWalk_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GlassWalk_OnFrame
	.byte 0

GlassWalk_OnFrame:
	map_script_2 VAR_0x8009, 110, GlassWalk_EventScript_BenchDawn
	map_script_2 VAR_0x8009, 111, GlassWalk_EventScript_BenchNoon
	map_script_2 VAR_0x8009, 112, GlassWalk_EventScript_BenchDusk
	map_script_2 VAR_0x8009, 113, GlassWalk_EventScript_BenchNight
	.2byte 0

GlassWalk_EventScript_Ila::
	lock
	faceplayer
	goto_if_set FLAG_CH_ILA_TALK, GlassWalk_EventScript_Ila_after
	setspeaker Name_Ila
	msgbox GlassWalk_Text_1, MSGBOX_DEFAULT
	setspeaker Name_Ila
	msgbox GlassWalk_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Ila
	msgbox GlassWalk_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Ila
	msgbox GlassWalk_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Ila
	msgbox GlassWalk_Text_5, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	trainerbattle_no_intro TRAINER_CH_ILA, GlassWalk_Text_6
	setflag FLAG_CH_ILA_TALK
	setspeaker Name_Ila
	msgbox GlassWalk_Text_7, MSGBOX_DEFAULT
	setspeaker Name_Ila
	msgbox GlassWalk_Text_8, MSGBOX_DEFAULT
GlassWalk_EventScript_Ila_gift::
	setspeaker NULL
	giveitem ITEM_WIDE_LENS
	goto_if_eq VAR_RESULT, FALSE, GlassWalk_EventScript_Ila_bagfull
	setflag FLAG_CH_ILA_GIFT
	release
	end
GlassWalk_EventScript_Ila_bagfull::
	setspeaker Name_Ila
	msgbox GlassWalk_Text_9, MSGBOX_DEFAULT
	release
	end
GlassWalk_EventScript_Ila_after::
	goto_if_unset FLAG_CH_ILA_GIFT, GlassWalk_EventScript_Ila_gift
	setspeaker Name_Ila
	msgbox GlassWalk_Text_10, MSGBOX_DEFAULT
	release
	end

GlassWalk_EventScript_Climber::
	trainerbattle_single TRAINER_CH_CLIMBER, GlassWalk_Text_11, GlassWalk_Text_12
	setspeaker Name_Climber
	msgbox GlassWalk_Text_13, MSGBOX_DEFAULT
	release
	end

GlassWalk_EventScript_Shy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PANCHAM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox GlassWalk_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GlassWalk_EventScript_Fluff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SWABLU, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox GlassWalk_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GlassWalk_EventScript_Couple::
	lock
	faceplayer
	setspeaker NULL
	msgbox GlassWalk_Text_16, MSGBOX_DEFAULT
	release
	end

GlassWalk_EventScript_Couple2::
	lock
	faceplayer
	setspeaker NULL
	msgbox GlassWalk_Text_17, MSGBOX_DEFAULT
	release
	end

GlassWalk_EventScript_Sign1::
	msgbox GlassWalk_Text_18, MSGBOX_SIGN
	end

GlassWalk_EventScript_Sign2::
	msgbox GlassWalk_Text_19, MSGBOX_SIGN
	end

GlassWalk_EventScript_Bench::
	lockall
	message GlassWalk_EventScript_Bench_ask
	waitmessage
	dynmultichoice 0, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, GlassWalk_EventScript_Bench_t0, GlassWalk_EventScript_Bench_t1, GlassWalk_EventScript_Bench_t2, GlassWalk_EventScript_Bench_t3, GlassWalk_EventScript_Bench_t4
	closemessage
	goto_if_eq VAR_RESULT, 0, GlassWalk_EventScript_Bench_h0
	goto_if_eq VAR_RESULT, 1, GlassWalk_EventScript_Bench_h1
	goto_if_eq VAR_RESULT, 2, GlassWalk_EventScript_Bench_h2
	goto_if_eq VAR_RESULT, 3, GlassWalk_EventScript_Bench_h3
	releaseall
	end
GlassWalk_EventScript_Bench_h0::
	setvar VAR_0x8004, 6
	setvar VAR_0x8009, 110
	goto GlassWalk_EventScript_Bench_sit
GlassWalk_EventScript_Bench_h1::
	setvar VAR_0x8004, 12
	setvar VAR_0x8009, 111
	goto GlassWalk_EventScript_Bench_sit
GlassWalk_EventScript_Bench_h2::
	setvar VAR_0x8004, 18
	setvar VAR_0x8009, 112
	goto GlassWalk_EventScript_Bench_sit
GlassWalk_EventScript_Bench_h3::
	setvar VAR_0x8004, 22
	setvar VAR_0x8009, 113
	goto GlassWalk_EventScript_Bench_sit
GlassWalk_EventScript_Bench_sit::
	setspeaker NULL
	msgbox GlassWalk_Text_20, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 60
	callnative ChakraLife_WaitFor
	warp MAP_GLASS_WALK, 34, 27
	waitstate
	releaseall
	end
GlassWalk_EventScript_Bench_ask::
	.string "You could stay up here…$"
GlassWalk_EventScript_Bench_t0::
	.string "Dawn$"
GlassWalk_EventScript_Bench_t1::
	.string "Noon$"
GlassWalk_EventScript_Bench_t2::
	.string "Dusk$"
GlassWalk_EventScript_Bench_t3::
	.string "Night$"
GlassWalk_EventScript_Bench_t4::
	.string "Not now$"

GlassWalk_EventScript_BenchDawn::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox GlassWalk_Text_21, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, GlassWalk_EventScript_BenchDawn_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox GlassWalk_Text_22, MSGBOX_DEFAULT
GlassWalk_EventScript_BenchDawn_told::
	closemessage
	releaseall
	end

GlassWalk_EventScript_BenchNoon::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox GlassWalk_Text_23, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, GlassWalk_EventScript_BenchNoon_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox GlassWalk_Text_24, MSGBOX_DEFAULT
GlassWalk_EventScript_BenchNoon_told::
	closemessage
	releaseall
	end

GlassWalk_EventScript_BenchDusk::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox GlassWalk_Text_25, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, GlassWalk_EventScript_BenchDusk_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox GlassWalk_Text_26, MSGBOX_DEFAULT
GlassWalk_EventScript_BenchDusk_told::
	closemessage
	releaseall
	end

GlassWalk_EventScript_BenchNight::
	lockall
	setvar VAR_0x8009, 0
	setspeaker NULL
	msgbox GlassWalk_Text_27, MSGBOX_DEFAULT
	goto_if_set FLAG_CH_WAITED, GlassWalk_EventScript_BenchNight_told
	setflag FLAG_CH_WAITED
	setspeaker NULL
	msgbox GlassWalk_Text_28, MSGBOX_DEFAULT
GlassWalk_EventScript_BenchNight_told::
	closemessage
	releaseall
	end

GlassWalk_EventScript_Ring::
	setspeaker NULL
	msgbox GlassWalk_Text_29, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox GlassWalk_Text_30, MSGBOX_DEFAULT
	return

GlassWalk_Text_1:
	.string "Move over a bit, you’re standing on a\n"
	.string "Phanpy. No, UNDER you. There. Look at\l"
	.string "her go!$"

GlassWalk_Text_2:
	.string "I’ve had wheels since I was four. I used\n"
	.string "to sit at the bottom of these. I’d say,\l"
	.string "“Papa, what’s it like at the top?” And\l"
	.string "he’d go up, and he’d come down, and he’d\l"
	.string "tell me.$"

GlassWalk_Text_3:
	.string "He’d tell me for an HOUR. There was a\n"
	.string "town up there. There were purple birds.\l"
	.string "There was a man who sold clouds, and you\l"
	.string "had to bring your own string.$"

GlassWalk_Text_4:
	.string "It took me until I was eleven. I saw his\n"
	.string "knees. He’d only ever got as far as the\l"
	.string "first knot.$"

GlassWalk_Text_5:
	.string "So I said, “Papa, I’d like to check.”\n"
	.string "…He’s a glazier. Come on. Battle me. I’ve\l"
	.string "always wanted to win one from ABOVE.$"

GlassWalk_Text_6:
	.string "Ha! All right. That’s from above, too.$"

GlassWalk_Text_7:
	.string "It isn’t a bit like he said. It’s just\n"
	.string "leaves, and leaves, and wind.$"

GlassWalk_Text_8:
	.string "I haven’t told him. I’ve told him I’m still\n"
	.string "looking for the man with the clouds.$"

GlassWalk_Text_9:
	.string "Your bag’s full. I’ll put it by the wheel.\n"
	.string "Nobody ever looks at a wheel.$"

GlassWalk_Text_10:
	.string "He waves, every evening, before he goes\n"
	.string "home. He does it with his eyes shut. I\l"
	.string "can see it from here.$"

GlassWalk_Text_11:
	.string "{SPEAKER SP_NAME_CLIMBER}Don’t stop in the middle. Everybody\n"
	.string "stops in the middle. Then they look\l"
	.string "down, and then I have to come and get\l"
	.string "them.$"

GlassWalk_Text_12:
	.string "I’ve stopped in the middle. Don’t tell\n"
	.string "him.$"

GlassWalk_Text_13:
	.string "You see that rope? It’s only for him. He\n"
	.string "can’t go up without one. So I tied it to\l"
	.string "nothing, and I told him it was tied.\p"
	.string "He laid forty-four sheets on that rope.$"

GlassWalk_Text_14:
	.string "Pancham’s lying flat, with its nose on\n"
	.string "the glass. There’s another Pancham\l"
	.string "down there on the ground, looking up.\l"
	.string "They’ve been like this all morning.$"

GlassWalk_Text_15:
	.string "Swablu’s decided that this is what the\n"
	.string "sky’s like when it’s been tidied.$"

GlassWalk_Text_16:
	.string "We had our honeymoon in this forest. It\n"
	.string "was raining. We saw nothing at all.\p"
	.string "We’re seeing it now.$"

GlassWalk_Text_17:
	.string "He keeps asking me, “Is that the\n"
	.string "place?” It’s all bamboo. I say yes every\l"
	.string "time.$"

GlassWalk_Text_18:
	.string "FORTY-FOUR SHEETS. ONE AT A TIME,\n"
	.string "PLEASE. Not the people. The steps.$"

GlassWalk_Text_19:
	.string "Somebody’s written on the frame, down\n"
	.string "low, about as high as an armrest: “NO\l"
	.string "TOWN YET.” There’s a row of dates under\l"
	.string "it.$"

GlassWalk_Text_20:
	.string "You sit down, only for a minute.$"

GlassWalk_Text_21:
	.string "The mist’s down there, and you’re up\n"
	.string "here. There’s a trumpet, a small one.\l"
	.string "Something goes along under the white,\l"
	.string "pushing it up like a hand under a sheet.$"

GlassWalk_Text_22:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

GlassWalk_Text_23:
	.string "The sun comes straight down through\n"
	.string "the floor. All the way at the bottom,\l"
	.string "there’s a square of light, with your\l"
	.string "shadow standing in it.$"

GlassWalk_Text_24:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

GlassWalk_Text_25:
	.string "The canes go orange, one side at a time.\n"
	.string "Nobody’s talking. The glass ticks as it\l"
	.string "cools.$"

GlassWalk_Text_26:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

GlassWalk_Text_27:
	.string "You can’t see the glass at all. You’re\n"
	.string "just sitting there, in the air, with some\l"
	.string "stars.$"

GlassWalk_Text_28:
	.string "It’s only that hour HERE. When you\n"
	.string "leave, your own clock is waiting where\l"
	.string "you left it.$"

GlassWalk_Text_29:
	.string "The whole floor sings. It’s one note,\n"
	.string "very high, and it goes all the way round\l"
	.string "and comes back to your feet.$"

GlassWalk_Text_30:
	.string "Down on the forest floor, forty small\n"
	.string "ears go up.$"

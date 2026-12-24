@ Written by world/build.py. Edit world/, not this file.
DomeRoom_MapScripts::
	.byte 0

DomeRoom_EventScript_Anadi::
	lock
	faceplayer
	goto_if_set FLAG_CH_DOME, DomeRoom_EventScript_Anadi_after
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_1, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DomeRoom_Text_2, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_3, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_4, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_5, MSGBOX_DEFAULT
	goto DomeRoom_EventScript_Anadi_show
DomeRoom_EventScript_Anadi_after::
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_6, MSGBOX_DEFAULT
DomeRoom_EventScript_Anadi_show::
	setspeaker NULL
	msgbox DomeRoom_Text_7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DomeRoom_EventScript_Anadi_no
	closemessage
	applymovement LOCALID_PLAYER, DomeRoom_Movement_8
	waitmovement 0
	playse SE_CLICK
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8004, FILM_DOME
	callnative ChakraPicture_Show
	waitstate
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_set FLAG_CH_DOME, DomeRoom_EventScript_Anadi_second
	delay 60
	setspeaker NULL
	msgbox DomeRoom_Text_9, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_10, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_11, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	delay 60
	playse SE_CLICK
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	setspeaker NULL
	msgbox DomeRoom_Text_12, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DomeRoom_Text_13, MSGBOX_DEFAULT
	setflag FLAG_CH_DOME
DomeRoom_EventScript_Anadi_give::
	setspeaker NULL
	giveitem ITEM_DAMP_ROCK
	goto_if_eq VAR_RESULT, FALSE, DomeRoom_EventScript_Anadi_bagfull
	setflag FLAG_CH_DOME_GIFT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_14, MSGBOX_DEFAULT
	release
	end
DomeRoom_EventScript_Anadi_bagfull::
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_15, MSGBOX_DEFAULT
	release
	end
DomeRoom_EventScript_Anadi_second::
	goto_if_unset FLAG_CH_DOME_GIFT, DomeRoom_EventScript_Anadi_give
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_MORNING, DomeRoom_EventScript_Anadi_am
	goto_if_eq VAR_0x8000, TIME_NIGHT, DomeRoom_EventScript_Anadi_pm
	setspeaker NULL
	msgbox DomeRoom_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Anadi
	msgbox DomeRoom_Text_17, MSGBOX_DEFAULT
DomeRoom_EventScript_Anadi_no::
	release
	end
DomeRoom_EventScript_Anadi_am::
	setspeaker NULL
	msgbox DomeRoom_Text_18, MSGBOX_DEFAULT
	release
	end
DomeRoom_EventScript_Anadi_pm::
	setspeaker NULL
	msgbox DomeRoom_Text_19, MSGBOX_DEFAULT
	release
	end

DomeRoom_EventScript_Row1::
	lock
	faceplayer
	setspeaker NULL
	msgbox DomeRoom_Text_20, MSGBOX_DEFAULT
	release
	end

DomeRoom_EventScript_Row2::
	lock
	faceplayer
	setspeaker NULL
	msgbox DomeRoom_Text_21, MSGBOX_DEFAULT
	release
	end

DomeRoom_EventScript_Bulb::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CASTFORM, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DomeRoom_Text_22, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DomeRoom_EventScript_Sign1::
	msgbox DomeRoom_Text_23, MSGBOX_SIGN
	end

DomeRoom_EventScript_Sign4::
	msgbox DomeRoom_Text_24, MSGBOX_SIGN
	end

DomeRoom_Text_1:
	.string "Row F’s free. All except fourteen.\n"
	.string "Fourteen’s taken.$"

DomeRoom_Text_2:
	.string "There’s nobody in F14. There’s a shawl\n"
	.string "on it.$"

DomeRoom_Text_3:
	.string "These are my seats, out of the old\n"
	.string "picture house at Unit Three. Forty-one\l"
	.string "years I ran it. The last night, there\l"
	.string "were four people. I still did the\l"
	.string "interval.$"

DomeRoom_Text_4:
	.string "She used to come on a Friday, whatever\n"
	.string "it was. She never told me if she liked it.\l"
	.string "She’d say, “You were a bit slow on the\l"
	.string "second reel.”$"

DomeRoom_Text_5:
	.string "And then Barsha rang up. She said, “I’ve\n"
	.string "got a thing nobody can look at. It’s all\l"
	.string "numbers. Can you make people look at\l"
	.string "it?” Well. That’s all I ever did.$"

DomeRoom_Text_6:
	.string "Back again? It’s a different one every\n"
	.string "day. That’s the trouble with it, and\l"
	.string "that’s the good bit.$"

DomeRoom_Text_7:
	.string "Sit down for the show?$"

DomeRoom_Movement_8:
	walk_in_place_faster_up
	step_end

DomeRoom_Text_9:
	.string "The lights come up. Nobody moves. A man\n"
	.string "in row D is holding hands with somebody\l"
	.string "he didn’t come in with.$"

DomeRoom_Text_10:
	.string "That’s Balugaon, isn’t it? You were\n"
	.string "looking at the third one from the\l"
	.string "bottom. People always look at their own.$"

DomeRoom_Text_11:
	.string "I run it as far as the lamps going out.\n"
	.string "Barsha said I could stop there. But if\l"
	.string "you wait… sit down a second.$"

DomeRoom_Text_12:
	.string "He runs it on. It’s the morning after,\n"
	.string "and the night after that. All down the\l"
	.string "edge of the dark there’s nothing. Then\l"
	.string "there’s one. It’s the third from the\l"
	.string "bottom.$"

DomeRoom_Text_13:
	.string "It isn’t a proper lamp. It’s somebody\n"
	.string "with a torch, looking for somebody. Then\l"
	.string "there are two of them.$"

DomeRoom_Text_14:
	.string "It’s off the machine. It sweats when\n"
	.string "there’s rain coming. It’s more use than\l"
	.string "I am.$"

DomeRoom_Text_15:
	.string "You’ve got your hands full. Come back\n"
	.string "for the second house.$"

DomeRoom_Text_16:
	.string "Today’s is mostly blue. There’s one small\n"
	.string "cloud, over Chilika, going round and\l"
	.string "round like a dog making its bed.$"

DomeRoom_Text_17:
	.string "You were a bit late laughing at that.\n"
	.string "…Never mind. So was I.$"

DomeRoom_Text_18:
	.string "It’s this morning, from above. The mist\n"
	.string "goes up off the rivers in long white\l"
	.string "threads. You can see where all of them\l"
	.string "are.$"

DomeRoom_Text_19:
	.string "It’s now. It’s just the lamps, all the\n"
	.string "way down the shore, and none of them\l"
	.string "are going out. Nobody claps. It’d be like\l"
	.string "clapping at somebody asleep.$"

DomeRoom_Text_20:
	.string "Shh! It’s the bit with the cloud.\p"
	.string "It’s ALL the bit with the cloud.$"

DomeRoom_Text_21:
	.string "I came in to get out of the sun. I’ve\n"
	.string "seen it six times.\p"
	.string "You get so you’re sorry for the wind.\n"
	.string "It’s only trying to get somewhere.$"

DomeRoom_Text_22:
	.string "Castform watches itself go by on the\n"
	.string "ceiling. It’s critical.$"

DomeRoom_Text_23:
	.string "Two film reels, the lamp out of a cinema,\n"
	.string "and eleven lenses. There’s a brass\l"
	.string "plate. “KALINGA TALKIES. PLEASE DO NOT\l"
	.string "SPIT.”$"

DomeRoom_Text_24:
	.string "F14. There’s a shawl on it, folded, and a\n"
	.string "cardboard fan. The fan’s from a\l"
	.string "chemist’s that shut in 1996.$"

@ Written by world/build.py. Edit world/, not this file.
RourkelaRoof_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RourkelaRoof_OnTransition
	.byte 0

RourkelaRoof_OnTransition:
	gettimeofday
	setflag FLAG_TEMP_12
	call_if_eq VAR_0x8000, TIME_EVENING, RourkelaRoof_EventScript_Show_TEMP_12
	call_if_eq VAR_0x8000, TIME_NIGHT, RourkelaRoof_EventScript_Show_TEMP_12
	setflag FLAG_TEMP_13
	call_if_eq VAR_0x8000, TIME_MORNING, RourkelaRoof_EventScript_Show_TEMP_13
	call_if_eq VAR_0x8000, TIME_DAY, RourkelaRoof_EventScript_Show_TEMP_13
	setflag FLAG_TEMP_14
	call RourkelaRoof_EventScript_Show_TEMP_14
	setvar VAR_TEMP_5, 0
	call RourkelaRoof_EventScript_Due
	end

RourkelaRoof_EventScript_Show_TEMP_12::
	clearflag FLAG_TEMP_12
	return

RourkelaRoof_EventScript_Show_TEMP_13::
	clearflag FLAG_TEMP_13
	return

RourkelaRoof_EventScript_Show_TEMP_14::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, RourkelaRoof_EventScript_Show_TEMP_14No
	goto_if_eq VAR_0x8000, TIME_EVENING, RourkelaRoof_EventScript_Show_TEMP_141
	goto_if_eq VAR_0x8000, TIME_NIGHT, RourkelaRoof_EventScript_Show_TEMP_141
	goto RourkelaRoof_EventScript_Show_TEMP_14No
RourkelaRoof_EventScript_Show_TEMP_141:
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Show_TEMP_14No
	clearflag FLAG_TEMP_14
RourkelaRoof_EventScript_Show_TEMP_14No:
	return

RourkelaRoof_EventScript_Boiler::
	lock
	faceplayer
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Boiler_c0
	setspeaker Name_Boiler
	msgbox RourkelaRoof_Text_1, MSGBOX_DEFAULT
	release
	end
RourkelaRoof_EventScript_Boiler_c0::
	setspeaker Name_Boiler
	msgbox RourkelaRoof_Text_2, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Newly::
	lock
	faceplayer
	setspeaker Name_Newly
	msgbox RourkelaRoof_Text_3, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Dilu::
	lock
	faceplayer
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Dilu_c0
	setspeaker Name_Dilu
	msgbox RourkelaRoof_Text_4, MSGBOX_DEFAULT
	release
	end
RourkelaRoof_EventScript_Dilu_c0::
	setspeaker Name_Dilu
	msgbox RourkelaRoof_Text_5, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Pot::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaRoof_Text_6, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Purr::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TORRACAT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox RourkelaRoof_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoof_EventScript_Fuse::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHARJABUG, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Fuse_c0
	setspeaker NULL
	msgbox RourkelaRoof_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end
RourkelaRoof_EventScript_Fuse_c0::
	setspeaker NULL
	msgbox RourkelaRoof_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RourkelaRoof_EventScript_Dry::
	lock
	faceplayer
	setspeaker NULL
	msgbox RourkelaRoof_Text_10, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Sign1::
	msgbox RourkelaRoof_Text_11, MSGBOX_SIGN
	end

RourkelaRoof_EventScript_Sign2::
	msgbox RourkelaRoof_Text_12, MSGBOX_SIGN
	end

RourkelaRoof_EventScript_Bina::
	lock
	faceplayer
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Bina_after
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL6, RourkelaRoof_EventScript_Bina_scene
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_13, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoof_Text_14, MSGBOX_DEFAULT
	release
	end
RourkelaRoof_EventScript_Bina_scene::
	goto RourkelaRoof_EventScript_Tea
RourkelaRoof_EventScript_Bina_after::
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_15, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoof_Text_16, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_17, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_18, MSGBOX_DEFAULT
	release
	end

RourkelaRoof_EventScript_Tea32::
	lockall
	setvar VAR_TEMP_5, 0
	applymovement LOCALID_PLAYER, RourkelaRoof_Movement_19
	waitmovement 0
	goto RourkelaRoof_EventScript_Tea

RourkelaRoof_EventScript_Tea38::
	lockall
	setvar VAR_TEMP_5, 0
	applymovement LOCALID_PLAYER, RourkelaRoof_Movement_20
	waitmovement 0
	goto RourkelaRoof_EventScript_Tea

RourkelaRoof_EventScript_Due::
	goto_if_lt VAR_ACT1_STATE, ACT1_SEAL6, RourkelaRoof_EventScript_Due_no
	goto_if_set FLAG_CH_POUR, RourkelaRoof_EventScript_Due_no
	gettimeofday
	goto_if_eq VAR_0x8000, TIME_EVENING, RourkelaRoof_EventScript_Due_yes
	goto_if_eq VAR_0x8000, TIME_NIGHT, RourkelaRoof_EventScript_Due_yes
RourkelaRoof_EventScript_Due_no::
	return
RourkelaRoof_EventScript_Due_yes::
	setvar VAR_TEMP_5, 1
	return

RourkelaRoof_EventScript_Tea::
	lockall
	setvar VAR_TEMP_5, 0
	applymovement LOCALID_ROURKELA_ROOF_BINA, RourkelaRoof_Movement_21
	applymovement LOCALID_ROURKELA_ROOF_SAJI, RourkelaRoof_Movement_22
	waitmovement 0
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_23, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_24, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_25, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_26, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_27, MSGBOX_DEFAULT
	closemessage
	delay 60
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_28, MSGBOX_DEFAULT
	closemessage
	delay 90
	setspeaker NULL
	msgbox RourkelaRoof_Text_29, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_30, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_31, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_32, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_33, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_34, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_35, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_ROOF_SAJI, RourkelaRoof_Movement_36
	waitmovement 0
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_37, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoof_Text_38, MSGBOX_DEFAULT
	closemessage
	playse SE_RG_SS_ANNE_HORN
	delay 70
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_39, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	delay 20
	setvar VAR_0x8004, FILM_POUR
	callnative ChakraPicture_Show
	waitstate
	applymovement LOCALID_ROURKELA_ROOF_SAJI, RourkelaRoof_Movement_40
	waitmovement 0
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_41, MSGBOX_DEFAULT
	closemessage
	setspeaker NULL
	setvar VAR_LAST_TALKED, LOCALID_ROURKELA_ROOF_SAJI
	trainerbattle_no_intro TRAINER_CH_SAJI, RourkelaRoof_Text_42
	setflag FLAG_CH_POUR
	setspeaker NULL
	msgbox RourkelaRoof_Text_43, MSGBOX_DEFAULT
	closemessage
	delay 50
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_44, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROURKELA_ROOF_SAJI, RourkelaRoof_Movement_45
	waitmovement 0
	delay 30
	setspeaker NULL
	msgbox RourkelaRoof_Text_46, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_47, MSGBOX_DEFAULT
	setspeaker Name_Saji
	msgbox RourkelaRoof_Text_48, MSGBOX_DEFAULT
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_49, MSGBOX_DEFAULT
	closemessage
	delay 40
	applymovement LOCALID_ROURKELA_ROOF_SAJI, RourkelaRoof_Movement_50
	waitmovement 0
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_ROURKELA_ROOF_SAJI
	delay 40
	fadescreenswapbuffers FADE_FROM_BLACK
	applymovement LOCALID_ROURKELA_ROOF_BINA, RourkelaRoof_Movement_51
	waitmovement 0
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_52, MSGBOX_DEFAULT
	closemessage
	delay 40
	setspeaker NULL
	msgbox RourkelaRoof_Text_53, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox RourkelaRoof_Text_54, MSGBOX_DEFAULT
	closemessage
	delay 30
	setspeaker Name_Bina
	msgbox RourkelaRoof_Text_55, MSGBOX_DEFAULT
	releaseall
	end

RourkelaRoof_Text_1:
	.string "Eh? No. Thirty-one years in the boiler\n"
	.string "house. I can’t hear a thing.\p"
	.string "I put my cup on the wall. Look. There’s\n"
	.string "rings in it. That’s the crane coming\l"
	.string "over. The tea always knows first.$"

RourkelaRoof_Text_2:
	.string "Did you see the tea? It went right up\n"
	.string "the SIDE. That was a big one. That was a\l"
	.string "good two hundred and ten.$"

RourkelaRoof_Text_3:
	.string "He’s on the tap tonight. When it goes, I\n"
	.string "hold my cup up. He says he can see me.\l"
	.string "It’s two kilometres.\p"
	.string "I asked him what colour the cup was. He\n"
	.string "said, “It’s the one with the chip.” …It\l"
	.string "IS the one with the chip.$"

RourkelaRoof_Text_4:
	.string "I do my homework up here. When it goes\n"
	.string "orange you can read by it. You’ve got to\l"
	.string "be quick. I’ve done all my spelling in\l"
	.string "nineteen-second bits.\p"
	.string "That’s why I can’t do long words.$"

RourkelaRoof_Text_5:
	.string "I got to nineteen! You can read by it,\n"
	.string "till nineteen! I did a whole page! It was\l"
	.string "about MOSS.$"

RourkelaRoof_Text_6:
	.string "Take a cup. You bring it back or you\n"
	.string "don’t come back, that’s the rule.\l"
	.string "There’s sixty-one cups, and there’s\l"
	.string "been sixty-one cups since 1968.\p"
	.string "People leave Rourkela. They get as far\n"
	.string "as Jharsuguda, and they find it in their\l"
	.string "bag. They come all the way back with it.\l"
	.string "Half of them stay for dinner.$"

RourkelaRoof_Text_7:
	.string "Torracat’s lying on the warm bit, where\n"
	.string "the pipe comes up. It’s a hot night. It\l"
	.string "doesn’t care. It’s the PRINCIPLE.$"

RourkelaRoof_Text_8:
	.string "Charjabug’s plugged in to the fuse box.\n"
	.string "It’s got one end in the wall, and the\l"
	.string "other end in a saucer of tea. The bulb\l"
	.string "over it doesn’t flicker at all.$"

RourkelaRoof_Text_9:
	.string "Charjabug’s still plugged in to the fuse\n"
	.string "box. Every light on the roof is a bit\l"
	.string "steadier than it was.$"

RourkelaRoof_Text_10:
	.string "Two hours, and the washing’s dry. If\n"
	.string "there’s a pour, it’s twenty minutes. If\l"
	.string "there’s a big one, you’ve ironed it.$"

RourkelaRoof_Text_11:
	.string "Marigolds in a slag bucket. “IF YOU’RE\n"
	.string "THIRSTY, SO ARE THEY.”$"

RourkelaRoof_Text_12:
	.string "Papad, drying. Each one’s got a letter\n"
	.string "pressed in it. It doesn’t spell anything.\l"
	.string "It USED to.$"

RourkelaRoof_Text_13:
	.string "Mind that wire. It’s all right, it’s dead.\n"
	.string "I killed it myself. …It’ll be back in a\l"
	.string "minute.$"

RourkelaRoof_Text_14:
	.string "She’s got a pair of climbing irons over\n"
	.string "her shoulder, and a cup of tea balanced\l"
	.string "on a fuse box. She doesn’t seem to need\l"
	.string "to say anything else.$"

RourkelaRoof_Text_15:
	.string "You didn’t finish your tea.$"

RourkelaRoof_Text_16:
	.string "She’s kept it. There’s a saucer on top.\n"
	.string "It’s still warm.$"

RourkelaRoof_Text_17:
	.string "There’s a storm off Digha. It’ll go in\n"
	.string "north of there. There’ll be poles down.\l"
	.string "I’ll be a week or so.$"

RourkelaRoof_Text_18:
	.string "When somebody’s been sat in the dark\n"
	.string "for three days, and it comes back on.\l"
	.string "They don’t cheer, you know. They look at\l"
	.string "each other. As if they’d forgotten.$"

RourkelaRoof_Movement_19:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_down
	step_end

RourkelaRoof_Movement_20:
	walk_down
	walk_down
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

RourkelaRoof_Movement_21:
	walk_in_place_faster_right
	step_end

RourkelaRoof_Movement_22:
	walk_in_place_faster_left
	step_end

RourkelaRoof_Text_23:
	.string "They’d follow you. Every one of them.\n"
	.string "You wouldn’t have to do anything. You’d\l"
	.string "only have to say his name, once, out\l"
	.string "loud.$"

RourkelaRoof_Text_24:
	.string "Your tea’s getting cold.$"

RourkelaRoof_Text_25:
	.string "I’ve come eleven hundred kilometres!$"

RourkelaRoof_Text_26:
	.string "Then you’ll want it hot.$"

RourkelaRoof_Text_27:
	.string "I had a boat. It was for six. When the\n"
	.string "dams went, in Kerala, I took it down the\l"
	.string "main road, over the tops of the buses. I\l"
	.string "got sixty-five. I went back for\l"
	.string "sixty-six.$"

RourkelaRoof_Text_28:
	.string "She was on the roof. She’d been on it\n"
	.string "since the morning. The other boat had\l"
	.string "come for her. The neighbours saw. She’d\l"
	.string "waved it on. She’d said, “No, no, you\l"
	.string "take them. My son’s coming.”$"

RourkelaRoof_Text_29:
	.string "Nobody on the roof says anything.\n"
	.string "Somebody’s put a cup down.$"

RourkelaRoof_Text_30:
	.string "What was her name?$"

RourkelaRoof_Text_31:
	.string "…Nobody’s asked me that. Mariamma.$"

RourkelaRoof_Text_32:
	.string "Mariamma.$"

RourkelaRoof_Text_33:
	.string "He’s going to make it STOP. He’s going to\n"
	.string "get hold of it, and there won’t ever BE a\l"
	.string "sixty-sixth. And you’d sit up here and\l"
	.string "drink TEA?$"

RourkelaRoof_Text_34:
	.string "I put the lights back on. That’s what I\n"
	.string "do. I’m not clever about the sea.$"

RourkelaRoof_Text_35:
	.string "I know what he wants. I know why. I’d\n"
	.string "like it as well. …No.$"

RourkelaRoof_Movement_36:
	walk_in_place_faster_left
	emote_exclamation_mark
	step_end

RourkelaRoof_Text_37:
	.string "You. You’re the one who was stood next\n"
	.string "to him. In the film. Then YOU tell her!$"

RourkelaRoof_Text_38:
	.string "You’ve got a cup in your hand. You don’t\n"
	.string "know who gave it to you. You shake your\l"
	.string "head.$"

RourkelaRoof_Text_39:
	.string "Here it comes. Hold on to that.$"

RourkelaRoof_Movement_40:
	walk_in_place_faster_left
	step_end

RourkelaRoof_Text_41:
	.string "I’m not going back and saying she gave\n"
	.string "me TEA!$"

RourkelaRoof_Text_42:
	.string "…It’s still orange.$"

RourkelaRoof_Text_43:
	.string "It is. It’s going down, though. You can\n"
	.string "see everybody’s face again. They’ve all\l"
	.string "gone back to looking at their cups, so\l"
	.string "that he can wipe his.$"

RourkelaRoof_Text_44:
	.string "She’d have liked it up here. She liked a\n"
	.string "view.$"

RourkelaRoof_Movement_45:
	walk_in_place_faster_down
	step_end

RourkelaRoof_Text_46:
	.string "He’s found the tap. He washes his cup,\n"
	.string "and he dries it, and he puts it upside\l"
	.string "down on the wall with the rest.$"

RourkelaRoof_Text_47:
	.string "You could stop for dinner.$"

RourkelaRoof_Text_48:
	.string "…I’ve got a train.$"

RourkelaRoof_Text_49:
	.string "They run every day. If you wanted one\n"
	.string "back.$"

RourkelaRoof_Movement_50:
	walk_left
	walk_up
	step_end

RourkelaRoof_Movement_51:
	emote_exclamation_mark
	step_end

RourkelaRoof_Text_52:
	.string "Sixty-two cups. He’s left his own.$"

RourkelaRoof_Text_53:
	.string "It’s steel, with a dent in it. There’s a\n"
	.string "name scratched on the bottom.\l"
	.string "MARIAMMA. HANDS OFF.$"

RourkelaRoof_Text_54:
	.string "She puts it with the others.$"

RourkelaRoof_Text_55:
	.string "You’ve got good hands. You don’t grab.\n"
	.string "…Somebody’ll tell you it matters, one\l"
	.string "day, being the strongest. You’ll be\l"
	.string "polite about it.$"

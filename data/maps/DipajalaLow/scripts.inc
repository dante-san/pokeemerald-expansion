@ Written by world/build.py. Edit world/, not this file.
DipajalaLow_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, DipajalaLow_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, DipajalaLow_OnFrame
	.byte 0

DipajalaLow_OnLoad:
	call_if_set FLAG_CH_LOW_PLANK, DipajalaLow_EventScript_Alt_short
	end

DipajalaLow_OnFrame:
	map_script_2 VAR_0x8009, 131, DipajalaLow_EventScript_Back
	.2byte 0

DipajalaLow_EventScript_Post0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post5::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post6::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_7, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Post7::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LANTURN, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_8, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Coral0::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Coral1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_10, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Coral2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_11, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Coral3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Coral4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_13, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Guest::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FRILLISH, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_14, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Heron1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_15, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Heron2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FLAMIGO, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_16, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Wings::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CRAMORANT, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox DipajalaLow_Text_17, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DipajalaLow_EventScript_Nau::
	lock
	faceplayer
	goto_if_set FLAG_CH_LOW_THEN, DipajalaLow_EventScript_Nau_c0
	setspeaker Name_Nau
	msgbox DipajalaLow_Text_18, MSGBOX_DEFAULT
	release
	end
DipajalaLow_EventScript_Nau_c0::
	setspeaker Name_Nau
	msgbox DipajalaLow_Text_19, MSGBOX_DEFAULT
	release
	end

DipajalaLow_EventScript_Phuli::
	lock
	faceplayer
	goto_if_set FLAG_CH_LOW_BELLS, DipajalaLow_EventScript_Phuli_c0
	setspeaker Name_Phuli
	msgbox DipajalaLow_Text_20, MSGBOX_DEFAULT
	release
	end
DipajalaLow_EventScript_Phuli_c0::
	setspeaker Name_Phuli
	msgbox DipajalaLow_Text_21, MSGBOX_DEFAULT
	release
	end

DipajalaLow_EventScript_Gadadhar::
	lock
	faceplayer
	setspeaker Name_Gadadhar
	msgbox DipajalaLow_Text_22, MSGBOX_DEFAULT
	release
	end

DipajalaLow_EventScript_Swagata::
	trainerbattle_single TRAINER_CH_SWAGATA, DipajalaLow_Text_23, DipajalaLow_Text_24
	setspeaker Name_Swagata
	msgbox DipajalaLow_Text_25, MSGBOX_DEFAULT
	release
	end

DipajalaLow_EventScript_Jitu::
	trainerbattle_single TRAINER_CH_JITU, DipajalaLow_Text_26, DipajalaLow_Text_27
	setspeaker Name_Jitu
	msgbox DipajalaLow_Text_28, MSGBOX_DEFAULT
	release
	end

DipajalaLow_EventScript_Sign1::
	msgbox DipajalaLow_Text_29, MSGBOX_SIGN
	end

DipajalaLow_EventScript_Sign2::
	msgbox DipajalaLow_Text_30, MSGBOX_SIGN
	end

DipajalaLow_EventScript_Plank::
	lockall
	goto_if_set FLAG_CH_LOW_PLANK, DipajalaLow_EventScript_Plank_done
	setspeaker NULL
	msgbox DipajalaLow_Text_31, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaLow_Text_32, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaLow_EventScript_Plank_no
	closemessage
	playse SE_M_STRENGTH
	delay 40
	setflag FLAG_CH_LOW_PLANK
	call DipajalaLow_EventScript_Alt_short
	special DrawWholeMapView
	playse SE_MUD_BALL
	delay 40
	setspeaker NULL
	msgbox DipajalaLow_Text_33, MSGBOX_DEFAULT
DipajalaLow_EventScript_Plank_no::
	releaseall
	end
DipajalaLow_EventScript_Plank_done::
	releaseall
	end

DipajalaLow_EventScript_Door::
	lockall
	goto_if_set FLAG_CH_LOW_THEN, DipajalaLow_EventScript_Door_after
	setspeaker NULL
	msgbox DipajalaLow_Text_34, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaLow_Text_35, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaLow_Text_36, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, DipajalaLow_EventScript_Door_no
	closemessage
	playse SE_DOOR
	delay 70
	setspeaker NULL
	msgbox DipajalaLow_Text_37, MSGBOX_DEFAULT
	closemessage
	delay 30
	playse SE_DOOR
	fadescreen FADE_TO_WHITE
	delay 60
	setvar VAR_0x8009, 130
	warp MAP_DIPAJALA_THEN, 11, 35
	waitstate
	releaseall
	end
DipajalaLow_EventScript_Door_after::
	goto_if_unset FLAG_CH_LOW_BELL, DipajalaLow_EventScript_Door_bell
	setspeaker NULL
	msgbox DipajalaLow_Text_38, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaLow_Text_39, MSGBOX_DEFAULT
DipajalaLow_EventScript_Door_no::
	releaseall
	end
DipajalaLow_EventScript_Door_bell::
	goto DipajalaLow_EventScript_Gift

DipajalaLow_EventScript_Gift::
	lockall
	setspeaker NULL
	msgbox DipajalaLow_Text_40, MSGBOX_DEFAULT
	setspeaker NULL
	giveitem ITEM_SOOTHE_BELL
	goto_if_eq VAR_RESULT, FALSE, DipajalaLow_EventScript_Gift_bagfull
	setflag FLAG_CH_LOW_BELL
	setspeaker NULL
	msgbox DipajalaLow_Text_41, MSGBOX_DEFAULT
	releaseall
	end
DipajalaLow_EventScript_Gift_bagfull::
	setspeaker NULL
	msgbox DipajalaLow_Text_42, MSGBOX_DEFAULT
	releaseall
	end

DipajalaLow_EventScript_Back::
	lockall
	setvar VAR_0x8009, 0
	delay 50
	setspeaker NULL
	msgbox DipajalaLow_Text_43, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, DipajalaLow_Movement_44
	waitmovement 0
	delay 40
	setspeaker NULL
	msgbox DipajalaLow_Text_45, MSGBOX_DEFAULT
	delay 40
	applymovement LOCALID_PLAYER, DipajalaLow_Movement_46
	waitmovement 0
	setspeaker NULL
	msgbox DipajalaLow_Text_47, MSGBOX_DEFAULT
	setspeaker NULL
	msgbox DipajalaLow_Text_48, MSGBOX_DEFAULT
	closemessage
	delay 40
	checkspecies SPECIES_SABLEYE
	goto_if_eq VAR_RESULT, FALSE, DipajalaLow_EventScript_Back_alone
	waitse
	playmoncry SPECIES_SABLEYE, CRY_MODE_NORMAL
	waitmoncry
	setspeaker NULL
	msgbox DipajalaLow_Text_49, MSGBOX_DEFAULT
DipajalaLow_EventScript_Back_alone::
	goto DipajalaLow_EventScript_Gift

DipajalaLow_EventScript_Alt_short::
	setmetatile 48, 29, 473, 0
	setmetatile 49, 29, 472, 0
	setmetatile 50, 29, 473, 0
	setmetatile 38, 32, 539, 0
	setmetatile 39, 32, 520, 0
	setmetatile 40, 32, 521, 0
	setmetatile 41, 32, 940, 2
	setmetatile 42, 32, 219, 2
	setmetatile 43, 32, 222, 2
	setmetatile 44, 32, 221, 2
	setmetatile 45, 32, 941, 2
	return

DipajalaLow_Text_1:
	.string "Lanturn’s hanging over the corner,\n"
	.string "where the street lamp used to be. It’s\l"
	.string "about the right height, and it’s in\l"
	.string "about the right place.$"

DipajalaLow_Text_2:
	.string "Lanturn. It goes down with the tide and\n"
	.string "comes up with the tide, and it never\l"
	.string "leaves its corner.$"

DipajalaLow_Text_3:
	.string "Lanturn has got a street to do, and it’s\n"
	.string "doing it.$"

DipajalaLow_Text_4:
	.string "Lanturn’s hanging over the corner,\n"
	.string "where the street lamp used to be. It’s\l"
	.string "about the right height, and it’s in\l"
	.string "about the right place.$"

DipajalaLow_Text_5:
	.string "Lanturn. It goes down with the tide and\n"
	.string "comes up with the tide, and it never\l"
	.string "leaves its corner.$"

DipajalaLow_Text_6:
	.string "Lanturn has got a street to do, and it’s\n"
	.string "doing it.$"

DipajalaLow_Text_7:
	.string "Lanturn’s hanging over the corner,\n"
	.string "where the street lamp used to be. It’s\l"
	.string "about the right height, and it’s in\l"
	.string "about the right place.$"

DipajalaLow_Text_8:
	.string "Lanturn. It goes down with the tide and\n"
	.string "comes up with the tide, and it never\l"
	.string "leaves its corner.$"

DipajalaLow_Text_9:
	.string "Corsola. There were three on this roof\n"
	.string "when the village moved, somebody’s\l"
	.string "scratched on the wall. There are forty\l"
	.string "now, if you count the small ones.$"

DipajalaLow_Text_10:
	.string "Corsola’s settled on the edge of the\n"
	.string "roof. It’s pink enough to read by.$"

DipajalaLow_Text_11:
	.string "Corsola. There were three on this roof\n"
	.string "when the village moved, somebody’s\l"
	.string "scratched on the wall. There are forty\l"
	.string "now, if you count the small ones.$"

DipajalaLow_Text_12:
	.string "Corsola’s settled on the edge of the\n"
	.string "roof. It’s pink enough to read by.$"

DipajalaLow_Text_13:
	.string "Corsola. There were three on this roof\n"
	.string "when the village moved, somebody’s\l"
	.string "scratched on the wall. There are forty\l"
	.string "now, if you count the small ones.$"

DipajalaLow_Text_14:
	.string "Frillish drifts up to the door, and in,\n"
	.string "and out again. It holds its skirts up on\l"
	.string "the step, though there’s nothing left\l"
	.string "there to get wet.$"

DipajalaLow_Text_15:
	.string "Flamigo’s standing on one leg in\n"
	.string "somebody’s front garden. It’s been\l"
	.string "fishing here so long that it’s stopped\l"
	.string "looking at the roofs.$"

DipajalaLow_Text_16:
	.string "Flamigo looks at the water. The water\n"
	.string "looks at Flamigo. One of them’s going to\l"
	.string "move first.$"

DipajalaLow_Text_17:
	.string "Cramorant’s drying its wings on the\n"
	.string "boat. There’s something in its throat.\l"
	.string "It’s a doorknob. It seems quite pleased\l"
	.string "with it.$"

DipajalaLow_Text_18:
	.string "I’m Nau. It means “boat”. There were\n"
	.string "fourteen, and I got born in the ninth\l"
	.string "one, on the way over. So I’m not from\l"
	.string "there, and I’m not from here.\p"
	.string "Everybody at home’s homesick for this.\n"
	.string "I come and look at it. I keep thinking,\l"
	.string "if I look long enough, I’ll get it too.$"

DipajalaLow_Text_19:
	.string "Did you hear a bell? I heard a bell.\n"
	.string "…Nobody else ever hears it.\p"
	.string "I’ve decided it’s the kitchen. Behind\n"
	.string "our house. You can’t see it, but it goes\l"
	.string "down four steps, and there’s a place\l"
	.string "where the sun comes in at breakfast. I\l"
	.string "don’t know how I know that.$"

DipajalaLow_Text_20:
	.string "They tell me what they left, and I go\n"
	.string "down for it. “The brass pot, second\l"
	.string "shelf, with a dent in it.” So I bring up\l"
	.string "the pot. And they hold it. And they say,\l"
	.string "no, that isn’t it.\p"
	.string "Then a week later they ask me for the\n"
	.string "pot.\p"
	.string "I’ve sold nothing. I’ve got a whole\n"
	.string "kitchen at home. I look after it, till\l"
	.string "they’re ready.$"

DipajalaLow_Text_21:
	.string "Kumudini Aunty’s ankle bells? You found\n"
	.string "them in the FRONT ROOM? I’ve been down\l"
	.string "there forty times.\p"
	.string "She always told me not to bother. She\n"
	.string "said, “They won’t be there.” I never\l"
	.string "thought to ask how she’d know.$"

DipajalaLow_Text_22:
	.string "See that chimney? That’s me. I tie up to\n"
	.string "it. I’ve caught a fish out of my own\l"
	.string "bedroom window.\p"
	.string "My wife would have had a FIT. She\n"
	.string "couldn’t abide wet feet in the house.\p"
	.string "She went the winter before. She never\n"
	.string "saw any of this. I’m glad of it. And then\l"
	.string "I’m sorry that I’m glad, and then I get a\l"
	.string "bite.$"

DipajalaLow_Text_23:
	.string "{SPEAKER SP_NAME_SWAGATA}Mind the crack! Everyone who comes\n"
	.string "here is counting what went. I’m the only\l"
	.string "one counting what CAME. Hold still, are\l"
	.string "you a new one?$"

DipajalaLow_Text_24:
	.string "Two hundred and eleven kinds. And one\n"
	.string "visitor.$"

DipajalaLow_Text_25:
	.string "My supervisor says it’s a sad subject. I\n"
	.string "grew up in a hostel. Nobody ever moved\l"
	.string "IN, there. They only ever moved out.\p"
	.string "There’s a Goldeen in there that’s\n"
	.string "nested in the same desk five years\l"
	.string "running. I know which desk was whose. I\l"
	.string "think it’s the naughty one’s.$"

DipajalaLow_Text_26:
	.string "{SPEAKER SP_NAME_JITU}This was the best roof in the whole\n"
	.string "village for kites. I was ten. I’m only\l"
	.string "waiting for some wind. We’ve got time,\l"
	.string "haven’t we?$"

DipajalaLow_Text_27:
	.string "There. That’s the string gone.$"

DipajalaLow_Text_28:
	.string "I left a kite up here, the last day. A\n"
	.string "blue one. I tied it to that corner, and I\l"
	.string "said, I’ll do it tomorrow.\p"
	.string "I know it isn’t going to be here. I just\n"
	.string "come up to say that I meant it.$"

DipajalaLow_Text_29:
	.string "On the wall by the stairs, in chalk, very\n"
	.string "neat: “MIDDLE SCHOOL. Do NOT come up\l"
	.string "here to watch the boats. B.S.” And in\l"
	.string "different chalk, all round it, about\l"
	.string "thirty small drawings of boats.$"

DipajalaLow_Text_30:
	.string "A nail, in the corner of the wall, with\n"
	.string "one turn of rotten string on it. The\l"
	.string "rest went up.$"

DipajalaLow_Text_31:
	.string "There’s a plank lying here that ought to\n"
	.string "go across to the tea shop. It’s got a\l"
	.string "rope handle at each end. Somebody’s\l"
	.string "always pulled it in after them.$"

DipajalaLow_Text_32:
	.string "Put it across?$"

DipajalaLow_Text_33:
	.string "It fits so well that it clicks. There are\n"
	.string "grooves for it, on both sides, about as\l"
	.string "deep as a hundred years.$"

DipajalaLow_Text_34:
	.string "A doorway, standing up all by itself.\n"
	.string "It’s the last one. You can walk right\l"
	.string "round it. There isn’t any house, only\l"
	.string "sand, and then sea.$"

DipajalaLow_Text_35:
	.string "The step’s been swept. And the door’s\n"
	.string "shut. It’s the only shut door in the\l"
	.string "whole of Bottom Street.$"

DipajalaLow_Text_36:
	.string "Knock?$"

DipajalaLow_Text_37:
	.string "“It’s open!” somebody shouts, from a\n"
	.string "long way inside. “It’s ALWAYS open!”$"

DipajalaLow_Text_38:
	.string "It’s only a door. It swings when you\n"
	.string "touch it. You can see the sea through\l"
	.string "it, and the moon on the sea.$"

DipajalaLow_Text_39:
	.string "Somebody’s swept the step again.$"

DipajalaLow_Text_40:
	.string "On the step, there’s a hand bell. It’s a\n"
	.string "small brass one, with a wooden handle,\l"
	.string "gone dark where somebody always held\l"
	.string "it.$"

DipajalaLow_Text_41:
	.string "It’s warm.$"

DipajalaLow_Text_42:
	.string "There’s no room for it in your bag. You\n"
	.string "put it back on the step. It’ll be all\l"
	.string "right there. It’s been all right there\l"
	.string "for years.$"

DipajalaLow_Text_43:
	.string "Sand. It’s night, and it’s cold, and the\n"
	.string "tide’s on the turn.$"

DipajalaLow_Movement_44:
	walk_in_place_faster_up
	step_end

DipajalaLow_Text_45:
	.string "The door’s come open behind you.\n"
	.string "There’s nothing in it but sea.$"

DipajalaLow_Movement_46:
	walk_in_place_faster_down
	step_end

DipajalaLow_Text_47:
	.string "There are footprints going up to the\n"
	.string "step. They’re yours. And another set, on\l"
	.string "your left. Small ones. Three toes.$"

DipajalaLow_Text_48:
	.string "There are two sets coming back.$"

DipajalaLow_Text_49:
	.string "Sableye has got hold of your sleeve. It\n"
	.string "opens its other hand, to show you.\l"
	.string "There’s a button in it, and a bit of blue\l"
	.string "glass, and a brass tack.$"

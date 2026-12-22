BalugaonDawn_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BalugaonDawn_OnFrame
	.byte 0

BalugaonDawn_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 6, BalugaonDawn_EventScript_Morning
	map_script_2 VAR_BALUGAON_STATE, 8, Act1_EventScript_ThreeWeeksLater
	.2byte 0

BalugaonDawn_EventScript_Morning::
	lockall
	delay 40
	msgbox BalugaonDawn_Text_Morning, MSGBOX_DEFAULT
	closemessage
	setvar VAR_BALUGAON_STATE, 7
	releaseall
	end

BalugaonDawn_EventScript_Prasanta::
	lock
	goto_if_ge VAR_BALUGAON_STATE, 8, BalugaonDawn_EventScript_PrasantaDone
	say Name_Prasanta, BalugaonDawn_Text_Prasanta1
	closemessage
	delay 40
	faceplayer
	say Name_Prasanta, BalugaonDawn_Text_Prasanta2
	closemessage
	applymovement LOCALID_DAWN_PRASANTA, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	say Name_Prasanta, BalugaonDawn_Text_Prasanta3
	closemessage
	playmoncry SPECIES_GYARADOS, CRY_MODE_WEAK
	waitmoncry
	delay 20
	setspeaker NULL
	msgbox BalugaonDawn_Text_Book, MSGBOX_DEFAULT
	closemessage
	setvar VAR_BALUGAON_STATE, 8
	warp MAP_CHAKRA_TITLE, 7, 5
	waitstate
	release
	end

BalugaonDawn_EventScript_PrasantaDone::
	say Name_Prasanta, BalugaonDawn_Text_PrasantaDone
	release
	end

BalugaonDawn_EventScript_Aja::
	talk Name_Aja, BalugaonDawn_Text_Aja

BalugaonDawn_EventScript_Mausi::
	talk Name_Mausi, BalugaonDawn_Text_Mausi

BalugaonDawn_EventScript_Weaver::
	talk Name_Weaver, BalugaonDawn_Text_Weaver

BalugaonDawn_EventScript_Fisher::
	talk Name_Fisher, BalugaonDawn_Text_Fisher

BalugaonDawn_EventScript_Driver::
	talk Name_Driver, BalugaonDawn_Text_Driver

BalugaonDawn_EventScript_Farmer::
	talk Name_Farmer, BalugaonDawn_Text_Farmer

BalugaonDawn_EventScript_Gyarados::
	mon SPECIES_GYARADOS, BalugaonDawn_Text_Gyarados

BalugaonDawn_EventScript_Lotad::
	mon SPECIES_LOTAD, BalugaonDawn_Text_Lotad


BalugaonDawn_EventScript_Home::
	msgbox BalugaonDawn_Text_Home, MSGBOX_SIGN
	end

BalugaonDawn_EventScript_House::
	msgbox BalugaonDawn_Text_House, MSGBOX_SIGN
	end

BalugaonDawn_Text_Morning:
	.string "Morning comes up pink and gold, as\n"
	.string "if nothing had happened.\p"
	.string "The book is still in your hands.$"

BalugaonDawn_Text_Prasanta1:
	.string "I told Mitu to count.\p"
	.string "It was eight minutes. I was early.$"

BalugaonDawn_Text_Prasanta2:
	.string "No. Don't you carry this.\p"
	.string "You were there and I picked you up.\n"
	.string "I would do it again. You hear me?\l"
	.string "I would do it again.$"

BalugaonDawn_Text_Prasanta3:
	.string "They say something woke in the bay.\n"
	.string "Kyogre. They say it like weather,\l"
	.string "as if no one's to blame.\p"
	.string "But I saw its eyes, {PLAYER}.\p"
	.string "A thing with eyes can be found.\n"
	.string "And it can be stopped.$"

BalugaonDawn_Text_PrasantaDone:
	.string "Go on, {PLAYER}. They need you up at\n"
	.string "the shelter.$"

BalugaonDawn_Text_Book:
	.string "That night you open Kuni Apa's book\n"
	.string "to write the new number.\p"
	.string "On the first page, beside LEADER,\n"
	.string "she has drawn a neat line through\l"
	.string "her own name.\p"
	.string "Under it, she has left a space.$"

BalugaonDawn_Text_Aja:
	.string "The door held. Two hundred and ten.\p"
	.string "I keep looking for her, to tell her\n"
	.string "the number.$"

BalugaonDawn_Text_Mausi:
	.string "We've put marigolds on the steps.\n"
	.string "Every colour we could find.\p"
	.string "She'd scold us for picking them.$"

BalugaonDawn_Text_Weaver:
	.string "My line is gone, but one sari was\n"
	.string "caught in the palm. Not a thread\l"
	.string "out of place!$"

BalugaonDawn_Text_Fisher:
	.string "Prasanta's down by his house. He\n"
	.string "hasn't said a word since sunrise.\p"
	.string "Maybe he'll talk to you.$"

BalugaonDawn_Text_Driver:
	.string "I'll drive to Khordha for rice and\n"
	.string "medicine. I'll find your Ma and\l"
	.string "Bapa too. First trip, promise.$"

BalugaonDawn_Text_Farmer:
	.string "Look, the roots held. Half of it\n"
	.string "might stand up again.$"

BalugaonDawn_Text_Gyarados:
	.string "Gyarados has curled itself around\n"
	.string "the front step.$"

BalugaonDawn_Text_Lotad:
	.string "Lotad is back in the pond, facing\n"
	.string "the shelter door.$"

BalugaonDawn_Text_Home:
	.string "The door frame is still standing.\n"
	.string "The blue trunk is somewhere in the\l"
	.string "lake.$"

BalugaonDawn_Text_House:
	.string "The front step was high.\n"
	.string "The water was higher.$"

@ Prologue, Balugaon. VAR_BALUGAON_STATE:
@ 0 opening shot, 1 afternoon, 2 sent home for the register bag, 3 storm, 4 carried into the shelter,
@ 5 free to talk in the shelter, 6 dawn, 7 dawn after the first words, 8 prologue finished, 9 Act 1 (see VAR_ACT1_STATE)

	.macro say name:req, text:req
	setspeaker \name
	msgbox \text, MSGBOX_DEFAULT
	.endm

Balugaon_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Balugaon_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Balugaon_OnFrame
	.byte 0

Balugaon_OnWarp:
	map_script_2 VAR_BALUGAON_STATE, 0, Balugaon_EventScript_HidePlayer
	.2byte 0

Balugaon_EventScript_HidePlayer:
	hideobjectat LOCALID_PLAYER, MAP_BALUGAON
	end

Balugaon_OnFrame:
	map_script_2 VAR_BALUGAON_STATE, 0, Balugaon_EventScript_Opening
	.2byte 0

@ The camera drifts from the Eastern Ghats down to the lake.
Balugaon_EventScript_Opening::
	lockall
	msgbox Balugaon_Text_Opening1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Balugaon_Movement_PanToRoad
	waitmovement 0
	msgbox Balugaon_Text_Opening2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Balugaon_Movement_PanToLake
	waitmovement 0
	msgbox Balugaon_Text_Opening3, MSGBOX_DEFAULT
	closemessage
	setvar VAR_BALUGAON_STATE, 1
	warp MAP_BALUGAON_HOME, 6, 6
	waitstate
	releaseall
	end

Balugaon_Movement_PanToRoad:
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Balugaon_Movement_PanToLake:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_slow_down
	walk_slow_down
	step_end

Balugaon_EventScript_KuniApa::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_KuniApaHurry
	say Name_KuniApa, Balugaon_Text_KuniApa1
	say Name_KuniApa, Balugaon_Text_KuniApa2
	say Name_KuniApa, Balugaon_Text_KuniApa3
	setvar VAR_BALUGAON_STATE, 2
	release
	end

Balugaon_EventScript_KuniApaHurry::
	say Name_KuniApa, Balugaon_Text_KuniApaHurry
	release
	end

Balugaon_EventScript_Prasanta::
	lock
	faceplayer
	say Name_Prasanta, Balugaon_Text_Prasanta
	closemessage
	applymovement LOCALID_BALUGAON_PRASANTA, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Balugaon_EventScript_Gyarados::
	lock
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	msgbox Balugaon_Text_Gyarados, MSGBOX_DEFAULT
	waitmoncry
	release
	end

	.macro talk name:req, text:req
	lock
	faceplayer
	say \name, \text
	release
	end
	.endm

	.macro mon species:req, text:req
	lock
	faceplayer
	waitse
	playmoncry \species, CRY_MODE_NORMAL
	msgbox \text, MSGBOX_DEFAULT
	waitmoncry
	release
	end
	.endm

Balugaon_EventScript_Sujata::
	talk Name_Sujata, Balugaon_Text_Sujata

Balugaon_EventScript_Mitu::
	talk Name_Mitu, Balugaon_Text_Mitu

Balugaon_EventScript_Babuli::
	talk Name_Babuli, Balugaon_Text_Babuli

Balugaon_EventScript_Aja::
	talk Name_Aja, Balugaon_Text_Aja

Balugaon_EventScript_Mausi::
	talk Name_Mausi, Balugaon_Text_Mausi

Balugaon_EventScript_Weaver::
	talk Name_Weaver, Balugaon_Text_Weaver

Balugaon_EventScript_Farmer::
	talk Name_Farmer, Balugaon_Text_Farmer

Balugaon_EventScript_Fisher::
	talk Name_Fisher, Balugaon_Text_Fisher

Balugaon_EventScript_Driver::
	talk Name_Driver, Balugaon_Text_Driver

Balugaon_EventScript_Bride::
	talk Name_Bride, Balugaon_Text_Bride

Balugaon_EventScript_Miltank::
	mon SPECIES_MILTANK, Balugaon_Text_Miltank

Balugaon_EventScript_Flamigo::
	mon SPECIES_FLAMIGO, Balugaon_Text_Flamigo

Balugaon_EventScript_Krabby::
	mon SPECIES_KRABBY, Balugaon_Text_Krabby

Balugaon_EventScript_Lotad::
	mon SPECIES_LOTAD, Balugaon_Text_Lotad


Balugaon_EventScript_Sign::
	msgbox Balugaon_Text_Sign, MSGBOX_SIGN
	end

Balugaon_EventScript_Milestone::
	msgbox Balugaon_Text_Milestone, MSGBOX_SIGN
	end

Balugaon_EventScript_Pavilion::
	msgbox Balugaon_Text_Pavilion, MSGBOX_SIGN
	end

Balugaon_EventScript_Door::
	msgbox Balugaon_Text_Door, MSGBOX_SIGN
	end

Balugaon_EventScript_Barrier::
	msgbox Balugaon_Text_Barrier, MSGBOX_SIGN
	end

Name_KuniApa::
	.string "Kuni Apa$"
Name_Prasanta::
	.string "Prasanta$"
Name_Sujata::
	.string "Sujata$"
Name_Mitu::
	.string "Mitu$"
Name_Babuli::
	.string "Babuli$"
Name_Aja::
	.string "Aja$"
Name_Mausi::
	.string "Rani Mausi$"
Name_Weaver::
	.string "Tilottama$"
Name_Farmer::
	.string "Jema$"
Name_Fisher::
	.string "Gopal$"
Name_Driver::
	.string "Bikash$"
Name_Bride::
	.string "Lipi$"
Name_Radio::
	.string "Radio$"
Name_Ma::
	.string "Ma$"
Name_Bapa::
	.string "Bapa$"
Name_Registrar::
	.string "Ms Mohanty$"
Name_Clerk::
	.string "Ranjan$"
Name_Mini::
	.string "Mini$"
Name_Raghu::
	.string "Raghu$"
Name_Deepak::
	.string "Deepak$"
Name_Farida::
	.string "Farida$"
Name_Sumati::
	.string "Sumati$"
Name_Chandan::
	.string "Chandan$"
Name_Bira::
	.string "Bira$"
Name_Isha::
	.string "Isha$"
Name_Kalpana::
	.string "Kalpana$"
Name_Nurse::
	.string "Nurse Smita$"
Name_Tea::
	.string "Sarojini$"
Name_Merchant::
	.string "Harish$"
Name_Uncle::
	.string "Nabin$"
Name_Aai::
	.string "Basanti Aai$"
Name_Marigold::
	.string "Phula$"
Name_College::
	.string "Arup$"

Balugaon_Text_Opening1:
	.string "Where the Eastern Ghats run out of\n"
	.string "hills, the lake begins.$"

Balugaon_Text_Opening2:
	.string "Balugaon. Two hundred and fourteen\n"
	.string "people, one road, one gym.$"

Balugaon_Text_Opening3:
	.string "And Chilika, who feeds them all.\p"
	.string "It is the last bright afternoon\n"
	.string "before the storm.$"

Balugaon_Text_KuniApa1:
	.string "{PLAYER}! Come, come. You are number\n"
	.string "one hundred and sixty in my book.\p"
	.string "Every storm I write down who lives\n"
	.string "here. Afterwards I count heads.\p"
	.string "In thirty-one years the two numbers\n"
	.string "have always matched.$"

Balugaon_Text_KuniApa2:
	.string "People ask why the gym is the\n"
	.string "biggest building in Balugaon.\p"
	.string "Because it was never built for\n"
	.string "battles, child. It was built for\l"
	.string "nights like this one.$"

Balugaon_Text_KuniApa3:
	.string "The wind turns after dark. Go home,\n"
	.string "shut the windows, take your bag\l"
	.string "from the blue trunk.\p"
	.string "Then straight back here. I'll keep\n"
	.string "the door open for you.$"

Balugaon_Text_KuniApaHurry:
	.string "The blue trunk, {PLAYER}. Your bag,\n"
	.string "then back to me.\p"
	.string "I'm holding the door.$"

Balugaon_Text_Prasanta:
	.string "See that line where the water goes\n"
	.string "dark? This morning it was a mile\l"
	.string "further out.\p"
	.string "Gyarados won't eat. He keeps\n"
	.string "looking at the bay.\p"
	.string "I'm checking every house tonight.\n"
	.string "Every one. If you hear knocking,\l"
	.string "it's only me. Open up!$"

Balugaon_Text_Gyarados:
	.string "Gyarados is staring out to sea.\n"
	.string "It does not blink.$"

Balugaon_Text_Sujata:
	.string "Have you eaten? There's pakhala,\n"
	.string "fried fish, and mango pickle.\p"
	.string "Prasanta will forget his dinner\n"
	.string "again. He'll run to every door in\l"
	.string "the village before his own.\p"
	.string "That's the man I married. I knew it\n"
	.string "when I married him.$"

Balugaon_Text_Mitu:
	.string "Baba says our boat is the fastest\n"
	.string "on the whole lake!\p"
	.string "When I'm big I'll be a gym leader\n"
	.string "AND a boat driver.$"

Balugaon_Text_Babuli:
	.string "I counted nine Krabby!\n"
	.string "…Ten. That one is my toe.$"

Balugaon_Text_Aja:
	.string "I sat on these temple steps as a\n"
	.string "boy, and my Aja before me.\p"
	.string "The lake was cooler then. Storms\n"
	.string "came, but they came like guests.\p"
	.string "Now the sea is warm as tea, and\n"
	.string "they come like thieves.$"

Balugaon_Text_Mausi:
	.string "I made chhena poda! Burnt on top,\n"
	.string "soft inside, the proper way.\p"
	.string "Two whole trays for the shelter.\n"
	.string "Nobody is brave when hungry.$"

Balugaon_Text_Weaver:
	.string "Careful, these are still wet!\n"
	.string "Sambalpuri, my mother's pattern.\p"
	.string "We tie and dye each thread before\n"
	.string "the loom ever sees it. The picture\l"
	.string "is hidden there from the start.$"

Balugaon_Text_Farmer:
	.string "Another ten days and this paddy\n"
	.string "would be gold.\p"
	.string "Well. The monsoon gives, and the\n"
	.string "monsoon takes. Mostly, it gives.$"

Balugaon_Text_Fisher:
	.string "Nets in, boats up on the sand.\n"
	.string "The Finizen came close to shore\l"
	.string "today. They always know first.$"

Balugaon_Text_Driver:
	.string "Last trip to the shelter in one\n"
	.string "hour! Grandmothers ride free.\p"
	.string "Grandfathers also. Fine, everybody\n"
	.string "rides free.$"

Balugaon_Text_Bride:
	.string "My wedding is in the cool season,\n"
	.string "right here under the bunting.\p"
	.string "Kuni Apa says I can use the gym.\n"
	.string "She's more excited than I am!$"

Balugaon_Text_Miltank:
	.string "Miltank has claimed the roadside.\n"
	.string "Traffic can wait.$"

Balugaon_Text_Flamigo:
	.string "Flamigo stands on one leg.\n"
	.string "It came a long way for this lake.$"

Balugaon_Text_Krabby:
	.string "Krabby scuttles sideways, very\n"
	.string "busy with nothing at all.$"

Balugaon_Text_Lotad:
	.string "Kuni Apa's Lotad is pretending to\n"
	.string "be a lotus. It's quite convincing.$"

Balugaon_Text_Sign:
	.string "BALUGAON, CHILIKA SHORE\n"
	.string "GYM LEADER: KUNI APA\p"
	.string "“The door is open.”$"

Balugaon_Text_Milestone:
	.string "A yellow milestone.\n"
	.string "“Khordha 34 km”$"

Balugaon_Text_Pavilion:
	.string "A small temple of pink stone. Its\n"
	.string "tower leans in like a cresting wave.\p"
	.string "It has stood through every storm.$"

Balugaon_Text_Door:
	.string "The door is painted fresh for the\n"
	.string "season. No one is in.$"

Balugaon_Text_Barrier:
	.string "ROAD CLOSED\n"
	.string "CYCLONE WARNING: SIGNAL 10$"

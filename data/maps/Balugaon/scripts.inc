@ Prologue, Balugaon. VAR_BALUGAON_STATE:
@ 0 opening shot, 1 afternoon, 2 sent home for the register bag, 3 storm, 4 carried into the shelter,
@ 5 free to talk in the shelter, 6 dawn, 7 dawn after the first words, 8 prologue finished, 9 Act 1 (see VAR_ACT1_STATE)

	.macro say name:req, text:req
	setspeaker \name
	msgbox \text, MSGBOX_DEFAULT
	.endm

	.macro portrait pic:req @ the speaker, drawn large in a frame
	setvar VAR_0x8004, \pic
	special ShowPortrait
	.endm

	.macro hideportrait
	special HidePortrait
	.endm

@ [chakra life] written by world/build.py
Balugaon_EventScript_Natha::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_Natha_c0
	setspeaker Name_Natha
	msgbox Balugaon_Text_1, MSGBOX_DEFAULT
	release
	end
Balugaon_EventScript_Natha_c0::
	setspeaker Name_Natha
	msgbox Balugaon_Text_2, MSGBOX_DEFAULT
	release
	end

Balugaon_EventScript_Kuntibai::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_Kuntibai_c0
	setspeaker Name_Kuntibai
	msgbox Balugaon_Text_3, MSGBOX_DEFAULT
	release
	end
Balugaon_EventScript_Kuntibai_c0::
	setspeaker Name_Kuntibai
	msgbox Balugaon_Text_4, MSGBOX_DEFAULT
	release
	end

Balugaon_EventScript_Aipom::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AIPOM, CRY_MODE_NORMAL
	setspeaker NULL
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_Aipom_c0
	setspeaker NULL
	msgbox Balugaon_Text_5, MSGBOX_DEFAULT
	waitmoncry
	release
	end
Balugaon_EventScript_Aipom_c0::
	setspeaker NULL
	msgbox Balugaon_Text_6, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Balugaon_EventScript_Runu::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_Runu_c0
	setspeaker Name_Runu
	msgbox Balugaon_Text_7, MSGBOX_DEFAULT
	release
	end
Balugaon_EventScript_Runu_c0::
	setspeaker Name_Runu
	msgbox Balugaon_Text_8, MSGBOX_DEFAULT
	release
	end

Balugaon_EventScript_Lillipup::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_LILLIPUP, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Balugaon_Text_9, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Balugaon_EventScript_Kuku::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_Kuku_c0
	setspeaker Name_Kuku
	msgbox Balugaon_Text_10, MSGBOX_DEFAULT
	release
	end
Balugaon_EventScript_Kuku_c0::
	setspeaker Name_Kuku
	msgbox Balugaon_Text_11, MSGBOX_DEFAULT
	release
	end

Balugaon_EventScript_Phanpy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PHANPY, CRY_MODE_NORMAL
	setspeaker NULL
	setspeaker NULL
	msgbox Balugaon_Text_12, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Balugaon_Text_1:
	.string "I’ve sat under this tree since I was six.\n"
	.string "We’re both still here. The tree got up\l"
	.string "less.\p"
	.string "Kunti says it’s her move. It’s been her\n"
	.string "move since Tuesday.$"

Balugaon_Text_2:
	.string "They want me up in that shelter. I said,\n"
	.string "and who’ll mind the tree? The Professor\l"
	.string "said the tree will mind itself.\p"
	.string "Hm. It always has.$"

Balugaon_Text_3:
	.string "Ssh. I’m thinking. If I go there, he goes\n"
	.string "there. If I go THERE, Aipom eats the\l"
	.string "piece.$"

Balugaon_Text_4:
	.string "Go on, go on, get your bag! I’ll bring the\n"
	.string "board. If we’re stuck in there all night,\l"
	.string "I’m going to WIN.$"

Balugaon_Text_5:
	.string "Aipom is watching the board. It’s got\n"
	.string "one of the pieces in its tail. It’s\l"
	.string "waiting to see who notices.$"

Balugaon_Text_6:
	.string "Aipom has packed. It’s packed Natha’s\n"
	.string "glasses, Kunti’s glasses and a mango.$"

Balugaon_Text_7:
	.string "I’m teaching Lillipup my sevens. Seven\n"
	.string "eights is… woof.\p"
	.string "See? He doesn’t know either.$"

Balugaon_Text_8:
	.string "No school tomorrow! …Is it bad that I’m\n"
	.string "happy? Don’t tell the storm.$"

Balugaon_Text_9:
	.string "Lillipup is running round and round the\n"
	.string "banyan. The banyan’s winning.$"

Balugaon_Text_10:
	.string "I’m playing hide and seek with Runu. I’ve\n"
	.string "been hiding since breakfast.\p"
	.string "She’s over by the banyan? …Is she still\n"
	.string "LOOKING?$"

Balugaon_Text_11:
	.string "Mausi says I can bring ONE toy. So I’ve\n"
	.string "put eleven in a sock. A sock’s one.$"

Balugaon_Text_12:
	.string "Phanpy has one ear flat on the ground.\n"
	.string "She puts up a foot. It means: shh.$"
@ [/chakra life]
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

@ A painted view of the Ghats and the lake (src/chakra_picture.c), then the camera walks through the village to the water.
Balugaon_EventScript_Opening::
	lockall
	fadescreen FADE_TO_BLACK
	special ShowChakraOpening
	waitstate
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
	step_end

Balugaon_Movement_PanToLake:
	walk_slow_down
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

Balugaon_EventScript_Ketaki::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_KetakiHurry
	say Name_Ketaki, Balugaon_Text_Ketaki1
	say Name_Ketaki, Balugaon_Text_Ketaki2
	say Name_Ketaki, Balugaon_Text_Ketaki3
	closemessage
	setvar VAR_BALUGAON_STATE, 2
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_VILLAGE_KETAKI, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	release
	end

Balugaon_EventScript_KetakiHurry::
	say Name_Ketaki, Balugaon_Text_KetakiHurry
	release
	end

Balugaon_EventScript_Prasanta::
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, Balugaon_EventScript_PrasantaHurry
	say Name_Prasanta, Balugaon_Text_Prasanta
Balugaon_EventScript_PrasantaBack:
	closemessage
	applymovement LOCALID_VILLAGE_PRASANTA, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Balugaon_EventScript_PrasantaHurry:
	say Name_Prasanta, Balugaon_Text_Prasanta2
	goto Balugaon_EventScript_PrasantaBack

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

	@ One thing before the Professor sends the player home for the bag, another after it.
	.macro talktwice name:req, before:req, after:req
	lock
	faceplayer
	goto_if_ge VAR_BALUGAON_STATE, 2, \after\()_Say
	say \name, \before
	release
	end
\after\()_Say:
	say \name, \after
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
	talktwice Name_Sujata, Balugaon_Text_Sujata, Balugaon_Text_Sujata2

Balugaon_EventScript_Mitu::
	talktwice Name_Mitu, Balugaon_Text_Mitu, Balugaon_Text_Mitu2

Balugaon_EventScript_Babuli::
	talktwice Name_Babuli, Balugaon_Text_Babuli, Balugaon_Text_Babuli2

Balugaon_EventScript_Aja::
	talktwice Name_Aja, Balugaon_Text_Aja, Balugaon_Text_Aja2

Balugaon_EventScript_Mausi::
	talktwice Name_Mausi, Balugaon_Text_Mausi, Balugaon_Text_Mausi2

Balugaon_EventScript_Weaver::
	talktwice Name_Weaver, Balugaon_Text_Weaver, Balugaon_Text_Weaver2

Balugaon_EventScript_Farmer::
	talktwice Name_Farmer, Balugaon_Text_Farmer, Balugaon_Text_Farmer2

Balugaon_EventScript_Fisher::
	talktwice Name_Fisher, Balugaon_Text_Fisher, Balugaon_Text_Fisher2

Balugaon_EventScript_Driver::
	talktwice Name_Driver, Balugaon_Text_Driver, Balugaon_Text_Driver2

Balugaon_EventScript_Bride::
	talktwice Name_Bride, Balugaon_Text_Bride, Balugaon_Text_Bride2

Balugaon_EventScript_Miltank::
	mon SPECIES_MILTANK, Balugaon_Text_Miltank

Balugaon_EventScript_Flamigo::
	mon SPECIES_FLAMIGO, Balugaon_Text_Flamigo

Balugaon_EventScript_Krabby::
	mon SPECIES_KRABBY, Balugaon_Text_Krabby

Balugaon_EventScript_Lotad::
	mon SPECIES_LOTAD, Balugaon_Text_Lotad

@ Nobody has to guess what comes next: she calls out to whoever walks past before they have spoken to her.
Balugaon_EventScript_KetakiCalls::
	goto_if_ne VAR_BALUGAON_STATE, 1, Balugaon_EventScript_CallsDone
	lockall
	playse SE_PIN
	applymovement LOCALID_VILLAGE_KETAKI, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	say Name_Ketaki, Balugaon_Text_KetakiCall
	closemessage
	setvar VAR_TEMP_1, 1
	releaseall
	end

Balugaon_EventScript_CallsDone:
	setvar VAR_TEMP_1, 1
	end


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

Name_Ketaki::
	.string "Prof. Ketaki$"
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

Balugaon_Text_Opening2:
	.string "Balugaon. Two hundred and fourteen\n"
	.string "people, one road, one gym.$"

Balugaon_Text_Opening3:
	.string "It is the last bright afternoon\n"
	.string "before the storm.$"

Balugaon_Text_Ketaki1:
	.string "{PLAYER}! Good. You’re number one\n"
	.string "hundred and sixty in my book.\p"
	.string "Before every storm I write down who\n"
	.string "lives here. Afterwards I count heads.\l"
	.string "In thirty-one years, the two numbers\l"
	.string "have always matched.$"

Balugaon_Text_Ketaki2:
	.string "In Bhubaneswar they trust the\n"
	.string "satellites. I trust Phanpy. She hears a\l"
	.string "storm through the soles of her feet,\l"
	.string "hours before anybody’s radio.\p"
	.string "She hasn’t lifted that ear since noon.\n"
	.string "So it’s tonight, child. It isn’t tomorrow.\l"
	.string "It’s TONIGHT.\p"
	.string "Look at this building. The bottom’s\n"
	.string "nothing but pillars. Let the lake come!\l"
	.string "It’ll go straight through underneath,\l"
	.string "and we’ll all be sitting on top of it.$"

Balugaon_Text_Ketaki3:
	.string "So here’s what you do. Go HOME. It’s the\n"
	.string "red roof, back along the road to your\l"
	.string "left. Go to your room, and get your bag\l"
	.string "out of the BLUE TRUNK.\p"
	.string "Then come straight back up these\n"
	.string "steps. I’ll keep the door open for you.$"

Balugaon_Text_KetakiHurry:
	.string "The BLUE TRUNK, {PLAYER}! Red roof,\n"
	.string "along the road to your left. Get your\l"
	.string "bag, and then run back to me.\p"
	.string "I’m holding the door.$"

Balugaon_Text_Prasanta:
	.string "See that line where the water goes\n"
	.string "dark? This morning it was a mile further\l"
	.string "out.\p"
	.string "Gyarados won’t eat. He just keeps\n"
	.string "looking at the bay.\p"
	.string "I’m checking every house tonight. Every\n"
	.string "one. If you hear knocking, it’s only me.\l"
	.string "Open up!\p"
	.string "Now go. The Professor’s asking for you,\n"
	.string "up at the gym.$"

Balugaon_Text_Gyarados:
	.string "Gyarados is staring out to sea.\n"
	.string "It does not blink.$"

Balugaon_Text_Sujata:
	.string "Have you eaten? There’s pakhala, fried\n"
	.string "fish, and mango pickle.\p"
	.string "Prasanta will forget his dinner again.\n"
	.string "He’ll run to every door in the village\l"
	.string "before his own.\p"
	.string "That’s the man I married. I knew it when\n"
	.string "I married him.$"

Balugaon_Text_Mitu:
	.string "Baba says our boat is the fastest on\n"
	.string "the whole lake!\p"
	.string "When I’m big I’ll be a gym leader AND a\n"
	.string "boat driver.$"

Balugaon_Text_Babuli:
	.string "I counted nine Krabby!\p"
	.string "…Ten. That one’s my toe.$"

Balugaon_Text_Aja:
	.string "I sat on these temple steps as a boy,\n"
	.string "and my Aja before me.\p"
	.string "The lake was cooler then. Storms came,\n"
	.string "but they came like guests. Now the\l"
	.string "sea’s as warm as tea, and they come like\l"
	.string "thieves.\p"
	.string "Go and ask the Professor what her\n"
	.string "Phanpy says. I only ever ask my knee,\l"
	.string "and my knee’s saying RUN.$"

Balugaon_Text_Mausi:
	.string "I made chhena poda! Burnt on top, soft\n"
	.string "inside, the proper way.\p"
	.string "Two whole trays for the shelter.\n"
	.string "Nobody’s brave when they’re hungry.$"

Balugaon_Text_Weaver:
	.string "Careful, these are still wet! Sambalpuri.\n"
	.string "It’s my mother’s pattern.\p"
	.string "We tie and dye each thread before the\n"
	.string "loom ever sees it. The picture’s hidden\l"
	.string "in there from the start.$"

Balugaon_Text_Farmer:
	.string "Another ten days and this paddy would\n"
	.string "be gold.\p"
	.string "Well. The monsoon gives, and the\n"
	.string "monsoon takes. Mostly, it gives.$"

Balugaon_Text_Fisher:
	.string "Nets in, boats up on the sand. The\n"
	.string "Finizen came close to shore today. They\l"
	.string "always know first. Them, and the\l"
	.string "Professor’s Phanpy.$"

Balugaon_Text_Driver:
	.string "Last trip to the shelter in one hour!\n"
	.string "Grandmothers ride free.\p"
	.string "Grandfathers too. Fine. FINE. Everybody\n"
	.string "rides free.$"

Balugaon_Text_Bride:
	.string "My wedding’s in the cool season, right\n"
	.string "here under the bunting.\p"
	.string "The Professor says I can use the gym.\n"
	.string "She’s more excited than I am!$"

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
	.string "A wild Lotad is pretending to be a lotus.\n"
	.string "It’s quite convincing.\p"
	.string "There’s a real lotus next to it,\n"
	.string "pretending to be a Lotad.$"

Balugaon_Text_Sign:
	.string "BALUGAON GYM, CHILIKA SHORE\p"
	.string "PROFESSOR KETAKI\p"
	.string "“STORMS HAVE KNOCKED. NOT ONE GOT IN.”$"

Balugaon_Text_Milestone:
	.string "A yellow milestone.\n"
	.string "“Khordha 34 km”$"

Balugaon_Text_Pavilion:
	.string "A small temple of pink stone. Its tower\n"
	.string "leans in like a cresting wave.\p"
	.string "It has stood through every storm.$"

Balugaon_Text_Door:
	.string "The door is painted fresh for the\n"
	.string "season. No one is in.$"

Balugaon_Text_Barrier:
	.string "The road is shut. Sandbags, a pole, and a\n"
	.string "board that says TURN BACK. It means it.$"

Balugaon_Text_KetakiCall:
	.string "{PLAYER}! Up here! At the gym! I need\n"
	.string "you in my book before that sky gets any\l"
	.string "closer.$"

Balugaon_Text_Prasanta2:
	.string "She sent you for your bag? So why are\n"
	.string "you down here with ME? Red roof, blue\l"
	.string "trunk. Go!\p"
	.string "And I’ll still knock tonight. I like to be\n"
	.string "sure.$"

Balugaon_Text_Sujata2:
	.string "Packing a bag? Take biscuits. Take a\n"
	.string "torch. Take a second pair of socks.\p"
	.string "Nobody ever sat through a storm\n"
	.string "thinking, oh no, I’ve got too many\l"
	.string "socks.$"

Balugaon_Text_Mitu2:
	.string "Are you going to the shelter? Save me\n"
	.string "the place by the window!\p"
	.string "And save Babuli the place that ISN’T by\n"
	.string "the window. He licks it.$"

Balugaon_Text_Babuli2:
	.string "Eleven!\p"
	.string "…That one’s Mitu.$"

Balugaon_Text_Aja2:
	.string "She’s sending everyone home for a bag?\n"
	.string "In ’71 we took one goat and one\l"
	.string "umbrella.\p"
	.string "The goat ate the umbrella. TAKE YOUR\n"
	.string "BAG, child. It’s in the blue trunk.$"

Balugaon_Text_Mausi2:
	.string "You haven’t got your bag yet? And\n"
	.string "you’ve been standing here EATING?\p"
	.string "…How was it?$"

Balugaon_Text_Weaver2:
	.string "I’m bringing them in, I’m bringing them\n"
	.string "in! If that wind takes so much as one\l"
	.string "sari, I’ll be having WORDS with it.$"

Balugaon_Text_Farmer2:
	.string "I’ve told the paddy to lie down flat\n"
	.string "when the wind comes. It’s good paddy. It\l"
	.string "listens better than my son.$"

Balugaon_Text_Fisher2:
	.string "I’ve put forty knots on that boat.\n"
	.string "Forty! Then I went home, and I couldn’t\l"
	.string "sit down, so I came back and did one\l"
	.string "more.$"

Balugaon_Text_Driver2:
	.string "Get your bag, and I’ll drive you to the\n"
	.string "shelter! It’s nineteen steps away. I’ve\l"
	.string "counted.\p"
	.string "I’ll still drive you.$"

Balugaon_Text_Bride2:
	.string "If that storm touches ONE flag of my\n"
	.string "bunting, I’m having the wedding at ITS\l"
	.string "house.$"


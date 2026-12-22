Khordha_MapScripts::
	.byte 0

Khordha_EventScript_Aai::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_REFUSED, Khordha_EventScript_AaiAfter
	say Name_Aai, Khordha_Text_Aai
	release
	end

Khordha_EventScript_AaiAfter::
	say Name_Aai, Khordha_Text_AaiAfter
	release
	end

Khordha_EventScript_Merchant::
	lock
	faceplayer
	say Name_Merchant, Khordha_Text_Merchant
	closemessage
	setspeaker NULL
	pokemart Khordha_Pokemart
	say Name_Merchant, Khordha_Text_MerchantBye
	release
	end

	.align 2
Khordha_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	pokemartlistend

Khordha_EventScript_Marigold::
	talk Name_Marigold, Khordha_Text_Marigold

Khordha_EventScript_College::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Khordha_EventScript_CollegeAfter
	say Name_College, Khordha_Text_College
	release
	end

Khordha_EventScript_CollegeAfter::
	say Name_College, Khordha_Text_CollegeAfter
	release
	end

Khordha_EventScript_Gyarados::
	mon SPECIES_GYARADOS, Khordha_Text_Gyarados

Khordha_EventScript_Phanpy::
	mon SPECIES_PHANPY, Khordha_Text_Phanpy

Khordha_EventScript_Sign::
	msgbox Khordha_Text_Sign, MSGBOX_SIGN
	end

Khordha_EventScript_Pillar::
	msgbox Khordha_Text_Pillar, MSGBOX_SIGN
	end

Khordha_EventScript_TubeWell::
	msgbox KhordhaRoad_Text_TubeWell, MSGBOX_SIGN
	end

Khordha_EventScript_Tank::
	msgbox Khordha_Text_Tank, MSGBOX_SIGN
	end

Khordha_EventScript_Barrier::
	msgbox Khordha_Text_Barrier, MSGBOX_SIGN
	end

Khordha_EventScript_DoorA::
	msgbox Khordha_Text_DoorA, MSGBOX_SIGN
	end

Khordha_EventScript_DoorB::
	msgbox Khordha_Text_DoorB, MSGBOX_SIGN
	end

Khordha_EventScript_DoorC::
	msgbox Khordha_Text_DoorC, MSGBOX_SIGN
	end

Khordha_EventScript_DoorD::
	msgbox Khordha_Text_DoorD, MSGBOX_SIGN
	end

Khordha_EventScript_DoorE::
	msgbox Khordha_Text_DoorE, MSGBOX_SIGN
	end

Khordha_EventScript_DoorF::
	msgbox Khordha_Text_DoorF, MSGBOX_SIGN
	end

Khordha_Text_Aai:
	.string "Thirty of your people slept in my\n"
	.string "courtyard after the storm. I sent them\l"
	.string "home with my best pots.\p"
	.string "I don’t want the pots back. I want them\n"
	.string "to visit.$"

Khordha_Text_AaiAfter:
	.string "I stood up for my girl today, in that\n"
	.string "office. Eleven years I’ve been sitting\l"
	.string "down.$"

Khordha_Text_Merchant:
	.string "Harish’s! Half the price of the city,\n"
	.string "and twice the talk. What do you need?$"

Khordha_Text_MerchantBye:
	.string "Come again! Bring a story!$"

Khordha_Text_Marigold:
	.string "Marigolds! For weddings, for doors, for\n"
	.string "people you miss.\p"
	.string "A man bought three strings last week.\n"
	.string "He walked all the way back to Balugaon\l"
	.string "to lay them down, and then he walked\l"
	.string "here again.$"

Khordha_Text_College:
	.string "I asked to join the akhada. She made me\n"
	.string "hold a shield for two hours. No sword.\l"
	.string "Not one swing.\p"
	.string "I’m going back tomorrow. I don’t know\n"
	.string "why.$"

Khordha_Text_CollegeAfter:
	.string "You beat her? You BEAT her? What did\n"
	.string "she say? Did she nod? She NODDED?$"

Khordha_Text_Gyarados:
	.string "It’s Prasanta’s Gyarados. The children\n"
	.string "have been feeding it puffed rice.\p"
	.string "It is watching the League office.$"

Khordha_Text_Phanpy:
	.string "Phanpy sprays the banyan’s roots, then\n"
	.string "itself, then you.$"

Khordha_Text_Sign:
	.string "KHORDHA. Akhada to the north. Pokémon\n"
	.string "Centre west, League office east.$"

Khordha_Text_Pillar:
	.string "A stone pillar, older than the road. The\n"
	.string "shield on it has been touched for luck\l"
	.string "so often that it shines.$"

Khordha_Text_Tank:
	.string "The old stepped tank. Forty steps down\n"
	.string "in summer, four in the rains.$"

Khordha_Text_Barrier:
	.string "The road past here is still being\n"
	.string "mended. No through traffic.$"

Khordha_Text_DoorA:
	.string "Someone inside is practising the drum,\n"
	.string "badly, with a lot of joy.$"

Khordha_Text_DoorB:
	.string "A note on the door: AT THE MARKET. IF\n"
	.string "IT’S THE MILK, THE POT’S BY THE STEP.$"

Khordha_Text_DoorC:
	.string "You can smell dalma. Your stomach\n"
	.string "answers before you do.$"

Khordha_Text_DoorD:
	.string "A row of small sandals, a row of big\n"
	.string "ones, and one very large paw print.$"

Khordha_Text_DoorE:
	.string "A radio is playing cricket. Somebody\n"
	.string "groans.$"

Khordha_Text_DoorF:
	.string "“If you’re selling, no. If you’re hungry,\n"
	.string "yes!”$"

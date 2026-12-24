@ Written by world/build.py. Edit world/, not this file.
MajuliLoom_MapScripts::
	.byte 0

MajuliLoom_EventScript_Moina::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, MajuliLoom_EventScript_Moina_c0
	setspeaker Name_Moina
	msgbox MajuliLoom_Text_1, MSGBOX_DEFAULT
	release
	end
MajuliLoom_EventScript_Moina_c0::
	setspeaker Name_Moina
	msgbox MajuliLoom_Text_2, MSGBOX_DEFAULT
	release
	end

MajuliLoom_EventScript_Tarun::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL11, MajuliLoom_EventScript_Tarun_c0
	setspeaker Name_Tarun
	msgbox MajuliLoom_Text_3, MSGBOX_DEFAULT
	release
	end
MajuliLoom_EventScript_Tarun_c0::
	setspeaker Name_Tarun
	msgbox MajuliLoom_Text_4, MSGBOX_DEFAULT
	release
	end

MajuliLoom_Text_1:
	.string "It’s two looms. That one’s mine, and\n"
	.string "that one’s hers next door’s. Her floor\l"
	.string "went, so she’s here. We’ve not spoken\l"
	.string "since 1998. It was over a duck.\p"
	.string "We’re on the same pattern. She does the\n"
	.string "left half.$"

MajuliLoom_Text_2:
	.string "It hummed. The whole loom. For a minute\n"
	.string "I’d gold thread and I hadn’t put any in.$"

MajuliLoom_Text_3:
	.string "I carry the messages. “Tell her that her\n"
	.string "tea’s ready.” “Tell her I KNOW.”\p"
	.string "They’re about this far apart.$"

MajuliLoom_Text_4:
	.string "She said good MORNING to her. By\n"
	.string "accident!$"

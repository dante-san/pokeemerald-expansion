@ Written by world/build.py. Edit world/, not this file.
SundarbansSchool_MapScripts::
	.byte 0

SundarbansSchool_EventScript_Anil::
	lock
	faceplayer
	goto_if_ge VAR_ACT1_STATE, ACT1_SEAL10, SundarbansSchool_EventScript_Anil_c0
	setspeaker Name_Anil
	msgbox SundarbansSchool_Text_1, MSGBOX_DEFAULT
	release
	end
SundarbansSchool_EventScript_Anil_c0::
	setspeaker Name_Anil
	msgbox SundarbansSchool_Text_2, MSGBOX_DEFAULT
	release
	end

SundarbansSchool_EventScript_Sign1::
	msgbox SundarbansSchool_Text_3, MSGBOX_SIGN
	end

SundarbansSchool_Text_1:
	.string "The school’s a boat, because the last\n"
	.string "one wasn’t. We’ve had three. You turn up\l"
	.string "on Monday, and there’s a door standing\l"
	.string "in a field.\p"
	.string "So I thought, let it. Let it come up.\n"
	.string "We’ll go up with it. We were in the middle\l"
	.string "of fractions when it came last time. We\l"
	.string "finished them.\p"
	.string "I ring the bell from wherever we’ve got\n"
	.string "to.$"

SundarbansSchool_Text_2:
	.string "Biology, today. We’ve cast the\n"
	.string "footprint in plaster. Three toes!\l"
	.string "Tuktuki wants to know what it eats. I\l"
	.string "said, “Distance.”\p"
	.string "I’m quite pleased with that. I’ve\n"
	.string "written it down.$"

SundarbansSchool_Text_3:
	.string "The register. There’s a column for\n"
	.string "“Absent”, and a column for “Absent\l"
	.string "(Tide)”.$"

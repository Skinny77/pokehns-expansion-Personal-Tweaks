Gate_EcruteakCity_Route38_hns_MapScripts::
	.byte 0

Route38_EventScript_Officer::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, Route38_EventScript_OfficerAllowPass
	msgbox Route38_Text_OfficerBlock, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_EventScript_OfficerAllowPass::
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_EventScript_OfficerTrigger::
	goto_if_set FLAG_BADGE07_GET, Route38_EventScript_OfficerTriggerEnd
	lock
	playse SE_PIN
	applymovement 1, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox Route38_Text_OfficerBlock, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route38_Movement_PushPlayerEast
	waitmovement 0
	release
	end

Route38_EventScript_OfficerTriggerEnd::
	end

Route38_Movement_PushPlayerEast:
	walk_right
	step_end

Route38_Text_OfficerBlock:
	.string "Whoa there! I'm sorry, I can't\n"
	.string "let you pass right now.\p"
	.string "The POKéMON on ROUTE 38 are\n"
	.string "going crazy!\p"
	.string "Something to do with a weird\n"
	.string "signal from the LAKE OF RAGE.$"

Route38_Text_EcruteakGateOfficer:
	.string "Where did you say you're from?\p"
	.string "NEW BARK TOWN?\p"
	.string "PROF.ELM lives over there,\n"
	.string "right?\p"
	.string "You've come a long way to get\n"
	.string "here.$"

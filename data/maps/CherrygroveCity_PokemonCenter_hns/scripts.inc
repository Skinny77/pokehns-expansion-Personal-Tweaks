CherrygroveCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CherryGrove_Pokecenter_OnTransition
	.byte 0

CherryGrove_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY_HNS
	end

CherryGrove_Pokecenter_EventScript_Fisher::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, CherryGrove_Pokecenter_EventScript_Fisher_After
	msgbox CherryGrove_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, CherryGrove_Pokecenter_EventScript_Fisher_GiveRod
	msgbox CherryGrove_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Fisher_GiveRod::
	msgbox CherryGrove_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox CherryGrove_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Fisher_After::
	msgbox CherryGrove_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Chansey::
	lock
	faceplayer
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox CherryGrove_Pokecenter_Text_Chansey, MSGBOX_DEFAULT
	delay 40
	waitmoncry
	closemessage
	end

CherryGrove_Pokecenter_Text_FishingGuruQuestion:
	.string "This is a great fishing spot.\p"
	.string "You saw people fishing?\n"
	.string "How about you?\p"
	.string "Would you like one of my RODS?$"

CherryGrove_Pokecenter_Text_FishingGuruYes:
	.string "Heh, that's good to hear.\p"
	.string "Now you're an angler too!$"

CherryGrove_Pokecenter_Text_FishingGuruGiveRod:
	.string "Fishing is great!\p"
	.string "If there's water, be it the sea or\n"
	.string "a stream, try out your ROD.$"

CherryGrove_Pokecenter_Text_FishingGuruNo:
	.string "Oh. That's rather disappointing…$"

CherryGrove_Pokecenter_Text_FishingGuruAfter:
	.string "Yo, kid. How are they biting?$"

CherryGrove_Pokecenter_Text_Gentleman:
	.string "That PC is free for any\n"
	.string "trainer to use.$"

CherryGrove_Pokecenter_Text_Lass:
	.string "They say a watched pot never\n"
	.string "boils. But watching the clock\l"
	.string "in the POKéCENTER makes time fly!$"

CherryGrove_Pokecenter_Text_Chansey:
	.string "CHANSEY: Chaan! Sii!$"

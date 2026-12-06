Route32_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_OnTransition
	.byte 0

Route32_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE_32_HNS
	end

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_FishingGuru:
	.string "Looking for the OLD ROD?\p"
	.string "The FISHING GURU moved to the\n"
	.string "CHERRYGROVE POKéMON CENTER.$"

Route32_Pokecenter_Text_CooltrainerF:
	.string "What should I make my POKéMON hold?\p"
	.string "Maybe an item that increases\n"
	.string "ATTACK power…$"

OlivineCity_Mart_hns_MapScripts::
	.byte 0

OlivineCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart OlivineCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
OlivineCity_Mart_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_TM08
	.2byte ITEM_TM13
	.2byte ITEM_TM19
	.2byte ITEM_TM24
	.2byte ITEM_TM35
	.2byte ITEM_TM53
	.2byte ITEM_TM55
	.2byte ITEM_TM61
	.2byte ITEM_TM73
	.2byte ITEM_TM74
	.2byte ITEM_TM76
	.2byte ITEM_TM80
	.2byte ITEM_TM81
	.2byte ITEM_TM84
	.2byte ITEM_TM85
	.2byte ITEM_TM86
	.2byte ITEM_TM90
	.2byte ITEM_TM91
	pokemartlistend

OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF:
	.string "Do your POKéMON already know\n"
	.string "the move for carrying people\l"
	.string "across water?$"

OlivineCity_Text_MartLass:
	.string "My BUTTERFREE came from my\n"
	.string "boyfriend overseas.\p"
	.string "It carried some MAIL from him.\p"
	.string "Want to know what it says?\p"
	.string "Let's see... Nope! It's a\n"
	.string "secret!$"

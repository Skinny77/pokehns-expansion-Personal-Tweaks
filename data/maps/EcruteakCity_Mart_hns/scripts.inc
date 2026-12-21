EcruteakCity_Mart_hns_MapScripts::
	.byte 0

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SHINY_FROAKIE, EcruteakCity_Mart_EventScript_GrannyAfter
	goto_if_unset FLAG_BADGE04_GET, EcruteakCity_Mart_EventScript_GrannyBefore
	msgbox EcruteakCity_Mart_Text_GrannyReward, MSGBOX_DEFAULT
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_FROAKIE
	givemon SPECIES_FROAKIE, 15, shinyMode=SHINY_MODE_ALWAYS
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, EcruteakCity_Mart_EventScript_ReceiveFroakieParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, EcruteakCity_Mart_EventScript_ReceiveFroakiePC
	goto EcruteakCity_Mart_EventScript_GrannyNoRoom

EcruteakCity_Mart_EventScript_ReceiveFroakieParty::
	call EcruteakCity_Mart_EventScript_ReceivedFroakieFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EcruteakCity_Mart_EventScript_FinishFroakieGift
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto EcruteakCity_Mart_EventScript_FinishFroakieGift

EcruteakCity_Mart_EventScript_ReceiveFroakiePC::
	call EcruteakCity_Mart_EventScript_ReceivedFroakieFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EcruteakCity_Mart_EventScript_SendFroakieToPC
	call Common_EventScript_NameReceivedBoxMon
	goto EcruteakCity_Mart_EventScript_SendFroakieToPC

EcruteakCity_Mart_EventScript_SendFroakieToPC::
	call Common_EventScript_TransferredToPC
	goto EcruteakCity_Mart_EventScript_FinishFroakieGift

EcruteakCity_Mart_EventScript_ReceivedFroakieFanfare::
	bufferspeciesname STR_VAR_1, SPECIES_FROAKIE
	playfanfare MUS_OBTAIN_ITEM
	message EcruteakCity_Mart_Text_ReceivedFroakie
	waitmessage
	waitfanfare
	return

EcruteakCity_Mart_EventScript_FinishFroakieGift::
	setflag FLAG_GOT_SHINY_FROAKIE
	msgbox EcruteakCity_Mart_Text_GrannyAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_GrannyBefore::
	msgbox EcruteakCity_Mart_Text_GrannyBefore, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_GrannyAfter::
	msgbox EcruteakCity_Mart_Text_GrannyAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_GrannyNoRoom::
	msgbox EcruteakCity_Mart_Text_GrannyNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd:
	.string "My EEVEE evolved into an ESPEON.\p"
	.string "But my friend's EEVEE turned into\n"
	.string "an UMBREON.\p"
	.string "I wonder why? We both were raising\n"
	.string "our EEVEE in the same way…$"

EcruteakCity_Mart_Text_GrannyBefore:
	.string "That young whippersnapper of a\n"
	.string "GYM LEADER is so full of himself.\p"
	.string "Tell you what, kid, if you knock\n"
	.string "him down a peg or two, come see\l"
	.string "me and I'll give you a gift.\p"
	.string "Heh heh!$"

EcruteakCity_Mart_Text_GrannyReward:
	.string "Oohh woo! The whole town's\n"
	.string "talking about how you kicked\l"
	.string "MORTY's butt.\p"
	.string "That'll show that snot-nosed kid.\n"
	.string "Heh heh heh!\p"
	.string "Here, take this little rascal.$"

EcruteakCity_Mart_Text_ReceivedFroakie:
	.string "{PLAYER} received a shiny\n"
	.string "{STR_VAR_1}!$"

EcruteakCity_Mart_Text_GrannyAfter:
	.string "MORTY's still sour about his\n"
	.string "loss to you.\p"
	.string "Oh, I'll be dining out on this\n"
	.string "for weeks! Heh, heh!$"

EcruteakCity_Mart_Text_GrannyNoRoom:
	.string "Oh, no space in your party?\n"
	.string "Pop back when you've made some\l"
	.string "room.$"

GoldenrodCity_Gym_hns_MapScripts::
	.byte 0
@Carrie, Bridget, Victoria, Samantha, gym guy


GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE_HNS, GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET_HNS, GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA_HNS, GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA_HNS, GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Whitney::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 3, GoldenrodCity_Gym_EventScript_WhitneyCrying
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 4, GoldenrodCity_Gym_EventScript_WhitneyBadge
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_WhitneyDefeated
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WHITNEY_1_HNS, GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 3
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyCrying::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyBadge::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	message GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox GoldenrodCity_Gym_Text_WhitneyPlainBadge, MSGBOX_DEFAULT
	setflag FLAG_BADGE03_GET
	setflag FLAG_DEFEATED_GOLDENROD_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_ATTRACT
	msgbox GoldenrodCity_Gym_Text_WhitneyAttract, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 5
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyDefeated::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyGoodCry, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Trigger::	
	turnobject LOCALID_GOLDENROD_CITY_GYM_BRIDGET DIR_WEST
	msgbox GoldenrodCity_Gym_Text_BridgetWhitneyCries, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_GOLDENROD_CITY_STATE, 4
	closemessage
	release
	end


GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue:
	.string "GOLDENROD POKéMON GYM$"

GoldenrodCity_Gym_Text_GymStatueCertified:
	.string "GOLDENROD TOWN POKéMON GYM\p"
	.string "WHITNEY'S CERTIFIED TRAINERS:\n"
	.string "{PLAYER}$"

GoldenrodCity_Gym_Text_LassCarrieSeen:
    .string "Oh, don't give me that look.\p"
    .string "I've swept plenty of trainers who\n"
    .string "thought this gym was a warm-up.$"

GoldenrodCity_Gym_Text_LassCarrieBeaten:
    .string "Alright, fair enough. You didn't\n"
    .string "underestimate us.$"

GoldenrodCity_Gym_Text_LassCarrieAfter:
    .string "Looks only matter if you let them\n"
    .string "distract you.\p"
    .string "Stay sharp up ahead.$"

GoldenrodCity_Gym_Text_LassBridgetSeen:
    .string "I train here every day trying to\n"
    .string "catch up to WHITNEY.\p"
    .string "If you want a shot at her, you\n"
    .string "have to get through me first.$"

GoldenrodCity_Gym_Text_LassBridgetBeaten:
    .string "Ugh, not again… You're tough!$"

GoldenrodCity_Gym_Text_LassBridgetAfter:
    .string "I still can't beat WHITNEY, not\n"
    .string "even in sparring.\p"
    .string "No point sulking about it, though.\n"
    .string "Back to the drawing board!$"

GoldenrodCity_Gym_Text_BridgetWhitneyCries:
    .string "Hold on-you actually beat her?\p"
    .string "Give her a second to breathe.\n"
    .string "She hasn't lost a home match\l"
    .string "in months.\p"
    .string "Go back over once she's caught\n"
    .string "her breath. She won't hold out on\l"
    .string "your badge.$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen:
    .string "A good battler knows how to adapt\n"
    .string "to anything.\p"
    .string "Let's see how well your team\n"
    .string "handles pressure!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten:
    .string "Well played. You barely gave me\n"
    .string "an opening.$"

GoldenrodCity_Gym_Text_BeautyVictoriaAfter:
    .string "Composure wins more matches than\n"
    .string "raw power ever will.\p"
    .string "Keep that up against WHITNEY.$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen:
    .string "You brought a FIGHTING-type?\n"
    .string "Cute. You're not the first.\p"
    .string "I built a strategy for people who\n"
    .string "think one type beats everything.$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten:
    .string "Tch… PERSIAN, you fought well.\n"
    .string "We just got outplayed.$"

GoldenrodCity_Gym_Text_BeautySamanthaAfter:
    .string "I taught PERSIAN moves for taking\n"
    .string "on any type.\p"
    .string "Guess I still have a few blind\n"
    .string "spots to patch up.$"

GoldenrodCity_Gym_Text_GymGuide:
    .string "Yo! CHAMP in the making!\p"
    .string "WHITNEY leads Goldenrod's GYM,\n"
    .string "and she's no pushover.\p"
    .string "Some of the POKéMON in here are\n"
    .string "FAIRY-types and others might\l"
    .string "not be what they seem.\p"
    .string "Don't expect the usual\n"
    .string "FIGHTING or POISON-types\l"
    .string "to carry you to victory!$"

GoldenrodCity_Gym_Text_GymGuideWin:
    .string "Now THAT was a battle!\p"
    .string "Nobody takes down WHITNEY in her\n"
    .string "own GYM without earning it.\p"
    .string "Keep that momentum going!$"

GoldenrodCity_Gym_Text_WhitneyBefore:
    .string "I'm WHITNEY, Goldenrod's GYM\n"
    .string "LEADER.\p"
    .string "So many trainers walk in here\n"
    .string "expecting a clean sweep against\l"
    .string "a bunch of cutesy-wootsy POKéMON.\p"
    .string "If you're expecting soft and\n"
    .string "cuddly, I'll gladly open your eyes\l"
    .string "to the true versatility and\l"
    .string "adaptability of NORMAL-types.\p"
    .string "Prepare yourself-you're in for\n"
    .string "a nasty surprise!$"

GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious:
    .string "Wait… what?\p"
    .string "No way. You actually got through\n"
    .string "all of them.$"

GoldenrodCity_Gym_Text_WhitneyYouMeanie:
    .string "I… I don't believe it.\p"
    .string "Excuse me, I just need a minute.$"

GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant:
    .string "Okay. Phew-alright, I'm good.\p"
    .string "Sorry about that. I haven't lost\n"
    .string "at home in a long time, and you\l"
    .string "completely knocked me off my game.\p"
    .string "You earned this fair and square.\n"
    .string "Here's the PLAINBADGE.$"

GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge:
    .string "{PLAYER} received PLAINBADGE.$"

GoldenrodCity_Gym_Text_WhitneyPlainBadge:
    .string "PLAINBADGE lets your POKéMON use\n"
    .string "STRENGTH outside of battle.\p"
    .string "It also boosts your POKéMON's\n"
    .string "DEFENSE.\p"
    .string "Oh, and take this too!$"

GoldenrodCity_Gym_Text_WhitneyAttract:
    .string "It's ATTRACT!\p"
    .string "People laugh it off as a silly\n"
    .string "gimmick, right up until it locks\l"
    .string "down their best POKéMON.\p"
    .string "Use it smartly and it'll win you\n"
    .string "battles you had no business\l"
    .string "winning.$"

GoldenrodCity_Gym_Text_WhitneyGoodCry:
    .string "Don't think I'm going to forget\n"
    .string "that match.\p"
    .string "Go take on the rest of Johto-I'll\n"
    .string "be waiting when you want a rematch!$"

GoldenrodCity_Gym_Text_WhitneyRematch:
    .string "Look who's Johto's CHAMPION!\n"
    .string "Honestly, I saw it coming after\l"
    .string "what you did to me.\p"
    .string "I've been tweaking my team ever\n"
    .string "since. Ready to see if you can\l"
    .string "beat me twice?$"

GoldenrodCity_Gym_Text_WhitneyRematchDefeat:
    .string "Still got my number, huh?\n"
    .string "Great match, CHAMPION!$"


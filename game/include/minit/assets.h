// Assets in the order data.win stores them, which is what numbers them
#pragma once

#include "gml/scope.h"
#include "minit/object_index.h"

namespace minit {

enum SpriteIndex {
	sprPlayerIdle,
	sprPlayerSleep,
	sprPlayerHammock,
	sprPlayerHammockAwake,
	sprPlayerLieDown,
	sprPlayerAim,
	sprPlayerWalk,
	sprPlayerAttack,
	sprPlayerClimb,
	sprPlayerHurt,
	sprPlayerDead,
	sprPlayerDeadSwim,
	sprPlayerSwim,
	sprPlayerHurtSwim,
	sprPlayerSink,
	sprMaryIdle,
	sprMaryWalk,
	sprMaryAttack,
	sprMaryClimb,
	sprMaryHurt,
	sprMaryAim,
	sprMaryDead,
	sprMarySwim,
	sprMaryDeadSwim,
	sprMaryHurtSwim,
	sprMarySink,
	mskPlayer,
	mskSwordThrow,
	mskItemPickup,
	sprGrowPlant,
	sprItemCurse,
	sprItemSecondRun,
	sprItemMarysMode,
	sprItemFace,
	sprItemBone,
	sprItemShoes,
	sprItemTrophy,
	sprSwordFind,
	sprItemSword,
	sprItemBrokenSword,
	sprItemExtinguisher,
	sprItemMegaSword,
	sprSwordShard,
	sprItemCoffee,
	sprItemBoat,
	sprItemGrinder,
	sprItemThrow,
	sprHealthUp,
	sprHeartJar,
	sprItemFlashLight,
	sprPressPass,
	sprItemGloves,
	sprTurboInk,
	sprItemSwim,
	sprNoItem,
	sprCoin,
	mskCoin,
	sprItemKey,
	sprItemBasement,
	sprItemWateringCan,
	sprItemCamera,
	sprNone,
	sprChestOpen,
	sprChest,
	sprSwordAttack,
	sprBoneAttack,
	sprBrokenSwordAttack,
	sprMegaSwordAttack,
	sprMegaSwordBreak,
	sprWateringCan,
	sprExtinguisher,
	sprCamera,
	sprSwordThrow,
	sprBrokenSwordThrow,
	sprBoneThrow,
	sprMegaSwordThrow,
	sprSwordThrowTrail,
	sprSwordRotate,
	sprSwordRotateWhite,
	sprSwordBack,
	sprBoneBack,
	sprBoneSink,
	sprBrokenSwordBack,
	sprBrokenSwordSink,
	sprMegaSwordBack,
	sprMegaSwordBackSink,
	sprSwordBackSink,
	mskSwordAttack,
	mskMegaSwordAttack,
	sprPointer,
	sprPhotoFrame,
	sprDogSleep,
	sprDog,
	sprDogShake,
	sprDogBone,
	sprDogBoneSleep,
	sprDogBoneShake,
	sprFishManFall,
	sprFishMan,
	sprFishManFallTalk,
	sprFishManTalk,
	sprShankAttack,
	sprEyepatchTalk,
	sprEyepatch,
	sprDolphin,
	sprDolphinTalk,
	sprHaterDance,
	sprHaterTalk,
	sprHater,
	sprTiny,
	sprTinyTalk,
	sprTurtleTalk,
	sprTurtleIdle,
	sprSign,
	sprSignN,
	sprSignE,
	sprSignW,
	sprSignS,
	sprSignDead,
	sprOctopusTalk,
	sprOctopus,
	sprSignMaker,
	sprSignMakerTalk,
	sprBob,
	sprBobTalk,
	sprJayTalk,
	sprJay,
	sprCEO,
	sprCEOTalk,
	sprCEOBlinkTalk,
	sprCEOBlink,
	sprMechanic,
	sprMechanicTalk,
	sprBeltNPC,
	sprBeltNPCTalk,
	sprWorker,
	sprWorkerTalk,
	sprWorkerPhoneTalk,
	sprWorkerPhone,
	sprWorkerSheetTalk,
	sprWorkerSheet,
	sprFactoryGuard,
	sprFactoryGuardTalk,
	sprSmith,
	sprSmithTalk,
	sprWaiter1,
	sprWaiter1Talk,
	sprWaiter2Talk,
	sprWaiter2,
	sprWaiter3,
	sprWaiter3Talk,
	sprWaiter4Talk,
	sprWaiter4,
	sprJakeTalk,
	sprJake,
	sprTreeHiderDisappear,
	sprTreeHiderTalk,
	sprTreeHider,
	sprPig,
	sprPigTalk,
	sprPigFlat,
	sprBridgeKeeper,
	sprBridgeKeeperTalk,
	sprBridgeKeeperHappy,
	sprMooseTalk,
	sprMoose,
	sprLawyer,
	sprLawyerTalk,
	sprScubaWaterTalk,
	sprScubaWater,
	sprScubaTalk,
	sprScubaUnderWater,
	sprScuba,
	sprExplorerTalk,
	sprExplorer,
	sprPhotoGhost,
	sprPhotoGhostTalk,
	sprPhotographer,
	sprPhotographerTalk,
	sprPhotoLaptop,
	sprPhotoLaptopTalk,
	sprElwoodTalk,
	sprElwood,
	sprBanditNPC,
	sprBanditNPCTalk,
	sprTVTalk,
	sprTV,
	sprTerminal,
	sprTerminalTalk,
	sprSecretTree,
	sprSecretTreeTalk,
	sprMailOpen,
	sprMail,
	sprGhost1,
	sprGhost1Talk,
	sprGhost2,
	sprGhost2Talk,
	sprGary,
	sprGaryTalk,
	sprGhost4,
	sprGhost4Talk,
	sprThirsty,
	sprThirstyTalk,
	sprThirstyNote,
	sprThorstenTalk,
	sprThorsten,
	sprCrocIdleReception,
	sprCrocTalkReception,
	sprCrocTalk,
	sprCrocIdleStore,
	sprCrocIdleBar,
	sprCrocBasementTalk,
	sprCrocBasementIdle,
	sprStat1,
	sprStat1Talk,
	sprStat2,
	sprStat2Talk,
	sprStat3,
	sprStat3Talk,
	sprStat4,
	sprStat4Talk,
	sprHatGuy,
	sprHatGuyTalk,
	sprSnakeNPC,
	sprSnakeNPCTalk,
	sprFisherman,
	sprFishermanTalk,
	sprFisher2Talk,
	sprFisher2,
	sprBear,
	sprBearTalk,
	sprBearSleep,
	sprBearSleepTalk,
	sprAFK,
	sprChickenWalk,
	sprChicken,
	sprTestNPC,
	sprBadguyIdle,
	sprBadguyWorryTalk,
	sprBadguyTalk,
	sprBadguyWorry,
	sprMessenger,
	sprWorkerHammer,
	sprGenerator1Running,
	sprGenerator2Running,
	sprGenerator3Running,
	sprGenerator4Running,
	sprGenerator5Running,
	sprGenerator6Running,
	sprGenerator6Off,
	sprGenerator1Off,
	sprGenerator2Off,
	sprGenerator4Off,
	sprGenerator5Off,
	sprGenerator3Off,
	sprE3Fire1,
	sprE3Switch,
	sprE3Fire2,
	sprE3Balloon,
	sprLeaf,
	sprBigLight,
	mskWall,
	mskSwordWall,
	mskShoreWall,
	mskFarFall,
	mskWaterWall,
	mskBridge,
	mskVBridge,
	mskLadder,
	sprTempWall,
	sprSea,
	sprStairs,
	sprStairsUp,
	sprStairsDown,
	sprHighWashNE,
	sprHighWashSE,
	sprHighWashNW,
	sprHighWashSW,
	sprHighWashE,
	sprHighWashW,
	sprHighWashS,
	sprHighWashN,
	sprHighWashSE2,
	sprHighwashSW2,
	sprHighwashNW2,
	sprHighwashNE2,
	sprWashNE2,
	sprWashSE2,
	sprWashNW2,
	sprWashSW2,
	sprWashS,
	sprWashN,
	sprWashW,
	sprWashE,
	sprWashSW,
	sprWashNE,
	sprWashSE,
	sprWashNW,
	sprBoxFloat,
	sprBox,
	sprPlusBox,
	sprBoxDead,
	sprSpecialBox,
	sprDoorDown,
	sprDoorUp,
	sprDoorRight,
	sprBridgeBit,
	sprBasementDoor,
	sprDesTile,
	sprSecretWall,
	sprHeartDoor,
	sprKillDoor,
	sprSquidDoor,
	sprWateringCanWall,
	sprSkullDoor,
	sprFlameDoor,
	sprCampfire2,
	sprTentLantern,
	sprWind,
	sprQuickSand,
	sprQuickSand2,
	sprWallDirt,
	sprDesertRock,
	sprDesertRockFade,
	sprHotelRoof,
	sprSwitchWrong,
	sprSwitchRight,
	sprLava,
	sprLilyBotIdle,
	sprLilyTopAppear,
	sprLilyBotAppear,
	sprLilyTopIdle,
	sprHotelRoofTrigger,
	mskHotelRoof,
	sprSecretGraveyardWall,
	sprBigBridgeCenter,
	sprBigBridgeCenterFront,
	sprGrillWash,
	sprHauntedFloor,
	sprHotelNeon,
	sprRadiator,
	sprBottomStream,
	sprLockedDoor,
	sprWater,
	sprGrass,
	sprWater2,
	sprLHMask,
	sprWaterFall,
	sprWaterfallBottom,
	sprLHDoorTop,
	sprWaterRock2,
	sprSewerFence,
	sprWaterRock3,
	sprWaterRock1,
	sprTree1,
	sprTree1PLUS,
	sprTree4,
	sprTree5,
	sprTree5Bottom,
	sprTree5Dead,
	sprTree5Top,
	sprTree5Middle,
	sprTree4Bottom,
	sprTree4BottomPlus,
	sprTree4Middle,
	sprTree4Top,
	sprTree4Dead,
	sprTree1Top,
	sprTree3,
	sprTree3Bottom,
	sprTree3Dead,
	sprTree3Middle,
	sprTree3Top,
	sprPalmLeaf,
	sprTree3TopNoLeaves,
	sprTree1Middle,
	sprTree1Bottom,
	sprTree1Dead,
	sprTree2Dead,
	sprTree2Top,
	sprTree2Middle,
	sprTree2Bottom,
	sprTelevatorOn,
	sprTeleporter,
	sprSubmarine,
	sprSubWater,
	sprSubPropellor,
	sprSubPeriscope,
	sprTelevator,
	sprPressurePlate,
	sprIslandMachine,
	sprSwitchOff,
	sprSwitchOn,
	sprSwordWall,
	sprBeltL,
	sprElectricity,
	sprElectricityV,
	sprBeltU,
	sprBeltD,
	sprBeltR,
	sprGrinder1,
	sprGrinder2,
	sprGrinder3,
	sprPistonUp,
	sprPistonDown,
	sprBomb,
	sprBombDead,
	sprBombOld,
	sprSwordSpike,
	mskSwordSpike,
	sprSpikeAreaOK,
	sprSpikeAreaNo,
	sprRotSword,
	sprSwordMachineLeft,
	sprSwordMachineRight,
	sprSwordMachineRightStuck,
	sprSwordMachineBeam,
	sprSwordMachineBeamTurnOff,
	sprBed,
	sprTorch,
	sprFlame,
	sprHotelLadder,
	sprDemoSign,
	sprCrabDie,
	sprCrabPlus,
	sprCrabWalk,
	sprCrabHurt,
	sprSharkHurt,
	sprShark,
	mskBull,
	sprBull,
	sprBullRun,
	sprBullCharge,
	sprBullDazed,
	sprBullHurt,
	sprBat,
	sprBatHurt,
	sprBatDie,
	sprSnake,
	mskSnake,
	sprSnakeHurt,
	sprSnakeDie,
	sprOasisBoss,
	sprOasisBossScared,
	sprOasisBossIdle,
	sprOasisBossIntro,
	sprOasisBossTalk,
	mskOasisBossSword,
	sprOasisBossHurt,
	sprOasisBossDie,
	sprEnemySwordProjectile,
	sprScorpionWalk,
	sprScorpionHurt,
	sprScorpionDie,
	sprScorpionIdle,
	sprScorpionPlus,
	sprBanditPlus,
	sprBanditIdle,
	sprBanditDie,
	sprBanditRun,
	sprBanditAttack,
	sprBanditHurt,
	sprScubaBandit,
	sprScubaPlus,
	sprScubaBanditHurt,
	sprBowLoad,
	sprArrow,
	sprArrowWall,
	sprArrowDead,
	sprFriendlyBanditAttack,
	sprFriendlyBanditDie,
	sprFriendlyBanditIdle,
	sprFriendlyBanditRun,
	sprFriendlyBanditHurt,
	sprBowFire,
	sprBushBandit1Attack,
	sprBushBandit1Die,
	sprBushBandit1Idle,
	sprBushBandit1Run,
	sprBushBandit1Hurt,
	sprBushBandit2Attack,
	sprBushBandit2Die,
	sprBushBandit2Idle,
	sprBushBandit2Run,
	sprBushBandit2Hurt,
	sprBushBandit3Attack,
	sprBushBandit3Die,
	sprBushBandit3Idle,
	sprBushBandit3Run,
	sprBushBandit3Hurt,
	sprBushBandit4Attack,
	sprBushBandit4Die,
	sprBushBandit4Idle,
	sprBushBandit4Run,
	sprBushBandit4Hurt,
	sprBandit1Hurt,
	sprBandit1Idle,
	sprBandit1Run,
	sprBandit1Attack,
	sprBandit1Die,
	sprBandit2Hurt,
	sprBandit2Idle,
	sprBandit2Run,
	sprBandit2Attack,
	sprBandit2Die,
	sprBandit3Hurt,
	sprBandit3Idle,
	sprBandit3Run,
	sprBandit3Attack,
	sprBandit3Die,
	sprBandit4Hurt,
	sprBandit4Run,
	sprBandit4Idle,
	sprBandit4Attack,
	sprBandit4Die,
	sprBigBat,
	sprBigBatHurt,
	sprEcho,
	sprTentacle,
	sprTentacleHurt,
	sprGolem,
	sprGolemWreck,
	sprGolemAttack,
	sprGolemWalk,
	sprGolemHurt,
	sprBossFaceUpgrade,
	sprBossFaceAngry,
	sprBossFaceIdle,
	sprBossFaceScared,
	sprBossHandsWave,
	sprBossHandsAngry,
	sprBossHandsIdle,
	sprBossHandsPointDown,
	sprBossHandsPointLeft,
	sprBossHandsPointRight,
	sprBossHandsScared,
	sprBossHandsSide,
	sprBoss,
	sprBossIntro,
	sprBossDie,
	mskBoss,
	sprBossPart1Upgrade,
	sprBossPart1Stab,
	sprBossPart1Back,
	sprTip1Stab,
	sprTip1Back,
	sprBossPart1Hurt,
	sprBossPart1,
	sprBossPart1Tell,
	mskBossPart,
	sprBossPart2,
	sprBossPart2Tell,
	mskBossPart2,
	sprBossPart2Attack,
	sprBossPart2Dizzy,
	sprBossPart3,
	sprBossHilt3,
	sprBossPart3Cut,
	sprBossPart3Hurt,
	sprBossPart2Hurt,
	sprBossHurt,
	sprBossPart3HurtOld,
	sprBossSleep,
	sprBossPart2Upgrade,
	sprBossBurst,
	sprBossDash,
	sprBossCircle,
	sprBossSwirl,
	sprSkeletonDie,
	sprSkeletonHurt,
	sprSkeletonIdle,
	sprSkeletonRun,
	sprSkeletonSpawn,
	sprSkelSouth,
	sprSkelNorth,
	sprSkelEast,
	sprSkelWest,
	sprTextPointer,
	sprHUDHeart,
	sprHUDWin,
	sprHUDHeartBroken,
	sprHUDCoin,
	sprHeartBreak,
	sprWhite10,
	sprButtons,
	sprButtonsPS4,
	sprButtonsSwitch,
	sprAudio,
	sprAudioNone,
	sprMusic,
	sprDarkIcon,
	sprMusicNone,
	sprSFX,
	sprSound,
	sprVolume,
	sprHUDClock,
	sprHUDRect,
	sprHUDRectInv,
	sprHUDRect9Slice,
	sprHUDRectInv9Slice,
	sprNPCText9Slice,
	sprHouseIconsOld,
	sprHouseIcons,
	sprHUDSpeedrun,
	sprSwordBlade,
	mskHiltPart,
	sprSwordBladeSubmerged,
	sprFly,
	sprTeleportIn,
	sprTeleportOut,
	sprBubble,
	sprBrokenSwordCredits,
	sprBoneCredits,
	sprSwordHilt,
	sprSwordBelt,
	sprWave,
	sprWaveSmall,
	sprLavaBubble,
	sprLeafFX,
	sprSpark2,
	sprPaperFX,
	sprSpark1,
	sprBoneFX,
	sprWoodFX,
	sprDarkTile,
	sprGameOverTile,
	sprBlackFade,
	sprHouseUnlock,
	sprDark160,
	sprDark96,
	sprWaterDrop,
	sprDropSplash,
	sprHit,
	mskDropSplash,
	sprWaterSplash,
	sprLightHouseLight,
	sprExplosion,
	sprMagic,
	sprRubble,
	sprWhitePixel,
	sprSpiderS,
	sprLilRat,
	sprFlameFX,
	sprTumbleWeed,
	sprTumbleWeedDie,
	sprLilRatRun,
	sprSpiderM,
	sprWorm,
	sprSmoke,
	sprSmokeS,
	sprTinySmoke,
	sprDustCloud,
	sprSeagull,
	sprSeagullFly,
	sprShardFX,
	sprSparkle,
	sprFish1,
	sprFish2,
	sprFish3,
	sprFish4,
	sprFish5,
	sprFish6,
	sprFish7,
	sprFish8,
	sprSplash2,
	sprSplash1,
	sprSplash3,
	sprSplashBox,
	sprSmallWaves,
	sprDeflect,
	sprTrashcanDead,
	sprTrashcan,
	sprHotelPlant1,
	sprHotelPlant1Dead,
	sprHotelPlant2,
	sprHotelPlant2Dead,
	sprHotelPlant3,
	sprHotelPlant3Dead,
	sprUmbrellaClose,
	sprUmbrellaOpen,
	sprUmbrellaDead,
	sprSwampGrass1,
	sprSwampGrass2,
	sprSwampGrass3,
	sprSwampGrass3Dead,
	sprSwampGrass2Dead,
	sprSwampGrass1Dead,
	sprHotelBell,
	sprWaterLily,
	sprBarrel1Dry,
	sprSwampBarrel1,
	sprSwampBarrel2,
	sprGraveDoor,
	sprBarrel2Dry,
	sprBigSkeleton,
	sprBigSkeletonDead,
	sprDumpsterRightClose,
	sprDumpsterRightOpen,
	sprDumpsterLeftOpen,
	sprDumpsterLeftClose,
	mskCactus,
	sprCactus,
	sprCactus3,
	sprCactus2,
	sprCactus3Dead,
	sprCactusDead,
	sprCactus2Dead,
	sprHammock,
	sprHammockDie,
	sprTrailerLamp,
	sprTrailerLampDead,
	sprClothesLine,
	sprClothesLineDead,
	sprJukebox,
	sprJukeboxPlay,
	sprJukeboxHurt,
	sprTable,
	sprTableDead,
	sprMailbox,
	sprMailboxOpen,
	sprMailboxNewClose,
	sprMailboxNewOpen,
	sprMushroomDead,
	sprMushroom,
	sprBushDead,
	sprBushDead3,
	sprBushDead4,
	sprBushDead2,
	sprBush,
	mskBoat,
	sprBoat,
	sprThirstyBoat,
	sprBoatBroken,
	sprLifeSafer,
	sprLifeSaferFall,
	sprLifeSaferDead,
	sprLifeSaferDead2,
	sprVaseHurt,
	sprVase,
	mskVase,
	sprVaseBroken,
	sprServer1,
	sprServer2,
	sprServer3,
	sprMineLight,
	sprMineLightBroken,
	mskFinalMachine,
	sprWaitPlant,
	sprWaitPlantDead,
	sprStalagmiteDead,
	sprStalagmite,
	mskRobotArm,
	sprRobotArmLeft,
	sprRobotArmRight,
	sprToilet,
	sprCopyMachine,
	sprCopyMachineHurt,
	sprDrillHurt,
	mskDrill,
	sprDrill,
	sprDrillSpin,
	sprDrillDead,
	sprTentCoolerDie,
	sprCoolerDead,
	sprTentCooler,
	sprCooler,
	sprPaperStack,
	sprPaperClutter,
	sprCabinet,
	sprSwitchPuzzle,
	mskNone,
	sprSkeleton,
	sprSkeletonDead,
	sprCEOCage,
	sprOLDCampfire,
	sprCampfire,
	sprCEOCageDead,
	sprMegaLaser,
	sprMegaLaserHurt,
	sprite68,
	sprite243,
	sprite61,
	sprite67,
	sprite71,
	sprLogo,
	sprDevolver,
	tilComputer,
	background2,
	tilE3,
	tilAirStream,
	tilDemo,
	tilE3_2,
	bakHouse,
	background7,
	bakForest,
	background13,
	background5,
	tilMisc,
	tilRocks,
	tilRockExtra,
	tilIslandEdges,
	tilLandEdges,
	tilBridges,
	tilPipes,
	tilRocksBig,
	bakTowerTop,
	bakTower,
	bakLightInsides,
	tiHouse,
	tilHouse2,
	tilBasement,
	tilBasementExtra,
	tilForest,
	tilSewer,
	tilBar,
	tilSewersExtra,
	tilSignCave,
	tilSnakeTemple,
	tilFishTest,
	tilLab,
	tilIsland,
	tilLabExtra,
	tilMansion,
	tilPhotographerConsole,
	tilGraveyard,
	tilPhotographer,
	tilTreesBig,
	tilHotelWall,
	tilHotel,
	tilHotelTop,
	tilNewKitchen,
	tilTent,
	tilTemple2,
	tilDesert,
	tilStoreInside,
	tilRuin,
	tilStore,
	tilTemple,
	tilDesert2,
	tilFactory,
	tilSleepBag,
	tilFactoryOutside,
	tilMachines,
	tilLinewaiters,
	tilFactoryExtra,
	tilSwords,
	tilMines,
	tilTrophyRoom,
	tilFactoryFloor,
	tilFactoryFloorEdges,
	background55,
};

enum SoundIndex {
	sndWalkGrass1,
	sndWalkGrass2,
	sndWalkGrass3,
	sndWalkGrass4,
	sndWalkSand1,
	sndWalkSand2,
	sndWalkSand3,
	sndWalkSand4,
	sndWalkWater1,
	sndWalkWater2,
	sndWalkWater3,
	sndWalkWater4,
	sndWalkWood1,
	sndWalkWood2,
	sndWalkWood3,
	sndWalkWood4,
	sndWalk1,
	sndWalk2,
	sndWalk3,
	sndWalk4,
	sndFlashlightOn,
	sndFlashLightOff,
	sndCameraStartEnd,
	sndCameraLoop,
	sndGetCoin,
	sndGetShard,
	sndChestOpen,
	sndGetHeart,
	sndGetHeartBreak,
	sndGetTentacle,
	sndGetItem,
	sndSwordShatterIntro,
	sndSwordShatter,
	sndGetCurse,
	sndWateringCanLoop,
	sndPushLoop,
	sndSword3,
	sndGrinderItem,
	sndMegaSwordSwing1,
	sndMegaSwordSwing2,
	sndMegaSwordSwing3,
	sndSwordCharged,
	sndChargeSword,
	sndSwordCatch,
	sndSwordThrow,
	sndMegaThrow,
	sndSword1,
	sndMegaHit1,
	sndMegaHit2,
	sndMegaHit3,
	sndSwordHitWall,
	sndSword2,
	sndPlayerDie1,
	sndElectricityHurt,
	sndPlayerDieTime2,
	sndPlayerDieTime1,
	sndPlayerDie2,
	sndPlayerHit1,
	sndPlayerHit2,
	sndPlayerHit3,
	sndPlayerHit4,
	sndEnterDoor,
	sndLeaveDoor,
	sndOpenDoor,
	sndSwim1,
	sndSwim2,
	sndSwim3,
	sndSwim4,
	sndEnterDungeon,
	sndLeaveDungeon,
	sndSwapWateringcan,
	sndSwapSword,
	sndGrindPlayer,
	sndBoneSwing1,
	sndBoneSwing3,
	sndBoneSwing2,
	sndBoneHit1,
	sndBoneHit2,
	sndBoneHit3,
	sndNPCTest_1,
	sndNPCTest_2,
	sndNPCTest_3,
	sndNPCTest_4,
	sndNPCTest_5,
	sndNPCTest_6,
	sndNPCTest_7,
	sndNPCTest_8,
	sndNPCTest_9,
	sndNPCTest_10,
	sndDrunkfish_fall,
	sndDrunkfish1,
	sndDrunkfish10,
	sndDrunkfish2,
	sndDrunkfish3,
	sndDrunkfish4,
	sndDrunkfish5,
	sndDrunkfish6,
	sndDrunkfish7,
	sndDrunkfish8,
	sndDrunkfish9,
	sndLilcritter1,
	sndLilcritter10,
	sndLilcritter2,
	sndLilcritter3,
	sndLilcritter4,
	sndLilcritter5,
	sndLilcritter6,
	sndLilcritter7,
	sndLilcritter8,
	sndLilcritter9,
	sndOldturtle1,
	sndOldturtle10,
	sndOldturtle2,
	sndOldturtle3,
	sndOldturtle4,
	sndOldturtle5,
	sndOldturtle6,
	sndOldturtle7,
	sndOldturtle8,
	sndOldturtle9,
	sndPunk1,
	sndPunk10,
	sndPunk2,
	sndPunk3,
	sndPunk4,
	sndPunk5,
	sndPunk6,
	sndPunk7,
	sndPunk8,
	sndPunk9,
	sndBartender_give_coffee,
	sndBartender1,
	sndBartender10,
	sndBartender2,
	sndBartender3,
	sndBartender4,
	sndBartender5,
	sndBartender6,
	sndBartender7,
	sndBartender8,
	sndBartender9,
	sndSadcat1,
	sndSadcat10,
	sndSadcat2,
	sndSadcat3,
	sndSadcat4,
	sndSadcat5,
	sndSadcat6,
	sndSadcat7,
	sndSadcat8,
	sndSadcat9,
	sndEyepatch_knife,
	sndEyepatchwolf1,
	sndEyepatchwolf10,
	sndEyepatchwolf2,
	sndEyepatchwolf3,
	sndEyepatchwolf4,
	sndEyepatchwolf5,
	sndEyepatchwolf6,
	sndEyepatchwolf7,
	sndEyepatchwolf8,
	sndEyepatchwolf9,
	sndSwimmer10,
	sndSwimmer9,
	sndSwimmer8,
	sndSwimmer7,
	sndSwimmer6,
	sndSwimmer5,
	sndSwimmer4,
	sndSwimmer3,
	sndSwimmer2,
	sndSwimmer1,
	sndWorker1,
	sndWorker10,
	sndWorker9,
	sndWorker8,
	sndWorker7,
	sndWorker6,
	sndWorker5,
	sndWorker4,
	sndWorker3,
	sndWorker2,
	sndDogWet2,
	sndDogBone,
	sndDogWet1,
	sndDogBark1,
	sndDogBark2,
	sndDogBark3,
	sndDogBark4,
	sndDogBark5,
	sndDogSleep1,
	sndDogSleep2,
	sndDogSleep3,
	sndDogWake1,
	sndDogWake2,
	sndDogWake3,
	sndShopkeep10,
	sndShopkeep9,
	sndShopkeep8,
	sndShopkeep7,
	sndShopkeep6,
	sndShopkeep5,
	sndShopkeep4,
	sndShopkeep3,
	sndShopkeep2,
	sndShopkeep1,
	sndThirstyDry10,
	sndThirstyDrink,
	sndThirstyDry9,
	sndThirstyDry8,
	sndThirstyDry7,
	sndThirstyDry6,
	sndThirstyDry5,
	sndThirstyDry4,
	sndThirstyDry3,
	sndThirstyDry2,
	sndThirstyDry1,
	sndThirstyWet10,
	sndThirstyWet9,
	sndThirstyWet8,
	sndThirstyWet7,
	sndThirstyWet6,
	sndThirstyWet5,
	sndThirstyWet4,
	sndThirstyWet3,
	sndThirstyWet2,
	sndThirstyWet1,
	sndThorsten10,
	sndThorstenAppear,
	sndThorsten9,
	sndThorsten8,
	sndThorsten7,
	sndThorsten6,
	sndThorsten5,
	sndThorsten4,
	sndThorsten3,
	sndThorsten2,
	sndThorsten1,
	sndSign1,
	sndSign10,
	sndSign9,
	sndSign8,
	sndSign7,
	sndSign6,
	sndSign5,
	sndSign4,
	sndSign3,
	sndSign2,
	sndSignmaker10,
	sndSignmaker9,
	sndSignmaker8,
	sndSignmaker7,
	sndSignmaker6,
	sndSignmaker5,
	sndSignmaker4,
	sndSignmaker3,
	sndSignmaker2,
	sndSignmaker1,
	sndTV10,
	sndTV9,
	sndTV8,
	sndTV7,
	sndTV6,
	sndTV5,
	sndTV4,
	sndTV3,
	sndTV2,
	sndTV1,
	sndGoodBandit1,
	sndGoodBandit10,
	sndGoodBandit9,
	sndGoodBandit8,
	sndGoodBandit7,
	sndGoodBandit6,
	sndGoodBandit5,
	sndGoodBandit4,
	sndGoodBandit3,
	sndGoodBandit2,
	sndPhotographer10,
	sndPhotographer9,
	sndPhotographer8,
	sndPhotographer7,
	sndPhotographer6,
	sndPhotographer5,
	sndPhotographer4,
	sndPhotographer3,
	sndPhotographer2,
	sndPhotographer1,
	sndGhost10,
	sndGhost9,
	sndGhost8,
	sndGhost7,
	sndGhost6,
	sndGhost5,
	sndGhost4,
	sndGhost3,
	sndGhost2,
	sndGhost1,
	sndChef10,
	sndChef9,
	sndChef8,
	sndChef7,
	sndChef6,
	sndChef5,
	sndChef4,
	sndChef3,
	sndChef2,
	sndChef1,
	sndBridgeguard1,
	sndBridgeguard10,
	sndBridgeguard9,
	sndBridgeguard8,
	sndBridgeguard7,
	sndBridgeguard6,
	sndBridgeguard5,
	sndBridgeguard4,
	sndBridgeguard3,
	sndBridgeguard2,
	sndJake1,
	sndJake10,
	sndJake9,
	sndJake8,
	sndJake7,
	sndJake6,
	sndJake5,
	sndJake4,
	sndJake3,
	sndJake2,
	sndFactoryguard1,
	sndFactoryguard10,
	sndFactoryguard9,
	sndFactoryguard8,
	sndFactoryguard7,
	sndFactoryguard6,
	sndFactoryguard5,
	sndFactoryguard4,
	sndFactoryguard3,
	sndFactoryguard2,
	sndScubaSurface,
	sndScuba10,
	sndScuba9,
	sndScuba8,
	sndScuba7,
	sndScuba6,
	sndScuba5,
	sndScuba4,
	sndScuba3,
	sndScuba2,
	sndScubaUnderwater1,
	sndScubaUnderwater10,
	sndScubaUnderwater9,
	sndScubaUnderwater8,
	sndScubaUnderwater7,
	sndScubaUnderwater6,
	sndScubaUnderwater5,
	sndScubaUnderwater4,
	sndScubaUnderwater3,
	sndScubaUnderwater2,
	sndScuba1,
	sndHider10,
	sndHider9,
	sndHider8,
	sndHider7,
	sndHider6,
	sndHider5,
	sndHider4,
	sndHider3,
	sndHider2,
	sndHider1,
	sndPig10,
	sndPig9,
	sndPig8,
	sndPig7,
	sndPig6,
	sndPig5,
	sndPig4,
	sndPig3,
	sndPig2,
	sndPig1,
	sndMoose10,
	sndMoose9,
	sndMoose8,
	sndMoose7,
	sndMoose6,
	sndMoose5,
	sndMoose4,
	sndMoose3,
	sndMoose2,
	sndMoose1,
	sndFoundWallet,
	sndScreamer10,
	sndScreamer9,
	sndScreamer8,
	sndScreamer7,
	sndScreamer6,
	sndScreamer5,
	sndScreamer4,
	sndScreamer3,
	sndScreamer2,
	sndScreamer1,
	sndExplorer10,
	sndExplorer9,
	sndExplorer8,
	sndExplorer7,
	sndExplorer6,
	sndExplorer5,
	sndExplorer4,
	sndExplorer3,
	sndExplorer2,
	sndExplorer1,
	sndITWorker10,
	sndITWorker9,
	sndITWorker8,
	sndITWorker7,
	sndITWorker6,
	sndITWorker5,
	sndITWorker4,
	sndITWorker3,
	sndITWorker2,
	sndITWorker1,
	sndMiner_a1,
	sndMiner_a10,
	sndMiner_a9,
	sndMiner_a8,
	sndMiner_a7,
	sndMiner_a6,
	sndMiner_a5,
	sndMiner_a4,
	sndMiner_a3,
	sndMiner_a2,
	sndMiner_b1,
	sndMiner_b10,
	sndMiner_b9,
	sndMiner_b8,
	sndMiner_b7,
	sndMiner_b6,
	sndMiner_b5,
	sndMiner_b4,
	sndMiner_b3,
	sndMiner_b2,
	sndMiner_c1,
	sndMiner_c10,
	sndMiner_c9,
	sndMiner_c8,
	sndMiner_c7,
	sndMiner_c6,
	sndMiner_c5,
	sndMiner_c4,
	sndMiner_c3,
	sndMiner_c2,
	sndOasis_ghost1,
	sndOasis_ghost10,
	sndOasis_ghost9,
	sndOasis_ghost8,
	sndOasis_ghost7,
	sndOasis_ghost6,
	sndOasis_ghost5,
	sndOasis_ghost4,
	sndOasis_ghost3,
	sndOasis_ghost2,
	sndMessenger1,
	sndMessenger10,
	sndMessenger9,
	sndMessenger8,
	sndMessenger7,
	sndMessenger6,
	sndMessenger5,
	sndMessenger4,
	sndMessenger3,
	sndMessenger2,
	sndCeo_a10,
	sndCeo_a1,
	sndCeo_a2,
	sndCeo_a3,
	sndCeo_a4,
	sndCeo_a5,
	sndCeo_a6,
	sndCeo_a7,
	sndCeo_a8,
	sndCeo_a9,
	sndConveyorNPC1,
	sndConveyorNPC10,
	sndConveyorNPC9,
	sndConveyorNPC8,
	sndConveyorNPC7,
	sndConveyorNPC6,
	sndConveyorNPC5,
	sndConveyorNPC4,
	sndConveyorNPC3,
	sndConveyorNPC2,
	sndSmith1,
	sndSmith10,
	sndSmith9,
	sndSmith8,
	sndSmith7,
	sndSmith6,
	sndSmith5,
	sndSmith4,
	sndSmith3,
	sndSmith2,
	sndMechanic1,
	sndMechanic10,
	sndMechanic9,
	sndMechanic8,
	sndMechanic7,
	sndMechanic6,
	sndMechanic5,
	sndMechanic4,
	sndMechanic3,
	sndMechanic2,
	sndWaiter1,
	sndWaiter10,
	sndWaiter9,
	sndWaiter8,
	sndWaiter7,
	sndWaiter6,
	sndWaiter5,
	sndWaiter4,
	sndWaiter3,
	sndWaiter2,
	sndBushDie1,
	sndLampBreak,
	sndTrashcanDie,
	sndTrashOpen,
	sndPrinter,
	sndDrillSpin,
	sndDrillLoop,
	sndDrillBreak1,
	sndDrillBreak2,
	sndDrillBreak3,
	sndToiletFlush,
	sndPee,
	sndHotelBell,
	sndTrashClose,
	sndJukeboxHit,
	sndMailboxOpen,
	sndMailboxClose,
	sndUmbrellaOpen,
	sndHammockDie,
	sndUmbrellaClose,
	sndRobotArm,
	sndWaterFire1,
	sndGrindBox,
	sndWaterFire2,
	sndLifeSaverFall,
	sndBushDie2,
	sndCactusDie1,
	sndCactusDie2,
	sndMushroomDie,
	sndBoatDie,
	sndPotDie1,
	sndPotDie2,
	sndSkeletonDie2,
	sndTableDie,
	sndSkeletonDie1,
	sndEnemyHit1,
	sndEnemyHit2,
	sndEnemyHit3,
	sndEnemyHit4,
	sndAmbush,
	sndEnemyDeadLast,
	sndAmbushComplete1,
	sndAmbushComplete2,
	sndAmbushComplete3,
	sndEnemyDead,
	sndCrabHit1,
	sndCrabHit2,
	sndCrabAttack1,
	sndCrabAttack2,
	sndCrabAttack3,
	sndCrabDie1,
	sndCrabDie2,
	sndBullHit2,
	sndBullAttack1,
	sndBullAttack2,
	sndBullAttack3,
	sndBullCharge,
	sndBullChargeLoop,
	sndBullDie1,
	sndBullDie2,
	sndBullHit1,
	sndSharkSpawn,
	sndSharkAttack1,
	sndSharkAttack2,
	sndSharkAttack3,
	sndSharkDie1,
	sndSharkDie2,
	sndSharkHit1,
	sndSharkHit2,
	sndBatAttack1,
	sndBatAttack2,
	sndBatAttack3,
	sndBatDie1,
	sndBatDie2,
	sndBatHit1,
	sndBatHit2,
	sndSnakeHit2,
	sndSnakeAttack1,
	sndSnakeAttack2,
	sndSnakeAttack3,
	sndSnakeDie1,
	sndSnakeDie2,
	sndSnakeHit1,
	sndScorpionAttack1,
	sndScorpionAttack2,
	sndScorpionAttack3,
	sndScorpionHit1,
	sndScorpionHit2,
	sndScorpionDie1,
	sndScorpionDie2,
	sndArrowHitWall,
	sndArrowHitPlayer,
	sndArrowDeflect,
	sndArcherAttack1,
	sndArcherAttack2,
	sndArcherAttack3,
	sndArcherLoad,
	sndBanditLoad,
	sndBanditAttack1,
	sndBanditAttack2,
	sndBanditAttack3,
	sndBanditDie1,
	sndBanditDie2,
	sndBanditHit1,
	sndBanditHit2,
	sndFinalBossAnticipation,
	sndFinalBossFinishMe,
	sndFinalBossChange3,
	sndFinalBossChange2,
	sndFinalBossChange1,
	sndFinalbossSignal1,
	sndFinalbossSignal2,
	sndFinalbossSignal3,
	sndFinalbossDie,
	sndFinalbossSwordDie1,
	sndFinalbossSwordDie2,
	sndFinalbossSwordDie3,
	sndFinalbossSwordHit1,
	sndFinalbossSwordHit2,
	sndFinalbossSwordHit3,
	sndFinalbossGoDown,
	sndFinalbossGoUp,
	sndFinalbossGoBack,
	sndFinalbossNodamage,
	sndFinalbossStart,
	sndFinalbossAirLoop,
	sndFinalbossGroundLoop,
	sndFinalbossGroundStart,
	sndFinalboss_sword_shoot_l1,
	sndFinalboss_sword_shoot_l2,
	sndFinalboss_sword_shoot_l3,
	sndFinalboss_sword_shoot_m1,
	sndFinalboss_sword_shoot_m2,
	sndFinalboss_sword_shoot_m3,
	sndFinalboss_sword_shoot_s1,
	sndFinalboss_sword_shoot_s2,
	sndFinalboss_sword_shoot_s3,
	sndPlayerHitByFinalboss,
	sndOasisBossAppear,
	sndOasisBossDie,
	sndOasisBossStartFight,
	sndOasisBossFire,
	sndOasisBossTeleport,
	sndGate,
	sndIslandScrew,
	sndIslandScrewWin,
	sndIslandScrewFail,
	sndPlantGrow,
	sndPlantFinished,
	sndDoorLocked,
	sndDoorOpen,
	sndCreepySkeleton,
	sndExplosion1,
	sndExplosion2,
	sndLeverCorrect,
	sndLeverWrong,
	sndStream,
	sndLadderDrop,
	sndElectricityDown,
	sndBigBridgeOpen,
	sndWaterFall,
	sndMosquitoLoop,
	sndSeagullFly,
	sndWaterFallInside,
	sndBoxSplash,
	sndTreeTeleport,
	sndTreeHit1,
	sndTreeHit2,
	sndTreeHit3,
	sndTreeHit4,
	sndBeltStop,
	sndBeltLoop,
	sndTeleport,
	sndSubmarineLoop,
	sndTeleportFirst,
	sndTeleportLoop,
	sndQuicksandSink,
	sndLily1,
	sndLily2,
	sndLily3,
	sndIslandMachineLoop,
	sndFireStart,
	sndStoneDoorOpen,
	sndStoneDoorClose,
	sndOasisDisappear,
	sndPressStart,
	sndConfirmItem,
	sndMenuSelect,
	sndMenuChange,
	sndMenuSetting,
	sndMenuLogoLeave,
	sndMenuBack,
	sndPause,
	sndUnpause,
	sndNewHome,
	sndNewHomeAgain,
	sndLogo,
	sndPreLogo,
	sndClockOld,
	sndClock1,
	sndClock2,
	sndClock3,
	sndClock4,
	musJukeboxBlackmetal,
	musJukeboxClassical,
	musJukeboxCountry,
	musJukeboxHappyhardcore,
	musJukeboxJazz,
	musJukeboxPop,
	musJukeboxSpeedmetal,
	musJukeboxStadiumrock,
	musJukeboxTrance,
	musJukeboxBestsong,
	musJukeboxTranceOutside,
	musJukeboxBestsongOutside,
	musJukeboxBlackmetalOutside,
	musJukeboxClassicalOutside,
	musJukeboxCountryOutside,
	musJukeboxHappyhardcoreOutside,
	musJukeboxJazzOutside,
	musJukeboxPopOutside,
	musJukeboxSpeedmetalOutside,
	musJukeboxStadiumrockOutside,
	musIsland1,
	musIntro,
	musForest1,
	musForest2,
	musForest3,
	musForest4,
	musDesert1,
	musDesert2,
	musDesert3,
	musDesert4,
	musFinal1,
	musFinal2,
	musFinal3,
	musFinal4,
	musBoss1,
	musBoss2,
	musNorth1,
	musNorth2,
	musNorth3,
	musNorth4,
	musGhost1,
	musGhost2,
	musGhost3,
	musGhost4,
	musCredits,
	ambDungeon,
	ambSewer,
	ambSwamp,
	ambDesert,
	ambBasement,
	ambUnderWater,
	ambOcean,
	ambMine,
	ambFactory,
	ambFinalFight,
	ambFactoryFire,
	ambSeagulls,
	ambOasis,
};

enum RoomIndex {
	roomInit,
	dunIntro,
	romCredits,
	romPostCredits,
	romPostCreditsPlus,
	romPostCreditsMary,
	rom13_9_TENT,
	hom13_9_TENT,
	rom13_9,
	hom13_9,
	rom11_11,
	rom11_9,
	rom12_9,
	dun12_9,
	dun12_10,
	rom12_10,
	rom11_10,
	dun11_10,
	rom14_9,
	rom15_9,
	rom15_8,
	rom15_7,
	rom13_12,
	rom13_12_PLUS,
	rom13_19_PLUS,
	rom14_8,
	hom14_8,
	dun14_8,
	rom13_10,
	rom12_11,
	rom14_10,
	dun14_10,
	dun13_10,
	dun13_9,
	dun14_11,
	dun14_11_PLUS,
	dun13_11,
	dun15_11,
	dun15_10,
	dun16_10,
	dun14_9,
	rom13_11,
	rom14_7,
	rom16_7,
	romDesert,
	romOasis,
	hom9_6,
	dun9_6,
	rom9_6,
	rom9_5,
	rom9_4,
	rom8_4,
	rom10_4,
	rom8_5,
	rom9_3,
	hom9_3,
	rom8_8,
	rom8_7,
	rom7_7,
	rom8_6,
	rom9_8,
	rom10_8,
	rom10_7,
	rom10_6,
	dun10_7,
	rom10_5,
	rom9_7,
	rom9_7_CONSOLE,
	hom9_7,
	dun10_10,
	dun10_9,
	rom10_9,
	hom10_9,
	rom9_9,
	dun9_9,
	rom10_10,
	hom10_10,
	rom9_10,
	rom8_10,
	hom8_10,
	rom8_9,
	rom7_9,
	dun8_10,
	dun8_9,
	dun8_8,
	dun7_10,
	rom8_11,
	rom7_11,
	hom7_11,
	hom7_10,
	rom7_10,
	rom9_11,
	rom10_11,
	rom6_11,
	rom6_15_PLUS,
	rom6_12,
	rom6_14_PLUS,
	rom6_13,
	romShark,
	rom6_12_PLUS,
	rom8_13,
	rom8_15,
	rom8_16,
	rom7_15,
	hom8_15,
	dun8_15,
	dun9_15,
	dun11_15,
	dun10_15,
	dun10_16,
	dun11_7,
	dun11_6,
	dun12_6,
	dun13_6,
	dun13_6_PLUS,
	dun12_7,
	dun13_7,
	hom12_8,
	hom12_7,
	rom12_8,
	rom12_7,
	rom11_6,
	rom11_7,
	rom12_6,
	rom13_6,
	rom13_7,
	rom13_8,
	romPreBoss,
	romBoss,
	dun11_8,
	dun11_9,
	dun10_8,
	hom10_8,
	dun9_8,
	dun9_7,
	dun8_7,
	rom11_8,
	romMapTest,
	rom9_5_DEMO,
	rom10_9_DEMO,
	rom14_10_DEMO,
	hom12_9_DEMO,
	rom12_9_DEMO,
	rom8_9_DEMO,
	rom8_10_DEMO,
	rom9_6_DEMO,
	room9_10,
	rom10_9_DEMO_OLD,
	dun8_8_DEMO_OLD,
	rom9_9_DEMO_OLD,
	rom11_11_DEMO_OLD,
	rom11_10_DEMO_OLD,
	rom10_11_DEMO_OLD,
	rom8_8_DEMO_OLD,
	rom11_9_DEMO_OLD,
	rom9_11_DEMO_OLD,
	rom8_11_DEMO_OLD,
	hom12_9_DEMO_DOTD,
	dun13_8_OLD,
	dun11_8FAIL,
	dun7_11OLD,
	dun9_7_OLD,
	dun7_9OLD,
	hom8_4_halloweengif,
	dun13_6_PLUS_olddd,
	hom12_9_DEMO_OLDDD,
	dun14_7OLD,
	rom8_4_halloweengif,
	rom12_9_DEMOe3,
	hom12_9_DEMOe3,
	hom10_15OLD2,
	dun13_6_PLUS_scrappedaswell,
	rom9_4_halloweengif,
	rom11_8UNUSEDBUTGOODIDEA,
	dun11_8OLD_2,
	dun12_5UNUSED,
	dun12_8FAIL,
	rom11_8OLD_3,
	dun11_8OLD_3,
	dun13_8OLD_3,
	dun13_7OLD_3,
	room155FAILED,
	rom11_8OLD_2,
	rom11_9_DEMOold,
	dun12_8_DEMOe3,
	rom12_8_DEMOe3,
	rom11_9_DEMOe3,
	romDELETETHIS,
	dun13_6OLD,
	dun11_7OLD,
	dun13_8OLD,
	rom11_7OLD,
	rom12_7OLD,
	rom13_12TEST,
	dun9_8_OLD,
	rom11_8OLD,
	rom13_7OLD,
	hom10_15OLD,
	rom13_8OLD,
	rom12_8OLD,
	rom12_6TEST,
	dun11_6OLD,
	dun12_7OLD,
	dun13_7OLD,
	dun11_8OLD,
	dun12_8OLD,
	rom10_8CRAP,
	dun12_6OLD,
	rom12_6OLD,
	rom11_6OLD,
	rom13_6OLD,
	room6_6,
	rom14_10o,
	rom13_10o,
	rom13_9o,
	rom12_10o,
	hom14_10o,
	rom14_11o,
	rom13_11o,
	room5_6,
	room6_5,
};

enum FontIndex {
	fntMOld,
	fntM,
	fntChineseTest,
	fntJPTest,
	fntKorean,
};

enum ShaderIndex {
	shdSwap,
};

inline constexpr Scope Player{static_cast<int>(ObjectIndex::Player)};
inline constexpr Scope Sword{static_cast<int>(ObjectIndex::Sword)};
inline constexpr Scope SwordThrow{static_cast<int>(ObjectIndex::SwordThrow)};
inline constexpr Scope Drop{static_cast<int>(ObjectIndex::Drop)};
inline constexpr Scope PlayerDead{static_cast<int>(ObjectIndex::PlayerDead)};
inline constexpr Scope Photo{static_cast<int>(ObjectIndex::Photo)};
inline constexpr Scope PlayerCredits{static_cast<int>(ObjectIndex::PlayerCredits)};
inline constexpr Scope PlayerCreditsPlus{static_cast<int>(ObjectIndex::PlayerCreditsPlus)};
inline constexpr Scope MaryCredits{static_cast<int>(ObjectIndex::MaryCredits)};
inline constexpr Scope CreditsBed{static_cast<int>(ObjectIndex::CreditsBed)};
inline constexpr Scope Wall{static_cast<int>(ObjectIndex::Wall)};
inline constexpr Scope E3Switch{static_cast<int>(ObjectIndex::E3Switch)};
inline constexpr Scope E3Generator1{static_cast<int>(ObjectIndex::E3Generator1)};
inline constexpr Scope E3Generator5{static_cast<int>(ObjectIndex::E3Generator5)};
inline constexpr Scope E3Generator3{static_cast<int>(ObjectIndex::E3Generator3)};
inline constexpr Scope E3Generator4{static_cast<int>(ObjectIndex::E3Generator4)};
inline constexpr Scope E3Generator2{static_cast<int>(ObjectIndex::E3Generator2)};
inline constexpr Scope E3Generator6{static_cast<int>(ObjectIndex::E3Generator6)};
inline constexpr Scope e3gen{static_cast<int>(ObjectIndex::e3gen)};
inline constexpr Scope e3sparker{static_cast<int>(ObjectIndex::e3sparker)};
inline constexpr Scope E3Flame{static_cast<int>(ObjectIndex::E3Flame)};
inline constexpr Scope E3Balloon{static_cast<int>(ObjectIndex::E3Balloon)};
inline constexpr Scope WaterWall{static_cast<int>(ObjectIndex::WaterWall)};
inline constexpr Scope ShoreWall{static_cast<int>(ObjectIndex::ShoreWall)};
inline constexpr Scope FarFall{static_cast<int>(ObjectIndex::FarFall)};
inline constexpr Scope Darkness{static_cast<int>(ObjectIndex::Darkness)};
inline constexpr Scope PostBossDarkness{static_cast<int>(ObjectIndex::PostBossDarkness)};
inline constexpr Scope BigLight{static_cast<int>(ObjectIndex::BigLight)};
inline constexpr Scope DustFX{static_cast<int>(ObjectIndex::DustFX)};
inline constexpr Scope Sea{static_cast<int>(ObjectIndex::Sea)};
inline constexpr Scope Lava{static_cast<int>(ObjectIndex::Lava)};
inline constexpr Scope TempWall{static_cast<int>(ObjectIndex::TempWall)};
inline constexpr Scope StairsUp{static_cast<int>(ObjectIndex::StairsUp)};
inline constexpr Scope BasementUp{static_cast<int>(ObjectIndex::BasementUp)};
inline constexpr Scope StairsDown{static_cast<int>(ObjectIndex::StairsDown)};
inline constexpr Scope FinalStairs{static_cast<int>(ObjectIndex::FinalStairs)};
inline constexpr Scope BasementDown{static_cast<int>(ObjectIndex::BasementDown)};
inline constexpr Scope Water{static_cast<int>(ObjectIndex::Water)};
inline constexpr Scope Leaf{static_cast<int>(ObjectIndex::Leaf)};
inline constexpr Scope waterparent{static_cast<int>(ObjectIndex::waterparent)};
inline constexpr Scope DoorDown{static_cast<int>(ObjectIndex::DoorDown)};
inline constexpr Scope DoorRight{static_cast<int>(ObjectIndex::DoorRight)};
inline constexpr Scope DoorUp{static_cast<int>(ObjectIndex::DoorUp)};
inline constexpr Scope Desert{static_cast<int>(ObjectIndex::Desert)};
inline constexpr Scope SecretWall{static_cast<int>(ObjectIndex::SecretWall)};
inline constexpr Scope SkullWall{static_cast<int>(ObjectIndex::SkullWall)};
inline constexpr Scope Quicksand{static_cast<int>(ObjectIndex::Quicksand)};
inline constexpr Scope HeartWall{static_cast<int>(ObjectIndex::HeartWall)};
inline constexpr Scope WateringCanWall{static_cast<int>(ObjectIndex::WateringCanWall)};
inline constexpr Scope TrophyWall{static_cast<int>(ObjectIndex::TrophyWall)};
inline constexpr Scope SquidWall{static_cast<int>(ObjectIndex::SquidWall)};
inline constexpr Scope DesertTile{static_cast<int>(ObjectIndex::DesertTile)};
inline constexpr Scope TempleDeaths{static_cast<int>(ObjectIndex::TempleDeaths)};
inline constexpr Scope Wind{static_cast<int>(ObjectIndex::Wind)};
inline constexpr Scope WallDirt{static_cast<int>(ObjectIndex::WallDirt)};
inline constexpr Scope BecomeHeartWall{static_cast<int>(ObjectIndex::BecomeHeartWall)};
inline constexpr Scope BecomeWateringCanWall{static_cast<int>(ObjectIndex::BecomeWateringCanWall)};
inline constexpr Scope BecomeTrophyWall{static_cast<int>(ObjectIndex::BecomeTrophyWall)};
inline constexpr Scope CaveSparkle{static_cast<int>(ObjectIndex::CaveSparkle)};
inline constexpr Scope BeltU{static_cast<int>(ObjectIndex::BeltU)};
inline constexpr Scope BeltD{static_cast<int>(ObjectIndex::BeltD)};
inline constexpr Scope BeltL{static_cast<int>(ObjectIndex::BeltL)};
inline constexpr Scope HiltL{static_cast<int>(ObjectIndex::HiltL)};
inline constexpr Scope BeltR{static_cast<int>(ObjectIndex::BeltR)};
inline constexpr Scope BombWall{static_cast<int>(ObjectIndex::BombWall)};
inline constexpr Scope UNUSEDSwitchSwordCannons{static_cast<int>(ObjectIndex::UNUSEDSwitchSwordCannons)};
inline constexpr Scope LaserWall{static_cast<int>(ObjectIndex::LaserWall)};
inline constexpr Scope belt{static_cast<int>(ObjectIndex::belt)};
inline constexpr Scope DeadBelt{static_cast<int>(ObjectIndex::DeadBelt)};
inline constexpr Scope Grinder{static_cast<int>(ObjectIndex::Grinder)};
inline constexpr Scope SwordWall{static_cast<int>(ObjectIndex::SwordWall)};
inline constexpr Scope SwordWallPost{static_cast<int>(ObjectIndex::SwordWallPost)};
inline constexpr Scope Electricity{static_cast<int>(ObjectIndex::Electricity)};
inline constexpr Scope FakeTrophy{static_cast<int>(ObjectIndex::FakeTrophy)};
inline constexpr Scope ElectricityV{static_cast<int>(ObjectIndex::ElectricityV)};
inline constexpr Scope SwordSpikeFake{static_cast<int>(ObjectIndex::SwordSpikeFake)};
inline constexpr Scope SwordSpike{static_cast<int>(ObjectIndex::SwordSpike)};
inline constexpr Scope RotSwordClockwise{static_cast<int>(ObjectIndex::RotSwordClockwise)};
inline constexpr Scope SwordSpikeTimed{static_cast<int>(ObjectIndex::SwordSpikeTimed)};
inline constexpr Scope SpikeFieldOK{static_cast<int>(ObjectIndex::SpikeFieldOK)};
inline constexpr Scope SpikeFieldTimed{static_cast<int>(ObjectIndex::SpikeFieldTimed)};
inline constexpr Scope TrophyMaker{static_cast<int>(ObjectIndex::TrophyMaker)};
inline constexpr Scope SpikeFieldNo{static_cast<int>(ObjectIndex::SpikeFieldNo)};
inline constexpr Scope SwordCannon{static_cast<int>(ObjectIndex::SwordCannon)};
inline constexpr Scope CurseMachineLeft{static_cast<int>(ObjectIndex::CurseMachineLeft)};
inline constexpr Scope CurseMachineRight{static_cast<int>(ObjectIndex::CurseMachineRight)};
inline constexpr Scope HotelNeon{static_cast<int>(ObjectIndex::HotelNeon)};
inline constexpr Scope HotelRoof{static_cast<int>(ObjectIndex::HotelRoof)};
inline constexpr Scope HotelRoofTrigger{static_cast<int>(ObjectIndex::HotelRoofTrigger)};
inline constexpr Scope HotelRoofMask{static_cast<int>(ObjectIndex::HotelRoofMask)};
inline constexpr Scope BridgeBit{static_cast<int>(ObjectIndex::BridgeBit)};
inline constexpr Scope BigBridgeBit{static_cast<int>(ObjectIndex::BigBridgeBit)};
inline constexpr Scope BigBridgeCenter{static_cast<int>(ObjectIndex::BigBridgeCenter)};
inline constexpr Scope BigBridgeCenterFront{static_cast<int>(ObjectIndex::BigBridgeCenterFront)};
inline constexpr Scope SwitchBridge{static_cast<int>(ObjectIndex::SwitchBridge)};
inline constexpr Scope SwitchBroken{static_cast<int>(ObjectIndex::SwitchBroken)};
inline constexpr Scope HauntedFloor{static_cast<int>(ObjectIndex::HauntedFloor)};
inline constexpr Scope HauntedStairs{static_cast<int>(ObjectIndex::HauntedStairs)};
inline constexpr Scope GrillWash{static_cast<int>(ObjectIndex::GrillWash)};
inline constexpr Scope HotelDoor1Tot{static_cast<int>(ObjectIndex::HotelDoor1Tot)};
inline constexpr Scope HotelDoor6Tot{static_cast<int>(ObjectIndex::HotelDoor6Tot)};
inline constexpr Scope HotelDoorSpecific{static_cast<int>(ObjectIndex::HotelDoorSpecific)};
inline constexpr Scope LilyTop{static_cast<int>(ObjectIndex::LilyTop)};
inline constexpr Scope LilyBot{static_cast<int>(ObjectIndex::LilyBot)};
inline constexpr Scope HotelLadder{static_cast<int>(ObjectIndex::HotelLadder)};
inline constexpr Scope SecretNorthWall{static_cast<int>(ObjectIndex::SecretNorthWall)};
inline constexpr Scope Submarine{static_cast<int>(ObjectIndex::Submarine)};
inline constexpr Scope Switch1{static_cast<int>(ObjectIndex::Switch1)};
inline constexpr Scope Switch2{static_cast<int>(ObjectIndex::Switch2)};
inline constexpr Scope Switch3{static_cast<int>(ObjectIndex::Switch3)};
inline constexpr Scope PressurePlate{static_cast<int>(ObjectIndex::PressurePlate)};
inline constexpr Scope IslandMachine1{static_cast<int>(ObjectIndex::IslandMachine1)};
inline constexpr Scope IslandMachine2{static_cast<int>(ObjectIndex::IslandMachine2)};
inline constexpr Scope IslandMachine3{static_cast<int>(ObjectIndex::IslandMachine3)};
inline constexpr Scope Teleporter{static_cast<int>(ObjectIndex::Teleporter)};
inline constexpr Scope Televator{static_cast<int>(ObjectIndex::Televator)};
inline constexpr Scope WaterFall{static_cast<int>(ObjectIndex::WaterFall)};
inline constexpr Scope Bed{static_cast<int>(ObjectIndex::Bed)};
inline constexpr Scope Grass{static_cast<int>(ObjectIndex::Grass)};
inline constexpr Scope LHDoorTop{static_cast<int>(ObjectIndex::LHDoorTop)};
inline constexpr Scope Radiator{static_cast<int>(ObjectIndex::Radiator)};
inline constexpr Scope LHouseSwimCheck{static_cast<int>(ObjectIndex::LHouseSwimCheck)};
inline constexpr Scope LHMask{static_cast<int>(ObjectIndex::LHMask)};
inline constexpr Scope WaterRock1{static_cast<int>(ObjectIndex::WaterRock1)};
inline constexpr Scope WaterRock2{static_cast<int>(ObjectIndex::WaterRock2)};
inline constexpr Scope WaterRock3{static_cast<int>(ObjectIndex::WaterRock3)};
inline constexpr Scope WashS{static_cast<int>(ObjectIndex::WashS)};
inline constexpr Scope WashN{static_cast<int>(ObjectIndex::WashN)};
inline constexpr Scope WashE{static_cast<int>(ObjectIndex::WashE)};
inline constexpr Scope WashW{static_cast<int>(ObjectIndex::WashW)};
inline constexpr Scope WashSE{static_cast<int>(ObjectIndex::WashSE)};
inline constexpr Scope WashNE{static_cast<int>(ObjectIndex::WashNE)};
inline constexpr Scope WashSW{static_cast<int>(ObjectIndex::WashSW)};
inline constexpr Scope WashNW{static_cast<int>(ObjectIndex::WashNW)};
inline constexpr Scope WashNW2{static_cast<int>(ObjectIndex::WashNW2)};
inline constexpr Scope WashSW2{static_cast<int>(ObjectIndex::WashSW2)};
inline constexpr Scope WashNE2{static_cast<int>(ObjectIndex::WashNE2)};
inline constexpr Scope WashSE2{static_cast<int>(ObjectIndex::WashSE2)};
inline constexpr Scope washparent{static_cast<int>(ObjectIndex::washparent)};
inline constexpr Scope tree{static_cast<int>(ObjectIndex::tree)};
inline constexpr Scope Tree1_3{static_cast<int>(ObjectIndex::Tree1_3)};
inline constexpr Scope Tree2_3{static_cast<int>(ObjectIndex::Tree2_3)};
inline constexpr Scope Tree2_3_PLUS{static_cast<int>(ObjectIndex::Tree2_3_PLUS)};
inline constexpr Scope Tree1_1{static_cast<int>(ObjectIndex::Tree1_1)};
inline constexpr Scope Tree1_1PLUS{static_cast<int>(ObjectIndex::Tree1_1PLUS)};
inline constexpr Scope Tree1_2{static_cast<int>(ObjectIndex::Tree1_2)};
inline constexpr Scope Tree1_6{static_cast<int>(ObjectIndex::Tree1_6)};
inline constexpr Scope Tree3_10{static_cast<int>(ObjectIndex::Tree3_10)};
inline constexpr Scope Tree3_3{static_cast<int>(ObjectIndex::Tree3_3)};
inline constexpr Scope Tree4_3{static_cast<int>(ObjectIndex::Tree4_3)};
inline constexpr Scope Tree4_2_PLUS{static_cast<int>(ObjectIndex::Tree4_2_PLUS)};
inline constexpr Scope Tree4_2{static_cast<int>(ObjectIndex::Tree4_2)};
inline constexpr Scope Tree5_2{static_cast<int>(ObjectIndex::Tree5_2)};
inline constexpr Scope Tree5_3{static_cast<int>(ObjectIndex::Tree5_3)};
inline constexpr Scope Tree4_1{static_cast<int>(ObjectIndex::Tree4_1)};
inline constexpr Scope Tree3_2{static_cast<int>(ObjectIndex::Tree3_2)};
inline constexpr Scope Tree3_1{static_cast<int>(ObjectIndex::Tree3_1)};
inline constexpr Scope TreePart{static_cast<int>(ObjectIndex::TreePart)};
inline constexpr Scope TreeBottom{static_cast<int>(ObjectIndex::TreeBottom)};
inline constexpr Scope tempTree{static_cast<int>(ObjectIndex::tempTree)};
inline constexpr Scope HighWashNE{static_cast<int>(ObjectIndex::HighWashNE)};
inline constexpr Scope HighWashSE{static_cast<int>(ObjectIndex::HighWashSE)};
inline constexpr Scope HighWashNW{static_cast<int>(ObjectIndex::HighWashNW)};
inline constexpr Scope HighWashSW{static_cast<int>(ObjectIndex::HighWashSW)};
inline constexpr Scope HighWashS{static_cast<int>(ObjectIndex::HighWashS)};
inline constexpr Scope HighWashN{static_cast<int>(ObjectIndex::HighWashN)};
inline constexpr Scope HighWashE{static_cast<int>(ObjectIndex::HighWashE)};
inline constexpr Scope HighWashW{static_cast<int>(ObjectIndex::HighWashW)};
inline constexpr Scope HighWashSE2{static_cast<int>(ObjectIndex::HighWashSE2)};
inline constexpr Scope HighWashSW2{static_cast<int>(ObjectIndex::HighWashSW2)};
inline constexpr Scope HighwashNW2{static_cast<int>(ObjectIndex::HighwashNW2)};
inline constexpr Scope HighwashNE2{static_cast<int>(ObjectIndex::HighwashNE2)};
inline constexpr Scope highwashparent{static_cast<int>(ObjectIndex::highwashparent)};
inline constexpr Scope HOME{static_cast<int>(ObjectIndex::HOME)};
inline constexpr Scope Ladder{static_cast<int>(ObjectIndex::Ladder)};
inline constexpr Scope Bridge{static_cast<int>(ObjectIndex::Bridge)};
inline constexpr Scope VBridge{static_cast<int>(ObjectIndex::VBridge)};
inline constexpr Scope Box{static_cast<int>(ObjectIndex::Box)};
inline constexpr Scope PlusBox{static_cast<int>(ObjectIndex::PlusBox)};
inline constexpr Scope BossBox{static_cast<int>(ObjectIndex::BossBox)};
inline constexpr Scope BoxFloat{static_cast<int>(ObjectIndex::BoxFloat)};
inline constexpr Scope BoxCorpse{static_cast<int>(ObjectIndex::BoxCorpse)};
inline constexpr Scope KillWallPlus{static_cast<int>(ObjectIndex::KillWallPlus)};
inline constexpr Scope FlameDoorPlus{static_cast<int>(ObjectIndex::FlameDoorPlus)};
inline constexpr Scope Torch{static_cast<int>(ObjectIndex::Torch)};
inline constexpr Scope BasementLid{static_cast<int>(ObjectIndex::BasementLid)};
inline constexpr Scope HouseUnlock{static_cast<int>(ObjectIndex::HouseUnlock)};
inline constexpr Scope HouseText{static_cast<int>(ObjectIndex::HouseText)};
inline constexpr Scope FORCEHOME{static_cast<int>(ObjectIndex::FORCEHOME)};
inline constexpr Scope FORCEDUN{static_cast<int>(ObjectIndex::FORCEDUN)};
inline constexpr Scope HouseCorner{static_cast<int>(ObjectIndex::HouseCorner)};
inline constexpr Scope HouseFX{static_cast<int>(ObjectIndex::HouseFX)};
inline constexpr Scope HouseFlyer{static_cast<int>(ObjectIndex::HouseFlyer)};
inline constexpr Scope ForceSmallWaves{static_cast<int>(ObjectIndex::ForceSmallWaves)};
inline constexpr Scope Fly{static_cast<int>(ObjectIndex::Fly)};
inline constexpr Scope TeleportIn{static_cast<int>(ObjectIndex::TeleportIn)};
inline constexpr Scope TeleportOut{static_cast<int>(ObjectIndex::TeleportOut)};
inline constexpr Scope SwordBreakPart{static_cast<int>(ObjectIndex::SwordBreakPart)};
inline constexpr Scope EndBubble{static_cast<int>(ObjectIndex::EndBubble)};
inline constexpr Scope CreditsSword{static_cast<int>(ObjectIndex::CreditsSword)};
inline constexpr Scope Mosquito{static_cast<int>(ObjectIndex::Mosquito)};
inline constexpr Scope HiltPart{static_cast<int>(ObjectIndex::HiltPart)};
inline constexpr Scope HiltSpawner{static_cast<int>(ObjectIndex::HiltSpawner)};
inline constexpr Scope RunFX{static_cast<int>(ObjectIndex::RunFX)};
inline constexpr Scope WaterFallBottom{static_cast<int>(ObjectIndex::WaterFallBottom)};
inline constexpr Scope ArrowDead{static_cast<int>(ObjectIndex::ArrowDead)};
inline constexpr Scope ArrowWall{static_cast<int>(ObjectIndex::ArrowWall)};
inline constexpr Scope Sweat{static_cast<int>(ObjectIndex::Sweat)};
inline constexpr Scope ShardFX{static_cast<int>(ObjectIndex::ShardFX)};
inline constexpr Scope RubbleFX{static_cast<int>(ObjectIndex::RubbleFX)};
inline constexpr Scope DesertRockFade{static_cast<int>(ObjectIndex::DesertRockFade)};
inline constexpr Scope SplinterFX{static_cast<int>(ObjectIndex::SplinterFX)};
inline constexpr Scope BoneFX{static_cast<int>(ObjectIndex::BoneFX)};
inline constexpr Scope LeafFX{static_cast<int>(ObjectIndex::LeafFX)};
inline constexpr Scope PalmLeafFX{static_cast<int>(ObjectIndex::PalmLeafFX)};
inline constexpr Scope Wave{static_cast<int>(ObjectIndex::Wave)};
inline constexpr Scope LavaBubble{static_cast<int>(ObjectIndex::LavaBubble)};
inline constexpr Scope TumbleWeedDie{static_cast<int>(ObjectIndex::TumbleWeedDie)};
inline constexpr Scope TrashCanDie{static_cast<int>(ObjectIndex::TrashCanDie)};
inline constexpr Scope TumbleWeed{static_cast<int>(ObjectIndex::TumbleWeed)};
inline constexpr Scope GameOverTile{static_cast<int>(ObjectIndex::GameOverTile)};
inline constexpr Scope BlackFade{static_cast<int>(ObjectIndex::BlackFade)};
inline constexpr Scope DropSplash{static_cast<int>(ObjectIndex::DropSplash)};
inline constexpr Scope MagicFX{static_cast<int>(ObjectIndex::MagicFX)};
inline constexpr Scope Explosion{static_cast<int>(ObjectIndex::Explosion)};
inline constexpr Scope BossExplosion{static_cast<int>(ObjectIndex::BossExplosion)};
inline constexpr Scope WaterSplash{static_cast<int>(ObjectIndex::WaterSplash)};
inline constexpr Scope DustCloud{static_cast<int>(ObjectIndex::DustCloud)};
inline constexpr Scope LightHouseLight{static_cast<int>(ObjectIndex::LightHouseLight)};
inline constexpr Scope HitFX{static_cast<int>(ObjectIndex::HitFX)};
inline constexpr Scope Sparkle{static_cast<int>(ObjectIndex::Sparkle)};
inline constexpr Scope Spark{static_cast<int>(ObjectIndex::Spark)};
inline constexpr Scope Deflect{static_cast<int>(ObjectIndex::Deflect)};
inline constexpr Scope TinySmoke{static_cast<int>(ObjectIndex::TinySmoke)};
inline constexpr Scope Spider{static_cast<int>(ObjectIndex::Spider)};
inline constexpr Scope LilRat{static_cast<int>(ObjectIndex::LilRat)};
inline constexpr Scope Seagull{static_cast<int>(ObjectIndex::Seagull)};
inline constexpr Scope SeagullFly{static_cast<int>(ObjectIndex::SeagullFly)};
inline constexpr Scope Worm{static_cast<int>(ObjectIndex::Worm)};
inline constexpr Scope Smoke{static_cast<int>(ObjectIndex::Smoke)};
inline constexpr Scope ExploSmoke{static_cast<int>(ObjectIndex::ExploSmoke)};
inline constexpr Scope SmokeFX{static_cast<int>(ObjectIndex::SmokeFX)};
inline constexpr Scope SmallSmokeFX{static_cast<int>(ObjectIndex::SmallSmokeFX)};
inline constexpr Scope FlameFX{static_cast<int>(ObjectIndex::FlameFX)};
inline constexpr Scope Chimney{static_cast<int>(ObjectIndex::Chimney)};
inline constexpr Scope TentLantern{static_cast<int>(ObjectIndex::TentLantern)};
inline constexpr Scope SwordTrailFX{static_cast<int>(ObjectIndex::SwordTrailFX)};
inline constexpr Scope Fish{static_cast<int>(ObjectIndex::Fish)};
inline constexpr Scope RotatedSword{static_cast<int>(ObjectIndex::RotatedSword)};
inline constexpr Scope FlySword{static_cast<int>(ObjectIndex::FlySword)};
inline constexpr Scope SinkSword{static_cast<int>(ObjectIndex::SinkSword)};
inline constexpr Scope Splash{static_cast<int>(ObjectIndex::Splash)};
inline constexpr Scope BoxSplash{static_cast<int>(ObjectIndex::BoxSplash)};
inline constexpr Scope Dolphin{static_cast<int>(ObjectIndex::Dolphin)};
inline constexpr Scope Tiny{static_cast<int>(ObjectIndex::Tiny)};
inline constexpr Scope Mail{static_cast<int>(ObjectIndex::Mail)};
inline constexpr Scope Fishman{static_cast<int>(ObjectIndex::Fishman)};
inline constexpr Scope EyepatchShank{static_cast<int>(ObjectIndex::EyepatchShank)};
inline constexpr Scope OldPerson{static_cast<int>(ObjectIndex::OldPerson)};
inline constexpr Scope Eyepatch{static_cast<int>(ObjectIndex::Eyepatch)};
inline constexpr Scope Barman{static_cast<int>(ObjectIndex::Barman)};
inline constexpr Scope Hater{static_cast<int>(ObjectIndex::Hater)};
inline constexpr Scope ThirstyBoat{static_cast<int>(ObjectIndex::ThirstyBoat)};
inline constexpr Scope ThirstyOnBoat{static_cast<int>(ObjectIndex::ThirstyOnBoat)};
inline constexpr Scope StatsExploration{static_cast<int>(ObjectIndex::StatsExploration)};
inline constexpr Scope StatsItems{static_cast<int>(ObjectIndex::StatsItems)};
inline constexpr Scope StatsRuns{static_cast<int>(ObjectIndex::StatsRuns)};
inline constexpr Scope Stats4{static_cast<int>(ObjectIndex::Stats4)};
inline constexpr Scope Storekeeper{static_cast<int>(ObjectIndex::Storekeeper)};
inline constexpr Scope StoreKeeper2{static_cast<int>(ObjectIndex::StoreKeeper2)};
inline constexpr Scope StoreAFK{static_cast<int>(ObjectIndex::StoreAFK)};
inline constexpr Scope Octopus{static_cast<int>(ObjectIndex::Octopus)};
inline constexpr Scope OasisBossTalk{static_cast<int>(ObjectIndex::OasisBossTalk)};
inline constexpr Scope OasisBossSpawn{static_cast<int>(ObjectIndex::OasisBossSpawn)};
inline constexpr Scope Thirsty{static_cast<int>(ObjectIndex::Thirsty)};
inline constexpr Scope ThirstySignMaker{static_cast<int>(ObjectIndex::ThirstySignMaker)};
inline constexpr Scope Jay{static_cast<int>(ObjectIndex::Jay)};
inline constexpr Scope Bob{static_cast<int>(ObjectIndex::Bob)};
inline constexpr Scope SignMaker{static_cast<int>(ObjectIndex::SignMaker)};
inline constexpr Scope Sign_Well_1{static_cast<int>(ObjectIndex::Sign_Well_1)};
inline constexpr Scope Sign_desert{static_cast<int>(ObjectIndex::Sign_desert)};
inline constexpr Scope Sign_signmaker{static_cast<int>(ObjectIndex::Sign_signmaker)};
inline constexpr Scope Sign_signmaker2{static_cast<int>(ObjectIndex::Sign_signmaker2)};
inline constexpr Scope Sign_signmaker3{static_cast<int>(ObjectIndex::Sign_signmaker3)};
inline constexpr Scope Sign_desertcampsite{static_cast<int>(ObjectIndex::Sign_desertcampsite)};
inline constexpr Scope Sign_ruins{static_cast<int>(ObjectIndex::Sign_ruins)};
inline constexpr Scope Sign_sneakerhut{static_cast<int>(ObjectIndex::Sign_sneakerhut)};
inline constexpr Scope Sign_sneakerhut2{static_cast<int>(ObjectIndex::Sign_sneakerhut2)};
inline constexpr Scope Sign_temple{static_cast<int>(ObjectIndex::Sign_temple)};
inline constexpr Scope Sign_temple2{static_cast<int>(ObjectIndex::Sign_temple2)};
inline constexpr Scope Sign_thirsty{static_cast<int>(ObjectIndex::Sign_thirsty)};
inline constexpr Scope SignCorpse{static_cast<int>(ObjectIndex::SignCorpse)};
inline constexpr Scope LabTerminalAll{static_cast<int>(ObjectIndex::LabTerminalAll)};
inline constexpr Scope LabTerminal1{static_cast<int>(ObjectIndex::LabTerminal1)};
inline constexpr Scope LabTerminal2{static_cast<int>(ObjectIndex::LabTerminal2)};
inline constexpr Scope LabTerminal3{static_cast<int>(ObjectIndex::LabTerminal3)};
inline constexpr Scope ThirstyOnBoatLanded{static_cast<int>(ObjectIndex::ThirstyOnBoatLanded)};
inline constexpr Scope ghostnpc{static_cast<int>(ObjectIndex::ghostnpc)};
inline constexpr Scope Ghost1A{static_cast<int>(ObjectIndex::Ghost1A)};
inline constexpr Scope Ghost1B{static_cast<int>(ObjectIndex::Ghost1B)};
inline constexpr Scope Ghost2A{static_cast<int>(ObjectIndex::Ghost2A)};
inline constexpr Scope Ghost2B{static_cast<int>(ObjectIndex::Ghost2B)};
inline constexpr Scope MaryA{static_cast<int>(ObjectIndex::MaryA)};
inline constexpr Scope MaryB{static_cast<int>(ObjectIndex::MaryB)};
inline constexpr Scope MaryC{static_cast<int>(ObjectIndex::MaryC)};
inline constexpr Scope MaryConsole{static_cast<int>(ObjectIndex::MaryConsole)};
inline constexpr Scope Ghost4A{static_cast<int>(ObjectIndex::Ghost4A)};
inline constexpr Scope Ghost4B{static_cast<int>(ObjectIndex::Ghost4B)};
inline constexpr Scope ConveyorBeltNPC{static_cast<int>(ObjectIndex::ConveyorBeltNPC)};
inline constexpr Scope CuriousTree{static_cast<int>(ObjectIndex::CuriousTree)};
inline constexpr Scope Mechanic{static_cast<int>(ObjectIndex::Mechanic)};
inline constexpr Scope Miner1{static_cast<int>(ObjectIndex::Miner1)};
inline constexpr Scope Miner2{static_cast<int>(ObjectIndex::Miner2)};
inline constexpr Scope Miner3{static_cast<int>(ObjectIndex::Miner3)};
inline constexpr Scope Receptionist{static_cast<int>(ObjectIndex::Receptionist)};
inline constexpr Scope Waiter1{static_cast<int>(ObjectIndex::Waiter1)};
inline constexpr Scope Waiter2{static_cast<int>(ObjectIndex::Waiter2)};
inline constexpr Scope Waiter3{static_cast<int>(ObjectIndex::Waiter3)};
inline constexpr Scope Waiter4{static_cast<int>(ObjectIndex::Waiter4)};
inline constexpr Scope FactoryGuard{static_cast<int>(ObjectIndex::FactoryGuard)};
inline constexpr Scope Smith{static_cast<int>(ObjectIndex::Smith)};
inline constexpr Scope CEO{static_cast<int>(ObjectIndex::CEO)};
inline constexpr Scope CEOFinal{static_cast<int>(ObjectIndex::CEOFinal)};
inline constexpr Scope CEOFinalHit{static_cast<int>(ObjectIndex::CEOFinalHit)};
inline constexpr Scope SmithFinalMachine{static_cast<int>(ObjectIndex::SmithFinalMachine)};
inline constexpr Scope Rescue1{static_cast<int>(ObjectIndex::Rescue1)};
inline constexpr Scope Rescue2{static_cast<int>(ObjectIndex::Rescue2)};
inline constexpr Scope Rescue3{static_cast<int>(ObjectIndex::Rescue3)};
inline constexpr Scope Rescue4{static_cast<int>(ObjectIndex::Rescue4)};
inline constexpr Scope Rescue1Final{static_cast<int>(ObjectIndex::Rescue1Final)};
inline constexpr Scope Rescue2Final{static_cast<int>(ObjectIndex::Rescue2Final)};
inline constexpr Scope Rescue3Final{static_cast<int>(ObjectIndex::Rescue3Final)};
inline constexpr Scope Rescue4Final{static_cast<int>(ObjectIndex::Rescue4Final)};
inline constexpr Scope ScubaUnderwater{static_cast<int>(ObjectIndex::ScubaUnderwater)};
inline constexpr Scope ScubaWater{static_cast<int>(ObjectIndex::ScubaWater)};
inline constexpr Scope ScubaHotel{static_cast<int>(ObjectIndex::ScubaHotel)};
inline constexpr Scope Jake{static_cast<int>(ObjectIndex::Jake)};
inline constexpr Scope Elwood{static_cast<int>(ObjectIndex::Elwood)};
inline constexpr Scope BridgeGuard{static_cast<int>(ObjectIndex::BridgeGuard)};
inline constexpr Scope CreditCardPlace{static_cast<int>(ObjectIndex::CreditCardPlace)};
inline constexpr Scope TreeHidePlace{static_cast<int>(ObjectIndex::TreeHidePlace)};
inline constexpr Scope Photographer{static_cast<int>(ObjectIndex::Photographer)};
inline constexpr Scope PhotoLaptop{static_cast<int>(ObjectIndex::PhotoLaptop)};
inline constexpr Scope NPCBanditHotel{static_cast<int>(ObjectIndex::NPCBanditHotel)};
inline constexpr Scope NPCBanditTalk{static_cast<int>(ObjectIndex::NPCBanditTalk)};
inline constexpr Scope Moose{static_cast<int>(ObjectIndex::Moose)};
inline constexpr Scope MooseHotel{static_cast<int>(ObjectIndex::MooseHotel)};
inline constexpr Scope FlatPig{static_cast<int>(ObjectIndex::FlatPig)};
inline constexpr Scope Pig{static_cast<int>(ObjectIndex::Pig)};
inline constexpr Scope PigHotel{static_cast<int>(ObjectIndex::PigHotel)};
inline constexpr Scope BridgeScreamer{static_cast<int>(ObjectIndex::BridgeScreamer)};
inline constexpr Scope BridgeScreamerHotel{static_cast<int>(ObjectIndex::BridgeScreamerHotel)};
inline constexpr Scope TreeHiderDisappear{static_cast<int>(ObjectIndex::TreeHiderDisappear)};
inline constexpr Scope TreeHider{static_cast<int>(ObjectIndex::TreeHider)};
inline constexpr Scope TreeHiderHotel{static_cast<int>(ObjectIndex::TreeHiderHotel)};
inline constexpr Scope Explorer{static_cast<int>(ObjectIndex::Explorer)};
inline constexpr Scope GhostTV{static_cast<int>(ObjectIndex::GhostTV)};
inline constexpr Scope GhostTVFinal{static_cast<int>(ObjectIndex::GhostTVFinal)};
inline constexpr Scope npc{static_cast<int>(ObjectIndex::npc)};
inline constexpr Scope Dog{static_cast<int>(ObjectIndex::Dog)};
inline constexpr Scope Thorsten0{static_cast<int>(ObjectIndex::Thorsten0)};
inline constexpr Scope Thorsten1{static_cast<int>(ObjectIndex::Thorsten1)};
inline constexpr Scope Thorsten2{static_cast<int>(ObjectIndex::Thorsten2)};
inline constexpr Scope Thorsten3{static_cast<int>(ObjectIndex::Thorsten3)};
inline constexpr Scope Thorsten4{static_cast<int>(ObjectIndex::Thorsten4)};
inline constexpr Scope Thorsten5{static_cast<int>(ObjectIndex::Thorsten5)};
inline constexpr Scope Thorsten6{static_cast<int>(ObjectIndex::Thorsten6)};
inline constexpr Scope thorsten{static_cast<int>(ObjectIndex::thorsten)};
inline constexpr Scope MakeThorsten0{static_cast<int>(ObjectIndex::MakeThorsten0)};
inline constexpr Scope MakeThorsten1{static_cast<int>(ObjectIndex::MakeThorsten1)};
inline constexpr Scope MakeThorsten2{static_cast<int>(ObjectIndex::MakeThorsten2)};
inline constexpr Scope MakeThorsten3{static_cast<int>(ObjectIndex::MakeThorsten3)};
inline constexpr Scope MakeThorsten4{static_cast<int>(ObjectIndex::MakeThorsten4)};
inline constexpr Scope MakeThorsten5{static_cast<int>(ObjectIndex::MakeThorsten5)};
inline constexpr Scope MakeThorsten6{static_cast<int>(ObjectIndex::MakeThorsten6)};
inline constexpr Scope E3TV{static_cast<int>(ObjectIndex::E3TV)};
inline constexpr Scope E32{static_cast<int>(ObjectIndex::E32)};
inline constexpr Scope E3_Panic{static_cast<int>(ObjectIndex::E3_Panic)};
inline constexpr Scope E34{static_cast<int>(ObjectIndex::E34)};
inline constexpr Scope E33{static_cast<int>(ObjectIndex::E33)};
inline constexpr Scope E31{static_cast<int>(ObjectIndex::E31)};
inline constexpr Scope TreeNPC{static_cast<int>(ObjectIndex::TreeNPC)};
inline constexpr Scope ITPerson{static_cast<int>(ObjectIndex::ITPerson)};
inline constexpr Scope Bear{static_cast<int>(ObjectIndex::Bear)};
inline constexpr Scope SecondRunLetter{static_cast<int>(ObjectIndex::SecondRunLetter)};
inline constexpr Scope Sign12_9{static_cast<int>(ObjectIndex::Sign12_9)};
inline constexpr Scope FactoryGuardOld{static_cast<int>(ObjectIndex::FactoryGuardOld)};
inline constexpr Scope Worker{static_cast<int>(ObjectIndex::Worker)};
inline constexpr Scope Fisherman{static_cast<int>(ObjectIndex::Fisherman)};
inline constexpr Scope CEO1_unused{static_cast<int>(ObjectIndex::CEO1_unused)};
inline constexpr Scope CEO2_unused{static_cast<int>(ObjectIndex::CEO2_unused)};
inline constexpr Scope CEO1OLD{static_cast<int>(ObjectIndex::CEO1OLD)};
inline constexpr Scope BearSleep{static_cast<int>(ObjectIndex::BearSleep)};
inline constexpr Scope HatGuy{static_cast<int>(ObjectIndex::HatGuy)};
inline constexpr Scope Fisher2{static_cast<int>(ObjectIndex::Fisher2)};
inline constexpr Scope SnakeNPC{static_cast<int>(ObjectIndex::SnakeNPC)};
inline constexpr Scope FirstCroc{static_cast<int>(ObjectIndex::FirstCroc)};
inline constexpr Scope Worker_ENDOFDEMO{static_cast<int>(ObjectIndex::Worker_ENDOFDEMO)};
inline constexpr Scope EndofDemo{static_cast<int>(ObjectIndex::EndofDemo)};
inline constexpr Scope Worker_Hammer{static_cast<int>(ObjectIndex::Worker_Hammer)};
inline constexpr Scope Worker_STATS{static_cast<int>(ObjectIndex::Worker_STATS)};
inline constexpr Scope Badguy{static_cast<int>(ObjectIndex::Badguy)};
inline constexpr Scope InvertRing{static_cast<int>(ObjectIndex::InvertRing)};
inline constexpr Scope Invert{static_cast<int>(ObjectIndex::Invert)};
inline constexpr Scope ComputerExplos{static_cast<int>(ObjectIndex::ComputerExplos)};
inline constexpr Scope WAKEUP{static_cast<int>(ObjectIndex::WAKEUP)};
inline constexpr Scope Boss{static_cast<int>(ObjectIndex::Boss)};
inline constexpr Scope BossBurst{static_cast<int>(ObjectIndex::BossBurst)};
inline constexpr Scope BossPart1{static_cast<int>(ObjectIndex::BossPart1)};
inline constexpr Scope BossPart2{static_cast<int>(ObjectIndex::BossPart2)};
inline constexpr Scope BossPart3{static_cast<int>(ObjectIndex::BossPart3)};
inline constexpr Scope BossHilt3{static_cast<int>(ObjectIndex::BossHilt3)};
inline constexpr Scope BossCircle{static_cast<int>(ObjectIndex::BossCircle)};
inline constexpr Scope BossSpin{static_cast<int>(ObjectIndex::BossSpin)};
inline constexpr Scope BossWait{static_cast<int>(ObjectIndex::BossWait)};
inline constexpr Scope BossIntro{static_cast<int>(ObjectIndex::BossIntro)};
inline constexpr Scope BossBigSword{static_cast<int>(ObjectIndex::BossBigSword)};
inline constexpr Scope BossDash{static_cast<int>(ObjectIndex::BossDash)};
inline constexpr Scope BossOwn{static_cast<int>(ObjectIndex::BossOwn)};
inline constexpr Scope Part1Stab{static_cast<int>(ObjectIndex::Part1Stab)};
inline constexpr Scope Part2Stab{static_cast<int>(ObjectIndex::Part2Stab)};
inline constexpr Scope BossSwirl{static_cast<int>(ObjectIndex::BossSwirl)};
inline constexpr Scope CanBurst{static_cast<int>(ObjectIndex::CanBurst)};
inline constexpr Scope BossPartOLD{static_cast<int>(ObjectIndex::BossPartOLD)};
inline constexpr Scope EndBoss{static_cast<int>(ObjectIndex::EndBoss)};
inline constexpr Scope MachineExploBase{static_cast<int>(ObjectIndex::MachineExploBase)};
inline constexpr Scope SkelWest{static_cast<int>(ObjectIndex::SkelWest)};
inline constexpr Scope SkelEast{static_cast<int>(ObjectIndex::SkelEast)};
inline constexpr Scope SkelSouth{static_cast<int>(ObjectIndex::SkelSouth)};
inline constexpr Scope SkelNorth{static_cast<int>(ObjectIndex::SkelNorth)};
inline constexpr Scope Crab{static_cast<int>(ObjectIndex::Crab)};
inline constexpr Scope SkeletonBandit{static_cast<int>(ObjectIndex::SkeletonBandit)};
inline constexpr Scope SkeletonSpawn{static_cast<int>(ObjectIndex::SkeletonSpawn)};
inline constexpr Scope CrabPlus{static_cast<int>(ObjectIndex::CrabPlus)};
inline constexpr Scope Scorpion{static_cast<int>(ObjectIndex::Scorpion)};
inline constexpr Scope ScorpionPlus{static_cast<int>(ObjectIndex::ScorpionPlus)};
inline constexpr Scope Bat{static_cast<int>(ObjectIndex::Bat)};
inline constexpr Scope BigBat{static_cast<int>(ObjectIndex::BigBat)};
inline constexpr Scope BanditSword{static_cast<int>(ObjectIndex::BanditSword)};
inline constexpr Scope Snake{static_cast<int>(ObjectIndex::Snake)};
inline constexpr Scope Tentacle{static_cast<int>(ObjectIndex::Tentacle)};
inline constexpr Scope DisplayTentacle{static_cast<int>(ObjectIndex::DisplayTentacle)};
inline constexpr Scope OasisBoss{static_cast<int>(ObjectIndex::OasisBoss)};
inline constexpr Scope OasisBossSword{static_cast<int>(ObjectIndex::OasisBossSword)};
inline constexpr Scope FinalSword{static_cast<int>(ObjectIndex::FinalSword)};
inline constexpr Scope Golem{static_cast<int>(ObjectIndex::Golem)};
inline constexpr Scope Bandit{static_cast<int>(ObjectIndex::Bandit)};
inline constexpr Scope NPCBandit{static_cast<int>(ObjectIndex::NPCBandit)};
inline constexpr Scope Archer{static_cast<int>(ObjectIndex::Archer)};
inline constexpr Scope ArcherPlus{static_cast<int>(ObjectIndex::ArcherPlus)};
inline constexpr Scope ScubaBandit{static_cast<int>(ObjectIndex::ScubaBandit)};
inline constexpr Scope ScubaPlus{static_cast<int>(ObjectIndex::ScubaPlus)};
inline constexpr Scope Arrow{static_cast<int>(ObjectIndex::Arrow)};
inline constexpr Scope Echo{static_cast<int>(ObjectIndex::Echo)};
inline constexpr Scope Bull{static_cast<int>(ObjectIndex::Bull)};
inline constexpr Scope enemy{static_cast<int>(ObjectIndex::enemy)};
inline constexpr Scope Corpse{static_cast<int>(ObjectIndex::Corpse)};
inline constexpr Scope CorpseFX{static_cast<int>(ObjectIndex::CorpseFX)};
inline constexpr Scope Shark{static_cast<int>(ObjectIndex::Shark)};
inline constexpr Scope MakeShark{static_cast<int>(ObjectIndex::MakeShark)};
inline constexpr Scope Ambush{static_cast<int>(ObjectIndex::Ambush)};
inline constexpr Scope ScubaAmbush{static_cast<int>(ObjectIndex::ScubaAmbush)};
inline constexpr Scope GolemWreck{static_cast<int>(ObjectIndex::GolemWreck)};
inline constexpr Scope GameCont{static_cast<int>(ObjectIndex::GameCont)};
inline constexpr Scope TopCont{static_cast<int>(ObjectIndex::TopCont)};
inline constexpr Scope UberCont{static_cast<int>(ObjectIndex::UberCont)};
inline constexpr Scope GameOver{static_cast<int>(ObjectIndex::GameOver)};
inline constexpr Scope StatsDrawer{static_cast<int>(ObjectIndex::StatsDrawer)};
inline constexpr Scope E3DemoCont{static_cast<int>(ObjectIndex::E3DemoCont)};
inline constexpr Scope PauseMenu{static_cast<int>(ObjectIndex::PauseMenu)};
inline constexpr Scope Credits{static_cast<int>(ObjectIndex::Credits)};
inline constexpr Scope SwitchCont{static_cast<int>(ObjectIndex::SwitchCont)};
inline constexpr Scope XboxCont{static_cast<int>(ObjectIndex::XboxCont)};
inline constexpr Scope ItemGot{static_cast<int>(ObjectIndex::ItemGot)};
inline constexpr Scope ModeGot{static_cast<int>(ObjectIndex::ModeGot)};
inline constexpr Scope ItemSword{static_cast<int>(ObjectIndex::ItemSword)};
inline constexpr Scope ItemBrokenSword{static_cast<int>(ObjectIndex::ItemBrokenSword)};
inline constexpr Scope ItemPressPass{static_cast<int>(ObjectIndex::ItemPressPass)};
inline constexpr Scope ItemTrophy{static_cast<int>(ObjectIndex::ItemTrophy)};
inline constexpr Scope ItemMegaSword{static_cast<int>(ObjectIndex::ItemMegaSword)};
inline constexpr Scope TreeKey{static_cast<int>(ObjectIndex::TreeKey)};
inline constexpr Scope ItemCurse{static_cast<int>(ObjectIndex::ItemCurse)};
inline constexpr Scope ItemFlashLight{static_cast<int>(ObjectIndex::ItemFlashLight)};
inline constexpr Scope ItemShoes{static_cast<int>(ObjectIndex::ItemShoes)};
inline constexpr Scope ItemSwim{static_cast<int>(ObjectIndex::ItemSwim)};
inline constexpr Scope ItemTurboInk{static_cast<int>(ObjectIndex::ItemTurboInk)};
inline constexpr Scope ItemGlove{static_cast<int>(ObjectIndex::ItemGlove)};
inline constexpr Scope ItemGrinder{static_cast<int>(ObjectIndex::ItemGrinder)};
inline constexpr Scope ItemThrow{static_cast<int>(ObjectIndex::ItemThrow)};
inline constexpr Scope ItemBasement{static_cast<int>(ObjectIndex::ItemBasement)};
inline constexpr Scope ItemBoat{static_cast<int>(ObjectIndex::ItemBoat)};
inline constexpr Scope ItemCoffee{static_cast<int>(ObjectIndex::ItemCoffee)};
inline constexpr Scope ItemExtinguisher{static_cast<int>(ObjectIndex::ItemExtinguisher)};
inline constexpr Scope ItemWateringCan{static_cast<int>(ObjectIndex::ItemWateringCan)};
inline constexpr Scope ItemCamera{static_cast<int>(ObjectIndex::ItemCamera)};
inline constexpr Scope ItemKey{static_cast<int>(ObjectIndex::ItemKey)};
inline constexpr Scope HealthUp{static_cast<int>(ObjectIndex::HealthUp)};
inline constexpr Scope Coin{static_cast<int>(ObjectIndex::Coin)};
inline constexpr Scope SwordShard{static_cast<int>(ObjectIndex::SwordShard)};
inline constexpr Scope ItemE3TV{static_cast<int>(ObjectIndex::ItemE3TV)};
inline constexpr Scope CoinChest{static_cast<int>(ObjectIndex::CoinChest)};
inline constexpr Scope weppickup{static_cast<int>(ObjectIndex::weppickup)};
inline constexpr Scope itemparent{static_cast<int>(ObjectIndex::itemparent)};
inline constexpr Scope SwordBreak{static_cast<int>(ObjectIndex::SwordBreak)};
inline constexpr Scope prop{static_cast<int>(ObjectIndex::prop)};
inline constexpr Scope Cabinet{static_cast<int>(ObjectIndex::Cabinet)};
inline constexpr Scope Hammock{static_cast<int>(ObjectIndex::Hammock)};
inline constexpr Scope Skeleton{static_cast<int>(ObjectIndex::Skeleton)};
inline constexpr Scope HammockDie{static_cast<int>(ObjectIndex::HammockDie)};
inline constexpr Scope ClotheslineDie{static_cast<int>(ObjectIndex::ClotheslineDie)};
inline constexpr Scope Flame{static_cast<int>(ObjectIndex::Flame)};
inline constexpr Scope TrailerLight{static_cast<int>(ObjectIndex::TrailerLight)};
inline constexpr Scope BigSkeleton{static_cast<int>(ObjectIndex::BigSkeleton)};
inline constexpr Scope CampFire{static_cast<int>(ObjectIndex::CampFire)};
inline constexpr Scope Cactus{static_cast<int>(ObjectIndex::Cactus)};
inline constexpr Scope DumpsterRight{static_cast<int>(ObjectIndex::DumpsterRight)};
inline constexpr Scope DumpsterLeft{static_cast<int>(ObjectIndex::DumpsterLeft)};
inline constexpr Scope Umbrella{static_cast<int>(ObjectIndex::Umbrella)};
inline constexpr Scope HotelPlant1{static_cast<int>(ObjectIndex::HotelPlant1)};
inline constexpr Scope HotelPlant2{static_cast<int>(ObjectIndex::HotelPlant2)};
inline constexpr Scope HotelPlant3{static_cast<int>(ObjectIndex::HotelPlant3)};
inline constexpr Scope HotelBell{static_cast<int>(ObjectIndex::HotelBell)};
inline constexpr Scope SwampBarrel1{static_cast<int>(ObjectIndex::SwampBarrel1)};
inline constexpr Scope SwampBarrel2{static_cast<int>(ObjectIndex::SwampBarrel2)};
inline constexpr Scope BoneSpawn{static_cast<int>(ObjectIndex::BoneSpawn)};
inline constexpr Scope SwampGrass{static_cast<int>(ObjectIndex::SwampGrass)};
inline constexpr Scope TrashCan{static_cast<int>(ObjectIndex::TrashCan)};
inline constexpr Scope GraveDoor{static_cast<int>(ObjectIndex::GraveDoor)};
inline constexpr Scope Toilet{static_cast<int>(ObjectIndex::Toilet)};
inline constexpr Scope RobotArm{static_cast<int>(ObjectIndex::RobotArm)};
inline constexpr Scope CEOCage{static_cast<int>(ObjectIndex::CEOCage)};
inline constexpr Scope PaperStack{static_cast<int>(ObjectIndex::PaperStack)};
inline constexpr Scope Generator{static_cast<int>(ObjectIndex::Generator)};
inline constexpr Scope PlusFlame{static_cast<int>(ObjectIndex::PlusFlame)};
inline constexpr Scope FinalFlame{static_cast<int>(ObjectIndex::FinalFlame)};
inline constexpr Scope MineLight{static_cast<int>(ObjectIndex::MineLight)};
inline constexpr Scope Cooler{static_cast<int>(ObjectIndex::Cooler)};
inline constexpr Scope MegaLaser{static_cast<int>(ObjectIndex::MegaLaser)};
inline constexpr Scope MegaLaserCorpse{static_cast<int>(ObjectIndex::MegaLaserCorpse)};
inline constexpr Scope Stalagmite{static_cast<int>(ObjectIndex::Stalagmite)};
inline constexpr Scope WaitPlant{static_cast<int>(ObjectIndex::WaitPlant)};
inline constexpr Scope FactorySwitch{static_cast<int>(ObjectIndex::FactorySwitch)};
inline constexpr Scope FactorySwitchController{static_cast<int>(ObjectIndex::FactorySwitchController)};
inline constexpr Scope ConvCont{static_cast<int>(ObjectIndex::ConvCont)};
inline constexpr Scope DrillDark{static_cast<int>(ObjectIndex::DrillDark)};
inline constexpr Scope ConvReverser{static_cast<int>(ObjectIndex::ConvReverser)};
inline constexpr Scope SmithSword{static_cast<int>(ObjectIndex::SmithSword)};
inline constexpr Scope Bomb{static_cast<int>(ObjectIndex::Bomb)};
inline constexpr Scope SmithMachine{static_cast<int>(ObjectIndex::SmithMachine)};
inline constexpr Scope smithfire{static_cast<int>(ObjectIndex::smithfire)};
inline constexpr Scope machinebreaker{static_cast<int>(ObjectIndex::machinebreaker)};
inline constexpr Scope CopyMachine{static_cast<int>(ObjectIndex::CopyMachine)};
inline constexpr Scope MaryEndingSkeleton{static_cast<int>(ObjectIndex::MaryEndingSkeleton)};
inline constexpr Scope GrowPlant{static_cast<int>(ObjectIndex::GrowPlant)};
inline constexpr Scope BrokenVase{static_cast<int>(ObjectIndex::BrokenVase)};
inline constexpr Scope MailboxNew{static_cast<int>(ObjectIndex::MailboxNew)};
inline constexpr Scope SewerFence{static_cast<int>(ObjectIndex::SewerFence)};
inline constexpr Scope Mushroom{static_cast<int>(ObjectIndex::Mushroom)};
inline constexpr Scope Vase{static_cast<int>(ObjectIndex::Vase)};
inline constexpr Scope StrongVase{static_cast<int>(ObjectIndex::StrongVase)};
inline constexpr Scope LightHouseDoor{static_cast<int>(ObjectIndex::LightHouseDoor)};
inline constexpr Scope Table{static_cast<int>(ObjectIndex::Table)};
inline constexpr Scope Bush{static_cast<int>(ObjectIndex::Bush)};
inline constexpr Scope Jukebox{static_cast<int>(ObjectIndex::Jukebox)};
inline constexpr Scope MailboxOld{static_cast<int>(ObjectIndex::MailboxOld)};
inline constexpr Scope Clothesline{static_cast<int>(ObjectIndex::Clothesline)};
inline constexpr Scope Boat{static_cast<int>(ObjectIndex::Boat)};
inline constexpr Scope BoatThirsty{static_cast<int>(ObjectIndex::BoatThirsty)};
inline constexpr Scope BoatThirstyPlayer{static_cast<int>(ObjectIndex::BoatThirstyPlayer)};
inline constexpr Scope LifeSaferFall{static_cast<int>(ObjectIndex::LifeSaferFall)};
inline constexpr Scope LifeSafer{static_cast<int>(ObjectIndex::LifeSafer)};
inline constexpr Scope BoatLanded{static_cast<int>(ObjectIndex::BoatLanded)};
inline constexpr Scope BushClearer{static_cast<int>(ObjectIndex::BushClearer)};
inline constexpr Scope Server1{static_cast<int>(ObjectIndex::Server1)};
inline constexpr Scope Server2{static_cast<int>(ObjectIndex::Server2)};
inline constexpr Scope Server3{static_cast<int>(ObjectIndex::Server3)};
inline constexpr Scope WateringCanSpawn{static_cast<int>(ObjectIndex::WateringCanSpawn)};
inline constexpr Scope CameraSpawn{static_cast<int>(ObjectIndex::CameraSpawn)};
inline constexpr Scope SwordSpawn{static_cast<int>(ObjectIndex::SwordSpawn)};
inline constexpr Scope WaterLilySmall{static_cast<int>(ObjectIndex::WaterLilySmall)};
inline constexpr Scope DemoSign{static_cast<int>(ObjectIndex::DemoSign)};
inline constexpr Scope MusCont{static_cast<int>(ObjectIndex::MusCont)};
inline constexpr Scope FullVolume{static_cast<int>(ObjectIndex::FullVolume)};
inline constexpr Scope StreamSound{static_cast<int>(ObjectIndex::StreamSound)};
inline constexpr Scope TelevatorSound{static_cast<int>(ObjectIndex::TelevatorSound)};
inline constexpr Scope IslandMachineSound{static_cast<int>(ObjectIndex::IslandMachineSound)};
inline constexpr Scope BeltSound{static_cast<int>(ObjectIndex::BeltSound)};
inline constexpr Scope WaterFallSound{static_cast<int>(ObjectIndex::WaterFallSound)};
inline constexpr Scope WaterFallInsideSound{static_cast<int>(ObjectIndex::WaterFallInsideSound)};
inline constexpr Scope JukeboxSoundOutside{static_cast<int>(ObjectIndex::JukeboxSoundOutside)};
inline constexpr Scope JukeboxSound{static_cast<int>(ObjectIndex::JukeboxSound)};
inline constexpr Scope MusicDesert{static_cast<int>(ObjectIndex::MusicDesert)};
inline constexpr Scope MusicForest{static_cast<int>(ObjectIndex::MusicForest)};
inline constexpr Scope MusicFinal{static_cast<int>(ObjectIndex::MusicFinal)};
inline constexpr Scope MusicBoss{static_cast<int>(ObjectIndex::MusicBoss)};
inline constexpr Scope MusicIsland{static_cast<int>(ObjectIndex::MusicIsland)};
inline constexpr Scope MusicNorth{static_cast<int>(ObjectIndex::MusicNorth)};
inline constexpr Scope MusicGhost{static_cast<int>(ObjectIndex::MusicGhost)};
inline constexpr Scope MusicNone{static_cast<int>(ObjectIndex::MusicNone)};
inline constexpr Scope PlaySFXSeagulls{static_cast<int>(ObjectIndex::PlaySFXSeagulls)};
inline constexpr Scope PlayAmbOcean{static_cast<int>(ObjectIndex::PlayAmbOcean)};
inline constexpr Scope PlayAmbDungeon{static_cast<int>(ObjectIndex::PlayAmbDungeon)};
inline constexpr Scope PlayAmbSewer{static_cast<int>(ObjectIndex::PlayAmbSewer)};
inline constexpr Scope PlayAmbBasement{static_cast<int>(ObjectIndex::PlayAmbBasement)};
inline constexpr Scope PlayAmbMine{static_cast<int>(ObjectIndex::PlayAmbMine)};
inline constexpr Scope PlayAmbDesert{static_cast<int>(ObjectIndex::PlayAmbDesert)};
inline constexpr Scope PlayAmbFinalFight{static_cast<int>(ObjectIndex::PlayAmbFinalFight)};
inline constexpr Scope PlayAmbFactoryFire{static_cast<int>(ObjectIndex::PlayAmbFactoryFire)};
inline constexpr Scope PlayAmbUnderwater{static_cast<int>(ObjectIndex::PlayAmbUnderwater)};
inline constexpr Scope PlayAmbFactory{static_cast<int>(ObjectIndex::PlayAmbFactory)};
inline constexpr Scope PlayAmbNone{static_cast<int>(ObjectIndex::PlayAmbNone)};
inline constexpr Scope PlayAmbOasis{static_cast<int>(ObjectIndex::PlayAmbOasis)};
inline constexpr Scope PlayAmbSwamp{static_cast<int>(ObjectIndex::PlayAmbSwamp)};
inline constexpr Scope ambparent{static_cast<int>(ObjectIndex::ambparent)};
inline constexpr Scope musparent{static_cast<int>(ObjectIndex::musparent)};
inline constexpr Scope sfxparent{static_cast<int>(ObjectIndex::sfxparent)};
inline constexpr Scope OLDPlayAmbJukeboxOLD{static_cast<int>(ObjectIndex::OLDPlayAmbJukeboxOLD)};
inline constexpr Scope MainMenu{static_cast<int>(ObjectIndex::MainMenu)};
inline constexpr Scope MenuBossFX{static_cast<int>(ObjectIndex::MenuBossFX)};
inline constexpr Scope MenuSparkleFX{static_cast<int>(ObjectIndex::MenuSparkleFX)};
inline constexpr Scope DemoMenu{static_cast<int>(ObjectIndex::DemoMenu)};
inline constexpr Scope MapTester{static_cast<int>(ObjectIndex::MapTester)};
inline constexpr Scope TitleScreen{static_cast<int>(ObjectIndex::TitleScreen)};
inline constexpr Scope oCamera{static_cast<int>(ObjectIndex::oCamera)};
inline constexpr Scope oCameraInit{static_cast<int>(ObjectIndex::oCameraInit)};
inline constexpr Scope oCameraUploader{static_cast<int>(ObjectIndex::oCameraUploader)};
inline constexpr Scope VirtualKeyboard{static_cast<int>(ObjectIndex::VirtualKeyboard)};
inline constexpr Scope AchievementManager{static_cast<int>(ObjectIndex::AchievementManager)};

}  // namespace minit

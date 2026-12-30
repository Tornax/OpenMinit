#include "minit/game.h"
#include "objects/AchievementManager.h"
#include "objects/Ambush.h"
#include "objects/Archer.h"
#include "objects/ArcherPlus.h"
#include "objects/Arrow.h"
#include "objects/ArrowDead.h"
#include "objects/ArrowWall.h"
#include "objects/Badguy.h"
#include "objects/Bandit.h"
#include "objects/BanditSword.h"
#include "objects/Barman.h"
#include "objects/BasementDown.h"
#include "objects/BasementLid.h"
#include "objects/BasementUp.h"
#include "objects/Bat.h"
#include "objects/Bear.h"
#include "objects/BearSleep.h"
#include "objects/BecomeHeartWall.h"
#include "objects/BecomeTrophyWall.h"
#include "objects/BecomeWateringCanWall.h"
#include "objects/Bed.h"
#include "objects/BeltD.h"
#include "objects/BeltL.h"
#include "objects/BeltR.h"
#include "objects/BeltSound.h"
#include "objects/BeltU.h"
#include "objects/BigBat.h"
#include "objects/BigBridgeBit.h"
#include "objects/BigBridgeCenter.h"
#include "objects/BigBridgeCenterFront.h"
#include "objects/BigLight.h"
#include "objects/BigSkeleton.h"
#include "objects/BlackFade.h"
#include "objects/Boat.h"
#include "objects/BoatLanded.h"
#include "objects/BoatThirsty.h"
#include "objects/BoatThirstyPlayer.h"
#include "objects/Bob.h"
#include "objects/Bomb.h"
#include "objects/BombWall.h"
#include "objects/BoneFX.h"
#include "objects/BoneSpawn.h"
#include "objects/Boss.h"
#include "objects/BossBigSword.h"
#include "objects/BossBox.h"
#include "objects/BossBurst.h"
#include "objects/BossCircle.h"
#include "objects/BossDash.h"
#include "objects/BossExplosion.h"
#include "objects/BossHilt3.h"
#include "objects/BossIntro.h"
#include "objects/BossOwn.h"
#include "objects/BossPart1.h"
#include "objects/BossPart2.h"
#include "objects/BossPart3.h"
#include "objects/BossPartOLD.h"
#include "objects/BossSpin.h"
#include "objects/BossSwirl.h"
#include "objects/BossWait.h"
#include "objects/Box.h"
#include "objects/BoxCorpse.h"
#include "objects/BoxFloat.h"
#include "objects/BoxSplash.h"
#include "objects/Bridge.h"
#include "objects/BridgeBit.h"
#include "objects/BridgeGuard.h"
#include "objects/BridgeScreamer.h"
#include "objects/BridgeScreamerHotel.h"
#include "objects/BrokenVase.h"
#include "objects/Bull.h"
#include "objects/Bush.h"
#include "objects/BushClearer.h"
#include "objects/CEO.h"
#include "objects/CEO1OLD.h"
#include "objects/CEO1_unused.h"
#include "objects/CEO2_unused.h"
#include "objects/CEOCage.h"
#include "objects/CEOFinal.h"
#include "objects/CEOFinalHit.h"
#include "objects/Cabinet.h"
#include "objects/Cactus.h"
#include "objects/CameraSpawn.h"
#include "objects/CampFire.h"
#include "objects/CanBurst.h"
#include "objects/CaveSparkle.h"
#include "objects/Chimney.h"
#include "objects/Clothesline.h"
#include "objects/ClotheslineDie.h"
#include "objects/Coin.h"
#include "objects/CoinChest.h"
#include "objects/ComputerExplos.h"
#include "objects/ConvCont.h"
#include "objects/ConvReverser.h"
#include "objects/ConveyorBeltNPC.h"
#include "objects/Cooler.h"
#include "objects/CopyMachine.h"
#include "objects/Corpse.h"
#include "objects/CorpseFX.h"
#include "objects/Crab.h"
#include "objects/CrabPlus.h"
#include "objects/CreditCardPlace.h"
#include "objects/Credits.h"
#include "objects/CreditsBed.h"
#include "objects/CreditsSword.h"
#include "objects/CuriousTree.h"
#include "objects/CurseMachineLeft.h"
#include "objects/CurseMachineRight.h"
#include "objects/Darkness.h"
#include "objects/DeadBelt.h"
#include "objects/Deflect.h"
#include "objects/DemoMenu.h"
#include "objects/DemoSign.h"
#include "objects/Desert.h"
#include "objects/DesertRockFade.h"
#include "objects/DesertTile.h"
#include "objects/DisplayTentacle.h"
#include "objects/Dog.h"
#include "objects/Dolphin.h"
#include "objects/DoorDown.h"
#include "objects/DoorRight.h"
#include "objects/DoorUp.h"
#include "objects/DrillDark.h"
#include "objects/Drop.h"
#include "objects/DropSplash.h"
#include "objects/DumpsterLeft.h"
#include "objects/DumpsterRight.h"
#include "objects/DustCloud.h"
#include "objects/DustFX.h"
#include "objects/E31.h"
#include "objects/E32.h"
#include "objects/E33.h"
#include "objects/E34.h"
#include "objects/E3Balloon.h"
#include "objects/E3DemoCont.h"
#include "objects/E3Flame.h"
#include "objects/E3Generator1.h"
#include "objects/E3Generator2.h"
#include "objects/E3Generator3.h"
#include "objects/E3Generator4.h"
#include "objects/E3Generator5.h"
#include "objects/E3Generator6.h"
#include "objects/E3Switch.h"
#include "objects/E3TV.h"
#include "objects/E3_Panic.h"
#include "objects/Echo.h"
#include "objects/Electricity.h"
#include "objects/ElectricityV.h"
#include "objects/Elwood.h"
#include "objects/EndBoss.h"
#include "objects/EndBubble.h"
#include "objects/EndofDemo.h"
#include "objects/ExploSmoke.h"
#include "objects/Explorer.h"
#include "objects/Explosion.h"
#include "objects/Eyepatch.h"
#include "objects/EyepatchShank.h"
#include "objects/FORCEDUN.h"
#include "objects/FORCEHOME.h"
#include "objects/FactoryGuard.h"
#include "objects/FactoryGuardOld.h"
#include "objects/FactorySwitch.h"
#include "objects/FactorySwitchController.h"
#include "objects/FakeTrophy.h"
#include "objects/FarFall.h"
#include "objects/FinalFlame.h"
#include "objects/FinalStairs.h"
#include "objects/FinalSword.h"
#include "objects/FirstCroc.h"
#include "objects/Fish.h"
#include "objects/Fisher2.h"
#include "objects/Fisherman.h"
#include "objects/Fishman.h"
#include "objects/Flame.h"
#include "objects/FlameDoorPlus.h"
#include "objects/FlameFX.h"
#include "objects/FlatPig.h"
#include "objects/Fly.h"
#include "objects/FlySword.h"
#include "objects/ForceSmallWaves.h"
#include "objects/FullVolume.h"
#include "objects/GameCont.h"
#include "objects/GameOver.h"
#include "objects/GameOverTile.h"
#include "objects/Generator.h"
#include "objects/Ghost1A.h"
#include "objects/Ghost1B.h"
#include "objects/Ghost2A.h"
#include "objects/Ghost2B.h"
#include "objects/Ghost4A.h"
#include "objects/Ghost4B.h"
#include "objects/GhostTV.h"
#include "objects/GhostTVFinal.h"
#include "objects/Golem.h"
#include "objects/GolemWreck.h"
#include "objects/Grass.h"
#include "objects/GraveDoor.h"
#include "objects/GrillWash.h"
#include "objects/Grinder.h"
#include "objects/GrowPlant.h"
#include "objects/HOME.h"
#include "objects/Hammock.h"
#include "objects/HammockDie.h"
#include "objects/HatGuy.h"
#include "objects/Hater.h"
#include "objects/HauntedFloor.h"
#include "objects/HauntedStairs.h"
#include "objects/HealthUp.h"
#include "objects/HeartWall.h"
#include "objects/HighWashE.h"
#include "objects/HighWashN.h"
#include "objects/HighWashNE.h"
#include "objects/HighWashNW.h"
#include "objects/HighWashS.h"
#include "objects/HighWashSE.h"
#include "objects/HighWashSE2.h"
#include "objects/HighWashSW.h"
#include "objects/HighWashSW2.h"
#include "objects/HighWashW.h"
#include "objects/HighwashNE2.h"
#include "objects/HighwashNW2.h"
#include "objects/HiltL.h"
#include "objects/HiltPart.h"
#include "objects/HiltSpawner.h"
#include "objects/HitFX.h"
#include "objects/HotelBell.h"
#include "objects/HotelDoor1Tot.h"
#include "objects/HotelDoor6Tot.h"
#include "objects/HotelDoorSpecific.h"
#include "objects/HotelLadder.h"
#include "objects/HotelNeon.h"
#include "objects/HotelPlant1.h"
#include "objects/HotelPlant2.h"
#include "objects/HotelPlant3.h"
#include "objects/HotelRoof.h"
#include "objects/HotelRoofMask.h"
#include "objects/HotelRoofTrigger.h"
#include "objects/HouseCorner.h"
#include "objects/HouseFX.h"
#include "objects/HouseFlyer.h"
#include "objects/HouseText.h"
#include "objects/HouseUnlock.h"
#include "objects/ITPerson.h"
#include "objects/Invert.h"
#include "objects/InvertRing.h"
#include "objects/IslandMachine1.h"
#include "objects/IslandMachine2.h"
#include "objects/IslandMachine3.h"
#include "objects/IslandMachineSound.h"
#include "objects/ItemBasement.h"
#include "objects/ItemBoat.h"
#include "objects/ItemBrokenSword.h"
#include "objects/ItemCamera.h"
#include "objects/ItemCoffee.h"
#include "objects/ItemCurse.h"
#include "objects/ItemE3TV.h"
#include "objects/ItemExtinguisher.h"
#include "objects/ItemFlashLight.h"
#include "objects/ItemGlove.h"
#include "objects/ItemGot.h"
#include "objects/ItemGrinder.h"
#include "objects/ItemKey.h"
#include "objects/ItemMegaSword.h"
#include "objects/ItemPressPass.h"
#include "objects/ItemShoes.h"
#include "objects/ItemSwim.h"
#include "objects/ItemSword.h"
#include "objects/ItemThrow.h"
#include "objects/ItemTrophy.h"
#include "objects/ItemTurboInk.h"
#include "objects/ItemWateringCan.h"
#include "objects/Jake.h"
#include "objects/Jay.h"
#include "objects/Jukebox.h"
#include "objects/JukeboxSound.h"
#include "objects/JukeboxSoundOutside.h"
#include "objects/KillWallPlus.h"
#include "objects/LHDoorTop.h"
#include "objects/LHMask.h"
#include "objects/LHouseSwimCheck.h"
#include "objects/LabTerminal1.h"
#include "objects/LabTerminal2.h"
#include "objects/LabTerminal3.h"
#include "objects/LabTerminalAll.h"
#include "objects/Ladder.h"
#include "objects/LaserWall.h"
#include "objects/Lava.h"
#include "objects/LavaBubble.h"
#include "objects/Leaf.h"
#include "objects/LeafFX.h"
#include "objects/LifeSafer.h"
#include "objects/LifeSaferFall.h"
#include "objects/LightHouseDoor.h"
#include "objects/LightHouseLight.h"
#include "objects/LilRat.h"
#include "objects/LilyBot.h"
#include "objects/LilyTop.h"
#include "objects/MachineExploBase.h"
#include "objects/MagicFX.h"
#include "objects/Mail.h"
#include "objects/MailboxNew.h"
#include "objects/MailboxOld.h"
#include "objects/MainMenu.h"
#include "objects/MakeShark.h"
#include "objects/MakeThorsten0.h"
#include "objects/MakeThorsten1.h"
#include "objects/MakeThorsten2.h"
#include "objects/MakeThorsten3.h"
#include "objects/MakeThorsten4.h"
#include "objects/MakeThorsten5.h"
#include "objects/MakeThorsten6.h"
#include "objects/MapTester.h"
#include "objects/MaryA.h"
#include "objects/MaryB.h"
#include "objects/MaryC.h"
#include "objects/MaryConsole.h"
#include "objects/MaryCredits.h"
#include "objects/MaryEndingSkeleton.h"
#include "objects/Mechanic.h"
#include "objects/MegaLaser.h"
#include "objects/MegaLaserCorpse.h"
#include "objects/MenuBossFX.h"
#include "objects/MenuSparkleFX.h"
#include "objects/MineLight.h"
#include "objects/Miner1.h"
#include "objects/Miner2.h"
#include "objects/Miner3.h"
#include "objects/ModeGot.h"
#include "objects/Moose.h"
#include "objects/MooseHotel.h"
#include "objects/Mosquito.h"
#include "objects/MusCont.h"
#include "objects/Mushroom.h"
#include "objects/MusicBoss.h"
#include "objects/MusicDesert.h"
#include "objects/MusicFinal.h"
#include "objects/MusicForest.h"
#include "objects/MusicGhost.h"
#include "objects/MusicIsland.h"
#include "objects/MusicNone.h"
#include "objects/MusicNorth.h"
#include "objects/NPCBandit.h"
#include "objects/NPCBanditHotel.h"
#include "objects/NPCBanditTalk.h"
#include "objects/OLDPlayAmbJukeboxOLD.h"
#include "objects/OasisBoss.h"
#include "objects/OasisBossSpawn.h"
#include "objects/OasisBossSword.h"
#include "objects/OasisBossTalk.h"
#include "objects/Octopus.h"
#include "objects/OldPerson.h"
#include "objects/PalmLeafFX.h"
#include "objects/PaperStack.h"
#include "objects/Part1Stab.h"
#include "objects/Part2Stab.h"
#include "objects/PauseMenu.h"
#include "objects/Photo.h"
#include "objects/PhotoLaptop.h"
#include "objects/Photographer.h"
#include "objects/Pig.h"
#include "objects/PigHotel.h"
#include "objects/PlayAmbBasement.h"
#include "objects/PlayAmbDesert.h"
#include "objects/PlayAmbDungeon.h"
#include "objects/PlayAmbFactory.h"
#include "objects/PlayAmbFactoryFire.h"
#include "objects/PlayAmbFinalFight.h"
#include "objects/PlayAmbMine.h"
#include "objects/PlayAmbNone.h"
#include "objects/PlayAmbOasis.h"
#include "objects/PlayAmbOcean.h"
#include "objects/PlayAmbSewer.h"
#include "objects/PlayAmbSwamp.h"
#include "objects/PlayAmbUnderwater.h"
#include "objects/PlaySFXSeagulls.h"
#include "objects/Player.h"
#include "objects/PlayerCredits.h"
#include "objects/PlayerCreditsPlus.h"
#include "objects/PlayerDead.h"
#include "objects/PlusBox.h"
#include "objects/PlusFlame.h"
#include "objects/PostBossDarkness.h"
#include "objects/PressurePlate.h"
#include "objects/Quicksand.h"
#include "objects/Radiator.h"
#include "objects/Receptionist.h"
#include "objects/Rescue1.h"
#include "objects/Rescue1Final.h"
#include "objects/Rescue2.h"
#include "objects/Rescue2Final.h"
#include "objects/Rescue3.h"
#include "objects/Rescue3Final.h"
#include "objects/Rescue4.h"
#include "objects/Rescue4Final.h"
#include "objects/RobotArm.h"
#include "objects/RotSwordClockwise.h"
#include "objects/RotatedSword.h"
#include "objects/RubbleFX.h"
#include "objects/RunFX.h"
#include "objects/Scorpion.h"
#include "objects/ScorpionPlus.h"
#include "objects/ScubaAmbush.h"
#include "objects/ScubaBandit.h"
#include "objects/ScubaHotel.h"
#include "objects/ScubaPlus.h"
#include "objects/ScubaUnderwater.h"
#include "objects/ScubaWater.h"
#include "objects/Sea.h"
#include "objects/Seagull.h"
#include "objects/SeagullFly.h"
#include "objects/SecondRunLetter.h"
#include "objects/SecretNorthWall.h"
#include "objects/SecretWall.h"
#include "objects/Server1.h"
#include "objects/Server2.h"
#include "objects/Server3.h"
#include "objects/SewerFence.h"
#include "objects/ShardFX.h"
#include "objects/Shark.h"
#include "objects/ShoreWall.h"
#include "objects/Sign12_9.h"
#include "objects/SignCorpse.h"
#include "objects/SignMaker.h"
#include "objects/Sign_Well_1.h"
#include "objects/Sign_desert.h"
#include "objects/Sign_desertcampsite.h"
#include "objects/Sign_ruins.h"
#include "objects/Sign_signmaker.h"
#include "objects/Sign_signmaker2.h"
#include "objects/Sign_signmaker3.h"
#include "objects/Sign_sneakerhut.h"
#include "objects/Sign_sneakerhut2.h"
#include "objects/Sign_temple.h"
#include "objects/Sign_temple2.h"
#include "objects/Sign_thirsty.h"
#include "objects/SinkSword.h"
#include "objects/SkelEast.h"
#include "objects/SkelNorth.h"
#include "objects/SkelSouth.h"
#include "objects/SkelWest.h"
#include "objects/Skeleton.h"
#include "objects/SkeletonBandit.h"
#include "objects/SkeletonSpawn.h"
#include "objects/SkullWall.h"
#include "objects/SmallSmokeFX.h"
#include "objects/Smith.h"
#include "objects/SmithFinalMachine.h"
#include "objects/SmithMachine.h"
#include "objects/SmithSword.h"
#include "objects/Smoke.h"
#include "objects/SmokeFX.h"
#include "objects/Snake.h"
#include "objects/SnakeNPC.h"
#include "objects/Spark.h"
#include "objects/Sparkle.h"
#include "objects/Spider.h"
#include "objects/SpikeFieldNo.h"
#include "objects/SpikeFieldOK.h"
#include "objects/SpikeFieldTimed.h"
#include "objects/Splash.h"
#include "objects/SplinterFX.h"
#include "objects/SquidWall.h"
#include "objects/StairsDown.h"
#include "objects/StairsUp.h"
#include "objects/Stalagmite.h"
#include "objects/Stats4.h"
#include "objects/StatsDrawer.h"
#include "objects/StatsExploration.h"
#include "objects/StatsItems.h"
#include "objects/StatsRuns.h"
#include "objects/StoreAFK.h"
#include "objects/StoreKeeper2.h"
#include "objects/Storekeeper.h"
#include "objects/StreamSound.h"
#include "objects/StrongVase.h"
#include "objects/Submarine.h"
#include "objects/SwampBarrel1.h"
#include "objects/SwampBarrel2.h"
#include "objects/SwampGrass.h"
#include "objects/Sweat.h"
#include "objects/Switch1.h"
#include "objects/Switch2.h"
#include "objects/Switch3.h"
#include "objects/SwitchBridge.h"
#include "objects/SwitchBroken.h"
#include "objects/SwitchCont.h"
#include "objects/Sword.h"
#include "objects/SwordBreak.h"
#include "objects/SwordBreakPart.h"
#include "objects/SwordCannon.h"
#include "objects/SwordShard.h"
#include "objects/SwordSpawn.h"
#include "objects/SwordSpike.h"
#include "objects/SwordSpikeFake.h"
#include "objects/SwordSpikeTimed.h"
#include "objects/SwordThrow.h"
#include "objects/SwordTrailFX.h"
#include "objects/SwordWall.h"
#include "objects/SwordWallPost.h"
#include "objects/Table.h"
#include "objects/TeleportIn.h"
#include "objects/TeleportOut.h"
#include "objects/Teleporter.h"
#include "objects/Televator.h"
#include "objects/TelevatorSound.h"
#include "objects/TempWall.h"
#include "objects/TempleDeaths.h"
#include "objects/TentLantern.h"
#include "objects/Tentacle.h"
#include "objects/Thirsty.h"
#include "objects/ThirstyBoat.h"
#include "objects/ThirstyOnBoat.h"
#include "objects/ThirstyOnBoatLanded.h"
#include "objects/ThirstySignMaker.h"
#include "objects/Thorsten0.h"
#include "objects/Thorsten1.h"
#include "objects/Thorsten2.h"
#include "objects/Thorsten3.h"
#include "objects/Thorsten4.h"
#include "objects/Thorsten5.h"
#include "objects/Thorsten6.h"
#include "objects/Tiny.h"
#include "objects/TinySmoke.h"
#include "objects/TitleScreen.h"
#include "objects/Toilet.h"
#include "objects/TopCont.h"
#include "objects/Torch.h"
#include "objects/TrailerLight.h"
#include "objects/TrashCan.h"
#include "objects/TrashCanDie.h"
#include "objects/Tree1_1.h"
#include "objects/Tree1_1PLUS.h"
#include "objects/Tree1_2.h"
#include "objects/Tree1_3.h"
#include "objects/Tree1_6.h"
#include "objects/Tree2_3.h"
#include "objects/Tree2_3_PLUS.h"
#include "objects/Tree3_1.h"
#include "objects/Tree3_10.h"
#include "objects/Tree3_2.h"
#include "objects/Tree3_3.h"
#include "objects/Tree4_1.h"
#include "objects/Tree4_2.h"
#include "objects/Tree4_2_PLUS.h"
#include "objects/Tree4_3.h"
#include "objects/Tree5_2.h"
#include "objects/Tree5_3.h"
#include "objects/TreeBottom.h"
#include "objects/TreeHidePlace.h"
#include "objects/TreeHider.h"
#include "objects/TreeHiderDisappear.h"
#include "objects/TreeHiderHotel.h"
#include "objects/TreeKey.h"
#include "objects/TreeNPC.h"
#include "objects/TreePart.h"
#include "objects/TrophyMaker.h"
#include "objects/TrophyWall.h"
#include "objects/TumbleWeed.h"
#include "objects/TumbleWeedDie.h"
#include "objects/UNUSEDSwitchSwordCannons.h"
#include "objects/UberCont.h"
#include "objects/Umbrella.h"
#include "objects/VBridge.h"
#include "objects/Vase.h"
#include "objects/VirtualKeyboard.h"
#include "objects/WAKEUP.h"
#include "objects/WaitPlant.h"
#include "objects/Waiter1.h"
#include "objects/Waiter2.h"
#include "objects/Waiter3.h"
#include "objects/Waiter4.h"
#include "objects/Wall.h"
#include "objects/WallDirt.h"
#include "objects/WashE.h"
#include "objects/WashN.h"
#include "objects/WashNE.h"
#include "objects/WashNE2.h"
#include "objects/WashNW.h"
#include "objects/WashNW2.h"
#include "objects/WashS.h"
#include "objects/WashSE.h"
#include "objects/WashSE2.h"
#include "objects/WashSW.h"
#include "objects/WashSW2.h"
#include "objects/WashW.h"
#include "objects/Water.h"
#include "objects/WaterFall.h"
#include "objects/WaterFallBottom.h"
#include "objects/WaterFallInsideSound.h"
#include "objects/WaterFallSound.h"
#include "objects/WaterLilySmall.h"
#include "objects/WaterRock1.h"
#include "objects/WaterRock2.h"
#include "objects/WaterRock3.h"
#include "objects/WaterSplash.h"
#include "objects/WaterWall.h"
#include "objects/WateringCanSpawn.h"
#include "objects/WateringCanWall.h"
#include "objects/Wave.h"
#include "objects/Wind.h"
#include "objects/Worker.h"
#include "objects/Worker_ENDOFDEMO.h"
#include "objects/Worker_Hammer.h"
#include "objects/Worker_STATS.h"
#include "objects/Worm.h"
#include "objects/XboxCont.h"
#include "objects/ambparent.h"
#include "objects/belt.h"
#include "objects/e3gen.h"
#include "objects/e3sparker.h"
#include "objects/enemy.h"
#include "objects/ghostnpc.h"
#include "objects/highwashparent.h"
#include "objects/itemparent.h"
#include "objects/machinebreaker.h"
#include "objects/musparent.h"
#include "objects/npc.h"
#include "objects/oCamera.h"
#include "objects/oCameraInit.h"
#include "objects/oCameraUploader.h"
#include "objects/prop.h"
#include "objects/sfxparent.h"
#include "objects/smithfire.h"
#include "objects/tempTree.h"
#include "objects/thorsten.h"
#include "objects/tree.h"
#include "objects/washparent.h"
#include "objects/waterparent.h"
#include "objects/weppickup.h"

namespace minit {

void gml_GlobalScript_0();
void gml_GlobalScript_1();
void gml_GlobalScript_2();
void gml_GlobalScript_3();
void gml_GlobalScript_4();
void gml_Object_AchievementManager_Create_0(objects::AchievementManager& self);
void gml_Object_AchievementManager_PreCreate_0(objects::AchievementManager& self);
void gml_Object_Ambush_Create_0(objects::Ambush& self);
void gml_Object_Ambush_Draw_0(objects::Ambush& self);
void gml_Object_Ambush_PreCreate_0(objects::Ambush& self);
void gml_Object_Ambush_Step_0(objects::Ambush& self);
void gml_Object_Archer_Alarm_0(objects::Archer& self);
void gml_Object_Archer_Alarm_1(objects::Archer& self);
void gml_Object_Archer_Alarm_2(objects::Archer& self);
void gml_Object_Archer_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Archer& self);
void gml_Object_Archer_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Archer& self);
void gml_Object_Archer_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Archer& self);
void gml_Object_Archer_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Archer& self);
void gml_Object_Archer_Create_0(objects::Archer& self);
void gml_Object_Archer_Destroy_0(objects::Archer& self);
void gml_Object_Archer_Draw_0(objects::Archer& self);
void gml_Object_Archer_PreCreate_0(objects::Archer& self);
void gml_Object_Archer_Step_0(objects::Archer& self);
void gml_Object_ArcherPlus_Alarm_0(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Alarm_1(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Alarm_2(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Create_0(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Destroy_0(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Draw_0(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_PreCreate_0(objects::ArcherPlus& self);
void gml_Object_ArcherPlus_Step_0(objects::ArcherPlus& self);
void gml_Object_Arrow_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Arrow& self);
void gml_Object_Arrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Arrow& self);
void gml_Object_Arrow_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Arrow& self);
void gml_Object_Arrow_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Arrow& self);
void gml_Object_Arrow_Create_0(objects::Arrow& self);
void gml_Object_Arrow_Other_0(objects::Arrow& self);
void gml_Object_Arrow_PreCreate_0(objects::Arrow& self);
void gml_Object_Arrow_Step_0(objects::Arrow& self);
void gml_Object_ArrowDead_Alarm_0(objects::ArrowDead& self);
void gml_Object_ArrowDead_Create_0(objects::ArrowDead& self);
void gml_Object_ArrowDead_PreCreate_0(objects::ArrowDead& self);
void gml_Object_ArrowDead_Step_0(objects::ArrowDead& self);
void gml_Object_ArrowWall_Alarm_0(objects::ArrowWall& self);
void gml_Object_ArrowWall_Create_0(objects::ArrowWall& self);
void gml_Object_ArrowWall_PreCreate_0(objects::ArrowWall& self);
void gml_Object_Badguy_Alarm_0(objects::Badguy& self);
void gml_Object_Badguy_Alarm_1(objects::Badguy& self);
void gml_Object_Badguy_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Badguy& self);
void gml_Object_Badguy_Create_0(objects::Badguy& self);
void gml_Object_Badguy_PreCreate_0(objects::Badguy& self);
void gml_Object_Badguy_Step_0(objects::Badguy& self);
void gml_Object_Bandit_Alarm_0(objects::Bandit& self);
void gml_Object_Bandit_Alarm_1(objects::Bandit& self);
void gml_Object_Bandit_Alarm_2(objects::Bandit& self);
void gml_Object_Bandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Bandit& self);
void gml_Object_Bandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Bandit& self);
void gml_Object_Bandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Bandit& self);
void gml_Object_Bandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Bandit& self);
void gml_Object_Bandit_Create_0(objects::Bandit& self);
void gml_Object_Bandit_Destroy_0(objects::Bandit& self);
void gml_Object_Bandit_Draw_0(objects::Bandit& self);
void gml_Object_Bandit_PreCreate_0(objects::Bandit& self);
void gml_Object_Bandit_Step_0(objects::Bandit& self);
void gml_Object_BanditSword_Alarm_0(objects::BanditSword& self);
void gml_Object_BanditSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BanditSword& self);
void gml_Object_BanditSword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::BanditSword& self);
void gml_Object_BanditSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BanditSword& self);
void gml_Object_BanditSword_Create_0(objects::BanditSword& self);
void gml_Object_BanditSword_Other_7(objects::BanditSword& self);
void gml_Object_BanditSword_PreCreate_0(objects::BanditSword& self);
void gml_Object_Barman_Create_0(objects::Barman& self);
void gml_Object_Barman_PreCreate_0(objects::Barman& self);
void gml_Object_BasementDown_PreCreate_0(objects::BasementDown& self);
void gml_Object_BasementLid_Create_0(objects::BasementLid& self);
void gml_Object_BasementLid_Other_7(objects::BasementLid& self);
void gml_Object_BasementLid_PreCreate_0(objects::BasementLid& self);
void gml_Object_BasementLid_Step_0(objects::BasementLid& self);
void gml_Object_BasementUp_PreCreate_0(objects::BasementUp& self);
void gml_Object_Bat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Bat& self);
void gml_Object_Bat_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Bat& self);
void gml_Object_Bat_Create_0(objects::Bat& self);
void gml_Object_Bat_Destroy_0(objects::Bat& self);
void gml_Object_Bat_PreCreate_0(objects::Bat& self);
void gml_Object_Bat_Step_0(objects::Bat& self);
void gml_Object_Bear_Create_0(objects::Bear& self);
void gml_Object_Bear_PreCreate_0(objects::Bear& self);
void gml_Object_BearSleep_Create_0(objects::BearSleep& self);
void gml_Object_BearSleep_PreCreate_0(objects::BearSleep& self);
void gml_Object_BecomeHeartWall_PreCreate_0(objects::BecomeHeartWall& self);
void gml_Object_BecomeHeartWall_Step_0(objects::BecomeHeartWall& self);
void gml_Object_BecomeTrophyWall_PreCreate_0(objects::BecomeTrophyWall& self);
void gml_Object_BecomeTrophyWall_Step_0(objects::BecomeTrophyWall& self);
void gml_Object_BecomeWateringCanWall_PreCreate_0(objects::BecomeWateringCanWall& self);
void gml_Object_BecomeWateringCanWall_Step_0(objects::BecomeWateringCanWall& self);
void gml_Object_Bed_Create_0(objects::Bed& self);
void gml_Object_Bed_PreCreate_0(objects::Bed& self);
void gml_Object_BeltD_PreCreate_0(objects::BeltD& self);
void gml_Object_BeltL_PreCreate_0(objects::BeltL& self);
void gml_Object_BeltR_PreCreate_0(objects::BeltR& self);
void gml_Object_BeltSound_Create_0(objects::BeltSound& self);
void gml_Object_BeltSound_Other_5(objects::BeltSound& self);
void gml_Object_BeltSound_PreCreate_0(objects::BeltSound& self);
void gml_Object_BeltSound_Step_0(objects::BeltSound& self);
void gml_Object_BeltU_PreCreate_0(objects::BeltU& self);
void gml_Object_BigBat_Alarm_0(objects::BigBat& self);
void gml_Object_BigBat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BigBat& self);
void gml_Object_BigBat_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BigBat& self);
void gml_Object_BigBat_Create_0(objects::BigBat& self);
void gml_Object_BigBat_Destroy_0(objects::BigBat& self);
void gml_Object_BigBat_PreCreate_0(objects::BigBat& self);
void gml_Object_BigBat_Step_0(objects::BigBat& self);
void gml_Object_BigBridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987(objects::BigBridgeBit& self);
void gml_Object_BigBridgeBit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::BigBridgeBit& self);
void gml_Object_BigBridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BigBridgeBit& self);
void gml_Object_BigBridgeBit_Create_0(objects::BigBridgeBit& self);
void gml_Object_BigBridgeBit_PreCreate_0(objects::BigBridgeBit& self);
void gml_Object_BigBridgeCenter_Create_0(objects::BigBridgeCenter& self);
void gml_Object_BigBridgeCenter_PreCreate_0(objects::BigBridgeCenter& self);
void gml_Object_BigBridgeCenterFront_PreCreate_0(objects::BigBridgeCenterFront& self);
void gml_Object_BigLight_PreCreate_0(objects::BigLight& self);
void gml_Object_BigSkeleton_Create_0(objects::BigSkeleton& self);
void gml_Object_BigSkeleton_Destroy_0(objects::BigSkeleton& self);
void gml_Object_BigSkeleton_PreCreate_0(objects::BigSkeleton& self);
void gml_Object_BlackFade_Alarm_0(objects::BlackFade& self);
void gml_Object_BlackFade_Create_0(objects::BlackFade& self);
void gml_Object_BlackFade_Other_7(objects::BlackFade& self);
void gml_Object_BlackFade_PreCreate_0(objects::BlackFade& self);
void gml_Object_Boat_Create_0(objects::Boat& self);
void gml_Object_Boat_Destroy_0(objects::Boat& self);
void gml_Object_Boat_PreCreate_0(objects::Boat& self);
void gml_Object_BoatLanded_Create_0(objects::BoatLanded& self);
void gml_Object_BoatLanded_PreCreate_0(objects::BoatLanded& self);
void gml_Object_BoatThirsty_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BoatThirsty& self);
void gml_Object_BoatThirsty_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BoatThirsty& self);
void gml_Object_BoatThirsty_Create_0(objects::BoatThirsty& self);
void gml_Object_BoatThirsty_Destroy_0(objects::BoatThirsty& self);
void gml_Object_BoatThirsty_PreCreate_0(objects::BoatThirsty& self);
void gml_Object_BoatThirsty_Step_0(objects::BoatThirsty& self);
void gml_Object_BoatThirstyPlayer_Create_0(objects::BoatThirstyPlayer& self);
void gml_Object_BoatThirstyPlayer_Draw_0(objects::BoatThirstyPlayer& self);
void gml_Object_BoatThirstyPlayer_PreCreate_0(objects::BoatThirstyPlayer& self);
void gml_Object_BoatThirstyPlayer_Step_0(objects::BoatThirstyPlayer& self);
void gml_Object_Bob_Create_0(objects::Bob& self);
void gml_Object_Bob_PreCreate_0(objects::Bob& self);
void gml_Object_Bomb_Create_0(objects::Bomb& self);
void gml_Object_Bomb_Destroy_0(objects::Bomb& self);
void gml_Object_Bomb_PreCreate_0(objects::Bomb& self);
void gml_Object_BombWall_Create_0(objects::BombWall& self);
void gml_Object_BombWall_PreCreate_0(objects::BombWall& self);
void gml_Object_BombWall_Step_0(objects::BombWall& self);
void gml_Object_BoneFX_Create_0(objects::BoneFX& self);
void gml_Object_BoneFX_PreCreate_0(objects::BoneFX& self);
void gml_Object_BoneFX_Step_0(objects::BoneFX& self);
void gml_Object_BoneSpawn_Create_0(objects::BoneSpawn& self);
void gml_Object_BoneSpawn_PreCreate_0(objects::BoneSpawn& self);
void gml_Object_Boss_Alarm_0(objects::Boss& self);
void gml_Object_Boss_Alarm_1(objects::Boss& self);
void gml_Object_Boss_Alarm_2(objects::Boss& self);
void gml_Object_Boss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Boss& self);
void gml_Object_Boss_Create_0(objects::Boss& self);
void gml_Object_Boss_Destroy_0(objects::Boss& self);
void gml_Object_Boss_Draw_0(objects::Boss& self);
void gml_Object_Boss_Other_7(objects::Boss& self);
void gml_Object_Boss_PreCreate_0(objects::Boss& self);
void gml_Object_Boss_Step_0(objects::Boss& self);
void gml_Object_Boss_Step_2(objects::Boss& self);
void gml_Object_BossBigSword_Alarm_0(objects::BossBigSword& self);
void gml_Object_BossBigSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::BossBigSword& self);
void gml_Object_BossBigSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossBigSword& self);
void gml_Object_BossBigSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::BossBigSword& self);
void gml_Object_BossBigSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::BossBigSword& self);
void gml_Object_BossBigSword_Create_0(objects::BossBigSword& self);
void gml_Object_BossBigSword_Other_7(objects::BossBigSword& self);
void gml_Object_BossBigSword_PreCreate_0(objects::BossBigSword& self);
void gml_Object_BossBigSword_Step_0(objects::BossBigSword& self);
void gml_Object_BossBox_Create_0(objects::BossBox& self);
void gml_Object_BossBox_Draw_0(objects::BossBox& self);
void gml_Object_BossBox_PreCreate_0(objects::BossBox& self);
void gml_Object_BossBox_Step_2(objects::BossBox& self);
void gml_Object_BossBurst_Alarm_0(objects::BossBurst& self);
void gml_Object_BossBurst_Alarm_1(objects::BossBurst& self);
void gml_Object_BossBurst_Create_0(objects::BossBurst& self);
void gml_Object_BossBurst_PreCreate_0(objects::BossBurst& self);
void gml_Object_BossBurst_Step_0(objects::BossBurst& self);
void gml_Object_BossCircle_Alarm_0(objects::BossCircle& self);
void gml_Object_BossCircle_Create_0(objects::BossCircle& self);
void gml_Object_BossCircle_PreCreate_0(objects::BossCircle& self);
void gml_Object_BossCircle_Step_0(objects::BossCircle& self);
void gml_Object_BossDash_Alarm_0(objects::BossDash& self);
void gml_Object_BossDash_Create_0(objects::BossDash& self);
void gml_Object_BossDash_PreCreate_0(objects::BossDash& self);
void gml_Object_BossDash_Step_0(objects::BossDash& self);
void gml_Object_BossExplosion_Create_0(objects::BossExplosion& self);
void gml_Object_BossExplosion_Other_7(objects::BossExplosion& self);
void gml_Object_BossExplosion_PreCreate_0(objects::BossExplosion& self);
void gml_Object_BossHilt3_Create_0(objects::BossHilt3& self);
void gml_Object_BossHilt3_PreCreate_0(objects::BossHilt3& self);
void gml_Object_BossHilt3_Step_0(objects::BossHilt3& self);
void gml_Object_BossIntro_Alarm_0(objects::BossIntro& self);
void gml_Object_BossIntro_Alarm_1(objects::BossIntro& self);
void gml_Object_BossIntro_Alarm_2(objects::BossIntro& self);
void gml_Object_BossIntro_Create_0(objects::BossIntro& self);
void gml_Object_BossIntro_Draw_0(objects::BossIntro& self);
void gml_Object_BossIntro_PreCreate_0(objects::BossIntro& self);
void gml_Object_BossIntro_Step_0(objects::BossIntro& self);
void gml_Object_BossOwn_Alarm_0(objects::BossOwn& self);
void gml_Object_BossOwn_Create_0(objects::BossOwn& self);
void gml_Object_BossOwn_PreCreate_0(objects::BossOwn& self);
void gml_Object_BossOwn_Step_0(objects::BossOwn& self);
void gml_Object_BossPart1_Alarm_0(objects::BossPart1& self);
void gml_Object_BossPart1_Alarm_1(objects::BossPart1& self);
void gml_Object_BossPart1_Alarm_2(objects::BossPart1& self);
void gml_Object_BossPart1_Alarm_3(objects::BossPart1& self);
void gml_Object_BossPart1_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart1& self);
void gml_Object_BossPart1_Create_0(objects::BossPart1& self);
void gml_Object_BossPart1_Destroy_0(objects::BossPart1& self);
void gml_Object_BossPart1_Other_7(objects::BossPart1& self);
void gml_Object_BossPart1_PreCreate_0(objects::BossPart1& self);
void gml_Object_BossPart2_Alarm_0(objects::BossPart2& self);
void gml_Object_BossPart2_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart2& self);
void gml_Object_BossPart2_Create_0(objects::BossPart2& self);
void gml_Object_BossPart2_Destroy_0(objects::BossPart2& self);
void gml_Object_BossPart2_PreCreate_0(objects::BossPart2& self);
void gml_Object_BossPart2_Step_0(objects::BossPart2& self);
void gml_Object_BossPart3_Alarm_0(objects::BossPart3& self);
void gml_Object_BossPart3_Alarm_3(objects::BossPart3& self);
void gml_Object_BossPart3_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPart3& self);
void gml_Object_BossPart3_Create_0(objects::BossPart3& self);
void gml_Object_BossPart3_Destroy_0(objects::BossPart3& self);
void gml_Object_BossPart3_Draw_0(objects::BossPart3& self);
void gml_Object_BossPart3_PreCreate_0(objects::BossPart3& self);
void gml_Object_BossPart3_Step_0(objects::BossPart3& self);
void gml_Object_BossPartOLD_Alarm_0(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Alarm_1(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Alarm_2(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Alarm_3(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Alarm_6(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Create_0(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Destroy_0(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Other_5(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Other_7(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_PreCreate_0(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Step_0(objects::BossPartOLD& self);
void gml_Object_BossPartOLD_Step_2(objects::BossPartOLD& self);
void gml_Object_BossSpin_Alarm_0(objects::BossSpin& self);
void gml_Object_BossSpin_Create_0(objects::BossSpin& self);
void gml_Object_BossSpin_PreCreate_0(objects::BossSpin& self);
void gml_Object_BossSpin_Step_0(objects::BossSpin& self);
void gml_Object_BossSwirl_Alarm_0(objects::BossSwirl& self);
void gml_Object_BossSwirl_Create_0(objects::BossSwirl& self);
void gml_Object_BossSwirl_PreCreate_0(objects::BossSwirl& self);
void gml_Object_BossSwirl_Step_0(objects::BossSwirl& self);
void gml_Object_BossWait_Create_0(objects::BossWait& self);
void gml_Object_BossWait_Destroy_0(objects::BossWait& self);
void gml_Object_BossWait_PreCreate_0(objects::BossWait& self);
void gml_Object_BossWait_Step_0(objects::BossWait& self);
void gml_Object_Box_Alarm_0(objects::Box& self);
void gml_Object_Box_Alarm_1(objects::Box& self);
void gml_Object_Box_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Box& self);
void gml_Object_Box_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Box& self);
void gml_Object_Box_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::Box& self);
void gml_Object_Box_Create_0(objects::Box& self);
void gml_Object_Box_PreCreate_0(objects::Box& self);
void gml_Object_Box_Step_2(objects::Box& self);
void gml_Object_BoxCorpse_Create_0(objects::BoxCorpse& self);
void gml_Object_BoxCorpse_PreCreate_0(objects::BoxCorpse& self);
void gml_Object_BoxCorpse_Step_1(objects::BoxCorpse& self);
void gml_Object_BoxFloat_Collision_75818a8f_cdd2_480e_8ec5_78f14e60306e(objects::BoxFloat& self);
void gml_Object_BoxFloat_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BoxFloat& self);
void gml_Object_BoxFloat_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::BoxFloat& self);
void gml_Object_BoxFloat_Other_4(objects::BoxFloat& self);
void gml_Object_BoxFloat_PreCreate_0(objects::BoxFloat& self);
void gml_Object_BoxFloat_Step_1(objects::BoxFloat& self);
void gml_Object_BoxSplash_Create_0(objects::BoxSplash& self);
void gml_Object_BoxSplash_Other_7(objects::BoxSplash& self);
void gml_Object_BoxSplash_PreCreate_0(objects::BoxSplash& self);
void gml_Object_Bridge_PreCreate_0(objects::Bridge& self);
void gml_Object_BridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987(objects::BridgeBit& self);
void gml_Object_BridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::BridgeBit& self);
void gml_Object_BridgeBit_Draw_0(objects::BridgeBit& self);
void gml_Object_BridgeBit_PreCreate_0(objects::BridgeBit& self);
void gml_Object_BridgeGuard_Create_0(objects::BridgeGuard& self);
void gml_Object_BridgeGuard_PreCreate_0(objects::BridgeGuard& self);
void gml_Object_BridgeGuard_Step_0(objects::BridgeGuard& self);
void gml_Object_BridgeScreamer_Create_0(objects::BridgeScreamer& self);
void gml_Object_BridgeScreamer_PreCreate_0(objects::BridgeScreamer& self);
void gml_Object_BridgeScreamer_Step_2(objects::BridgeScreamer& self);
void gml_Object_BridgeScreamerHotel_Create_0(objects::BridgeScreamerHotel& self);
void gml_Object_BridgeScreamerHotel_PreCreate_0(objects::BridgeScreamerHotel& self);
void gml_Object_BrokenVase_PreCreate_0(objects::BrokenVase& self);
void gml_Object_Bull_Alarm_0(objects::Bull& self);
void gml_Object_Bull_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Bull& self);
void gml_Object_Bull_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Bull& self);
void gml_Object_Bull_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Bull& self);
void gml_Object_Bull_Create_0(objects::Bull& self);
void gml_Object_Bull_Destroy_0(objects::Bull& self);
void gml_Object_Bull_Other_5(objects::Bull& self);
void gml_Object_Bull_PreCreate_0(objects::Bull& self);
void gml_Object_Bull_Step_0(objects::Bull& self);
void gml_Object_Bush_Create_0(objects::Bush& self);
void gml_Object_Bush_Destroy_0(objects::Bush& self);
void gml_Object_Bush_PreCreate_0(objects::Bush& self);
void gml_Object_BushClearer_Create_0(objects::BushClearer& self);
void gml_Object_BushClearer_PreCreate_0(objects::BushClearer& self);
void gml_Object_CEO_Create_0(objects::CEO& self);
void gml_Object_CEO_PreCreate_0(objects::CEO& self);
void gml_Object_CEO1OLD_Create_0(objects::CEO1OLD& self);
void gml_Object_CEO1OLD_PreCreate_0(objects::CEO1OLD& self);
void gml_Object_CEO1_unused_Create_0(objects::CEO1_unused& self);
void gml_Object_CEO1_unused_PreCreate_0(objects::CEO1_unused& self);
void gml_Object_CEO2_unused_Create_0(objects::CEO2_unused& self);
void gml_Object_CEO2_unused_PreCreate_0(objects::CEO2_unused& self);
void gml_Object_CEOCage_Create_0(objects::CEOCage& self);
void gml_Object_CEOCage_Destroy_0(objects::CEOCage& self);
void gml_Object_CEOCage_PreCreate_0(objects::CEOCage& self);
void gml_Object_CEOFinal_Create_0(objects::CEOFinal& self);
void gml_Object_CEOFinal_PreCreate_0(objects::CEOFinal& self);
void gml_Object_CEOFinal_Step_0(objects::CEOFinal& self);
void gml_Object_CEOFinalHit_Create_0(objects::CEOFinalHit& self);
void gml_Object_CEOFinalHit_PreCreate_0(objects::CEOFinalHit& self);
void gml_Object_CEOFinalHit_Step_0(objects::CEOFinalHit& self);
void gml_Object_Cabinet_Alarm_0(objects::Cabinet& self);
void gml_Object_Cabinet_Create_0(objects::Cabinet& self);
void gml_Object_Cabinet_Other_7(objects::Cabinet& self);
void gml_Object_Cabinet_PreCreate_0(objects::Cabinet& self);
void gml_Object_Cactus_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::Cactus& self);
void gml_Object_Cactus_Create_0(objects::Cactus& self);
void gml_Object_Cactus_PreCreate_0(objects::Cactus& self);
void gml_Object_CameraSpawn_Alarm_0(objects::CameraSpawn& self);
void gml_Object_CameraSpawn_Create_0(objects::CameraSpawn& self);
void gml_Object_CameraSpawn_PreCreate_0(objects::CameraSpawn& self);
void gml_Object_CampFire_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::CampFire& self);
void gml_Object_CampFire_Create_0(objects::CampFire& self);
void gml_Object_CampFire_PreCreate_0(objects::CampFire& self);
void gml_Object_CanBurst_PreCreate_0(objects::CanBurst& self);
void gml_Object_CaveSparkle_PreCreate_0(objects::CaveSparkle& self);
void gml_Object_CaveSparkle_Step_0(objects::CaveSparkle& self);
void gml_Object_Chimney_Alarm_0(objects::Chimney& self);
void gml_Object_Chimney_Create_0(objects::Chimney& self);
void gml_Object_Chimney_PreCreate_0(objects::Chimney& self);
void gml_Object_Clothesline_Alarm_0(objects::Clothesline& self);
void gml_Object_Clothesline_Alarm_1(objects::Clothesline& self);
void gml_Object_Clothesline_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Clothesline& self);
void gml_Object_Clothesline_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Clothesline& self);
void gml_Object_Clothesline_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Clothesline& self);
void gml_Object_Clothesline_Create_0(objects::Clothesline& self);
void gml_Object_Clothesline_Destroy_0(objects::Clothesline& self);
void gml_Object_Clothesline_Other_7(objects::Clothesline& self);
void gml_Object_Clothesline_PreCreate_0(objects::Clothesline& self);
void gml_Object_Clothesline_Step_0(objects::Clothesline& self);
void gml_Object_ClotheslineDie_Create_0(objects::ClotheslineDie& self);
void gml_Object_ClotheslineDie_Other_7(objects::ClotheslineDie& self);
void gml_Object_ClotheslineDie_PreCreate_0(objects::ClotheslineDie& self);
void gml_Object_Coin_Alarm_0(objects::Coin& self);
void gml_Object_Coin_Alarm_1(objects::Coin& self);
void gml_Object_Coin_Alarm_2(objects::Coin& self);
void gml_Object_Coin_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Coin& self);
void gml_Object_Coin_Create_0(objects::Coin& self);
void gml_Object_Coin_Draw_0(objects::Coin& self);
void gml_Object_Coin_PreCreate_0(objects::Coin& self);
void gml_Object_CoinChest_Alarm_0(objects::CoinChest& self);
void gml_Object_CoinChest_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::CoinChest& self);
void gml_Object_CoinChest_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::CoinChest& self);
void gml_Object_CoinChest_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::CoinChest& self);
void gml_Object_CoinChest_Create_0(objects::CoinChest& self);
void gml_Object_CoinChest_Other_7(objects::CoinChest& self);
void gml_Object_CoinChest_PreCreate_0(objects::CoinChest& self);
void gml_Object_ComputerExplos_Alarm_0(objects::ComputerExplos& self);
void gml_Object_ComputerExplos_Create_0(objects::ComputerExplos& self);
void gml_Object_ComputerExplos_PreCreate_0(objects::ComputerExplos& self);
void gml_Object_ConvCont_Alarm_0(objects::ConvCont& self);
void gml_Object_ConvCont_Create_0(objects::ConvCont& self);
void gml_Object_ConvCont_PreCreate_0(objects::ConvCont& self);
void gml_Object_ConvReverser_Alarm_0(objects::ConvReverser& self);
void gml_Object_ConvReverser_Create_0(objects::ConvReverser& self);
void gml_Object_ConvReverser_PreCreate_0(objects::ConvReverser& self);
void gml_Object_ConveyorBeltNPC_Create_0(objects::ConveyorBeltNPC& self);
void gml_Object_ConveyorBeltNPC_PreCreate_0(objects::ConveyorBeltNPC& self);
void gml_Object_ConveyorBeltNPC_Step_0(objects::ConveyorBeltNPC& self);
void gml_Object_Cooler_Create_0(objects::Cooler& self);
void gml_Object_Cooler_Destroy_0(objects::Cooler& self);
void gml_Object_Cooler_PreCreate_0(objects::Cooler& self);
void gml_Object_CopyMachine_Create_0(objects::CopyMachine& self);
void gml_Object_CopyMachine_Destroy_0(objects::CopyMachine& self);
void gml_Object_CopyMachine_PreCreate_0(objects::CopyMachine& self);
void gml_Object_CopyMachine_Step_0(objects::CopyMachine& self);
void gml_Object_Corpse_PreCreate_0(objects::Corpse& self);
void gml_Object_CorpseFX_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::CorpseFX& self);
void gml_Object_CorpseFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::CorpseFX& self);
void gml_Object_CorpseFX_Create_0(objects::CorpseFX& self);
void gml_Object_CorpseFX_Other_7(objects::CorpseFX& self);
void gml_Object_CorpseFX_PreCreate_0(objects::CorpseFX& self);
void gml_Object_CorpseFX_Step_0(objects::CorpseFX& self);
void gml_Object_Crab_Alarm_0(objects::Crab& self);
void gml_Object_Crab_Alarm_1(objects::Crab& self);
void gml_Object_Crab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Crab& self);
void gml_Object_Crab_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Crab& self);
void gml_Object_Crab_Create_0(objects::Crab& self);
void gml_Object_Crab_Destroy_0(objects::Crab& self);
void gml_Object_Crab_PreCreate_0(objects::Crab& self);
void gml_Object_Crab_Step_0(objects::Crab& self);
void gml_Object_CrabPlus_Alarm_1(objects::CrabPlus& self);
void gml_Object_CrabPlus_Create_0(objects::CrabPlus& self);
void gml_Object_CrabPlus_PreCreate_0(objects::CrabPlus& self);
void gml_Object_CreditCardPlace_PreCreate_0(objects::CreditCardPlace& self);
void gml_Object_Credits_Alarm_0(objects::Credits& self);
void gml_Object_Credits_Alarm_2(objects::Credits& self);
void gml_Object_Credits_Create_0(objects::Credits& self);
void gml_Object_Credits_Draw_0(objects::Credits& self);
void gml_Object_Credits_PreCreate_0(objects::Credits& self);
void gml_Object_Credits_Step_0(objects::Credits& self);
void gml_Object_CreditsBed_PreCreate_0(objects::CreditsBed& self);
void gml_Object_CreditsSword_Alarm_0(objects::CreditsSword& self);
void gml_Object_CreditsSword_Alarm_1(objects::CreditsSword& self);
void gml_Object_CreditsSword_Create_0(objects::CreditsSword& self);
void gml_Object_CreditsSword_Other_7(objects::CreditsSword& self);
void gml_Object_CreditsSword_PreCreate_0(objects::CreditsSword& self);
void gml_Object_CreditsSword_Step_0(objects::CreditsSword& self);
void gml_Object_CuriousTree_Create_0(objects::CuriousTree& self);
void gml_Object_CuriousTree_PreCreate_0(objects::CuriousTree& self);
void gml_Object_CuriousTree_Step_0(objects::CuriousTree& self);
void gml_Object_CurseMachineLeft_Create_0(objects::CurseMachineLeft& self);
void gml_Object_CurseMachineLeft_Draw_0(objects::CurseMachineLeft& self);
void gml_Object_CurseMachineLeft_PreCreate_0(objects::CurseMachineLeft& self);
void gml_Object_CurseMachineLeft_Step_0(objects::CurseMachineLeft& self);
void gml_Object_CurseMachineRight_Create_0(objects::CurseMachineRight& self);
void gml_Object_CurseMachineRight_PreCreate_0(objects::CurseMachineRight& self);
void gml_Object_CurseMachineRight_Step_0(objects::CurseMachineRight& self);
void gml_Object_Darkness_Create_0(objects::Darkness& self);
void gml_Object_Darkness_Draw_0(objects::Darkness& self);
void gml_Object_Darkness_Other_5(objects::Darkness& self);
void gml_Object_Darkness_PreCreate_0(objects::Darkness& self);
void gml_Object_Darkness_Step_0(objects::Darkness& self);
void gml_Object_DeadBelt_Create_0(objects::DeadBelt& self);
void gml_Object_DeadBelt_PreCreate_0(objects::DeadBelt& self);
void gml_Object_Deflect_Create_0(objects::Deflect& self);
void gml_Object_Deflect_Other_7(objects::Deflect& self);
void gml_Object_Deflect_PreCreate_0(objects::Deflect& self);
void gml_Object_DemoMenu_Create_0(objects::DemoMenu& self);
void gml_Object_DemoMenu_Draw_0(objects::DemoMenu& self);
void gml_Object_DemoMenu_PreCreate_0(objects::DemoMenu& self);
void gml_Object_DemoMenu_Step_0(objects::DemoMenu& self);
void gml_Object_DemoSign_Create_0(objects::DemoSign& self);
void gml_Object_DemoSign_PreCreate_0(objects::DemoSign& self);
void gml_Object_Desert_Create_0(objects::Desert& self);
void gml_Object_Desert_PreCreate_0(objects::Desert& self);
void gml_Object_DesertRockFade_Create_0(objects::DesertRockFade& self);
void gml_Object_DesertRockFade_Other_7(objects::DesertRockFade& self);
void gml_Object_DesertRockFade_PreCreate_0(objects::DesertRockFade& self);
void gml_Object_DesertTile_Create_0(objects::DesertTile& self);
void gml_Object_DesertTile_PreCreate_0(objects::DesertTile& self);
void gml_Object_DisplayTentacle_Alarm_0(objects::DisplayTentacle& self);
void gml_Object_DisplayTentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::DisplayTentacle& self);
void gml_Object_DisplayTentacle_Create_0(objects::DisplayTentacle& self);
void gml_Object_DisplayTentacle_PreCreate_0(objects::DisplayTentacle& self);
void gml_Object_Dog_Alarm_0(objects::Dog& self);
void gml_Object_Dog_Alarm_1(objects::Dog& self);
void gml_Object_Dog_Alarm_2(objects::Dog& self);
void gml_Object_Dog_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::Dog& self);
void gml_Object_Dog_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Dog& self);
void gml_Object_Dog_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Dog& self);
void gml_Object_Dog_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Dog& self);
void gml_Object_Dog_Collision_c28f9414_ba5f_41af_9b25_d970977dd6bf(objects::Dog& self);
void gml_Object_Dog_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Dog& self);
void gml_Object_Dog_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Dog& self);
void gml_Object_Dog_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::Dog& self);
void gml_Object_Dog_Create_0(objects::Dog& self);
void gml_Object_Dog_Draw_0(objects::Dog& self);
void gml_Object_Dog_PreCreate_0(objects::Dog& self);
void gml_Object_Dog_Step_0(objects::Dog& self);
void gml_Object_Dolphin_Create_0(objects::Dolphin& self);
void gml_Object_Dolphin_PreCreate_0(objects::Dolphin& self);
void gml_Object_DoorDown_Create_0(objects::DoorDown& self);
void gml_Object_DoorDown_PreCreate_0(objects::DoorDown& self);
void gml_Object_DoorRight_Create_0(objects::DoorRight& self);
void gml_Object_DoorRight_PreCreate_0(objects::DoorRight& self);
void gml_Object_DoorUp_Create_0(objects::DoorUp& self);
void gml_Object_DoorUp_PreCreate_0(objects::DoorUp& self);
void gml_Object_DrillDark_Create_0(objects::DrillDark& self);
void gml_Object_DrillDark_PreCreate_0(objects::DrillDark& self);
void gml_Object_DrillDark_Step_0(objects::DrillDark& self);
void gml_Object_Drop_Alarm_0(objects::Drop& self);
void gml_Object_Drop_Collision_2b48181f_f15f_4001_9c50_aae02129d379(objects::Drop& self);
void gml_Object_Drop_Collision_4ac06745_0c55_4636_9355_62bfa0398659(objects::Drop& self);
void gml_Object_Drop_Collision_7215e4f3_56cb_4ca1_bea5_674b7bc4add9(objects::Drop& self);
void gml_Object_Drop_Collision_7a72b65f_4de4_4c95_9e9b_5ffef0eb915b(objects::Drop& self);
void gml_Object_Drop_Collision_ae17dbf4_4215_4c24_a1ab_5743efcc2b93(objects::Drop& self);
void gml_Object_Drop_Collision_c1b861e0_edd7_45d7_89e4_4050fd75dc89(objects::Drop& self);
void gml_Object_Drop_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Drop& self);
void gml_Object_Drop_Collision_de1272ab_9691_4a8b_b785_4bef79d3b170(objects::Drop& self);
void gml_Object_Drop_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d(objects::Drop& self);
void gml_Object_Drop_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::Drop& self);
void gml_Object_Drop_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Drop& self);
void gml_Object_Drop_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Drop& self);
void gml_Object_Drop_Create_0(objects::Drop& self);
void gml_Object_Drop_PreCreate_0(objects::Drop& self);
void gml_Object_Drop_Step_0(objects::Drop& self);
void gml_Object_DropSplash_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6(objects::DropSplash& self);
void gml_Object_DropSplash_Create_0(objects::DropSplash& self);
void gml_Object_DropSplash_Other_7(objects::DropSplash& self);
void gml_Object_DropSplash_PreCreate_0(objects::DropSplash& self);
void gml_Object_DumpsterLeft_Create_0(objects::DumpsterLeft& self);
void gml_Object_DumpsterLeft_Destroy_0(objects::DumpsterLeft& self);
void gml_Object_DumpsterLeft_Draw_0(objects::DumpsterLeft& self);
void gml_Object_DumpsterLeft_Other_7(objects::DumpsterLeft& self);
void gml_Object_DumpsterLeft_PreCreate_0(objects::DumpsterLeft& self);
void gml_Object_DumpsterLeft_Step_0(objects::DumpsterLeft& self);
void gml_Object_DumpsterRight_Create_0(objects::DumpsterRight& self);
void gml_Object_DumpsterRight_Destroy_0(objects::DumpsterRight& self);
void gml_Object_DumpsterRight_Draw_0(objects::DumpsterRight& self);
void gml_Object_DumpsterRight_Other_7(objects::DumpsterRight& self);
void gml_Object_DumpsterRight_PreCreate_0(objects::DumpsterRight& self);
void gml_Object_DumpsterRight_Step_0(objects::DumpsterRight& self);
void gml_Object_DustCloud_Create_0(objects::DustCloud& self);
void gml_Object_DustCloud_Other_7(objects::DustCloud& self);
void gml_Object_DustCloud_PreCreate_0(objects::DustCloud& self);
void gml_Object_DustFX_Alarm_0(objects::DustFX& self);
void gml_Object_DustFX_Create_0(objects::DustFX& self);
void gml_Object_DustFX_PreCreate_0(objects::DustFX& self);
void gml_Object_E31_Create_0(objects::E31& self);
void gml_Object_E31_PreCreate_0(objects::E31& self);
void gml_Object_E32_Create_0(objects::E32& self);
void gml_Object_E32_PreCreate_0(objects::E32& self);
void gml_Object_E33_Create_0(objects::E33& self);
void gml_Object_E33_PreCreate_0(objects::E33& self);
void gml_Object_E34_Alarm_1(objects::E34& self);
void gml_Object_E34_Create_0(objects::E34& self);
void gml_Object_E34_PreCreate_0(objects::E34& self);
void gml_Object_E3Balloon_Create_0(objects::E3Balloon& self);
void gml_Object_E3Balloon_PreCreate_0(objects::E3Balloon& self);
void gml_Object_E3DemoCont_Alarm_0(objects::E3DemoCont& self);
void gml_Object_E3DemoCont_Create_0(objects::E3DemoCont& self);
void gml_Object_E3DemoCont_PreCreate_0(objects::E3DemoCont& self);
void gml_Object_E3DemoCont_Step_0(objects::E3DemoCont& self);
void gml_Object_E3Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::E3Flame& self);
void gml_Object_E3Flame_Create_0(objects::E3Flame& self);
void gml_Object_E3Flame_Destroy_0(objects::E3Flame& self);
void gml_Object_E3Flame_Other_7(objects::E3Flame& self);
void gml_Object_E3Flame_PreCreate_0(objects::E3Flame& self);
void gml_Object_E3Generator1_Alarm_0(objects::E3Generator1& self);
void gml_Object_E3Generator1_PreCreate_0(objects::E3Generator1& self);
void gml_Object_E3Generator2_Alarm_0(objects::E3Generator2& self);
void gml_Object_E3Generator2_PreCreate_0(objects::E3Generator2& self);
void gml_Object_E3Generator3_Alarm_0(objects::E3Generator3& self);
void gml_Object_E3Generator3_PreCreate_0(objects::E3Generator3& self);
void gml_Object_E3Generator4_Alarm_0(objects::E3Generator4& self);
void gml_Object_E3Generator4_PreCreate_0(objects::E3Generator4& self);
void gml_Object_E3Generator5_Alarm_0(objects::E3Generator5& self);
void gml_Object_E3Generator5_PreCreate_0(objects::E3Generator5& self);
void gml_Object_E3Generator6_Alarm_0(objects::E3Generator6& self);
void gml_Object_E3Generator6_PreCreate_0(objects::E3Generator6& self);
void gml_Object_E3Switch_Alarm_0(objects::E3Switch& self);
void gml_Object_E3Switch_Alarm_1(objects::E3Switch& self);
void gml_Object_E3Switch_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::E3Switch& self);
void gml_Object_E3Switch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::E3Switch& self);
void gml_Object_E3Switch_Create_0(objects::E3Switch& self);
void gml_Object_E3Switch_PreCreate_0(objects::E3Switch& self);
void gml_Object_E3TV_Create_0(objects::E3TV& self);
void gml_Object_E3TV_PreCreate_0(objects::E3TV& self);
void gml_Object_E3TV_Step_0(objects::E3TV& self);
void gml_Object_E3_Panic_Create_0(objects::E3_Panic& self);
void gml_Object_E3_Panic_PreCreate_0(objects::E3_Panic& self);
void gml_Object_Echo_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Echo& self);
void gml_Object_Echo_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Echo& self);
void gml_Object_Echo_Other_0(objects::Echo& self);
void gml_Object_Echo_PreCreate_0(objects::Echo& self);
void gml_Object_Electricity_Create_0(objects::Electricity& self);
void gml_Object_Electricity_PreCreate_0(objects::Electricity& self);
void gml_Object_ElectricityV_PreCreate_0(objects::ElectricityV& self);
void gml_Object_Elwood_Create_0(objects::Elwood& self);
void gml_Object_Elwood_PreCreate_0(objects::Elwood& self);
void gml_Object_EndBoss_Alarm_0(objects::EndBoss& self);
void gml_Object_EndBoss_Alarm_1(objects::EndBoss& self);
void gml_Object_EndBoss_Alarm_2(objects::EndBoss& self);
void gml_Object_EndBoss_Alarm_3(objects::EndBoss& self);
void gml_Object_EndBoss_Alarm_4(objects::EndBoss& self);
void gml_Object_EndBoss_Create_0(objects::EndBoss& self);
void gml_Object_EndBoss_Draw_0(objects::EndBoss& self);
void gml_Object_EndBoss_PreCreate_0(objects::EndBoss& self);
void gml_Object_EndBoss_Step_0(objects::EndBoss& self);
void gml_Object_EndBubble_Create_0(objects::EndBubble& self);
void gml_Object_EndBubble_PreCreate_0(objects::EndBubble& self);
void gml_Object_EndBubble_Step_0(objects::EndBubble& self);
void gml_Object_EndofDemo_Draw_0(objects::EndofDemo& self);
void gml_Object_EndofDemo_PreCreate_0(objects::EndofDemo& self);
void gml_Object_ExploSmoke_Create_0(objects::ExploSmoke& self);
void gml_Object_ExploSmoke_Other_7(objects::ExploSmoke& self);
void gml_Object_ExploSmoke_PreCreate_0(objects::ExploSmoke& self);
void gml_Object_Explorer_Create_0(objects::Explorer& self);
void gml_Object_Explorer_PreCreate_0(objects::Explorer& self);
void gml_Object_Explorer_Step_0(objects::Explorer& self);
void gml_Object_Explosion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Explosion& self);
void gml_Object_Explosion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Explosion& self);
void gml_Object_Explosion_Create_0(objects::Explosion& self);
void gml_Object_Explosion_Other_7(objects::Explosion& self);
void gml_Object_Explosion_PreCreate_0(objects::Explosion& self);
void gml_Object_Eyepatch_Alarm_1(objects::Eyepatch& self);
void gml_Object_Eyepatch_Alarm_2(objects::Eyepatch& self);
void gml_Object_Eyepatch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Eyepatch& self);
void gml_Object_Eyepatch_Create_0(objects::Eyepatch& self);
void gml_Object_Eyepatch_PreCreate_0(objects::Eyepatch& self);
void gml_Object_Eyepatch_Step_0(objects::Eyepatch& self);
void gml_Object_EyepatchShank_Alarm_0(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_Collision_970bf09a_17d7_4462_9867_7a269540881a(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_Create_0(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_Other_7(objects::EyepatchShank& self);
void gml_Object_EyepatchShank_PreCreate_0(objects::EyepatchShank& self);
void gml_Object_FORCEDUN_PreCreate_0(objects::FORCEDUN& self);
void gml_Object_FORCEHOME_PreCreate_0(objects::FORCEHOME& self);
void gml_Object_FactoryGuard_Collision_a51b5607_ce48_4949_963d_78d7648b7b6c(objects::FactoryGuard& self);
void gml_Object_FactoryGuard_Create_0(objects::FactoryGuard& self);
void gml_Object_FactoryGuard_PreCreate_0(objects::FactoryGuard& self);
void gml_Object_FactoryGuardOld_Create_0(objects::FactoryGuardOld& self);
void gml_Object_FactoryGuardOld_PreCreate_0(objects::FactoryGuardOld& self);
void gml_Object_FactorySwitch_Alarm_0(objects::FactorySwitch& self);
void gml_Object_FactorySwitch_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::FactorySwitch& self);
void gml_Object_FactorySwitch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::FactorySwitch& self);
void gml_Object_FactorySwitch_Create_0(objects::FactorySwitch& self);
void gml_Object_FactorySwitch_Other_7(objects::FactorySwitch& self);
void gml_Object_FactorySwitch_PreCreate_0(objects::FactorySwitch& self);
void gml_Object_FactorySwitchController_Create_0(objects::FactorySwitchController& self);
void gml_Object_FactorySwitchController_Destroy_0(objects::FactorySwitchController& self);
void gml_Object_FactorySwitchController_PreCreate_0(objects::FactorySwitchController& self);
void gml_Object_FactorySwitchController_Step_0(objects::FactorySwitchController& self);
void gml_Object_FakeTrophy_Alarm_1(objects::FakeTrophy& self);
void gml_Object_FakeTrophy_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::FakeTrophy& self);
void gml_Object_FakeTrophy_Create_0(objects::FakeTrophy& self);
void gml_Object_FakeTrophy_PreCreate_0(objects::FakeTrophy& self);
void gml_Object_FarFall_PreCreate_0(objects::FarFall& self);
void gml_Object_FinalFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::FinalFlame& self);
void gml_Object_FinalFlame_Create_0(objects::FinalFlame& self);
void gml_Object_FinalFlame_Destroy_0(objects::FinalFlame& self);
void gml_Object_FinalFlame_Other_7(objects::FinalFlame& self);
void gml_Object_FinalFlame_PreCreate_0(objects::FinalFlame& self);
void gml_Object_FinalStairs_PreCreate_0(objects::FinalStairs& self);
void gml_Object_FinalSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::FinalSword& self);
void gml_Object_FinalSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::FinalSword& self);
void gml_Object_FinalSword_Create_0(objects::FinalSword& self);
void gml_Object_FinalSword_Other_0(objects::FinalSword& self);
void gml_Object_FinalSword_PreCreate_0(objects::FinalSword& self);
void gml_Object_FinalSword_Step_0(objects::FinalSword& self);
void gml_Object_FirstCroc_Create_0(objects::FirstCroc& self);
void gml_Object_FirstCroc_PreCreate_0(objects::FirstCroc& self);
void gml_Object_Fish_Create_0(objects::Fish& self);
void gml_Object_Fish_Other_0(objects::Fish& self);
void gml_Object_Fish_PreCreate_0(objects::Fish& self);
void gml_Object_Fisher2_Create_0(objects::Fisher2& self);
void gml_Object_Fisher2_PreCreate_0(objects::Fisher2& self);
void gml_Object_Fisherman_Create_0(objects::Fisherman& self);
void gml_Object_Fisherman_PreCreate_0(objects::Fisherman& self);
void gml_Object_Fishman_Create_0(objects::Fishman& self);
void gml_Object_Fishman_PreCreate_0(objects::Fishman& self);
void gml_Object_Fishman_Step_0(objects::Fishman& self);
void gml_Object_Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Flame& self);
void gml_Object_Flame_Create_0(objects::Flame& self);
void gml_Object_Flame_Destroy_0(objects::Flame& self);
void gml_Object_Flame_Other_7(objects::Flame& self);
void gml_Object_Flame_PreCreate_0(objects::Flame& self);
void gml_Object_FlameDoorPlus_Create_0(objects::FlameDoorPlus& self);
void gml_Object_FlameDoorPlus_PreCreate_0(objects::FlameDoorPlus& self);
void gml_Object_FlameDoorPlus_Step_0(objects::FlameDoorPlus& self);
void gml_Object_FlameFX_Create_0(objects::FlameFX& self);
void gml_Object_FlameFX_Other_7(objects::FlameFX& self);
void gml_Object_FlameFX_PreCreate_0(objects::FlameFX& self);
void gml_Object_FlatPig_Alarm_0(objects::FlatPig& self);
void gml_Object_FlatPig_Alarm_1(objects::FlatPig& self);
void gml_Object_FlatPig_Alarm_2(objects::FlatPig& self);
void gml_Object_FlatPig_Create_0(objects::FlatPig& self);
void gml_Object_FlatPig_PreCreate_0(objects::FlatPig& self);
void gml_Object_FlatPig_Step_0(objects::FlatPig& self);
void gml_Object_Fly_Alarm_0(objects::Fly& self);
void gml_Object_Fly_Create_0(objects::Fly& self);
void gml_Object_Fly_PreCreate_0(objects::Fly& self);
void gml_Object_FlySword_Create_0(objects::FlySword& self);
void gml_Object_FlySword_Other_0(objects::FlySword& self);
void gml_Object_FlySword_PreCreate_0(objects::FlySword& self);
void gml_Object_FlySword_Step_0(objects::FlySword& self);
void gml_Object_ForceSmallWaves_PreCreate_0(objects::ForceSmallWaves& self);
void gml_Object_FullVolume_PreCreate_0(objects::FullVolume& self);
void gml_Object_GameCont_Alarm_0(objects::GameCont& self);
void gml_Object_GameCont_Create_0(objects::GameCont& self);
void gml_Object_GameCont_KeyPress_82(objects::GameCont& self);
void gml_Object_GameCont_Other_4(objects::GameCont& self);
void gml_Object_GameCont_PreCreate_0(objects::GameCont& self);
void gml_Object_GameCont_Step_0(objects::GameCont& self);
void gml_Object_GameOver_Alarm_0(objects::GameOver& self);
void gml_Object_GameOver_Alarm_1(objects::GameOver& self);
void gml_Object_GameOver_Create_0(objects::GameOver& self);
void gml_Object_GameOver_Draw_0(objects::GameOver& self);
void gml_Object_GameOver_PreCreate_0(objects::GameOver& self);
void gml_Object_GameOver_Step_0(objects::GameOver& self);
void gml_Object_GameOverTile_Alarm_0(objects::GameOverTile& self);
void gml_Object_GameOverTile_Create_0(objects::GameOverTile& self);
void gml_Object_GameOverTile_Other_7(objects::GameOverTile& self);
void gml_Object_GameOverTile_PreCreate_0(objects::GameOverTile& self);
void gml_Object_Generator_Create_0(objects::Generator& self);
void gml_Object_Generator_Destroy_0(objects::Generator& self);
void gml_Object_Generator_PreCreate_0(objects::Generator& self);
void gml_Object_Ghost1A_Create_0(objects::Ghost1A& self);
void gml_Object_Ghost1A_PreCreate_0(objects::Ghost1A& self);
void gml_Object_Ghost1A_Step_0(objects::Ghost1A& self);
void gml_Object_Ghost1B_Create_0(objects::Ghost1B& self);
void gml_Object_Ghost1B_PreCreate_0(objects::Ghost1B& self);
void gml_Object_Ghost1B_Step_0(objects::Ghost1B& self);
void gml_Object_Ghost2A_Create_0(objects::Ghost2A& self);
void gml_Object_Ghost2A_PreCreate_0(objects::Ghost2A& self);
void gml_Object_Ghost2A_Step_0(objects::Ghost2A& self);
void gml_Object_Ghost2B_Create_0(objects::Ghost2B& self);
void gml_Object_Ghost2B_PreCreate_0(objects::Ghost2B& self);
void gml_Object_Ghost2B_Step_0(objects::Ghost2B& self);
void gml_Object_Ghost4A_Create_0(objects::Ghost4A& self);
void gml_Object_Ghost4A_PreCreate_0(objects::Ghost4A& self);
void gml_Object_Ghost4A_Step_0(objects::Ghost4A& self);
void gml_Object_Ghost4B_Create_0(objects::Ghost4B& self);
void gml_Object_Ghost4B_PreCreate_0(objects::Ghost4B& self);
void gml_Object_Ghost4B_Step_0(objects::Ghost4B& self);
void gml_Object_GhostTV_Create_0(objects::GhostTV& self);
void gml_Object_GhostTV_PreCreate_0(objects::GhostTV& self);
void gml_Object_GhostTV_Step_0(objects::GhostTV& self);
void gml_Object_GhostTVFinal_PreCreate_0(objects::GhostTVFinal& self);
void gml_Object_Golem_Alarm_0(objects::Golem& self);
void gml_Object_Golem_Alarm_1(objects::Golem& self);
void gml_Object_Golem_Alarm_2(objects::Golem& self);
void gml_Object_Golem_Alarm_3(objects::Golem& self);
void gml_Object_Golem_Alarm_4(objects::Golem& self);
void gml_Object_Golem_Alarm_6(objects::Golem& self);
void gml_Object_Golem_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Golem& self);
void gml_Object_Golem_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Golem& self);
void gml_Object_Golem_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Golem& self);
void gml_Object_Golem_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Golem& self);
void gml_Object_Golem_Create_0(objects::Golem& self);
void gml_Object_Golem_Destroy_0(objects::Golem& self);
void gml_Object_Golem_Draw_0(objects::Golem& self);
void gml_Object_Golem_PreCreate_0(objects::Golem& self);
void gml_Object_Golem_Step_0(objects::Golem& self);
void gml_Object_GolemWreck_Create_0(objects::GolemWreck& self);
void gml_Object_GolemWreck_PreCreate_0(objects::GolemWreck& self);
void gml_Object_Grass_Create_0(objects::Grass& self);
void gml_Object_Grass_PreCreate_0(objects::Grass& self);
void gml_Object_GraveDoor_Create_0(objects::GraveDoor& self);
void gml_Object_GraveDoor_Destroy_0(objects::GraveDoor& self);
void gml_Object_GraveDoor_PreCreate_0(objects::GraveDoor& self);
void gml_Object_GrillWash_Create_0(objects::GrillWash& self);
void gml_Object_GrillWash_PreCreate_0(objects::GrillWash& self);
void gml_Object_Grinder_Alarm_0(objects::Grinder& self);
void gml_Object_Grinder_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524(objects::Grinder& self);
void gml_Object_Grinder_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Grinder& self);
void gml_Object_Grinder_Create_0(objects::Grinder& self);
void gml_Object_Grinder_PreCreate_0(objects::Grinder& self);
void gml_Object_Grinder_Step_0(objects::Grinder& self);
void gml_Object_GrowPlant_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::GrowPlant& self);
void gml_Object_GrowPlant_Create_0(objects::GrowPlant& self);
void gml_Object_GrowPlant_PreCreate_0(objects::GrowPlant& self);
void gml_Object_HOME_Alarm_0(objects::HOME& self);
void gml_Object_HOME_Alarm_1(objects::HOME& self);
void gml_Object_HOME_Other_4(objects::HOME& self);
void gml_Object_HOME_PreCreate_0(objects::HOME& self);
void gml_Object_Hammock_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Hammock& self);
void gml_Object_Hammock_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Hammock& self);
void gml_Object_Hammock_Collision_91e9ba76_ec36_46c8_b92f_bd64d61255d0(objects::Hammock& self);
void gml_Object_Hammock_Create_0(objects::Hammock& self);
void gml_Object_Hammock_Destroy_0(objects::Hammock& self);
void gml_Object_Hammock_PreCreate_0(objects::Hammock& self);
void gml_Object_Hammock_Step_0(objects::Hammock& self);
void gml_Object_HammockDie_Create_0(objects::HammockDie& self);
void gml_Object_HammockDie_Other_7(objects::HammockDie& self);
void gml_Object_HammockDie_PreCreate_0(objects::HammockDie& self);
void gml_Object_HatGuy_Create_0(objects::HatGuy& self);
void gml_Object_HatGuy_PreCreate_0(objects::HatGuy& self);
void gml_Object_Hater_Create_0(objects::Hater& self);
void gml_Object_Hater_PreCreate_0(objects::Hater& self);
void gml_Object_HauntedFloor_Create_0(objects::HauntedFloor& self);
void gml_Object_HauntedFloor_PreCreate_0(objects::HauntedFloor& self);
void gml_Object_HauntedStairs_PreCreate_0(objects::HauntedStairs& self);
void gml_Object_HealthUp_Alarm_0(objects::HealthUp& self);
void gml_Object_HealthUp_Alarm_1(objects::HealthUp& self);
void gml_Object_HealthUp_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::HealthUp& self);
void gml_Object_HealthUp_Create_0(objects::HealthUp& self);
void gml_Object_HealthUp_PreCreate_0(objects::HealthUp& self);
void gml_Object_HeartWall_PreCreate_0(objects::HeartWall& self);
void gml_Object_HighWashE_PreCreate_0(objects::HighWashE& self);
void gml_Object_HighWashN_PreCreate_0(objects::HighWashN& self);
void gml_Object_HighWashNE_PreCreate_0(objects::HighWashNE& self);
void gml_Object_HighWashNW_PreCreate_0(objects::HighWashNW& self);
void gml_Object_HighWashS_PreCreate_0(objects::HighWashS& self);
void gml_Object_HighWashSE_PreCreate_0(objects::HighWashSE& self);
void gml_Object_HighWashSE2_PreCreate_0(objects::HighWashSE2& self);
void gml_Object_HighWashSW_PreCreate_0(objects::HighWashSW& self);
void gml_Object_HighWashSW2_PreCreate_0(objects::HighWashSW2& self);
void gml_Object_HighWashW_PreCreate_0(objects::HighWashW& self);
void gml_Object_HighwashNE2_PreCreate_0(objects::HighwashNE2& self);
void gml_Object_HighwashNW2_PreCreate_0(objects::HighwashNW2& self);
void gml_Object_HiltL_PreCreate_0(objects::HiltL& self);
void gml_Object_HiltPart_Alarm_0(objects::HiltPart& self);
void gml_Object_HiltPart_Create_0(objects::HiltPart& self);
void gml_Object_HiltPart_PreCreate_0(objects::HiltPart& self);
void gml_Object_HiltPart_Step_0(objects::HiltPart& self);
void gml_Object_HiltSpawner_Alarm_0(objects::HiltSpawner& self);
void gml_Object_HiltSpawner_Alarm_1(objects::HiltSpawner& self);
void gml_Object_HiltSpawner_Create_0(objects::HiltSpawner& self);
void gml_Object_HiltSpawner_PreCreate_0(objects::HiltSpawner& self);
void gml_Object_HitFX_PreCreate_0(objects::HitFX& self);
void gml_Object_HitFX_Step_0(objects::HitFX& self);
void gml_Object_HotelBell_Alarm_0(objects::HotelBell& self);
void gml_Object_HotelBell_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::HotelBell& self);
void gml_Object_HotelBell_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::HotelBell& self);
void gml_Object_HotelBell_Create_0(objects::HotelBell& self);
void gml_Object_HotelBell_Other_7(objects::HotelBell& self);
void gml_Object_HotelBell_PreCreate_0(objects::HotelBell& self);
void gml_Object_HotelDoor1Tot_Create_0(objects::HotelDoor1Tot& self);
void gml_Object_HotelDoor1Tot_PreCreate_0(objects::HotelDoor1Tot& self);
void gml_Object_HotelDoor6Tot_Create_0(objects::HotelDoor6Tot& self);
void gml_Object_HotelDoor6Tot_PreCreate_0(objects::HotelDoor6Tot& self);
void gml_Object_HotelDoorSpecific_PreCreate_0(objects::HotelDoorSpecific& self);
void gml_Object_HotelLadder_Alarm_0(objects::HotelLadder& self);
void gml_Object_HotelLadder_Create_0(objects::HotelLadder& self);
void gml_Object_HotelLadder_Draw_0(objects::HotelLadder& self);
void gml_Object_HotelLadder_PreCreate_0(objects::HotelLadder& self);
void gml_Object_HotelNeon_Alarm_0(objects::HotelNeon& self);
void gml_Object_HotelNeon_Create_0(objects::HotelNeon& self);
void gml_Object_HotelNeon_PreCreate_0(objects::HotelNeon& self);
void gml_Object_HotelPlant1_Create_0(objects::HotelPlant1& self);
void gml_Object_HotelPlant1_Destroy_0(objects::HotelPlant1& self);
void gml_Object_HotelPlant1_PreCreate_0(objects::HotelPlant1& self);
void gml_Object_HotelPlant2_Create_0(objects::HotelPlant2& self);
void gml_Object_HotelPlant2_Destroy_0(objects::HotelPlant2& self);
void gml_Object_HotelPlant2_PreCreate_0(objects::HotelPlant2& self);
void gml_Object_HotelPlant3_Create_0(objects::HotelPlant3& self);
void gml_Object_HotelPlant3_PreCreate_0(objects::HotelPlant3& self);
void gml_Object_HotelRoof_PreCreate_0(objects::HotelRoof& self);
void gml_Object_HotelRoofMask_Create_0(objects::HotelRoofMask& self);
void gml_Object_HotelRoofMask_PreCreate_0(objects::HotelRoofMask& self);
void gml_Object_HotelRoofTrigger_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::HotelRoofTrigger& self);
void gml_Object_HotelRoofTrigger_PreCreate_0(objects::HotelRoofTrigger& self);
void gml_Object_HouseCorner_PreCreate_0(objects::HouseCorner& self);
void gml_Object_HouseFX_Create_0(objects::HouseFX& self);
void gml_Object_HouseFX_Other_7(objects::HouseFX& self);
void gml_Object_HouseFX_PreCreate_0(objects::HouseFX& self);
void gml_Object_HouseFlyer_Collision_fec99eaa_b28e_48c9_9cc8_c75ab7ecb5fb(objects::HouseFlyer& self);
void gml_Object_HouseFlyer_Create_0(objects::HouseFlyer& self);
void gml_Object_HouseFlyer_PreCreate_0(objects::HouseFlyer& self);
void gml_Object_HouseFlyer_Step_0(objects::HouseFlyer& self);
void gml_Object_HouseText_Create_0(objects::HouseText& self);
void gml_Object_HouseText_PreCreate_0(objects::HouseText& self);
void gml_Object_HouseUnlock_Create_0(objects::HouseUnlock& self);
void gml_Object_HouseUnlock_PreCreate_0(objects::HouseUnlock& self);
void gml_Object_ITPerson_Create_0(objects::ITPerson& self);
void gml_Object_ITPerson_PreCreate_0(objects::ITPerson& self);
void gml_Object_Invert_Alarm_0(objects::Invert& self);
void gml_Object_Invert_Alarm_1(objects::Invert& self);
void gml_Object_Invert_Draw_0(objects::Invert& self);
void gml_Object_Invert_PreCreate_0(objects::Invert& self);
void gml_Object_Invert_Step_0(objects::Invert& self);
void gml_Object_InvertRing_Draw_0(objects::InvertRing& self);
void gml_Object_InvertRing_PreCreate_0(objects::InvertRing& self);
void gml_Object_InvertRing_Step_0(objects::InvertRing& self);
void gml_Object_IslandMachine1_Create_0(objects::IslandMachine1& self);
void gml_Object_IslandMachine1_PreCreate_0(objects::IslandMachine1& self);
void gml_Object_IslandMachine1_Step_0(objects::IslandMachine1& self);
void gml_Object_IslandMachine2_Create_0(objects::IslandMachine2& self);
void gml_Object_IslandMachine2_PreCreate_0(objects::IslandMachine2& self);
void gml_Object_IslandMachine2_Step_0(objects::IslandMachine2& self);
void gml_Object_IslandMachine3_Create_0(objects::IslandMachine3& self);
void gml_Object_IslandMachine3_PreCreate_0(objects::IslandMachine3& self);
void gml_Object_IslandMachine3_Step_0(objects::IslandMachine3& self);
void gml_Object_IslandMachineSound_Create_0(objects::IslandMachineSound& self);
void gml_Object_IslandMachineSound_Other_5(objects::IslandMachineSound& self);
void gml_Object_IslandMachineSound_PreCreate_0(objects::IslandMachineSound& self);
void gml_Object_IslandMachineSound_Step_0(objects::IslandMachineSound& self);
void gml_Object_ItemBasement_Create_0(objects::ItemBasement& self);
void gml_Object_ItemBasement_PreCreate_0(objects::ItemBasement& self);
void gml_Object_ItemBoat_Create_0(objects::ItemBoat& self);
void gml_Object_ItemBoat_PreCreate_0(objects::ItemBoat& self);
void gml_Object_ItemBrokenSword_Create_0(objects::ItemBrokenSword& self);
void gml_Object_ItemBrokenSword_Destroy_0(objects::ItemBrokenSword& self);
void gml_Object_ItemBrokenSword_PreCreate_0(objects::ItemBrokenSword& self);
void gml_Object_ItemCamera_Create_0(objects::ItemCamera& self);
void gml_Object_ItemCamera_PreCreate_0(objects::ItemCamera& self);
void gml_Object_ItemCoffee_Create_0(objects::ItemCoffee& self);
void gml_Object_ItemCoffee_PreCreate_0(objects::ItemCoffee& self);
void gml_Object_ItemCurse_Create_0(objects::ItemCurse& self);
void gml_Object_ItemCurse_PreCreate_0(objects::ItemCurse& self);
void gml_Object_ItemE3TV_Alarm_0(objects::ItemE3TV& self);
void gml_Object_ItemE3TV_Alarm_1(objects::ItemE3TV& self);
void gml_Object_ItemE3TV_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ItemE3TV& self);
void gml_Object_ItemE3TV_Create_0(objects::ItemE3TV& self);
void gml_Object_ItemE3TV_PreCreate_0(objects::ItemE3TV& self);
void gml_Object_ItemExtinguisher_Create_0(objects::ItemExtinguisher& self);
void gml_Object_ItemExtinguisher_PreCreate_0(objects::ItemExtinguisher& self);
void gml_Object_ItemFlashLight_Create_0(objects::ItemFlashLight& self);
void gml_Object_ItemFlashLight_PreCreate_0(objects::ItemFlashLight& self);
void gml_Object_ItemGlove_Create_0(objects::ItemGlove& self);
void gml_Object_ItemGlove_PreCreate_0(objects::ItemGlove& self);
void gml_Object_ItemGot_Alarm_0(objects::ItemGot& self);
void gml_Object_ItemGot_Alarm_1(objects::ItemGot& self);
void gml_Object_ItemGot_Alarm_2(objects::ItemGot& self);
void gml_Object_ItemGot_Create_0(objects::ItemGot& self);
void gml_Object_ItemGot_Destroy_0(objects::ItemGot& self);
void gml_Object_ItemGot_Draw_0(objects::ItemGot& self);
void gml_Object_ItemGot_PreCreate_0(objects::ItemGot& self);
void gml_Object_ItemGot_Step_2(objects::ItemGot& self);
void gml_Object_ItemGrinder_Create_0(objects::ItemGrinder& self);
void gml_Object_ItemGrinder_PreCreate_0(objects::ItemGrinder& self);
void gml_Object_ItemKey_Create_0(objects::ItemKey& self);
void gml_Object_ItemKey_PreCreate_0(objects::ItemKey& self);
void gml_Object_ItemMegaSword_Create_0(objects::ItemMegaSword& self);
void gml_Object_ItemMegaSword_Destroy_0(objects::ItemMegaSword& self);
void gml_Object_ItemMegaSword_PreCreate_0(objects::ItemMegaSword& self);
void gml_Object_ItemPressPass_Create_0(objects::ItemPressPass& self);
void gml_Object_ItemPressPass_PreCreate_0(objects::ItemPressPass& self);
void gml_Object_ItemShoes_Create_0(objects::ItemShoes& self);
void gml_Object_ItemShoes_PreCreate_0(objects::ItemShoes& self);
void gml_Object_ItemSwim_Create_0(objects::ItemSwim& self);
void gml_Object_ItemSwim_PreCreate_0(objects::ItemSwim& self);
void gml_Object_ItemSword_Create_0(objects::ItemSword& self);
void gml_Object_ItemSword_PreCreate_0(objects::ItemSword& self);
void gml_Object_ItemThrow_Create_0(objects::ItemThrow& self);
void gml_Object_ItemThrow_PreCreate_0(objects::ItemThrow& self);
void gml_Object_ItemTrophy_Create_0(objects::ItemTrophy& self);
void gml_Object_ItemTrophy_PreCreate_0(objects::ItemTrophy& self);
void gml_Object_ItemTurboInk_Create_0(objects::ItemTurboInk& self);
void gml_Object_ItemTurboInk_PreCreate_0(objects::ItemTurboInk& self);
void gml_Object_ItemWateringCan_Create_0(objects::ItemWateringCan& self);
void gml_Object_ItemWateringCan_PreCreate_0(objects::ItemWateringCan& self);
void gml_Object_Jake_Create_0(objects::Jake& self);
void gml_Object_Jake_PreCreate_0(objects::Jake& self);
void gml_Object_Jake_Step_0(objects::Jake& self);
void gml_Object_Jay_Create_0(objects::Jay& self);
void gml_Object_Jay_PreCreate_0(objects::Jay& self);
void gml_Object_Jukebox_Create_0(objects::Jukebox& self);
void gml_Object_Jukebox_Destroy_0(objects::Jukebox& self);
void gml_Object_Jukebox_Draw_0(objects::Jukebox& self);
void gml_Object_Jukebox_Other_5(objects::Jukebox& self);
void gml_Object_Jukebox_PreCreate_0(objects::Jukebox& self);
void gml_Object_Jukebox_Step_0(objects::Jukebox& self);
void gml_Object_JukeboxSound_Create_0(objects::JukeboxSound& self);
void gml_Object_JukeboxSound_Other_5(objects::JukeboxSound& self);
void gml_Object_JukeboxSound_PreCreate_0(objects::JukeboxSound& self);
void gml_Object_JukeboxSound_Step_0(objects::JukeboxSound& self);
void gml_Object_JukeboxSoundOutside_Create_0(objects::JukeboxSoundOutside& self);
void gml_Object_JukeboxSoundOutside_Other_5(objects::JukeboxSoundOutside& self);
void gml_Object_JukeboxSoundOutside_PreCreate_0(objects::JukeboxSoundOutside& self);
void gml_Object_JukeboxSoundOutside_Step_0(objects::JukeboxSoundOutside& self);
void gml_Object_KillWallPlus_Create_0(objects::KillWallPlus& self);
void gml_Object_KillWallPlus_PreCreate_0(objects::KillWallPlus& self);
void gml_Object_KillWallPlus_Step_0(objects::KillWallPlus& self);
void gml_Object_LHDoorTop_Create_0(objects::LHDoorTop& self);
void gml_Object_LHDoorTop_PreCreate_0(objects::LHDoorTop& self);
void gml_Object_LHMask_PreCreate_0(objects::LHMask& self);
void gml_Object_LHouseSwimCheck_Create_0(objects::LHouseSwimCheck& self);
void gml_Object_LHouseSwimCheck_PreCreate_0(objects::LHouseSwimCheck& self);
void gml_Object_LabTerminal1_Create_0(objects::LabTerminal1& self);
void gml_Object_LabTerminal1_PreCreate_0(objects::LabTerminal1& self);
void gml_Object_LabTerminal2_Create_0(objects::LabTerminal2& self);
void gml_Object_LabTerminal2_PreCreate_0(objects::LabTerminal2& self);
void gml_Object_LabTerminal3_Create_0(objects::LabTerminal3& self);
void gml_Object_LabTerminal3_PreCreate_0(objects::LabTerminal3& self);
void gml_Object_LabTerminalAll_Create_0(objects::LabTerminalAll& self);
void gml_Object_LabTerminalAll_PreCreate_0(objects::LabTerminalAll& self);
void gml_Object_Ladder_PreCreate_0(objects::Ladder& self);
void gml_Object_LaserWall_Create_0(objects::LaserWall& self);
void gml_Object_LaserWall_PreCreate_0(objects::LaserWall& self);
void gml_Object_Lava_Alarm_0(objects::Lava& self);
void gml_Object_Lava_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Lava& self);
void gml_Object_Lava_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Lava& self);
void gml_Object_Lava_Create_0(objects::Lava& self);
void gml_Object_Lava_PreCreate_0(objects::Lava& self);
void gml_Object_LavaBubble_Create_0(objects::LavaBubble& self);
void gml_Object_LavaBubble_Other_7(objects::LavaBubble& self);
void gml_Object_LavaBubble_PreCreate_0(objects::LavaBubble& self);
void gml_Object_Leaf_Create_0(objects::Leaf& self);
void gml_Object_Leaf_PreCreate_0(objects::Leaf& self);
void gml_Object_LeafFX_Create_0(objects::LeafFX& self);
void gml_Object_LeafFX_PreCreate_0(objects::LeafFX& self);
void gml_Object_LeafFX_Step_0(objects::LeafFX& self);
void gml_Object_LifeSafer_Create_0(objects::LifeSafer& self);
void gml_Object_LifeSafer_Destroy_0(objects::LifeSafer& self);
void gml_Object_LifeSafer_PreCreate_0(objects::LifeSafer& self);
void gml_Object_LifeSaferFall_Create_0(objects::LifeSaferFall& self);
void gml_Object_LifeSaferFall_PreCreate_0(objects::LifeSaferFall& self);
void gml_Object_LifeSaferFall_Step_0(objects::LifeSaferFall& self);
void gml_Object_LightHouseDoor_Create_0(objects::LightHouseDoor& self);
void gml_Object_LightHouseDoor_PreCreate_0(objects::LightHouseDoor& self);
void gml_Object_LightHouseDoor_Step_0(objects::LightHouseDoor& self);
void gml_Object_LightHouseLight_Create_0(objects::LightHouseLight& self);
void gml_Object_LightHouseLight_PreCreate_0(objects::LightHouseLight& self);
void gml_Object_LilRat_Create_0(objects::LilRat& self);
void gml_Object_LilRat_PreCreate_0(objects::LilRat& self);
void gml_Object_LilRat_Step_0(objects::LilRat& self);
void gml_Object_LilyBot_Other_7(objects::LilyBot& self);
void gml_Object_LilyBot_PreCreate_0(objects::LilyBot& self);
void gml_Object_LilyTop_Alarm_0(objects::LilyTop& self);
void gml_Object_LilyTop_Create_0(objects::LilyTop& self);
void gml_Object_LilyTop_Other_7(objects::LilyTop& self);
void gml_Object_LilyTop_PreCreate_0(objects::LilyTop& self);
void gml_Object_MachineExploBase_PreCreate_0(objects::MachineExploBase& self);
void gml_Object_MagicFX_Create_0(objects::MagicFX& self);
void gml_Object_MagicFX_Other_7(objects::MagicFX& self);
void gml_Object_MagicFX_PreCreate_0(objects::MagicFX& self);
void gml_Object_Mail_Create_0(objects::Mail& self);
void gml_Object_Mail_Draw_0(objects::Mail& self);
void gml_Object_Mail_PreCreate_0(objects::Mail& self);
void gml_Object_MailboxNew_Create_0(objects::MailboxNew& self);
void gml_Object_MailboxNew_Destroy_0(objects::MailboxNew& self);
void gml_Object_MailboxNew_Draw_0(objects::MailboxNew& self);
void gml_Object_MailboxNew_Other_7(objects::MailboxNew& self);
void gml_Object_MailboxNew_PreCreate_0(objects::MailboxNew& self);
void gml_Object_MailboxNew_Step_0(objects::MailboxNew& self);
void gml_Object_MailboxOld_Create_0(objects::MailboxOld& self);
void gml_Object_MailboxOld_Destroy_0(objects::MailboxOld& self);
void gml_Object_MailboxOld_PreCreate_0(objects::MailboxOld& self);
void gml_Object_MainMenu_Alarm_0(objects::MainMenu& self);
void gml_Object_MainMenu_Create_0(objects::MainMenu& self);
void gml_Object_MainMenu_Destroy_0(objects::MainMenu& self);
void gml_Object_MainMenu_Draw_0(objects::MainMenu& self);
void gml_Object_MainMenu_PreCreate_0(objects::MainMenu& self);
void gml_Object_MainMenu_Step_0(objects::MainMenu& self);
void gml_Object_MakeShark_Create_0(objects::MakeShark& self);
void gml_Object_MakeShark_PreCreate_0(objects::MakeShark& self);
void gml_Object_MakeThorsten0_Create_0(objects::MakeThorsten0& self);
void gml_Object_MakeThorsten0_PreCreate_0(objects::MakeThorsten0& self);
void gml_Object_MakeThorsten1_Create_0(objects::MakeThorsten1& self);
void gml_Object_MakeThorsten1_PreCreate_0(objects::MakeThorsten1& self);
void gml_Object_MakeThorsten2_Create_0(objects::MakeThorsten2& self);
void gml_Object_MakeThorsten2_PreCreate_0(objects::MakeThorsten2& self);
void gml_Object_MakeThorsten2_Step_0(objects::MakeThorsten2& self);
void gml_Object_MakeThorsten3_PreCreate_0(objects::MakeThorsten3& self);
void gml_Object_MakeThorsten3_Step_0(objects::MakeThorsten3& self);
void gml_Object_MakeThorsten4_Create_0(objects::MakeThorsten4& self);
void gml_Object_MakeThorsten4_PreCreate_0(objects::MakeThorsten4& self);
void gml_Object_MakeThorsten5_Create_0(objects::MakeThorsten5& self);
void gml_Object_MakeThorsten5_PreCreate_0(objects::MakeThorsten5& self);
void gml_Object_MakeThorsten6_Create_0(objects::MakeThorsten6& self);
void gml_Object_MakeThorsten6_PreCreate_0(objects::MakeThorsten6& self);
void gml_Object_MapTester_Create_0(objects::MapTester& self);
void gml_Object_MapTester_Draw_0(objects::MapTester& self);
void gml_Object_MapTester_Draw_64(objects::MapTester& self);
void gml_Object_MapTester_KeyPress_27(objects::MapTester& self);
void gml_Object_MapTester_PreCreate_0(objects::MapTester& self);
void gml_Object_MapTester_Step_0(objects::MapTester& self);
void gml_Object_MaryA_Create_0(objects::MaryA& self);
void gml_Object_MaryA_PreCreate_0(objects::MaryA& self);
void gml_Object_MaryA_Step_0(objects::MaryA& self);
void gml_Object_MaryB_Create_0(objects::MaryB& self);
void gml_Object_MaryB_PreCreate_0(objects::MaryB& self);
void gml_Object_MaryB_Step_0(objects::MaryB& self);
void gml_Object_MaryC_Create_0(objects::MaryC& self);
void gml_Object_MaryC_PreCreate_0(objects::MaryC& self);
void gml_Object_MaryC_Step_0(objects::MaryC& self);
void gml_Object_MaryConsole_Create_0(objects::MaryConsole& self);
void gml_Object_MaryConsole_PreCreate_0(objects::MaryConsole& self);
void gml_Object_MaryConsole_Step_0(objects::MaryConsole& self);
void gml_Object_MaryCredits_Alarm_0(objects::MaryCredits& self);
void gml_Object_MaryCredits_Alarm_9(objects::MaryCredits& self);
void gml_Object_MaryCredits_Collision_3c9d84ab_a345_42a4_9b5c_7685b5661197(objects::MaryCredits& self);
void gml_Object_MaryCredits_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90(objects::MaryCredits& self);
void gml_Object_MaryCredits_Create_0(objects::MaryCredits& self);
void gml_Object_MaryCredits_PreCreate_0(objects::MaryCredits& self);
void gml_Object_MaryCredits_Step_0(objects::MaryCredits& self);
void gml_Object_MaryEndingSkeleton_Create_0(objects::MaryEndingSkeleton& self);
void gml_Object_MaryEndingSkeleton_Other_7(objects::MaryEndingSkeleton& self);
void gml_Object_MaryEndingSkeleton_PreCreate_0(objects::MaryEndingSkeleton& self);
void gml_Object_Mechanic_Create_0(objects::Mechanic& self);
void gml_Object_Mechanic_PreCreate_0(objects::Mechanic& self);
void gml_Object_MegaLaser_Collision_197cf7fc_aacb_458b_a5b1_de7c441dbca2(objects::MegaLaser& self);
void gml_Object_MegaLaser_Create_0(objects::MegaLaser& self);
void gml_Object_MegaLaser_Destroy_0(objects::MegaLaser& self);
void gml_Object_MegaLaser_Other_0(objects::MegaLaser& self);
void gml_Object_MegaLaser_Other_5(objects::MegaLaser& self);
void gml_Object_MegaLaser_PreCreate_0(objects::MegaLaser& self);
void gml_Object_MegaLaser_Step_0(objects::MegaLaser& self);
void gml_Object_MegaLaserCorpse_Alarm_0(objects::MegaLaserCorpse& self);
void gml_Object_MegaLaserCorpse_Create_0(objects::MegaLaserCorpse& self);
void gml_Object_MegaLaserCorpse_PreCreate_0(objects::MegaLaserCorpse& self);
void gml_Object_MenuBossFX_PreCreate_0(objects::MenuBossFX& self);
void gml_Object_MenuBossFX_Step_0(objects::MenuBossFX& self);
void gml_Object_MenuSparkleFX_PreCreate_0(objects::MenuSparkleFX& self);
void gml_Object_MenuSparkleFX_Step_0(objects::MenuSparkleFX& self);
void gml_Object_MineLight_Create_0(objects::MineLight& self);
void gml_Object_MineLight_Destroy_0(objects::MineLight& self);
void gml_Object_MineLight_PreCreate_0(objects::MineLight& self);
void gml_Object_Miner1_Create_0(objects::Miner1& self);
void gml_Object_Miner1_PreCreate_0(objects::Miner1& self);
void gml_Object_Miner2_Create_0(objects::Miner2& self);
void gml_Object_Miner2_PreCreate_0(objects::Miner2& self);
void gml_Object_Miner3_Create_0(objects::Miner3& self);
void gml_Object_Miner3_PreCreate_0(objects::Miner3& self);
void gml_Object_Miner3_Step_0(objects::Miner3& self);
void gml_Object_ModeGot_Alarm_0(objects::ModeGot& self);
void gml_Object_ModeGot_Alarm_1(objects::ModeGot& self);
void gml_Object_ModeGot_Create_0(objects::ModeGot& self);
void gml_Object_ModeGot_Destroy_0(objects::ModeGot& self);
void gml_Object_ModeGot_Draw_0(objects::ModeGot& self);
void gml_Object_ModeGot_PreCreate_0(objects::ModeGot& self);
void gml_Object_ModeGot_Step_2(objects::ModeGot& self);
void gml_Object_Moose_Create_0(objects::Moose& self);
void gml_Object_Moose_PreCreate_0(objects::Moose& self);
void gml_Object_Moose_Step_2(objects::Moose& self);
void gml_Object_MooseHotel_Create_0(objects::MooseHotel& self);
void gml_Object_MooseHotel_PreCreate_0(objects::MooseHotel& self);
void gml_Object_Mosquito_Alarm_0(objects::Mosquito& self);
void gml_Object_Mosquito_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Mosquito& self);
void gml_Object_Mosquito_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Mosquito& self);
void gml_Object_Mosquito_Create_0(objects::Mosquito& self);
void gml_Object_Mosquito_Other_5(objects::Mosquito& self);
void gml_Object_Mosquito_PreCreate_0(objects::Mosquito& self);
void gml_Object_Mosquito_Step_0(objects::Mosquito& self);
void gml_Object_MusCont_Alarm_0(objects::MusCont& self);
void gml_Object_MusCont_Create_0(objects::MusCont& self);
void gml_Object_MusCont_Other_4(objects::MusCont& self);
void gml_Object_MusCont_PreCreate_0(objects::MusCont& self);
void gml_Object_Mushroom_Create_0(objects::Mushroom& self);
void gml_Object_Mushroom_PreCreate_0(objects::Mushroom& self);
void gml_Object_MusicBoss_Create_0(objects::MusicBoss& self);
void gml_Object_MusicBoss_PreCreate_0(objects::MusicBoss& self);
void gml_Object_MusicDesert_Create_0(objects::MusicDesert& self);
void gml_Object_MusicDesert_PreCreate_0(objects::MusicDesert& self);
void gml_Object_MusicFinal_Create_0(objects::MusicFinal& self);
void gml_Object_MusicFinal_PreCreate_0(objects::MusicFinal& self);
void gml_Object_MusicForest_Create_0(objects::MusicForest& self);
void gml_Object_MusicForest_PreCreate_0(objects::MusicForest& self);
void gml_Object_MusicGhost_Create_0(objects::MusicGhost& self);
void gml_Object_MusicGhost_PreCreate_0(objects::MusicGhost& self);
void gml_Object_MusicIsland_Create_0(objects::MusicIsland& self);
void gml_Object_MusicIsland_PreCreate_0(objects::MusicIsland& self);
void gml_Object_MusicNone_PreCreate_0(objects::MusicNone& self);
void gml_Object_MusicNorth_Create_0(objects::MusicNorth& self);
void gml_Object_MusicNorth_PreCreate_0(objects::MusicNorth& self);
void gml_Object_NPCBandit_Alarm_0(objects::NPCBandit& self);
void gml_Object_NPCBandit_Alarm_1(objects::NPCBandit& self);
void gml_Object_NPCBandit_Alarm_2(objects::NPCBandit& self);
void gml_Object_NPCBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::NPCBandit& self);
void gml_Object_NPCBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::NPCBandit& self);
void gml_Object_NPCBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::NPCBandit& self);
void gml_Object_NPCBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::NPCBandit& self);
void gml_Object_NPCBandit_Create_0(objects::NPCBandit& self);
void gml_Object_NPCBandit_Destroy_0(objects::NPCBandit& self);
void gml_Object_NPCBandit_Draw_0(objects::NPCBandit& self);
void gml_Object_NPCBandit_PreCreate_0(objects::NPCBandit& self);
void gml_Object_NPCBandit_Step_0(objects::NPCBandit& self);
void gml_Object_NPCBanditHotel_Create_0(objects::NPCBanditHotel& self);
void gml_Object_NPCBanditHotel_PreCreate_0(objects::NPCBanditHotel& self);
void gml_Object_NPCBanditTalk_Create_0(objects::NPCBanditTalk& self);
void gml_Object_NPCBanditTalk_PreCreate_0(objects::NPCBanditTalk& self);
void gml_Object_NPCBanditTalk_Step_0(objects::NPCBanditTalk& self);
void gml_Object_OLDPlayAmbJukeboxOLD_Create_0(objects::OLDPlayAmbJukeboxOLD& self);
void gml_Object_OLDPlayAmbJukeboxOLD_PreCreate_0(objects::OLDPlayAmbJukeboxOLD& self);
void gml_Object_OasisBoss_Alarm_0(objects::OasisBoss& self);
void gml_Object_OasisBoss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::OasisBoss& self);
void gml_Object_OasisBoss_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::OasisBoss& self);
void gml_Object_OasisBoss_Create_0(objects::OasisBoss& self);
void gml_Object_OasisBoss_Destroy_0(objects::OasisBoss& self);
void gml_Object_OasisBoss_PreCreate_0(objects::OasisBoss& self);
void gml_Object_OasisBoss_Step_0(objects::OasisBoss& self);
void gml_Object_OasisBoss_Step_2(objects::OasisBoss& self);
void gml_Object_OasisBossSpawn_Create_0(objects::OasisBossSpawn& self);
void gml_Object_OasisBossSpawn_Other_7(objects::OasisBossSpawn& self);
void gml_Object_OasisBossSpawn_PreCreate_0(objects::OasisBossSpawn& self);
void gml_Object_OasisBossSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Create_0(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Other_0(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_PreCreate_0(objects::OasisBossSword& self);
void gml_Object_OasisBossSword_Step_0(objects::OasisBossSword& self);
void gml_Object_OasisBossTalk_Alarm_0(objects::OasisBossTalk& self);
void gml_Object_OasisBossTalk_Create_0(objects::OasisBossTalk& self);
void gml_Object_OasisBossTalk_PreCreate_0(objects::OasisBossTalk& self);
void gml_Object_Octopus_Create_0(objects::Octopus& self);
void gml_Object_Octopus_PreCreate_0(objects::Octopus& self);
void gml_Object_Octopus_Step_0(objects::Octopus& self);
void gml_Object_OldPerson_Create_0(objects::OldPerson& self);
void gml_Object_OldPerson_PreCreate_0(objects::OldPerson& self);
void gml_Object_OldPerson_Step_0(objects::OldPerson& self);
void gml_Object_PalmLeafFX_Create_0(objects::PalmLeafFX& self);
void gml_Object_PalmLeafFX_PreCreate_0(objects::PalmLeafFX& self);
void gml_Object_PalmLeafFX_Step_0(objects::PalmLeafFX& self);
void gml_Object_PaperStack_Create_0(objects::PaperStack& self);
void gml_Object_PaperStack_Destroy_0(objects::PaperStack& self);
void gml_Object_PaperStack_PreCreate_0(objects::PaperStack& self);
void gml_Object_Part1Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Part1Stab& self);
void gml_Object_Part1Stab_Create_0(objects::Part1Stab& self);
void gml_Object_Part1Stab_Other_7(objects::Part1Stab& self);
void gml_Object_Part1Stab_PreCreate_0(objects::Part1Stab& self);
void gml_Object_Part1Stab_Step_0(objects::Part1Stab& self);
void gml_Object_Part2Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Part2Stab& self);
void gml_Object_Part2Stab_Create_0(objects::Part2Stab& self);
void gml_Object_Part2Stab_Other_7(objects::Part2Stab& self);
void gml_Object_Part2Stab_PreCreate_0(objects::Part2Stab& self);
void gml_Object_Part2Stab_Step_0(objects::Part2Stab& self);
void gml_Object_PauseMenu_Create_0(objects::PauseMenu& self);
void gml_Object_PauseMenu_Draw_0(objects::PauseMenu& self);
void gml_Object_PauseMenu_PreCreate_0(objects::PauseMenu& self);
void gml_Object_PauseMenu_Step_0(objects::PauseMenu& self);
void gml_Object_Photo_Alarm_0(objects::Photo& self);
void gml_Object_Photo_Alarm_1(objects::Photo& self);
void gml_Object_Photo_Create_0(objects::Photo& self);
void gml_Object_Photo_Draw_0(objects::Photo& self);
void gml_Object_Photo_Other_5(objects::Photo& self);
void gml_Object_Photo_PreCreate_0(objects::Photo& self);
void gml_Object_Photo_Step_0(objects::Photo& self);
void gml_Object_PhotoLaptop_Create_0(objects::PhotoLaptop& self);
void gml_Object_PhotoLaptop_PreCreate_0(objects::PhotoLaptop& self);
void gml_Object_PhotoLaptop_Step_0(objects::PhotoLaptop& self);
void gml_Object_Photographer_Create_0(objects::Photographer& self);
void gml_Object_Photographer_PreCreate_0(objects::Photographer& self);
void gml_Object_Photographer_Step_0(objects::Photographer& self);
void gml_Object_Pig_Create_0(objects::Pig& self);
void gml_Object_Pig_PreCreate_0(objects::Pig& self);
void gml_Object_Pig_Step_0(objects::Pig& self);
void gml_Object_PigHotel_Create_0(objects::PigHotel& self);
void gml_Object_PigHotel_PreCreate_0(objects::PigHotel& self);
void gml_Object_PlayAmbBasement_Create_0(objects::PlayAmbBasement& self);
void gml_Object_PlayAmbBasement_PreCreate_0(objects::PlayAmbBasement& self);
void gml_Object_PlayAmbDesert_Create_0(objects::PlayAmbDesert& self);
void gml_Object_PlayAmbDesert_PreCreate_0(objects::PlayAmbDesert& self);
void gml_Object_PlayAmbDungeon_Create_0(objects::PlayAmbDungeon& self);
void gml_Object_PlayAmbDungeon_PreCreate_0(objects::PlayAmbDungeon& self);
void gml_Object_PlayAmbFactory_Create_0(objects::PlayAmbFactory& self);
void gml_Object_PlayAmbFactory_PreCreate_0(objects::PlayAmbFactory& self);
void gml_Object_PlayAmbFactoryFire_Create_0(objects::PlayAmbFactoryFire& self);
void gml_Object_PlayAmbFactoryFire_PreCreate_0(objects::PlayAmbFactoryFire& self);
void gml_Object_PlayAmbFinalFight_Create_0(objects::PlayAmbFinalFight& self);
void gml_Object_PlayAmbFinalFight_PreCreate_0(objects::PlayAmbFinalFight& self);
void gml_Object_PlayAmbMine_Create_0(objects::PlayAmbMine& self);
void gml_Object_PlayAmbMine_PreCreate_0(objects::PlayAmbMine& self);
void gml_Object_PlayAmbNone_Create_0(objects::PlayAmbNone& self);
void gml_Object_PlayAmbNone_PreCreate_0(objects::PlayAmbNone& self);
void gml_Object_PlayAmbOasis_Create_0(objects::PlayAmbOasis& self);
void gml_Object_PlayAmbOasis_PreCreate_0(objects::PlayAmbOasis& self);
void gml_Object_PlayAmbOcean_Create_0(objects::PlayAmbOcean& self);
void gml_Object_PlayAmbOcean_PreCreate_0(objects::PlayAmbOcean& self);
void gml_Object_PlayAmbSewer_Create_0(objects::PlayAmbSewer& self);
void gml_Object_PlayAmbSewer_PreCreate_0(objects::PlayAmbSewer& self);
void gml_Object_PlayAmbSwamp_Create_0(objects::PlayAmbSwamp& self);
void gml_Object_PlayAmbSwamp_PreCreate_0(objects::PlayAmbSwamp& self);
void gml_Object_PlayAmbUnderwater_Create_0(objects::PlayAmbUnderwater& self);
void gml_Object_PlayAmbUnderwater_PreCreate_0(objects::PlayAmbUnderwater& self);
void gml_Object_PlaySFXSeagulls_Create_0(objects::PlaySFXSeagulls& self);
void gml_Object_PlaySFXSeagulls_PreCreate_0(objects::PlaySFXSeagulls& self);
void gml_Object_Player_Alarm_0(objects::Player& self);
void gml_Object_Player_Alarm_1(objects::Player& self);
void gml_Object_Player_Alarm_2(objects::Player& self);
void gml_Object_Player_Alarm_3(objects::Player& self);
void gml_Object_Player_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::Player& self);
void gml_Object_Player_Collision_26fb29b6_3144_49a0_bdca_58b0e260f647(objects::Player& self);
void gml_Object_Player_Collision_3b0718f2_6ef5_4aed_ae24_7ed8f892312f(objects::Player& self);
void gml_Object_Player_Collision_3b5dddd2_8def_40be_b856_6ac0813935da(objects::Player& self);
void gml_Object_Player_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff(objects::Player& self);
void gml_Object_Player_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::Player& self);
void gml_Object_Player_Collision_7258877c_3f6a_4293_9ee1_b3399fff18e6(objects::Player& self);
void gml_Object_Player_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9(objects::Player& self);
void gml_Object_Player_Collision_88f30650_30a4_442d_b9f2_7477c19a34cd(objects::Player& self);
void gml_Object_Player_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6(objects::Player& self);
void gml_Object_Player_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::Player& self);
void gml_Object_Player_Collision_9b411ea2_0c79_4471_967f_a21587ed5774(objects::Player& self);
void gml_Object_Player_Collision_cbd7250d_eb6e_421f_9576_af4fbed65a2c(objects::Player& self);
void gml_Object_Player_Collision_cd366a3e_76e0_4716_a43b_4b5ba20299be(objects::Player& self);
void gml_Object_Player_Collision_cf434887_3862_427a_8f1d_f121bde6dd75(objects::Player& self);
void gml_Object_Player_Collision_d12785aa_4207_4853_bb08_9f0cd4d4e58e(objects::Player& self);
void gml_Object_Player_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Player& self);
void gml_Object_Player_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d(objects::Player& self);
void gml_Object_Player_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::Player& self);
void gml_Object_Player_Collision_eb3fd7e8_c56b_4f79_956e_8cfe8ab4d443(objects::Player& self);
void gml_Object_Player_Collision_f78342a8_db04_48d4_b2d7_96a5d2923a65(objects::Player& self);
void gml_Object_Player_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Player& self);
void gml_Object_Player_Create_0(objects::Player& self);
void gml_Object_Player_Destroy_0(objects::Player& self);
void gml_Object_Player_Draw_0(objects::Player& self);
void gml_Object_Player_KeyPress_66(objects::Player& self);
void gml_Object_Player_KeyPress_73(objects::Player& self);
void gml_Object_Player_KeyPress_85(objects::Player& self);
void gml_Object_Player_Other_5(objects::Player& self);
void gml_Object_Player_PreCreate_0(objects::Player& self);
void gml_Object_Player_Step_0(objects::Player& self);
void gml_Object_PlayerCredits_Alarm_0(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_1(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_2(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_3(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_4(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_5(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_6(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_7(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_8(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Alarm_9(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Create_0(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Other_7(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_PreCreate_0(objects::PlayerCredits& self);
void gml_Object_PlayerCredits_Step_0(objects::PlayerCredits& self);
void gml_Object_PlayerCreditsPlus_Alarm_0(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Alarm_1(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Alarm_2(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Alarm_7(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Alarm_8(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Alarm_9(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Create_0(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Draw_0(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Other_7(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_PreCreate_0(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerCreditsPlus_Step_0(objects::PlayerCreditsPlus& self);
void gml_Object_PlayerDead_Alarm_0(objects::PlayerDead& self);
void gml_Object_PlayerDead_Collision_06536da9_0371_4989_83cd_54de859bac42(objects::PlayerDead& self);
void gml_Object_PlayerDead_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff(objects::PlayerDead& self);
void gml_Object_PlayerDead_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::PlayerDead& self);
void gml_Object_PlayerDead_Create_0(objects::PlayerDead& self);
void gml_Object_PlayerDead_Other_7(objects::PlayerDead& self);
void gml_Object_PlayerDead_PreCreate_0(objects::PlayerDead& self);
void gml_Object_PlayerDead_Step_0(objects::PlayerDead& self);
void gml_Object_PlusBox_Alarm_0(objects::PlusBox& self);
void gml_Object_PlusBox_Alarm_1(objects::PlusBox& self);
void gml_Object_PlusBox_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::PlusBox& self);
void gml_Object_PlusBox_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::PlusBox& self);
void gml_Object_PlusBox_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::PlusBox& self);
void gml_Object_PlusBox_Create_0(objects::PlusBox& self);
void gml_Object_PlusBox_PreCreate_0(objects::PlusBox& self);
void gml_Object_PlusBox_Step_2(objects::PlusBox& self);
void gml_Object_PlusFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::PlusFlame& self);
void gml_Object_PlusFlame_Create_0(objects::PlusFlame& self);
void gml_Object_PlusFlame_Destroy_0(objects::PlusFlame& self);
void gml_Object_PlusFlame_Other_7(objects::PlusFlame& self);
void gml_Object_PlusFlame_PreCreate_0(objects::PlusFlame& self);
void gml_Object_PostBossDarkness_Create_0(objects::PostBossDarkness& self);
void gml_Object_PostBossDarkness_PreCreate_0(objects::PostBossDarkness& self);
void gml_Object_PressurePlate_Create_0(objects::PressurePlate& self);
void gml_Object_PressurePlate_PreCreate_0(objects::PressurePlate& self);
void gml_Object_PressurePlate_Step_0(objects::PressurePlate& self);
void gml_Object_Quicksand_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Quicksand& self);
void gml_Object_Quicksand_Create_0(objects::Quicksand& self);
void gml_Object_Quicksand_PreCreate_0(objects::Quicksand& self);
void gml_Object_Radiator_Create_0(objects::Radiator& self);
void gml_Object_Radiator_PreCreate_0(objects::Radiator& self);
void gml_Object_Receptionist_Create_0(objects::Receptionist& self);
void gml_Object_Receptionist_PreCreate_0(objects::Receptionist& self);
void gml_Object_Rescue1_Create_0(objects::Rescue1& self);
void gml_Object_Rescue1_PreCreate_0(objects::Rescue1& self);
void gml_Object_Rescue1Final_Create_0(objects::Rescue1Final& self);
void gml_Object_Rescue1Final_PreCreate_0(objects::Rescue1Final& self);
void gml_Object_Rescue2_Create_0(objects::Rescue2& self);
void gml_Object_Rescue2_PreCreate_0(objects::Rescue2& self);
void gml_Object_Rescue2Final_Create_0(objects::Rescue2Final& self);
void gml_Object_Rescue2Final_PreCreate_0(objects::Rescue2Final& self);
void gml_Object_Rescue3_Create_0(objects::Rescue3& self);
void gml_Object_Rescue3_PreCreate_0(objects::Rescue3& self);
void gml_Object_Rescue3Final_Create_0(objects::Rescue3Final& self);
void gml_Object_Rescue3Final_PreCreate_0(objects::Rescue3Final& self);
void gml_Object_Rescue4_Create_0(objects::Rescue4& self);
void gml_Object_Rescue4_PreCreate_0(objects::Rescue4& self);
void gml_Object_Rescue4Final_Create_0(objects::Rescue4Final& self);
void gml_Object_Rescue4Final_PreCreate_0(objects::Rescue4Final& self);
void gml_Object_RobotArm_Create_0(objects::RobotArm& self);
void gml_Object_RobotArm_Draw_0(objects::RobotArm& self);
void gml_Object_RobotArm_Other_7(objects::RobotArm& self);
void gml_Object_RobotArm_PreCreate_0(objects::RobotArm& self);
void gml_Object_RobotArm_Step_0(objects::RobotArm& self);
void gml_Object_RotSwordClockwise_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::RotSwordClockwise& self);
void gml_Object_RotSwordClockwise_PreCreate_0(objects::RotSwordClockwise& self);
void gml_Object_RotSwordClockwise_Step_0(objects::RotSwordClockwise& self);
void gml_Object_RotatedSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::RotatedSword& self);
void gml_Object_RotatedSword_Create_0(objects::RotatedSword& self);
void gml_Object_RotatedSword_PreCreate_0(objects::RotatedSword& self);
void gml_Object_RotatedSword_Step_0(objects::RotatedSword& self);
void gml_Object_RubbleFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::RubbleFX& self);
void gml_Object_RubbleFX_Create_0(objects::RubbleFX& self);
void gml_Object_RubbleFX_Destroy_0(objects::RubbleFX& self);
void gml_Object_RubbleFX_PreCreate_0(objects::RubbleFX& self);
void gml_Object_RubbleFX_Step_0(objects::RubbleFX& self);
void gml_Object_RunFX_Alarm_0(objects::RunFX& self);
void gml_Object_RunFX_Create_0(objects::RunFX& self);
void gml_Object_RunFX_Draw_0(objects::RunFX& self);
void gml_Object_RunFX_PreCreate_0(objects::RunFX& self);
void gml_Object_Scorpion_Alarm_0(objects::Scorpion& self);
void gml_Object_Scorpion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Scorpion& self);
void gml_Object_Scorpion_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::Scorpion& self);
void gml_Object_Scorpion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Scorpion& self);
void gml_Object_Scorpion_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Scorpion& self);
void gml_Object_Scorpion_Create_0(objects::Scorpion& self);
void gml_Object_Scorpion_Destroy_0(objects::Scorpion& self);
void gml_Object_Scorpion_PreCreate_0(objects::Scorpion& self);
void gml_Object_Scorpion_Step_0(objects::Scorpion& self);
void gml_Object_ScorpionPlus_Alarm_0(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Collision_d84d7881_41c8_40f9_a25c_29ff65d79695(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Create_0(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Destroy_0(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_PreCreate_0(objects::ScorpionPlus& self);
void gml_Object_ScorpionPlus_Step_0(objects::ScorpionPlus& self);
void gml_Object_ScubaAmbush_PreCreate_0(objects::ScubaAmbush& self);
void gml_Object_ScubaBandit_Alarm_0(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Alarm_1(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Alarm_2(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Create_0(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Destroy_0(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Draw_0(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_PreCreate_0(objects::ScubaBandit& self);
void gml_Object_ScubaBandit_Step_0(objects::ScubaBandit& self);
void gml_Object_ScubaHotel_Create_0(objects::ScubaHotel& self);
void gml_Object_ScubaHotel_PreCreate_0(objects::ScubaHotel& self);
void gml_Object_ScubaPlus_Alarm_0(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Alarm_1(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Alarm_2(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Create_0(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Destroy_0(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Draw_0(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_PreCreate_0(objects::ScubaPlus& self);
void gml_Object_ScubaPlus_Step_0(objects::ScubaPlus& self);
void gml_Object_ScubaUnderwater_Create_0(objects::ScubaUnderwater& self);
void gml_Object_ScubaUnderwater_PreCreate_0(objects::ScubaUnderwater& self);
void gml_Object_ScubaUnderwater_Step_0(objects::ScubaUnderwater& self);
void gml_Object_ScubaWater_Create_0(objects::ScubaWater& self);
void gml_Object_ScubaWater_PreCreate_0(objects::ScubaWater& self);
void gml_Object_ScubaWater_Step_0(objects::ScubaWater& self);
void gml_Object_Sea_Alarm_0(objects::Sea& self);
void gml_Object_Sea_Create_0(objects::Sea& self);
void gml_Object_Sea_PreCreate_0(objects::Sea& self);
void gml_Object_Seagull_Alarm_0(objects::Seagull& self);
void gml_Object_Seagull_Create_0(objects::Seagull& self);
void gml_Object_Seagull_PreCreate_0(objects::Seagull& self);
void gml_Object_Seagull_Step_0(objects::Seagull& self);
void gml_Object_SeagullFly_Create_0(objects::SeagullFly& self);
void gml_Object_SeagullFly_Other_0(objects::SeagullFly& self);
void gml_Object_SeagullFly_PreCreate_0(objects::SeagullFly& self);
void gml_Object_SeagullFly_Step_0(objects::SeagullFly& self);
void gml_Object_SecondRunLetter_Create_0(objects::SecondRunLetter& self);
void gml_Object_SecondRunLetter_PreCreate_0(objects::SecondRunLetter& self);
void gml_Object_SecondRunLetter_Step_0(objects::SecondRunLetter& self);
void gml_Object_SecretNorthWall_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524(objects::SecretNorthWall& self);
void gml_Object_SecretNorthWall_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SecretNorthWall& self);
void gml_Object_SecretNorthWall_Create_0(objects::SecretNorthWall& self);
void gml_Object_SecretNorthWall_PreCreate_0(objects::SecretNorthWall& self);
void gml_Object_SecretWall_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SecretWall& self);
void gml_Object_SecretWall_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SecretWall& self);
void gml_Object_SecretWall_Create_0(objects::SecretWall& self);
void gml_Object_SecretWall_Destroy_0(objects::SecretWall& self);
void gml_Object_SecretWall_PreCreate_0(objects::SecretWall& self);
void gml_Object_Server1_Create_0(objects::Server1& self);
void gml_Object_Server1_PreCreate_0(objects::Server1& self);
void gml_Object_Server2_Create_0(objects::Server2& self);
void gml_Object_Server2_PreCreate_0(objects::Server2& self);
void gml_Object_Server3_Create_0(objects::Server3& self);
void gml_Object_Server3_PreCreate_0(objects::Server3& self);
void gml_Object_SewerFence_Alarm_0(objects::SewerFence& self);
void gml_Object_SewerFence_Alarm_1(objects::SewerFence& self);
void gml_Object_SewerFence_Create_0(objects::SewerFence& self);
void gml_Object_SewerFence_PreCreate_0(objects::SewerFence& self);
void gml_Object_SewerFence_Step_0(objects::SewerFence& self);
void gml_Object_ShardFX_Create_0(objects::ShardFX& self);
void gml_Object_ShardFX_PreCreate_0(objects::ShardFX& self);
void gml_Object_ShardFX_Step_0(objects::ShardFX& self);
void gml_Object_Shark_Alarm_0(objects::Shark& self);
void gml_Object_Shark_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Shark& self);
void gml_Object_Shark_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Shark& self);
void gml_Object_Shark_Create_0(objects::Shark& self);
void gml_Object_Shark_PreCreate_0(objects::Shark& self);
void gml_Object_Shark_Step_0(objects::Shark& self);
void gml_Object_Shark_Step_2(objects::Shark& self);
void gml_Object_ShoreWall_PreCreate_0(objects::ShoreWall& self);
void gml_Object_Sign12_9_Create_0(objects::Sign12_9& self);
void gml_Object_Sign12_9_PreCreate_0(objects::Sign12_9& self);
void gml_Object_Sign12_9_Step_0(objects::Sign12_9& self);
void gml_Object_SignCorpse_Create_0(objects::SignCorpse& self);
void gml_Object_SignCorpse_PreCreate_0(objects::SignCorpse& self);
void gml_Object_SignMaker_Create_0(objects::SignMaker& self);
void gml_Object_SignMaker_PreCreate_0(objects::SignMaker& self);
void gml_Object_Sign_Well_1_Create_0(objects::Sign_Well_1& self);
void gml_Object_Sign_Well_1_PreCreate_0(objects::Sign_Well_1& self);
void gml_Object_Sign_Well_1_Step_0(objects::Sign_Well_1& self);
void gml_Object_Sign_desert_Create_0(objects::Sign_desert& self);
void gml_Object_Sign_desert_PreCreate_0(objects::Sign_desert& self);
void gml_Object_Sign_desert_Step_0(objects::Sign_desert& self);
void gml_Object_Sign_desertcampsite_Create_0(objects::Sign_desertcampsite& self);
void gml_Object_Sign_desertcampsite_PreCreate_0(objects::Sign_desertcampsite& self);
void gml_Object_Sign_desertcampsite_Step_0(objects::Sign_desertcampsite& self);
void gml_Object_Sign_ruins_Create_0(objects::Sign_ruins& self);
void gml_Object_Sign_ruins_PreCreate_0(objects::Sign_ruins& self);
void gml_Object_Sign_ruins_Step_0(objects::Sign_ruins& self);
void gml_Object_Sign_signmaker_Create_0(objects::Sign_signmaker& self);
void gml_Object_Sign_signmaker_PreCreate_0(objects::Sign_signmaker& self);
void gml_Object_Sign_signmaker_Step_0(objects::Sign_signmaker& self);
void gml_Object_Sign_signmaker2_Create_0(objects::Sign_signmaker2& self);
void gml_Object_Sign_signmaker2_PreCreate_0(objects::Sign_signmaker2& self);
void gml_Object_Sign_signmaker2_Step_0(objects::Sign_signmaker2& self);
void gml_Object_Sign_signmaker3_Create_0(objects::Sign_signmaker3& self);
void gml_Object_Sign_signmaker3_PreCreate_0(objects::Sign_signmaker3& self);
void gml_Object_Sign_signmaker3_Step_0(objects::Sign_signmaker3& self);
void gml_Object_Sign_sneakerhut_Create_0(objects::Sign_sneakerhut& self);
void gml_Object_Sign_sneakerhut_PreCreate_0(objects::Sign_sneakerhut& self);
void gml_Object_Sign_sneakerhut_Step_0(objects::Sign_sneakerhut& self);
void gml_Object_Sign_sneakerhut2_Create_0(objects::Sign_sneakerhut2& self);
void gml_Object_Sign_sneakerhut2_PreCreate_0(objects::Sign_sneakerhut2& self);
void gml_Object_Sign_sneakerhut2_Step_0(objects::Sign_sneakerhut2& self);
void gml_Object_Sign_temple_Create_0(objects::Sign_temple& self);
void gml_Object_Sign_temple_PreCreate_0(objects::Sign_temple& self);
void gml_Object_Sign_temple_Step_0(objects::Sign_temple& self);
void gml_Object_Sign_temple2_Create_0(objects::Sign_temple2& self);
void gml_Object_Sign_temple2_PreCreate_0(objects::Sign_temple2& self);
void gml_Object_Sign_temple2_Step_0(objects::Sign_temple2& self);
void gml_Object_Sign_thirsty_Create_0(objects::Sign_thirsty& self);
void gml_Object_Sign_thirsty_PreCreate_0(objects::Sign_thirsty& self);
void gml_Object_Sign_thirsty_Step_0(objects::Sign_thirsty& self);
void gml_Object_SinkSword_Create_0(objects::SinkSword& self);
void gml_Object_SinkSword_PreCreate_0(objects::SinkSword& self);
void gml_Object_SinkSword_Step_0(objects::SinkSword& self);
void gml_Object_SkelEast_Create_0(objects::SkelEast& self);
void gml_Object_SkelEast_PreCreate_0(objects::SkelEast& self);
void gml_Object_SkelNorth_Create_0(objects::SkelNorth& self);
void gml_Object_SkelNorth_PreCreate_0(objects::SkelNorth& self);
void gml_Object_SkelSouth_Create_0(objects::SkelSouth& self);
void gml_Object_SkelSouth_PreCreate_0(objects::SkelSouth& self);
void gml_Object_SkelWest_Create_0(objects::SkelWest& self);
void gml_Object_SkelWest_PreCreate_0(objects::SkelWest& self);
void gml_Object_Skeleton_Create_0(objects::Skeleton& self);
void gml_Object_Skeleton_Destroy_0(objects::Skeleton& self);
void gml_Object_Skeleton_PreCreate_0(objects::Skeleton& self);
void gml_Object_SkeletonBandit_Alarm_0(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_Create_0(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_Destroy_0(objects::SkeletonBandit& self);
void gml_Object_SkeletonBandit_PreCreate_0(objects::SkeletonBandit& self);
void gml_Object_SkeletonSpawn_Create_0(objects::SkeletonSpawn& self);
void gml_Object_SkeletonSpawn_Other_7(objects::SkeletonSpawn& self);
void gml_Object_SkeletonSpawn_PreCreate_0(objects::SkeletonSpawn& self);
void gml_Object_SkeletonSpawn_Step_0(objects::SkeletonSpawn& self);
void gml_Object_SkullWall_Create_0(objects::SkullWall& self);
void gml_Object_SkullWall_PreCreate_0(objects::SkullWall& self);
void gml_Object_SmallSmokeFX_Create_0(objects::SmallSmokeFX& self);
void gml_Object_SmallSmokeFX_Other_7(objects::SmallSmokeFX& self);
void gml_Object_SmallSmokeFX_PreCreate_0(objects::SmallSmokeFX& self);
void gml_Object_Smith_Create_0(objects::Smith& self);
void gml_Object_Smith_PreCreate_0(objects::Smith& self);
void gml_Object_SmithFinalMachine_Create_0(objects::SmithFinalMachine& self);
void gml_Object_SmithFinalMachine_PreCreate_0(objects::SmithFinalMachine& self);
void gml_Object_SmithMachine_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SmithMachine& self);
void gml_Object_SmithMachine_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6(objects::SmithMachine& self);
void gml_Object_SmithMachine_Create_0(objects::SmithMachine& self);
void gml_Object_SmithMachine_Draw_0(objects::SmithMachine& self);
void gml_Object_SmithMachine_PreCreate_0(objects::SmithMachine& self);
void gml_Object_SmithMachine_Step_0(objects::SmithMachine& self);
void gml_Object_SmithSword_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::SmithSword& self);
void gml_Object_SmithSword_Create_0(objects::SmithSword& self);
void gml_Object_SmithSword_PreCreate_0(objects::SmithSword& self);
void gml_Object_Smoke_Create_0(objects::Smoke& self);
void gml_Object_Smoke_Other_7(objects::Smoke& self);
void gml_Object_Smoke_PreCreate_0(objects::Smoke& self);
void gml_Object_SmokeFX_Create_0(objects::SmokeFX& self);
void gml_Object_SmokeFX_Other_7(objects::SmokeFX& self);
void gml_Object_SmokeFX_PreCreate_0(objects::SmokeFX& self);
void gml_Object_Snake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Snake& self);
void gml_Object_Snake_Create_0(objects::Snake& self);
void gml_Object_Snake_Destroy_0(objects::Snake& self);
void gml_Object_Snake_PreCreate_0(objects::Snake& self);
void gml_Object_SnakeNPC_Create_0(objects::SnakeNPC& self);
void gml_Object_SnakeNPC_PreCreate_0(objects::SnakeNPC& self);
void gml_Object_Spark_Create_0(objects::Spark& self);
void gml_Object_Spark_Other_7(objects::Spark& self);
void gml_Object_Spark_PreCreate_0(objects::Spark& self);
void gml_Object_Sparkle_Create_0(objects::Sparkle& self);
void gml_Object_Sparkle_Other_7(objects::Sparkle& self);
void gml_Object_Sparkle_PreCreate_0(objects::Sparkle& self);
void gml_Object_Spider_Alarm_0(objects::Spider& self);
void gml_Object_Spider_Collision_965a484f_386e_49cf_985c_e10cbe227622(objects::Spider& self);
void gml_Object_Spider_Create_0(objects::Spider& self);
void gml_Object_Spider_PreCreate_0(objects::Spider& self);
void gml_Object_Spider_Step_0(objects::Spider& self);
void gml_Object_SpikeFieldNo_Create_0(objects::SpikeFieldNo& self);
void gml_Object_SpikeFieldNo_PreCreate_0(objects::SpikeFieldNo& self);
void gml_Object_SpikeFieldOK_Create_0(objects::SpikeFieldOK& self);
void gml_Object_SpikeFieldOK_PreCreate_0(objects::SpikeFieldOK& self);
void gml_Object_SpikeFieldTimed_Create_0(objects::SpikeFieldTimed& self);
void gml_Object_SpikeFieldTimed_PreCreate_0(objects::SpikeFieldTimed& self);
void gml_Object_Splash_Create_0(objects::Splash& self);
void gml_Object_Splash_Other_7(objects::Splash& self);
void gml_Object_Splash_PreCreate_0(objects::Splash& self);
void gml_Object_SplinterFX_Create_0(objects::SplinterFX& self);
void gml_Object_SplinterFX_PreCreate_0(objects::SplinterFX& self);
void gml_Object_SplinterFX_Step_0(objects::SplinterFX& self);
void gml_Object_SquidWall_Create_0(objects::SquidWall& self);
void gml_Object_SquidWall_PreCreate_0(objects::SquidWall& self);
void gml_Object_StairsDown_PreCreate_0(objects::StairsDown& self);
void gml_Object_StairsUp_PreCreate_0(objects::StairsUp& self);
void gml_Object_Stalagmite_Create_0(objects::Stalagmite& self);
void gml_Object_Stalagmite_Destroy_0(objects::Stalagmite& self);
void gml_Object_Stalagmite_PreCreate_0(objects::Stalagmite& self);
void gml_Object_Stats4_Create_0(objects::Stats4& self);
void gml_Object_Stats4_PreCreate_0(objects::Stats4& self);
void gml_Object_StatsDrawer_Draw_0(objects::StatsDrawer& self);
void gml_Object_StatsDrawer_PreCreate_0(objects::StatsDrawer& self);
void gml_Object_StatsExploration_Create_0(objects::StatsExploration& self);
void gml_Object_StatsExploration_PreCreate_0(objects::StatsExploration& self);
void gml_Object_StatsItems_Create_0(objects::StatsItems& self);
void gml_Object_StatsItems_PreCreate_0(objects::StatsItems& self);
void gml_Object_StatsItems_Step_0(objects::StatsItems& self);
void gml_Object_StatsRuns_Create_0(objects::StatsRuns& self);
void gml_Object_StatsRuns_PreCreate_0(objects::StatsRuns& self);
void gml_Object_StatsRuns_Step_0(objects::StatsRuns& self);
void gml_Object_StoreAFK_Create_0(objects::StoreAFK& self);
void gml_Object_StoreAFK_PreCreate_0(objects::StoreAFK& self);
void gml_Object_StoreKeeper2_Create_0(objects::StoreKeeper2& self);
void gml_Object_StoreKeeper2_PreCreate_0(objects::StoreKeeper2& self);
void gml_Object_StoreKeeper2_Step_0(objects::StoreKeeper2& self);
void gml_Object_Storekeeper_Create_0(objects::Storekeeper& self);
void gml_Object_Storekeeper_PreCreate_0(objects::Storekeeper& self);
void gml_Object_Storekeeper_Step_0(objects::Storekeeper& self);
void gml_Object_StreamSound_Create_0(objects::StreamSound& self);
void gml_Object_StreamSound_Other_5(objects::StreamSound& self);
void gml_Object_StreamSound_PreCreate_0(objects::StreamSound& self);
void gml_Object_StreamSound_Step_0(objects::StreamSound& self);
void gml_Object_StrongVase_Create_0(objects::StrongVase& self);
void gml_Object_StrongVase_Destroy_0(objects::StrongVase& self);
void gml_Object_StrongVase_PreCreate_0(objects::StrongVase& self);
void gml_Object_Submarine_Create_0(objects::Submarine& self);
void gml_Object_Submarine_Draw_0(objects::Submarine& self);
void gml_Object_Submarine_Other_5(objects::Submarine& self);
void gml_Object_Submarine_PreCreate_0(objects::Submarine& self);
void gml_Object_Submarine_Step_0(objects::Submarine& self);
void gml_Object_SwampBarrel1_Create_0(objects::SwampBarrel1& self);
void gml_Object_SwampBarrel1_PreCreate_0(objects::SwampBarrel1& self);
void gml_Object_SwampBarrel2_PreCreate_0(objects::SwampBarrel2& self);
void gml_Object_SwampGrass_Create_0(objects::SwampGrass& self);
void gml_Object_SwampGrass_PreCreate_0(objects::SwampGrass& self);
void gml_Object_Sweat_Alarm_0(objects::Sweat& self);
void gml_Object_Sweat_Create_0(objects::Sweat& self);
void gml_Object_Sweat_PreCreate_0(objects::Sweat& self);
void gml_Object_Switch1_Alarm_0(objects::Switch1& self);
void gml_Object_Switch1_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch1& self);
void gml_Object_Switch1_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch1& self);
void gml_Object_Switch1_Create_0(objects::Switch1& self);
void gml_Object_Switch1_Other_7(objects::Switch1& self);
void gml_Object_Switch1_PreCreate_0(objects::Switch1& self);
void gml_Object_Switch1_Step_0(objects::Switch1& self);
void gml_Object_Switch2_Alarm_0(objects::Switch2& self);
void gml_Object_Switch2_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch2& self);
void gml_Object_Switch2_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch2& self);
void gml_Object_Switch2_Create_0(objects::Switch2& self);
void gml_Object_Switch2_Other_7(objects::Switch2& self);
void gml_Object_Switch2_PreCreate_0(objects::Switch2& self);
void gml_Object_Switch2_Step_0(objects::Switch2& self);
void gml_Object_Switch3_Alarm_0(objects::Switch3& self);
void gml_Object_Switch3_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::Switch3& self);
void gml_Object_Switch3_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::Switch3& self);
void gml_Object_Switch3_Create_0(objects::Switch3& self);
void gml_Object_Switch3_Other_7(objects::Switch3& self);
void gml_Object_Switch3_PreCreate_0(objects::Switch3& self);
void gml_Object_Switch3_Step_0(objects::Switch3& self);
void gml_Object_SwitchBridge_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SwitchBridge& self);
void gml_Object_SwitchBridge_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SwitchBridge& self);
void gml_Object_SwitchBridge_Create_0(objects::SwitchBridge& self);
void gml_Object_SwitchBridge_Other_7(objects::SwitchBridge& self);
void gml_Object_SwitchBridge_PreCreate_0(objects::SwitchBridge& self);
void gml_Object_SwitchBroken_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::SwitchBroken& self);
void gml_Object_SwitchBroken_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::SwitchBroken& self);
void gml_Object_SwitchBroken_Create_0(objects::SwitchBroken& self);
void gml_Object_SwitchBroken_Other_7(objects::SwitchBroken& self);
void gml_Object_SwitchBroken_PreCreate_0(objects::SwitchBroken& self);
void gml_Object_SwitchCont_Create_0(objects::SwitchCont& self);
void gml_Object_SwitchCont_Other_75(objects::SwitchCont& self);
void gml_Object_SwitchCont_PreCreate_0(objects::SwitchCont& self);
void gml_Object_SwitchCont_Step_0(objects::SwitchCont& self);
void gml_Object_Sword_Alarm_0(objects::Sword& self);
void gml_Object_Sword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::Sword& self);
void gml_Object_Sword_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::Sword& self);
void gml_Object_Sword_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Sword& self);
void gml_Object_Sword_Create_0(objects::Sword& self);
void gml_Object_Sword_Other_7(objects::Sword& self);
void gml_Object_Sword_PreCreate_0(objects::Sword& self);
void gml_Object_SwordBreak_Alarm_0(objects::SwordBreak& self);
void gml_Object_SwordBreak_Alarm_1(objects::SwordBreak& self);
void gml_Object_SwordBreak_Create_0(objects::SwordBreak& self);
void gml_Object_SwordBreak_Draw_0(objects::SwordBreak& self);
void gml_Object_SwordBreak_PreCreate_0(objects::SwordBreak& self);
void gml_Object_SwordBreak_Step_0(objects::SwordBreak& self);
void gml_Object_SwordBreakPart_Alarm_0(objects::SwordBreakPart& self);
void gml_Object_SwordBreakPart_Alarm_1(objects::SwordBreakPart& self);
void gml_Object_SwordBreakPart_Create_0(objects::SwordBreakPart& self);
void gml_Object_SwordBreakPart_PreCreate_0(objects::SwordBreakPart& self);
void gml_Object_SwordCannon_Alarm_0(objects::SwordCannon& self);
void gml_Object_SwordCannon_Create_0(objects::SwordCannon& self);
void gml_Object_SwordCannon_PreCreate_0(objects::SwordCannon& self);
void gml_Object_SwordShard_Alarm_0(objects::SwordShard& self);
void gml_Object_SwordShard_Alarm_1(objects::SwordShard& self);
void gml_Object_SwordShard_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordShard& self);
void gml_Object_SwordShard_Create_0(objects::SwordShard& self);
void gml_Object_SwordShard_PreCreate_0(objects::SwordShard& self);
void gml_Object_SwordSpawn_Alarm_0(objects::SwordSpawn& self);
void gml_Object_SwordSpawn_Create_0(objects::SwordSpawn& self);
void gml_Object_SwordSpawn_PreCreate_0(objects::SwordSpawn& self);
void gml_Object_SwordSpike_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordSpike& self);
void gml_Object_SwordSpike_Create_0(objects::SwordSpike& self);
void gml_Object_SwordSpike_PreCreate_0(objects::SwordSpike& self);
void gml_Object_SwordSpike_Step_0(objects::SwordSpike& self);
void gml_Object_SwordSpikeFake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordSpikeFake& self);
void gml_Object_SwordSpikeFake_Create_0(objects::SwordSpikeFake& self);
void gml_Object_SwordSpikeFake_PreCreate_0(objects::SwordSpikeFake& self);
void gml_Object_SwordSpikeTimed_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordSpikeTimed& self);
void gml_Object_SwordSpikeTimed_Create_0(objects::SwordSpikeTimed& self);
void gml_Object_SwordSpikeTimed_PreCreate_0(objects::SwordSpikeTimed& self);
void gml_Object_SwordSpikeTimed_Step_0(objects::SwordSpikeTimed& self);
void gml_Object_SwordThrow_Alarm_0(objects::SwordThrow& self);
void gml_Object_SwordThrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::SwordThrow& self);
void gml_Object_SwordThrow_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a(objects::SwordThrow& self);
void gml_Object_SwordThrow_Collision_e914f448_f2ef_427a_985a_87cb074c3104(objects::SwordThrow& self);
void gml_Object_SwordThrow_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e(objects::SwordThrow& self);
void gml_Object_SwordThrow_Create_0(objects::SwordThrow& self);
void gml_Object_SwordThrow_PreCreate_0(objects::SwordThrow& self);
void gml_Object_SwordThrow_Step_0(objects::SwordThrow& self);
void gml_Object_SwordTrailFX_Other_7(objects::SwordTrailFX& self);
void gml_Object_SwordTrailFX_PreCreate_0(objects::SwordTrailFX& self);
void gml_Object_SwordWall_PreCreate_0(objects::SwordWall& self);
void gml_Object_SwordWallPost_Create_0(objects::SwordWallPost& self);
void gml_Object_SwordWallPost_PreCreate_0(objects::SwordWallPost& self);
void gml_Object_Table_Create_0(objects::Table& self);
void gml_Object_Table_PreCreate_0(objects::Table& self);
void gml_Object_TeleportIn_Create_0(objects::TeleportIn& self);
void gml_Object_TeleportIn_Other_7(objects::TeleportIn& self);
void gml_Object_TeleportIn_PreCreate_0(objects::TeleportIn& self);
void gml_Object_TeleportOut_Create_0(objects::TeleportOut& self);
void gml_Object_TeleportOut_Other_7(objects::TeleportOut& self);
void gml_Object_TeleportOut_PreCreate_0(objects::TeleportOut& self);
void gml_Object_Teleporter_Create_0(objects::Teleporter& self);
void gml_Object_Teleporter_PreCreate_0(objects::Teleporter& self);
void gml_Object_Televator_Alarm_0(objects::Televator& self);
void gml_Object_Televator_Create_0(objects::Televator& self);
void gml_Object_Televator_PreCreate_0(objects::Televator& self);
void gml_Object_TelevatorSound_Create_0(objects::TelevatorSound& self);
void gml_Object_TelevatorSound_Other_5(objects::TelevatorSound& self);
void gml_Object_TelevatorSound_PreCreate_0(objects::TelevatorSound& self);
void gml_Object_TelevatorSound_Step_0(objects::TelevatorSound& self);
void gml_Object_TempWall_PreCreate_0(objects::TempWall& self);
void gml_Object_TempleDeaths_Create_0(objects::TempleDeaths& self);
void gml_Object_TempleDeaths_PreCreate_0(objects::TempleDeaths& self);
void gml_Object_TempleDeaths_Step_0(objects::TempleDeaths& self);
void gml_Object_TentLantern_Create_0(objects::TentLantern& self);
void gml_Object_TentLantern_PreCreate_0(objects::TentLantern& self);
void gml_Object_Tentacle_Alarm_0(objects::Tentacle& self);
void gml_Object_Tentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Tentacle& self);
void gml_Object_Tentacle_Create_0(objects::Tentacle& self);
void gml_Object_Tentacle_Destroy_0(objects::Tentacle& self);
void gml_Object_Tentacle_PreCreate_0(objects::Tentacle& self);
void gml_Object_Thirsty_Create_0(objects::Thirsty& self);
void gml_Object_Thirsty_PreCreate_0(objects::Thirsty& self);
void gml_Object_Thirsty_Step_0(objects::Thirsty& self);
void gml_Object_ThirstyBoat_Create_0(objects::ThirstyBoat& self);
void gml_Object_ThirstyBoat_Draw_0(objects::ThirstyBoat& self);
void gml_Object_ThirstyBoat_PreCreate_0(objects::ThirstyBoat& self);
void gml_Object_ThirstyBoat_Step_0(objects::ThirstyBoat& self);
void gml_Object_ThirstyOnBoat_Create_0(objects::ThirstyOnBoat& self);
void gml_Object_ThirstyOnBoat_PreCreate_0(objects::ThirstyOnBoat& self);
void gml_Object_ThirstyOnBoatLanded_Create_0(objects::ThirstyOnBoatLanded& self);
void gml_Object_ThirstyOnBoatLanded_PreCreate_0(objects::ThirstyOnBoatLanded& self);
void gml_Object_ThirstySignMaker_Create_0(objects::ThirstySignMaker& self);
void gml_Object_ThirstySignMaker_PreCreate_0(objects::ThirstySignMaker& self);
void gml_Object_ThirstySignMaker_Step_0(objects::ThirstySignMaker& self);
void gml_Object_Thorsten0_Create_0(objects::Thorsten0& self);
void gml_Object_Thorsten0_Other_5(objects::Thorsten0& self);
void gml_Object_Thorsten0_PreCreate_0(objects::Thorsten0& self);
void gml_Object_Thorsten1_Create_0(objects::Thorsten1& self);
void gml_Object_Thorsten1_Other_5(objects::Thorsten1& self);
void gml_Object_Thorsten1_PreCreate_0(objects::Thorsten1& self);
void gml_Object_Thorsten1_Step_0(objects::Thorsten1& self);
void gml_Object_Thorsten2_Create_0(objects::Thorsten2& self);
void gml_Object_Thorsten2_Other_5(objects::Thorsten2& self);
void gml_Object_Thorsten2_PreCreate_0(objects::Thorsten2& self);
void gml_Object_Thorsten2_Step_0(objects::Thorsten2& self);
void gml_Object_Thorsten3_Create_0(objects::Thorsten3& self);
void gml_Object_Thorsten3_Other_5(objects::Thorsten3& self);
void gml_Object_Thorsten3_PreCreate_0(objects::Thorsten3& self);
void gml_Object_Thorsten3_Step_0(objects::Thorsten3& self);
void gml_Object_Thorsten4_Create_0(objects::Thorsten4& self);
void gml_Object_Thorsten4_Other_5(objects::Thorsten4& self);
void gml_Object_Thorsten4_PreCreate_0(objects::Thorsten4& self);
void gml_Object_Thorsten4_Step_0(objects::Thorsten4& self);
void gml_Object_Thorsten5_Create_0(objects::Thorsten5& self);
void gml_Object_Thorsten5_Other_5(objects::Thorsten5& self);
void gml_Object_Thorsten5_PreCreate_0(objects::Thorsten5& self);
void gml_Object_Thorsten5_Step_0(objects::Thorsten5& self);
void gml_Object_Thorsten6_Create_0(objects::Thorsten6& self);
void gml_Object_Thorsten6_Other_5(objects::Thorsten6& self);
void gml_Object_Thorsten6_PreCreate_0(objects::Thorsten6& self);
void gml_Object_Tiny_Create_0(objects::Tiny& self);
void gml_Object_Tiny_PreCreate_0(objects::Tiny& self);
void gml_Object_TinySmoke_Create_0(objects::TinySmoke& self);
void gml_Object_TinySmoke_PreCreate_0(objects::TinySmoke& self);
void gml_Object_TitleScreen_Alarm_0(objects::TitleScreen& self);
void gml_Object_TitleScreen_Create_0(objects::TitleScreen& self);
void gml_Object_TitleScreen_Draw_0(objects::TitleScreen& self);
void gml_Object_TitleScreen_Other_63(objects::TitleScreen& self);
void gml_Object_TitleScreen_PreCreate_0(objects::TitleScreen& self);
void gml_Object_TitleScreen_Step_0(objects::TitleScreen& self);
void gml_Object_Toilet_Alarm_3(objects::Toilet& self);
void gml_Object_Toilet_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::Toilet& self);
void gml_Object_Toilet_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::Toilet& self);
void gml_Object_Toilet_Create_0(objects::Toilet& self);
void gml_Object_Toilet_Destroy_0(objects::Toilet& self);
void gml_Object_Toilet_PreCreate_0(objects::Toilet& self);
void gml_Object_TopCont_Create_0(objects::TopCont& self);
void gml_Object_TopCont_Draw_0(objects::TopCont& self);
void gml_Object_TopCont_PreCreate_0(objects::TopCont& self);
void gml_Object_Torch_Create_0(objects::Torch& self);
void gml_Object_Torch_PreCreate_0(objects::Torch& self);
void gml_Object_TrailerLight_Create_0(objects::TrailerLight& self);
void gml_Object_TrailerLight_Destroy_0(objects::TrailerLight& self);
void gml_Object_TrailerLight_PreCreate_0(objects::TrailerLight& self);
void gml_Object_TrashCan_Create_0(objects::TrashCan& self);
void gml_Object_TrashCan_Destroy_0(objects::TrashCan& self);
void gml_Object_TrashCan_PreCreate_0(objects::TrashCan& self);
void gml_Object_TrashCanDie_Create_0(objects::TrashCanDie& self);
void gml_Object_TrashCanDie_Other_7(objects::TrashCanDie& self);
void gml_Object_TrashCanDie_PreCreate_0(objects::TrashCanDie& self);
void gml_Object_Tree1_1_Create_0(objects::Tree1_1& self);
void gml_Object_Tree1_1_PreCreate_0(objects::Tree1_1& self);
void gml_Object_Tree1_1PLUS_Create_0(objects::Tree1_1PLUS& self);
void gml_Object_Tree1_1PLUS_PreCreate_0(objects::Tree1_1PLUS& self);
void gml_Object_Tree1_2_Create_0(objects::Tree1_2& self);
void gml_Object_Tree1_2_PreCreate_0(objects::Tree1_2& self);
void gml_Object_Tree1_3_Create_0(objects::Tree1_3& self);
void gml_Object_Tree1_3_PreCreate_0(objects::Tree1_3& self);
void gml_Object_Tree1_6_Create_0(objects::Tree1_6& self);
void gml_Object_Tree1_6_PreCreate_0(objects::Tree1_6& self);
void gml_Object_Tree2_3_Create_0(objects::Tree2_3& self);
void gml_Object_Tree2_3_PreCreate_0(objects::Tree2_3& self);
void gml_Object_Tree2_3_PLUS_Create_0(objects::Tree2_3_PLUS& self);
void gml_Object_Tree2_3_PLUS_PreCreate_0(objects::Tree2_3_PLUS& self);
void gml_Object_Tree3_1_Create_0(objects::Tree3_1& self);
void gml_Object_Tree3_1_PreCreate_0(objects::Tree3_1& self);
void gml_Object_Tree3_10_Create_0(objects::Tree3_10& self);
void gml_Object_Tree3_10_PreCreate_0(objects::Tree3_10& self);
void gml_Object_Tree3_2_Create_0(objects::Tree3_2& self);
void gml_Object_Tree3_2_PreCreate_0(objects::Tree3_2& self);
void gml_Object_Tree3_3_Create_0(objects::Tree3_3& self);
void gml_Object_Tree3_3_PreCreate_0(objects::Tree3_3& self);
void gml_Object_Tree4_1_Create_0(objects::Tree4_1& self);
void gml_Object_Tree4_1_PreCreate_0(objects::Tree4_1& self);
void gml_Object_Tree4_2_Create_0(objects::Tree4_2& self);
void gml_Object_Tree4_2_PreCreate_0(objects::Tree4_2& self);
void gml_Object_Tree4_2_PLUS_Create_0(objects::Tree4_2_PLUS& self);
void gml_Object_Tree4_2_PLUS_PreCreate_0(objects::Tree4_2_PLUS& self);
void gml_Object_Tree4_3_Create_0(objects::Tree4_3& self);
void gml_Object_Tree4_3_PreCreate_0(objects::Tree4_3& self);
void gml_Object_Tree5_2_Create_0(objects::Tree5_2& self);
void gml_Object_Tree5_2_PreCreate_0(objects::Tree5_2& self);
void gml_Object_Tree5_3_Create_0(objects::Tree5_3& self);
void gml_Object_Tree5_3_PreCreate_0(objects::Tree5_3& self);
void gml_Object_TreeBottom_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::TreeBottom& self);
void gml_Object_TreeBottom_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::TreeBottom& self);
void gml_Object_TreeBottom_Destroy_0(objects::TreeBottom& self);
void gml_Object_TreeBottom_PreCreate_0(objects::TreeBottom& self);
void gml_Object_TreeBottom_Step_0(objects::TreeBottom& self);
void gml_Object_TreeHidePlace_PreCreate_0(objects::TreeHidePlace& self);
void gml_Object_TreeHidePlace_Step_0(objects::TreeHidePlace& self);
void gml_Object_TreeHider_Create_0(objects::TreeHider& self);
void gml_Object_TreeHider_PreCreate_0(objects::TreeHider& self);
void gml_Object_TreeHider_Step_2(objects::TreeHider& self);
void gml_Object_TreeHiderDisappear_Create_0(objects::TreeHiderDisappear& self);
void gml_Object_TreeHiderDisappear_Other_7(objects::TreeHiderDisappear& self);
void gml_Object_TreeHiderDisappear_PreCreate_0(objects::TreeHiderDisappear& self);
void gml_Object_TreeHiderHotel_Create_0(objects::TreeHiderHotel& self);
void gml_Object_TreeHiderHotel_PreCreate_0(objects::TreeHiderHotel& self);
void gml_Object_TreeKey_Create_0(objects::TreeKey& self);
void gml_Object_TreeKey_PreCreate_0(objects::TreeKey& self);
void gml_Object_TreeKey_Step_0(objects::TreeKey& self);
void gml_Object_TreeNPC_Create_0(objects::TreeNPC& self);
void gml_Object_TreeNPC_PreCreate_0(objects::TreeNPC& self);
void gml_Object_TreeNPC_Step_0(objects::TreeNPC& self);
void gml_Object_TreePart_Alarm_0(objects::TreePart& self);
void gml_Object_TreePart_PreCreate_0(objects::TreePart& self);
void gml_Object_TreePart_Step_0(objects::TreePart& self);
void gml_Object_TrophyMaker_Create_0(objects::TrophyMaker& self);
void gml_Object_TrophyMaker_PreCreate_0(objects::TrophyMaker& self);
void gml_Object_TrophyWall_PreCreate_0(objects::TrophyWall& self);
void gml_Object_TumbleWeed_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::TumbleWeed& self);
void gml_Object_TumbleWeed_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::TumbleWeed& self);
void gml_Object_TumbleWeed_Create_0(objects::TumbleWeed& self);
void gml_Object_TumbleWeed_Destroy_0(objects::TumbleWeed& self);
void gml_Object_TumbleWeed_PreCreate_0(objects::TumbleWeed& self);
void gml_Object_TumbleWeed_Step_0(objects::TumbleWeed& self);
void gml_Object_TumbleWeedDie_Create_0(objects::TumbleWeedDie& self);
void gml_Object_TumbleWeedDie_Other_7(objects::TumbleWeedDie& self);
void gml_Object_TumbleWeedDie_PreCreate_0(objects::TumbleWeedDie& self);
void gml_Object_UNUSEDSwitchSwordCannons_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::UNUSEDSwitchSwordCannons& self);
void gml_Object_UNUSEDSwitchSwordCannons_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::UNUSEDSwitchSwordCannons& self);
void gml_Object_UNUSEDSwitchSwordCannons_Create_0(objects::UNUSEDSwitchSwordCannons& self);
void gml_Object_UNUSEDSwitchSwordCannons_Other_7(objects::UNUSEDSwitchSwordCannons& self);
void gml_Object_UNUSEDSwitchSwordCannons_PreCreate_0(objects::UNUSEDSwitchSwordCannons& self);
void gml_Object_UberCont_Alarm_0(objects::UberCont& self);
void gml_Object_UberCont_Create_0(objects::UberCont& self);
void gml_Object_UberCont_Draw_65(objects::UberCont& self);
void gml_Object_UberCont_Draw_77(objects::UberCont& self);
void gml_Object_UberCont_Other_3(objects::UberCont& self);
void gml_Object_UberCont_Other_5(objects::UberCont& self);
void gml_Object_UberCont_Other_72(objects::UberCont& self);
void gml_Object_UberCont_PreCreate_0(objects::UberCont& self);
void gml_Object_UberCont_Step_0(objects::UberCont& self);
void gml_Object_UberCont_Step_1(objects::UberCont& self);
void gml_Object_Umbrella_Create_0(objects::Umbrella& self);
void gml_Object_Umbrella_Destroy_0(objects::Umbrella& self);
void gml_Object_Umbrella_Draw_0(objects::Umbrella& self);
void gml_Object_Umbrella_Other_7(objects::Umbrella& self);
void gml_Object_Umbrella_PreCreate_0(objects::Umbrella& self);
void gml_Object_Umbrella_Step_0(objects::Umbrella& self);
void gml_Object_VBridge_PreCreate_0(objects::VBridge& self);
void gml_Object_Vase_Create_0(objects::Vase& self);
void gml_Object_Vase_Destroy_0(objects::Vase& self);
void gml_Object_Vase_PreCreate_0(objects::Vase& self);
void gml_Object_VirtualKeyboard_Create_0(objects::VirtualKeyboard& self);
void gml_Object_VirtualKeyboard_Draw_64(objects::VirtualKeyboard& self);
void gml_Object_VirtualKeyboard_PreCreate_0(objects::VirtualKeyboard& self);
void gml_Object_VirtualKeyboard_Step_0(objects::VirtualKeyboard& self);
void gml_Object_WAKEUP_PreCreate_0(objects::WAKEUP& self);
void gml_Object_WaitPlant_Alarm_0(objects::WaitPlant& self);
void gml_Object_WaitPlant_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::WaitPlant& self);
void gml_Object_WaitPlant_Create_0(objects::WaitPlant& self);
void gml_Object_WaitPlant_Destroy_0(objects::WaitPlant& self);
void gml_Object_WaitPlant_PreCreate_0(objects::WaitPlant& self);
void gml_Object_Waiter1_Create_0(objects::Waiter1& self);
void gml_Object_Waiter1_PreCreate_0(objects::Waiter1& self);
void gml_Object_Waiter2_Create_0(objects::Waiter2& self);
void gml_Object_Waiter2_PreCreate_0(objects::Waiter2& self);
void gml_Object_Waiter3_Create_0(objects::Waiter3& self);
void gml_Object_Waiter3_PreCreate_0(objects::Waiter3& self);
void gml_Object_Waiter4_Create_0(objects::Waiter4& self);
void gml_Object_Waiter4_PreCreate_0(objects::Waiter4& self);
void gml_Object_Wall_PreCreate_0(objects::Wall& self);
void gml_Object_WallDirt_PreCreate_0(objects::WallDirt& self);
void gml_Object_WashE_Create_0(objects::WashE& self);
void gml_Object_WashE_PreCreate_0(objects::WashE& self);
void gml_Object_WashN_Create_0(objects::WashN& self);
void gml_Object_WashN_PreCreate_0(objects::WashN& self);
void gml_Object_WashNE_Create_0(objects::WashNE& self);
void gml_Object_WashNE_PreCreate_0(objects::WashNE& self);
void gml_Object_WashNE2_Create_0(objects::WashNE2& self);
void gml_Object_WashNE2_PreCreate_0(objects::WashNE2& self);
void gml_Object_WashNW_Create_0(objects::WashNW& self);
void gml_Object_WashNW_PreCreate_0(objects::WashNW& self);
void gml_Object_WashNW2_Create_0(objects::WashNW2& self);
void gml_Object_WashNW2_PreCreate_0(objects::WashNW2& self);
void gml_Object_WashS_Create_0(objects::WashS& self);
void gml_Object_WashS_PreCreate_0(objects::WashS& self);
void gml_Object_WashSE_Create_0(objects::WashSE& self);
void gml_Object_WashSE_PreCreate_0(objects::WashSE& self);
void gml_Object_WashSE2_Create_0(objects::WashSE2& self);
void gml_Object_WashSE2_PreCreate_0(objects::WashSE2& self);
void gml_Object_WashSW_Create_0(objects::WashSW& self);
void gml_Object_WashSW_PreCreate_0(objects::WashSW& self);
void gml_Object_WashSW2_Create_0(objects::WashSW2& self);
void gml_Object_WashSW2_PreCreate_0(objects::WashSW2& self);
void gml_Object_WashW_Create_0(objects::WashW& self);
void gml_Object_WashW_PreCreate_0(objects::WashW& self);
void gml_Object_Water_Create_0(objects::Water& self);
void gml_Object_Water_PreCreate_0(objects::Water& self);
void gml_Object_WaterFall_Create_0(objects::WaterFall& self);
void gml_Object_WaterFall_PreCreate_0(objects::WaterFall& self);
void gml_Object_WaterFallBottom_Create_0(objects::WaterFallBottom& self);
void gml_Object_WaterFallBottom_PreCreate_0(objects::WaterFallBottom& self);
void gml_Object_WaterFallInsideSound_Create_0(objects::WaterFallInsideSound& self);
void gml_Object_WaterFallInsideSound_Other_5(objects::WaterFallInsideSound& self);
void gml_Object_WaterFallInsideSound_PreCreate_0(objects::WaterFallInsideSound& self);
void gml_Object_WaterFallInsideSound_Step_0(objects::WaterFallInsideSound& self);
void gml_Object_WaterFallSound_Create_0(objects::WaterFallSound& self);
void gml_Object_WaterFallSound_Other_5(objects::WaterFallSound& self);
void gml_Object_WaterFallSound_PreCreate_0(objects::WaterFallSound& self);
void gml_Object_WaterFallSound_Step_0(objects::WaterFallSound& self);
void gml_Object_WaterLilySmall_Create_0(objects::WaterLilySmall& self);
void gml_Object_WaterLilySmall_PreCreate_0(objects::WaterLilySmall& self);
void gml_Object_WaterRock1_Create_0(objects::WaterRock1& self);
void gml_Object_WaterRock1_PreCreate_0(objects::WaterRock1& self);
void gml_Object_WaterRock1_Step_0(objects::WaterRock1& self);
void gml_Object_WaterRock2_PreCreate_0(objects::WaterRock2& self);
void gml_Object_WaterRock3_PreCreate_0(objects::WaterRock3& self);
void gml_Object_WaterSplash_Create_0(objects::WaterSplash& self);
void gml_Object_WaterSplash_Other_7(objects::WaterSplash& self);
void gml_Object_WaterSplash_PreCreate_0(objects::WaterSplash& self);
void gml_Object_WaterWall_PreCreate_0(objects::WaterWall& self);
void gml_Object_WateringCanSpawn_Alarm_0(objects::WateringCanSpawn& self);
void gml_Object_WateringCanSpawn_Create_0(objects::WateringCanSpawn& self);
void gml_Object_WateringCanSpawn_PreCreate_0(objects::WateringCanSpawn& self);
void gml_Object_WateringCanWall_PreCreate_0(objects::WateringCanWall& self);
void gml_Object_WateringCanWall_Step_0(objects::WateringCanWall& self);
void gml_Object_Wave_Create_0(objects::Wave& self);
void gml_Object_Wave_Other_7(objects::Wave& self);
void gml_Object_Wave_PreCreate_0(objects::Wave& self);
void gml_Object_Wind_Create_0(objects::Wind& self);
void gml_Object_Wind_PreCreate_0(objects::Wind& self);
void gml_Object_Worker_Create_0(objects::Worker& self);
void gml_Object_Worker_PreCreate_0(objects::Worker& self);
void gml_Object_Worker_ENDOFDEMO_Create_0(objects::Worker_ENDOFDEMO& self);
void gml_Object_Worker_ENDOFDEMO_PreCreate_0(objects::Worker_ENDOFDEMO& self);
void gml_Object_Worker_Hammer_Create_0(objects::Worker_Hammer& self);
void gml_Object_Worker_Hammer_PreCreate_0(objects::Worker_Hammer& self);
void gml_Object_Worker_STATS_Create_0(objects::Worker_STATS& self);
void gml_Object_Worker_STATS_PreCreate_0(objects::Worker_STATS& self);
void gml_Object_Worm_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03(objects::Worm& self);
void gml_Object_Worm_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10(objects::Worm& self);
void gml_Object_Worm_Collision_f9456d07_818e_491f_af9c_4800cfc61278(objects::Worm& self);
void gml_Object_Worm_Create_0(objects::Worm& self);
void gml_Object_Worm_PreCreate_0(objects::Worm& self);
void gml_Object_Worm_Step_0(objects::Worm& self);
void gml_Object_XboxCont_Alarm_0(objects::XboxCont& self);
void gml_Object_XboxCont_Create_0(objects::XboxCont& self);
void gml_Object_XboxCont_Draw_73(objects::XboxCont& self);
void gml_Object_XboxCont_Other_63(objects::XboxCont& self);
void gml_Object_XboxCont_PreCreate_0(objects::XboxCont& self);
void gml_Object_XboxCont_Step_0(objects::XboxCont& self);
void gml_Object_ambparent_Create_0(objects::ambparent& self);
void gml_Object_ambparent_PreCreate_0(objects::ambparent& self);
void gml_Object_belt_Create_0(objects::belt& self);
void gml_Object_belt_PreCreate_0(objects::belt& self);
void gml_Object_e3gen_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::e3gen& self);
void gml_Object_e3gen_Create_0(objects::e3gen& self);
void gml_Object_e3gen_PreCreate_0(objects::e3gen& self);
void gml_Object_e3gen_Step_0(objects::e3gen& self);
void gml_Object_e3sparker_Alarm_0(objects::e3sparker& self);
void gml_Object_e3sparker_Create_0(objects::e3sparker& self);
void gml_Object_e3sparker_PreCreate_0(objects::e3sparker& self);
void gml_Object_enemy_Create_0(objects::enemy& self);
void gml_Object_enemy_Destroy_0(objects::enemy& self);
void gml_Object_enemy_Draw_0(objects::enemy& self);
void gml_Object_enemy_PreCreate_0(objects::enemy& self);
void gml_Object_enemy_Step_2(objects::enemy& self);
void gml_Object_ghostnpc_Create_0(objects::ghostnpc& self);
void gml_Object_ghostnpc_PreCreate_0(objects::ghostnpc& self);
void gml_Object_highwashparent_Create_0(objects::highwashparent& self);
void gml_Object_highwashparent_PreCreate_0(objects::highwashparent& self);
void gml_Object_itemparent_Alarm_1(objects::itemparent& self);
void gml_Object_itemparent_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::itemparent& self);
void gml_Object_itemparent_Create_0(objects::itemparent& self);
void gml_Object_itemparent_PreCreate_0(objects::itemparent& self);
void gml_Object_machinebreaker_Alarm_0(objects::machinebreaker& self);
void gml_Object_machinebreaker_Create_0(objects::machinebreaker& self);
void gml_Object_machinebreaker_PreCreate_0(objects::machinebreaker& self);
void gml_Object_musparent_Create_0(objects::musparent& self);
void gml_Object_musparent_PreCreate_0(objects::musparent& self);
void gml_Object_npc_Collision_10a5984c_384e_4507_805b_91f5c4740498(objects::npc& self);
void gml_Object_npc_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c(objects::npc& self);
void gml_Object_npc_Collision_53500434_3739_4467_b8d9_89a783dac65a(objects::npc& self);
void gml_Object_npc_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201(objects::npc& self);
void gml_Object_npc_Create_0(objects::npc& self);
void gml_Object_npc_Draw_0(objects::npc& self);
void gml_Object_npc_PreCreate_0(objects::npc& self);
void gml_Object_npc_Step_0(objects::npc& self);
void gml_Object_oCamera_Create_0(objects::oCamera& self);
void gml_Object_oCamera_Destroy_0(objects::oCamera& self);
void gml_Object_oCamera_PreCreate_0(objects::oCamera& self);
void gml_Object_oCamera_Step_0(objects::oCamera& self);
void gml_Object_oCameraInit_Create_0(objects::oCameraInit& self);
void gml_Object_oCameraInit_Other_62(objects::oCameraInit& self);
void gml_Object_oCameraInit_PreCreate_0(objects::oCameraInit& self);
void gml_Object_oCameraUploader_Create_0(objects::oCameraUploader& self);
void gml_Object_oCameraUploader_Destroy_0(objects::oCameraUploader& self);
void gml_Object_oCameraUploader_Other_62(objects::oCameraUploader& self);
void gml_Object_oCameraUploader_PreCreate_0(objects::oCameraUploader& self);
void gml_Object_oCameraUploader_Step_0(objects::oCameraUploader& self);
void gml_Object_prop_Create_0(objects::prop& self);
void gml_Object_prop_Destroy_0(objects::prop& self);
void gml_Object_prop_Draw_0(objects::prop& self);
void gml_Object_prop_PreCreate_0(objects::prop& self);
void gml_Object_prop_Step_0(objects::prop& self);
void gml_Object_sfxparent_Create_0(objects::sfxparent& self);
void gml_Object_sfxparent_PreCreate_0(objects::sfxparent& self);
void gml_Object_smithfire_PreCreate_0(objects::smithfire& self);
void gml_Object_tempTree_Alarm_0(objects::tempTree& self);
void gml_Object_tempTree_Create_0(objects::tempTree& self);
void gml_Object_tempTree_PreCreate_0(objects::tempTree& self);
void gml_Object_thorsten_Create_0(objects::thorsten& self);
void gml_Object_thorsten_PreCreate_0(objects::thorsten& self);
void gml_Object_thorsten_Step_0(objects::thorsten& self);
void gml_Object_tree_Create_0(objects::tree& self);
void gml_Object_tree_PreCreate_0(objects::tree& self);
void gml_Object_washparent_Create_0(objects::washparent& self);
void gml_Object_washparent_PreCreate_0(objects::washparent& self);
void gml_Object_waterparent_Other_4(objects::waterparent& self);
void gml_Object_waterparent_PreCreate_0(objects::waterparent& self);
void gml_Object_weppickup_Alarm_0(objects::weppickup& self);
void gml_Object_weppickup_Alarm_1(objects::weppickup& self);
void gml_Object_weppickup_Alarm_2(objects::weppickup& self);
void gml_Object_weppickup_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8(objects::weppickup& self);
void gml_Object_weppickup_Collision_73a239ff_c650_4c23_8f54_cdc1f4c51d90(objects::weppickup& self);
void gml_Object_weppickup_Create_0(objects::weppickup& self);
void gml_Object_weppickup_PreCreate_0(objects::weppickup& self);
void gml_Object_weppickup_Step_0(objects::weppickup& self);
void gml_RoomCC_dun10_10_0_Create();
void gml_RoomCC_dun10_10_1_Create();
void gml_RoomCC_dun10_10_2_Create();
void gml_RoomCC_dun10_15_0_Create();
void gml_RoomCC_dun10_15_10_Create();
void gml_RoomCC_dun10_15_11_Create();
void gml_RoomCC_dun10_15_12_Create();
void gml_RoomCC_dun10_15_13_Create();
void gml_RoomCC_dun10_15_14_Create();
void gml_RoomCC_dun10_15_15_Create();
void gml_RoomCC_dun10_15_16_Create();
void gml_RoomCC_dun10_15_17_Create();
void gml_RoomCC_dun10_15_18_Create();
void gml_RoomCC_dun10_15_19_Create();
void gml_RoomCC_dun10_15_1_Create();
void gml_RoomCC_dun10_15_2_Create();
void gml_RoomCC_dun10_15_3_Create();
void gml_RoomCC_dun10_15_4_Create();
void gml_RoomCC_dun10_15_5_Create();
void gml_RoomCC_dun10_15_6_Create();
void gml_RoomCC_dun10_15_7_Create();
void gml_RoomCC_dun10_15_8_Create();
void gml_RoomCC_dun10_15_9_Create();
void gml_RoomCC_dun10_16_0_Create();
void gml_RoomCC_dun10_16_1_Create();
void gml_RoomCC_dun10_16_2_Create();
void gml_RoomCC_dun11_6_0_Create();
void gml_RoomCC_dun11_6_1_Create();
void gml_RoomCC_dun11_8_0_Create();
void gml_RoomCC_dun11_8FAIL_0_Create();
void gml_RoomCC_dun11_8FAIL_1_Create();
void gml_RoomCC_dun11_8OLD_3_0_Create();
void gml_RoomCC_dun12_10_0_Create();
void gml_RoomCC_dun12_6_0_Create();
void gml_RoomCC_dun12_6_1_Create();
void gml_RoomCC_dun12_7_0_Create();
void gml_RoomCC_dun12_8FAIL_0_Create();
void gml_RoomCC_dun12_8FAIL_1_Create();
void gml_RoomCC_dun12_8FAIL_2_Create();
void gml_RoomCC_dun12_8FAIL_3_Create();
void gml_RoomCC_dun12_8FAIL_4_Create();
void gml_RoomCC_dun13_10_0_Create();
void gml_RoomCC_dun13_10_1_Create();
void gml_RoomCC_dun13_10_2_Create();
void gml_RoomCC_dun13_10_3_Create();
void gml_RoomCC_dun13_10_4_Create();
void gml_RoomCC_dun13_10_5_Create();
void gml_RoomCC_dun13_10_6_Create();
void gml_RoomCC_dun13_10_7_Create();
void gml_RoomCC_dun13_7OLD_3_0_Create();
void gml_RoomCC_dun13_9_0_Create();
void gml_RoomCC_dun14_11_0_Create();
void gml_RoomCC_dun14_11_PLUS_0_Create();
void gml_RoomCC_dun14_8_0_Create();
void gml_RoomCC_dun14_8_1_Create();
void gml_RoomCC_dun16_10_0_Create();
void gml_RoomCC_dun7_10_0_Create();
void gml_RoomCC_dun8_15_0_Create();
void gml_RoomCC_dun8_7_0_Create();
void gml_RoomCC_dun8_8_0_Create();
void gml_RoomCC_dun9_6_0_Create();
void gml_RoomCC_dun9_6_1_Create();
void gml_RoomCC_dun9_7_OLD_0_Create();
void gml_RoomCC_dun9_9_0_Create();
void gml_RoomCC_hom10_10_0_Create();
void gml_RoomCC_hom10_15OLD2_0_Create();
void gml_RoomCC_hom10_9_0_Create();
void gml_RoomCC_hom12_7_0_Create();
void gml_RoomCC_hom12_8_0_Create();
void gml_RoomCC_hom8_15_0_Create();
void gml_RoomCC_hom9_6_0_Create();
void gml_RoomCC_hom9_6_1_Create();
void gml_RoomCC_rom11_8OLD_3_0_Create();
void gml_RoomCC_rom12_11_0_Create();
void gml_RoomCC_rom12_6_0_Create();
void gml_RoomCC_rom12_8_0_Create();
void gml_RoomCC_rom12_8_1_Create();
void gml_RoomCC_rom13_7_0_Create();
void gml_RoomCC_rom13_8_0_Create();
void gml_RoomCC_rom14_10_0_Create();
void gml_RoomCC_rom16_7_0_Create();
void gml_RoomCC_rom6_13_0_Create();
void gml_RoomCC_rom6_13_1_Create();
void gml_RoomCC_rom7_15_0_Create();
void gml_RoomCC_rom7_15_1_Create();
void gml_RoomCC_rom7_15_2_Create();
void gml_RoomCC_rom7_15_3_Create();
void gml_RoomCC_rom7_15_4_Create();
void gml_RoomCC_rom7_15_5_Create();
void gml_RoomCC_rom7_9_0_Create();
void gml_RoomCC_rom8_13_0_Create();
void gml_RoomCC_rom8_16_0_Create();
void gml_RoomCC_rom8_16_1_Create();
void gml_RoomCC_rom8_16_2_Create();
void gml_RoomCC_rom8_16_3_Create();
void gml_RoomCC_rom8_4_0_Create();
void gml_RoomCC_rom8_4_1_Create();
void gml_RoomCC_rom8_7_0_Create();
void gml_RoomCC_rom8_8_0_Create();
void gml_RoomCC_rom8_8_DEMO_OLD_0_Create();
void gml_RoomCC_rom9_6_0_Create();
void gml_RoomCC_rom9_6_DEMO_0_Create();
void gml_RoomCC_rom9_7_0_Create();
void gml_RoomCC_romPostCredits_0_Create();
void gml_RoomCC_room155FAILED_0_Create();
void gml_RoomCC_room155FAILED_1_Create();

}  // namespace minit

using namespace minit;

extern "C" const NativeEntry nativeEntries[] = {
	{"gml_GlobalScript_0", entryPoint<gml_GlobalScript_0>},
	{"gml_GlobalScript_1", entryPoint<gml_GlobalScript_1>},
	{"gml_GlobalScript_2", entryPoint<gml_GlobalScript_2>},
	{"gml_GlobalScript_3", entryPoint<gml_GlobalScript_3>},
	{"gml_GlobalScript_4", entryPoint<gml_GlobalScript_4>},
	{"gml_Object_AchievementManager_Create_0", entryPoint<gml_Object_AchievementManager_Create_0>},
	{"gml_Object_AchievementManager_PreCreate_0", entryPoint<gml_Object_AchievementManager_PreCreate_0>},
	{"gml_Object_Ambush_Create_0", entryPoint<gml_Object_Ambush_Create_0>},
	{"gml_Object_Ambush_Draw_0", entryPoint<gml_Object_Ambush_Draw_0>},
	{"gml_Object_Ambush_PreCreate_0", entryPoint<gml_Object_Ambush_PreCreate_0>},
	{"gml_Object_Ambush_Step_0", entryPoint<gml_Object_Ambush_Step_0>},
	{"gml_Object_Archer_Alarm_0", entryPoint<gml_Object_Archer_Alarm_0>},
	{"gml_Object_Archer_Alarm_1", entryPoint<gml_Object_Archer_Alarm_1>},
	{"gml_Object_Archer_Alarm_2", entryPoint<gml_Object_Archer_Alarm_2>},
	{"gml_Object_Archer_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Archer_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Archer_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_Archer_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_Archer_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Archer_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Archer_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Archer_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Archer_Create_0", entryPoint<gml_Object_Archer_Create_0>},
	{"gml_Object_Archer_Destroy_0", entryPoint<gml_Object_Archer_Destroy_0>},
	{"gml_Object_Archer_Draw_0", entryPoint<gml_Object_Archer_Draw_0>},
	{"gml_Object_Archer_PreCreate_0", entryPoint<gml_Object_Archer_PreCreate_0>},
	{"gml_Object_Archer_Step_0", entryPoint<gml_Object_Archer_Step_0>},
	{"gml_Object_ArcherPlus_Alarm_0", entryPoint<gml_Object_ArcherPlus_Alarm_0>},
	{"gml_Object_ArcherPlus_Alarm_1", entryPoint<gml_Object_ArcherPlus_Alarm_1>},
	{"gml_Object_ArcherPlus_Alarm_2", entryPoint<gml_Object_ArcherPlus_Alarm_2>},
	{"gml_Object_ArcherPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_ArcherPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_ArcherPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_ArcherPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_ArcherPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_ArcherPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_ArcherPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_ArcherPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_ArcherPlus_Create_0", entryPoint<gml_Object_ArcherPlus_Create_0>},
	{"gml_Object_ArcherPlus_Destroy_0", entryPoint<gml_Object_ArcherPlus_Destroy_0>},
	{"gml_Object_ArcherPlus_Draw_0", entryPoint<gml_Object_ArcherPlus_Draw_0>},
	{"gml_Object_ArcherPlus_PreCreate_0", entryPoint<gml_Object_ArcherPlus_PreCreate_0>},
	{"gml_Object_ArcherPlus_Step_0", entryPoint<gml_Object_ArcherPlus_Step_0>},
	{"gml_Object_Arrow_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Arrow_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Arrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Arrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Arrow_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Arrow_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Arrow_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Arrow_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Arrow_Create_0", entryPoint<gml_Object_Arrow_Create_0>},
	{"gml_Object_Arrow_Other_0", entryPoint<gml_Object_Arrow_Other_0>},
	{"gml_Object_Arrow_PreCreate_0", entryPoint<gml_Object_Arrow_PreCreate_0>},
	{"gml_Object_Arrow_Step_0", entryPoint<gml_Object_Arrow_Step_0>},
	{"gml_Object_ArrowDead_Alarm_0", entryPoint<gml_Object_ArrowDead_Alarm_0>},
	{"gml_Object_ArrowDead_Create_0", entryPoint<gml_Object_ArrowDead_Create_0>},
	{"gml_Object_ArrowDead_PreCreate_0", entryPoint<gml_Object_ArrowDead_PreCreate_0>},
	{"gml_Object_ArrowDead_Step_0", entryPoint<gml_Object_ArrowDead_Step_0>},
	{"gml_Object_ArrowWall_Alarm_0", entryPoint<gml_Object_ArrowWall_Alarm_0>},
	{"gml_Object_ArrowWall_Create_0", entryPoint<gml_Object_ArrowWall_Create_0>},
	{"gml_Object_ArrowWall_PreCreate_0", entryPoint<gml_Object_ArrowWall_PreCreate_0>},
	{"gml_Object_Badguy_Alarm_0", entryPoint<gml_Object_Badguy_Alarm_0>},
	{"gml_Object_Badguy_Alarm_1", entryPoint<gml_Object_Badguy_Alarm_1>},
	{"gml_Object_Badguy_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Badguy_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Badguy_Create_0", entryPoint<gml_Object_Badguy_Create_0>},
	{"gml_Object_Badguy_PreCreate_0", entryPoint<gml_Object_Badguy_PreCreate_0>},
	{"gml_Object_Badguy_Step_0", entryPoint<gml_Object_Badguy_Step_0>},
	{"gml_Object_Bandit_Alarm_0", entryPoint<gml_Object_Bandit_Alarm_0>},
	{"gml_Object_Bandit_Alarm_1", entryPoint<gml_Object_Bandit_Alarm_1>},
	{"gml_Object_Bandit_Alarm_2", entryPoint<gml_Object_Bandit_Alarm_2>},
	{"gml_Object_Bandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Bandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Bandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_Bandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_Bandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Bandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Bandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Bandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Bandit_Create_0", entryPoint<gml_Object_Bandit_Create_0>},
	{"gml_Object_Bandit_Destroy_0", entryPoint<gml_Object_Bandit_Destroy_0>},
	{"gml_Object_Bandit_Draw_0", entryPoint<gml_Object_Bandit_Draw_0>},
	{"gml_Object_Bandit_PreCreate_0", entryPoint<gml_Object_Bandit_PreCreate_0>},
	{"gml_Object_Bandit_Step_0", entryPoint<gml_Object_Bandit_Step_0>},
	{"gml_Object_BanditSword_Alarm_0", entryPoint<gml_Object_BanditSword_Alarm_0>},
	{"gml_Object_BanditSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BanditSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BanditSword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_BanditSword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_BanditSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_BanditSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_BanditSword_Create_0", entryPoint<gml_Object_BanditSword_Create_0>},
	{"gml_Object_BanditSword_Other_7", entryPoint<gml_Object_BanditSword_Other_7>},
	{"gml_Object_BanditSword_PreCreate_0", entryPoint<gml_Object_BanditSword_PreCreate_0>},
	{"gml_Object_Barman_Create_0", entryPoint<gml_Object_Barman_Create_0>},
	{"gml_Object_Barman_PreCreate_0", entryPoint<gml_Object_Barman_PreCreate_0>},
	{"gml_Object_BasementDown_PreCreate_0", entryPoint<gml_Object_BasementDown_PreCreate_0>},
	{"gml_Object_BasementLid_Create_0", entryPoint<gml_Object_BasementLid_Create_0>},
	{"gml_Object_BasementLid_Other_7", entryPoint<gml_Object_BasementLid_Other_7>},
	{"gml_Object_BasementLid_PreCreate_0", entryPoint<gml_Object_BasementLid_PreCreate_0>},
	{"gml_Object_BasementLid_Step_0", entryPoint<gml_Object_BasementLid_Step_0>},
	{"gml_Object_BasementUp_PreCreate_0", entryPoint<gml_Object_BasementUp_PreCreate_0>},
	{"gml_Object_Bat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Bat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Bat_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Bat_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Bat_Create_0", entryPoint<gml_Object_Bat_Create_0>},
	{"gml_Object_Bat_Destroy_0", entryPoint<gml_Object_Bat_Destroy_0>},
	{"gml_Object_Bat_PreCreate_0", entryPoint<gml_Object_Bat_PreCreate_0>},
	{"gml_Object_Bat_Step_0", entryPoint<gml_Object_Bat_Step_0>},
	{"gml_Object_Bear_Create_0", entryPoint<gml_Object_Bear_Create_0>},
	{"gml_Object_Bear_PreCreate_0", entryPoint<gml_Object_Bear_PreCreate_0>},
	{"gml_Object_BearSleep_Create_0", entryPoint<gml_Object_BearSleep_Create_0>},
	{"gml_Object_BearSleep_PreCreate_0", entryPoint<gml_Object_BearSleep_PreCreate_0>},
	{"gml_Object_BecomeHeartWall_PreCreate_0", entryPoint<gml_Object_BecomeHeartWall_PreCreate_0>},
	{"gml_Object_BecomeHeartWall_Step_0", entryPoint<gml_Object_BecomeHeartWall_Step_0>},
	{"gml_Object_BecomeTrophyWall_PreCreate_0", entryPoint<gml_Object_BecomeTrophyWall_PreCreate_0>},
	{"gml_Object_BecomeTrophyWall_Step_0", entryPoint<gml_Object_BecomeTrophyWall_Step_0>},
	{"gml_Object_BecomeWateringCanWall_PreCreate_0", entryPoint<gml_Object_BecomeWateringCanWall_PreCreate_0>},
	{"gml_Object_BecomeWateringCanWall_Step_0", entryPoint<gml_Object_BecomeWateringCanWall_Step_0>},
	{"gml_Object_Bed_Create_0", entryPoint<gml_Object_Bed_Create_0>},
	{"gml_Object_Bed_PreCreate_0", entryPoint<gml_Object_Bed_PreCreate_0>},
	{"gml_Object_BeltD_PreCreate_0", entryPoint<gml_Object_BeltD_PreCreate_0>},
	{"gml_Object_BeltL_PreCreate_0", entryPoint<gml_Object_BeltL_PreCreate_0>},
	{"gml_Object_BeltR_PreCreate_0", entryPoint<gml_Object_BeltR_PreCreate_0>},
	{"gml_Object_BeltSound_Create_0", entryPoint<gml_Object_BeltSound_Create_0>},
	{"gml_Object_BeltSound_Other_5", entryPoint<gml_Object_BeltSound_Other_5>},
	{"gml_Object_BeltSound_PreCreate_0", entryPoint<gml_Object_BeltSound_PreCreate_0>},
	{"gml_Object_BeltSound_Step_0", entryPoint<gml_Object_BeltSound_Step_0>},
	{"gml_Object_BeltU_PreCreate_0", entryPoint<gml_Object_BeltU_PreCreate_0>},
	{"gml_Object_BigBat_Alarm_0", entryPoint<gml_Object_BigBat_Alarm_0>},
	{"gml_Object_BigBat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BigBat_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BigBat_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_BigBat_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_BigBat_Create_0", entryPoint<gml_Object_BigBat_Create_0>},
	{"gml_Object_BigBat_Destroy_0", entryPoint<gml_Object_BigBat_Destroy_0>},
	{"gml_Object_BigBat_PreCreate_0", entryPoint<gml_Object_BigBat_PreCreate_0>},
	{"gml_Object_BigBat_Step_0", entryPoint<gml_Object_BigBat_Step_0>},
	{"gml_Object_BigBridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987", entryPoint<gml_Object_BigBridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987>},
	{"gml_Object_BigBridgeBit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_BigBridgeBit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_BigBridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9", entryPoint<gml_Object_BigBridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9>},
	{"gml_Object_BigBridgeBit_Create_0", entryPoint<gml_Object_BigBridgeBit_Create_0>},
	{"gml_Object_BigBridgeBit_PreCreate_0", entryPoint<gml_Object_BigBridgeBit_PreCreate_0>},
	{"gml_Object_BigBridgeCenter_Create_0", entryPoint<gml_Object_BigBridgeCenter_Create_0>},
	{"gml_Object_BigBridgeCenter_PreCreate_0", entryPoint<gml_Object_BigBridgeCenter_PreCreate_0>},
	{"gml_Object_BigBridgeCenterFront_PreCreate_0", entryPoint<gml_Object_BigBridgeCenterFront_PreCreate_0>},
	{"gml_Object_BigLight_PreCreate_0", entryPoint<gml_Object_BigLight_PreCreate_0>},
	{"gml_Object_BigSkeleton_Create_0", entryPoint<gml_Object_BigSkeleton_Create_0>},
	{"gml_Object_BigSkeleton_Destroy_0", entryPoint<gml_Object_BigSkeleton_Destroy_0>},
	{"gml_Object_BigSkeleton_PreCreate_0", entryPoint<gml_Object_BigSkeleton_PreCreate_0>},
	{"gml_Object_BlackFade_Alarm_0", entryPoint<gml_Object_BlackFade_Alarm_0>},
	{"gml_Object_BlackFade_Create_0", entryPoint<gml_Object_BlackFade_Create_0>},
	{"gml_Object_BlackFade_Other_7", entryPoint<gml_Object_BlackFade_Other_7>},
	{"gml_Object_BlackFade_PreCreate_0", entryPoint<gml_Object_BlackFade_PreCreate_0>},
	{"gml_Object_Boat_Create_0", entryPoint<gml_Object_Boat_Create_0>},
	{"gml_Object_Boat_Destroy_0", entryPoint<gml_Object_Boat_Destroy_0>},
	{"gml_Object_Boat_PreCreate_0", entryPoint<gml_Object_Boat_PreCreate_0>},
	{"gml_Object_BoatLanded_Create_0", entryPoint<gml_Object_BoatLanded_Create_0>},
	{"gml_Object_BoatLanded_PreCreate_0", entryPoint<gml_Object_BoatLanded_PreCreate_0>},
	{"gml_Object_BoatThirsty_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BoatThirsty_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BoatThirsty_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_BoatThirsty_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_BoatThirsty_Create_0", entryPoint<gml_Object_BoatThirsty_Create_0>},
	{"gml_Object_BoatThirsty_Destroy_0", entryPoint<gml_Object_BoatThirsty_Destroy_0>},
	{"gml_Object_BoatThirsty_PreCreate_0", entryPoint<gml_Object_BoatThirsty_PreCreate_0>},
	{"gml_Object_BoatThirsty_Step_0", entryPoint<gml_Object_BoatThirsty_Step_0>},
	{"gml_Object_BoatThirstyPlayer_Create_0", entryPoint<gml_Object_BoatThirstyPlayer_Create_0>},
	{"gml_Object_BoatThirstyPlayer_Draw_0", entryPoint<gml_Object_BoatThirstyPlayer_Draw_0>},
	{"gml_Object_BoatThirstyPlayer_PreCreate_0", entryPoint<gml_Object_BoatThirstyPlayer_PreCreate_0>},
	{"gml_Object_BoatThirstyPlayer_Step_0", entryPoint<gml_Object_BoatThirstyPlayer_Step_0>},
	{"gml_Object_Bob_Create_0", entryPoint<gml_Object_Bob_Create_0>},
	{"gml_Object_Bob_PreCreate_0", entryPoint<gml_Object_Bob_PreCreate_0>},
	{"gml_Object_Bomb_Create_0", entryPoint<gml_Object_Bomb_Create_0>},
	{"gml_Object_Bomb_Destroy_0", entryPoint<gml_Object_Bomb_Destroy_0>},
	{"gml_Object_Bomb_PreCreate_0", entryPoint<gml_Object_Bomb_PreCreate_0>},
	{"gml_Object_BombWall_Create_0", entryPoint<gml_Object_BombWall_Create_0>},
	{"gml_Object_BombWall_PreCreate_0", entryPoint<gml_Object_BombWall_PreCreate_0>},
	{"gml_Object_BombWall_Step_0", entryPoint<gml_Object_BombWall_Step_0>},
	{"gml_Object_BoneFX_Create_0", entryPoint<gml_Object_BoneFX_Create_0>},
	{"gml_Object_BoneFX_PreCreate_0", entryPoint<gml_Object_BoneFX_PreCreate_0>},
	{"gml_Object_BoneFX_Step_0", entryPoint<gml_Object_BoneFX_Step_0>},
	{"gml_Object_BoneSpawn_Create_0", entryPoint<gml_Object_BoneSpawn_Create_0>},
	{"gml_Object_BoneSpawn_PreCreate_0", entryPoint<gml_Object_BoneSpawn_PreCreate_0>},
	{"gml_Object_Boss_Alarm_0", entryPoint<gml_Object_Boss_Alarm_0>},
	{"gml_Object_Boss_Alarm_1", entryPoint<gml_Object_Boss_Alarm_1>},
	{"gml_Object_Boss_Alarm_2", entryPoint<gml_Object_Boss_Alarm_2>},
	{"gml_Object_Boss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Boss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Boss_Create_0", entryPoint<gml_Object_Boss_Create_0>},
	{"gml_Object_Boss_Destroy_0", entryPoint<gml_Object_Boss_Destroy_0>},
	{"gml_Object_Boss_Draw_0", entryPoint<gml_Object_Boss_Draw_0>},
	{"gml_Object_Boss_Other_7", entryPoint<gml_Object_Boss_Other_7>},
	{"gml_Object_Boss_PreCreate_0", entryPoint<gml_Object_Boss_PreCreate_0>},
	{"gml_Object_Boss_Step_0", entryPoint<gml_Object_Boss_Step_0>},
	{"gml_Object_Boss_Step_2", entryPoint<gml_Object_Boss_Step_2>},
	{"gml_Object_BossBigSword_Alarm_0", entryPoint<gml_Object_BossBigSword_Alarm_0>},
	{"gml_Object_BossBigSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_BossBigSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_BossBigSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BossBigSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BossBigSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_BossBigSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_BossBigSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_BossBigSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_BossBigSword_Create_0", entryPoint<gml_Object_BossBigSword_Create_0>},
	{"gml_Object_BossBigSword_Other_7", entryPoint<gml_Object_BossBigSword_Other_7>},
	{"gml_Object_BossBigSword_PreCreate_0", entryPoint<gml_Object_BossBigSword_PreCreate_0>},
	{"gml_Object_BossBigSword_Step_0", entryPoint<gml_Object_BossBigSword_Step_0>},
	{"gml_Object_BossBox_Create_0", entryPoint<gml_Object_BossBox_Create_0>},
	{"gml_Object_BossBox_Draw_0", entryPoint<gml_Object_BossBox_Draw_0>},
	{"gml_Object_BossBox_PreCreate_0", entryPoint<gml_Object_BossBox_PreCreate_0>},
	{"gml_Object_BossBox_Step_2", entryPoint<gml_Object_BossBox_Step_2>},
	{"gml_Object_BossBurst_Alarm_0", entryPoint<gml_Object_BossBurst_Alarm_0>},
	{"gml_Object_BossBurst_Alarm_1", entryPoint<gml_Object_BossBurst_Alarm_1>},
	{"gml_Object_BossBurst_Create_0", entryPoint<gml_Object_BossBurst_Create_0>},
	{"gml_Object_BossBurst_PreCreate_0", entryPoint<gml_Object_BossBurst_PreCreate_0>},
	{"gml_Object_BossBurst_Step_0", entryPoint<gml_Object_BossBurst_Step_0>},
	{"gml_Object_BossCircle_Alarm_0", entryPoint<gml_Object_BossCircle_Alarm_0>},
	{"gml_Object_BossCircle_Create_0", entryPoint<gml_Object_BossCircle_Create_0>},
	{"gml_Object_BossCircle_PreCreate_0", entryPoint<gml_Object_BossCircle_PreCreate_0>},
	{"gml_Object_BossCircle_Step_0", entryPoint<gml_Object_BossCircle_Step_0>},
	{"gml_Object_BossDash_Alarm_0", entryPoint<gml_Object_BossDash_Alarm_0>},
	{"gml_Object_BossDash_Create_0", entryPoint<gml_Object_BossDash_Create_0>},
	{"gml_Object_BossDash_PreCreate_0", entryPoint<gml_Object_BossDash_PreCreate_0>},
	{"gml_Object_BossDash_Step_0", entryPoint<gml_Object_BossDash_Step_0>},
	{"gml_Object_BossExplosion_Create_0", entryPoint<gml_Object_BossExplosion_Create_0>},
	{"gml_Object_BossExplosion_Other_7", entryPoint<gml_Object_BossExplosion_Other_7>},
	{"gml_Object_BossExplosion_PreCreate_0", entryPoint<gml_Object_BossExplosion_PreCreate_0>},
	{"gml_Object_BossHilt3_Create_0", entryPoint<gml_Object_BossHilt3_Create_0>},
	{"gml_Object_BossHilt3_PreCreate_0", entryPoint<gml_Object_BossHilt3_PreCreate_0>},
	{"gml_Object_BossHilt3_Step_0", entryPoint<gml_Object_BossHilt3_Step_0>},
	{"gml_Object_BossIntro_Alarm_0", entryPoint<gml_Object_BossIntro_Alarm_0>},
	{"gml_Object_BossIntro_Alarm_1", entryPoint<gml_Object_BossIntro_Alarm_1>},
	{"gml_Object_BossIntro_Alarm_2", entryPoint<gml_Object_BossIntro_Alarm_2>},
	{"gml_Object_BossIntro_Create_0", entryPoint<gml_Object_BossIntro_Create_0>},
	{"gml_Object_BossIntro_Draw_0", entryPoint<gml_Object_BossIntro_Draw_0>},
	{"gml_Object_BossIntro_PreCreate_0", entryPoint<gml_Object_BossIntro_PreCreate_0>},
	{"gml_Object_BossIntro_Step_0", entryPoint<gml_Object_BossIntro_Step_0>},
	{"gml_Object_BossOwn_Alarm_0", entryPoint<gml_Object_BossOwn_Alarm_0>},
	{"gml_Object_BossOwn_Create_0", entryPoint<gml_Object_BossOwn_Create_0>},
	{"gml_Object_BossOwn_PreCreate_0", entryPoint<gml_Object_BossOwn_PreCreate_0>},
	{"gml_Object_BossOwn_Step_0", entryPoint<gml_Object_BossOwn_Step_0>},
	{"gml_Object_BossPart1_Alarm_0", entryPoint<gml_Object_BossPart1_Alarm_0>},
	{"gml_Object_BossPart1_Alarm_1", entryPoint<gml_Object_BossPart1_Alarm_1>},
	{"gml_Object_BossPart1_Alarm_2", entryPoint<gml_Object_BossPart1_Alarm_2>},
	{"gml_Object_BossPart1_Alarm_3", entryPoint<gml_Object_BossPart1_Alarm_3>},
	{"gml_Object_BossPart1_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BossPart1_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BossPart1_Create_0", entryPoint<gml_Object_BossPart1_Create_0>},
	{"gml_Object_BossPart1_Destroy_0", entryPoint<gml_Object_BossPart1_Destroy_0>},
	{"gml_Object_BossPart1_Other_7", entryPoint<gml_Object_BossPart1_Other_7>},
	{"gml_Object_BossPart1_PreCreate_0", entryPoint<gml_Object_BossPart1_PreCreate_0>},
	{"gml_Object_BossPart2_Alarm_0", entryPoint<gml_Object_BossPart2_Alarm_0>},
	{"gml_Object_BossPart2_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BossPart2_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BossPart2_Create_0", entryPoint<gml_Object_BossPart2_Create_0>},
	{"gml_Object_BossPart2_Destroy_0", entryPoint<gml_Object_BossPart2_Destroy_0>},
	{"gml_Object_BossPart2_PreCreate_0", entryPoint<gml_Object_BossPart2_PreCreate_0>},
	{"gml_Object_BossPart2_Step_0", entryPoint<gml_Object_BossPart2_Step_0>},
	{"gml_Object_BossPart3_Alarm_0", entryPoint<gml_Object_BossPart3_Alarm_0>},
	{"gml_Object_BossPart3_Alarm_3", entryPoint<gml_Object_BossPart3_Alarm_3>},
	{"gml_Object_BossPart3_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BossPart3_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BossPart3_Create_0", entryPoint<gml_Object_BossPart3_Create_0>},
	{"gml_Object_BossPart3_Destroy_0", entryPoint<gml_Object_BossPart3_Destroy_0>},
	{"gml_Object_BossPart3_Draw_0", entryPoint<gml_Object_BossPart3_Draw_0>},
	{"gml_Object_BossPart3_PreCreate_0", entryPoint<gml_Object_BossPart3_PreCreate_0>},
	{"gml_Object_BossPart3_Step_0", entryPoint<gml_Object_BossPart3_Step_0>},
	{"gml_Object_BossPartOLD_Alarm_0", entryPoint<gml_Object_BossPartOLD_Alarm_0>},
	{"gml_Object_BossPartOLD_Alarm_1", entryPoint<gml_Object_BossPartOLD_Alarm_1>},
	{"gml_Object_BossPartOLD_Alarm_2", entryPoint<gml_Object_BossPartOLD_Alarm_2>},
	{"gml_Object_BossPartOLD_Alarm_3", entryPoint<gml_Object_BossPartOLD_Alarm_3>},
	{"gml_Object_BossPartOLD_Alarm_6", entryPoint<gml_Object_BossPartOLD_Alarm_6>},
	{"gml_Object_BossPartOLD_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_BossPartOLD_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_BossPartOLD_Create_0", entryPoint<gml_Object_BossPartOLD_Create_0>},
	{"gml_Object_BossPartOLD_Destroy_0", entryPoint<gml_Object_BossPartOLD_Destroy_0>},
	{"gml_Object_BossPartOLD_Other_5", entryPoint<gml_Object_BossPartOLD_Other_5>},
	{"gml_Object_BossPartOLD_Other_7", entryPoint<gml_Object_BossPartOLD_Other_7>},
	{"gml_Object_BossPartOLD_PreCreate_0", entryPoint<gml_Object_BossPartOLD_PreCreate_0>},
	{"gml_Object_BossPartOLD_Step_0", entryPoint<gml_Object_BossPartOLD_Step_0>},
	{"gml_Object_BossPartOLD_Step_2", entryPoint<gml_Object_BossPartOLD_Step_2>},
	{"gml_Object_BossSpin_Alarm_0", entryPoint<gml_Object_BossSpin_Alarm_0>},
	{"gml_Object_BossSpin_Create_0", entryPoint<gml_Object_BossSpin_Create_0>},
	{"gml_Object_BossSpin_PreCreate_0", entryPoint<gml_Object_BossSpin_PreCreate_0>},
	{"gml_Object_BossSpin_Step_0", entryPoint<gml_Object_BossSpin_Step_0>},
	{"gml_Object_BossSwirl_Alarm_0", entryPoint<gml_Object_BossSwirl_Alarm_0>},
	{"gml_Object_BossSwirl_Create_0", entryPoint<gml_Object_BossSwirl_Create_0>},
	{"gml_Object_BossSwirl_PreCreate_0", entryPoint<gml_Object_BossSwirl_PreCreate_0>},
	{"gml_Object_BossSwirl_Step_0", entryPoint<gml_Object_BossSwirl_Step_0>},
	{"gml_Object_BossWait_Create_0", entryPoint<gml_Object_BossWait_Create_0>},
	{"gml_Object_BossWait_Destroy_0", entryPoint<gml_Object_BossWait_Destroy_0>},
	{"gml_Object_BossWait_PreCreate_0", entryPoint<gml_Object_BossWait_PreCreate_0>},
	{"gml_Object_BossWait_Step_0", entryPoint<gml_Object_BossWait_Step_0>},
	{"gml_Object_Box_Alarm_0", entryPoint<gml_Object_Box_Alarm_0>},
	{"gml_Object_Box_Alarm_1", entryPoint<gml_Object_Box_Alarm_1>},
	{"gml_Object_Box_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Box_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Box_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Box_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Box_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10", entryPoint<gml_Object_Box_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10>},
	{"gml_Object_Box_Create_0", entryPoint<gml_Object_Box_Create_0>},
	{"gml_Object_Box_PreCreate_0", entryPoint<gml_Object_Box_PreCreate_0>},
	{"gml_Object_Box_Step_2", entryPoint<gml_Object_Box_Step_2>},
	{"gml_Object_BoxCorpse_Create_0", entryPoint<gml_Object_BoxCorpse_Create_0>},
	{"gml_Object_BoxCorpse_PreCreate_0", entryPoint<gml_Object_BoxCorpse_PreCreate_0>},
	{"gml_Object_BoxCorpse_Step_1", entryPoint<gml_Object_BoxCorpse_Step_1>},
	{"gml_Object_BoxFloat_Collision_75818a8f_cdd2_480e_8ec5_78f14e60306e", entryPoint<gml_Object_BoxFloat_Collision_75818a8f_cdd2_480e_8ec5_78f14e60306e>},
	{"gml_Object_BoxFloat_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9", entryPoint<gml_Object_BoxFloat_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9>},
	{"gml_Object_BoxFloat_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10", entryPoint<gml_Object_BoxFloat_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10>},
	{"gml_Object_BoxFloat_Other_4", entryPoint<gml_Object_BoxFloat_Other_4>},
	{"gml_Object_BoxFloat_PreCreate_0", entryPoint<gml_Object_BoxFloat_PreCreate_0>},
	{"gml_Object_BoxFloat_Step_1", entryPoint<gml_Object_BoxFloat_Step_1>},
	{"gml_Object_BoxSplash_Create_0", entryPoint<gml_Object_BoxSplash_Create_0>},
	{"gml_Object_BoxSplash_Other_7", entryPoint<gml_Object_BoxSplash_Other_7>},
	{"gml_Object_BoxSplash_PreCreate_0", entryPoint<gml_Object_BoxSplash_PreCreate_0>},
	{"gml_Object_Bridge_PreCreate_0", entryPoint<gml_Object_Bridge_PreCreate_0>},
	{"gml_Object_BridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987", entryPoint<gml_Object_BridgeBit_Collision_5d4eadd8_1219_43ae_a0fd_d6f14ce04987>},
	{"gml_Object_BridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9", entryPoint<gml_Object_BridgeBit_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9>},
	{"gml_Object_BridgeBit_Draw_0", entryPoint<gml_Object_BridgeBit_Draw_0>},
	{"gml_Object_BridgeBit_PreCreate_0", entryPoint<gml_Object_BridgeBit_PreCreate_0>},
	{"gml_Object_BridgeGuard_Create_0", entryPoint<gml_Object_BridgeGuard_Create_0>},
	{"gml_Object_BridgeGuard_PreCreate_0", entryPoint<gml_Object_BridgeGuard_PreCreate_0>},
	{"gml_Object_BridgeGuard_Step_0", entryPoint<gml_Object_BridgeGuard_Step_0>},
	{"gml_Object_BridgeScreamer_Create_0", entryPoint<gml_Object_BridgeScreamer_Create_0>},
	{"gml_Object_BridgeScreamer_PreCreate_0", entryPoint<gml_Object_BridgeScreamer_PreCreate_0>},
	{"gml_Object_BridgeScreamer_Step_2", entryPoint<gml_Object_BridgeScreamer_Step_2>},
	{"gml_Object_BridgeScreamerHotel_Create_0", entryPoint<gml_Object_BridgeScreamerHotel_Create_0>},
	{"gml_Object_BridgeScreamerHotel_PreCreate_0", entryPoint<gml_Object_BridgeScreamerHotel_PreCreate_0>},
	{"gml_Object_BrokenVase_PreCreate_0", entryPoint<gml_Object_BrokenVase_PreCreate_0>},
	{"gml_Object_Bull_Alarm_0", entryPoint<gml_Object_Bull_Alarm_0>},
	{"gml_Object_Bull_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Bull_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Bull_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_Bull_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_Bull_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Bull_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Bull_Create_0", entryPoint<gml_Object_Bull_Create_0>},
	{"gml_Object_Bull_Destroy_0", entryPoint<gml_Object_Bull_Destroy_0>},
	{"gml_Object_Bull_Other_5", entryPoint<gml_Object_Bull_Other_5>},
	{"gml_Object_Bull_PreCreate_0", entryPoint<gml_Object_Bull_PreCreate_0>},
	{"gml_Object_Bull_Step_0", entryPoint<gml_Object_Bull_Step_0>},
	{"gml_Object_Bush_Create_0", entryPoint<gml_Object_Bush_Create_0>},
	{"gml_Object_Bush_Destroy_0", entryPoint<gml_Object_Bush_Destroy_0>},
	{"gml_Object_Bush_PreCreate_0", entryPoint<gml_Object_Bush_PreCreate_0>},
	{"gml_Object_BushClearer_Create_0", entryPoint<gml_Object_BushClearer_Create_0>},
	{"gml_Object_BushClearer_PreCreate_0", entryPoint<gml_Object_BushClearer_PreCreate_0>},
	{"gml_Object_CEO_Create_0", entryPoint<gml_Object_CEO_Create_0>},
	{"gml_Object_CEO_PreCreate_0", entryPoint<gml_Object_CEO_PreCreate_0>},
	{"gml_Object_CEO1OLD_Create_0", entryPoint<gml_Object_CEO1OLD_Create_0>},
	{"gml_Object_CEO1OLD_PreCreate_0", entryPoint<gml_Object_CEO1OLD_PreCreate_0>},
	{"gml_Object_CEO1_unused_Create_0", entryPoint<gml_Object_CEO1_unused_Create_0>},
	{"gml_Object_CEO1_unused_PreCreate_0", entryPoint<gml_Object_CEO1_unused_PreCreate_0>},
	{"gml_Object_CEO2_unused_Create_0", entryPoint<gml_Object_CEO2_unused_Create_0>},
	{"gml_Object_CEO2_unused_PreCreate_0", entryPoint<gml_Object_CEO2_unused_PreCreate_0>},
	{"gml_Object_CEOCage_Create_0", entryPoint<gml_Object_CEOCage_Create_0>},
	{"gml_Object_CEOCage_Destroy_0", entryPoint<gml_Object_CEOCage_Destroy_0>},
	{"gml_Object_CEOCage_PreCreate_0", entryPoint<gml_Object_CEOCage_PreCreate_0>},
	{"gml_Object_CEOFinal_Create_0", entryPoint<gml_Object_CEOFinal_Create_0>},
	{"gml_Object_CEOFinal_PreCreate_0", entryPoint<gml_Object_CEOFinal_PreCreate_0>},
	{"gml_Object_CEOFinal_Step_0", entryPoint<gml_Object_CEOFinal_Step_0>},
	{"gml_Object_CEOFinalHit_Create_0", entryPoint<gml_Object_CEOFinalHit_Create_0>},
	{"gml_Object_CEOFinalHit_PreCreate_0", entryPoint<gml_Object_CEOFinalHit_PreCreate_0>},
	{"gml_Object_CEOFinalHit_Step_0", entryPoint<gml_Object_CEOFinalHit_Step_0>},
	{"gml_Object_Cabinet_Alarm_0", entryPoint<gml_Object_Cabinet_Alarm_0>},
	{"gml_Object_Cabinet_Create_0", entryPoint<gml_Object_Cabinet_Create_0>},
	{"gml_Object_Cabinet_Other_7", entryPoint<gml_Object_Cabinet_Other_7>},
	{"gml_Object_Cabinet_PreCreate_0", entryPoint<gml_Object_Cabinet_PreCreate_0>},
	{"gml_Object_Cactus_Collision_53500434_3739_4467_b8d9_89a783dac65a", entryPoint<gml_Object_Cactus_Collision_53500434_3739_4467_b8d9_89a783dac65a>},
	{"gml_Object_Cactus_Create_0", entryPoint<gml_Object_Cactus_Create_0>},
	{"gml_Object_Cactus_PreCreate_0", entryPoint<gml_Object_Cactus_PreCreate_0>},
	{"gml_Object_CameraSpawn_Alarm_0", entryPoint<gml_Object_CameraSpawn_Alarm_0>},
	{"gml_Object_CameraSpawn_Create_0", entryPoint<gml_Object_CameraSpawn_Create_0>},
	{"gml_Object_CameraSpawn_PreCreate_0", entryPoint<gml_Object_CameraSpawn_PreCreate_0>},
	{"gml_Object_CampFire_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_CampFire_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_CampFire_Create_0", entryPoint<gml_Object_CampFire_Create_0>},
	{"gml_Object_CampFire_PreCreate_0", entryPoint<gml_Object_CampFire_PreCreate_0>},
	{"gml_Object_CanBurst_PreCreate_0", entryPoint<gml_Object_CanBurst_PreCreate_0>},
	{"gml_Object_CaveSparkle_PreCreate_0", entryPoint<gml_Object_CaveSparkle_PreCreate_0>},
	{"gml_Object_CaveSparkle_Step_0", entryPoint<gml_Object_CaveSparkle_Step_0>},
	{"gml_Object_Chimney_Alarm_0", entryPoint<gml_Object_Chimney_Alarm_0>},
	{"gml_Object_Chimney_Create_0", entryPoint<gml_Object_Chimney_Create_0>},
	{"gml_Object_Chimney_PreCreate_0", entryPoint<gml_Object_Chimney_PreCreate_0>},
	{"gml_Object_Clothesline_Alarm_0", entryPoint<gml_Object_Clothesline_Alarm_0>},
	{"gml_Object_Clothesline_Alarm_1", entryPoint<gml_Object_Clothesline_Alarm_1>},
	{"gml_Object_Clothesline_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_Clothesline_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_Clothesline_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Clothesline_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Clothesline_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Clothesline_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Clothesline_Create_0", entryPoint<gml_Object_Clothesline_Create_0>},
	{"gml_Object_Clothesline_Destroy_0", entryPoint<gml_Object_Clothesline_Destroy_0>},
	{"gml_Object_Clothesline_Other_7", entryPoint<gml_Object_Clothesline_Other_7>},
	{"gml_Object_Clothesline_PreCreate_0", entryPoint<gml_Object_Clothesline_PreCreate_0>},
	{"gml_Object_Clothesline_Step_0", entryPoint<gml_Object_Clothesline_Step_0>},
	{"gml_Object_ClotheslineDie_Create_0", entryPoint<gml_Object_ClotheslineDie_Create_0>},
	{"gml_Object_ClotheslineDie_Other_7", entryPoint<gml_Object_ClotheslineDie_Other_7>},
	{"gml_Object_ClotheslineDie_PreCreate_0", entryPoint<gml_Object_ClotheslineDie_PreCreate_0>},
	{"gml_Object_Coin_Alarm_0", entryPoint<gml_Object_Coin_Alarm_0>},
	{"gml_Object_Coin_Alarm_1", entryPoint<gml_Object_Coin_Alarm_1>},
	{"gml_Object_Coin_Alarm_2", entryPoint<gml_Object_Coin_Alarm_2>},
	{"gml_Object_Coin_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Coin_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Coin_Create_0", entryPoint<gml_Object_Coin_Create_0>},
	{"gml_Object_Coin_Draw_0", entryPoint<gml_Object_Coin_Draw_0>},
	{"gml_Object_Coin_PreCreate_0", entryPoint<gml_Object_Coin_PreCreate_0>},
	{"gml_Object_CoinChest_Alarm_0", entryPoint<gml_Object_CoinChest_Alarm_0>},
	{"gml_Object_CoinChest_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_CoinChest_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_CoinChest_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_CoinChest_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_CoinChest_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6", entryPoint<gml_Object_CoinChest_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6>},
	{"gml_Object_CoinChest_Create_0", entryPoint<gml_Object_CoinChest_Create_0>},
	{"gml_Object_CoinChest_Other_7", entryPoint<gml_Object_CoinChest_Other_7>},
	{"gml_Object_CoinChest_PreCreate_0", entryPoint<gml_Object_CoinChest_PreCreate_0>},
	{"gml_Object_ComputerExplos_Alarm_0", entryPoint<gml_Object_ComputerExplos_Alarm_0>},
	{"gml_Object_ComputerExplos_Create_0", entryPoint<gml_Object_ComputerExplos_Create_0>},
	{"gml_Object_ComputerExplos_PreCreate_0", entryPoint<gml_Object_ComputerExplos_PreCreate_0>},
	{"gml_Object_ConvCont_Alarm_0", entryPoint<gml_Object_ConvCont_Alarm_0>},
	{"gml_Object_ConvCont_Create_0", entryPoint<gml_Object_ConvCont_Create_0>},
	{"gml_Object_ConvCont_PreCreate_0", entryPoint<gml_Object_ConvCont_PreCreate_0>},
	{"gml_Object_ConvReverser_Alarm_0", entryPoint<gml_Object_ConvReverser_Alarm_0>},
	{"gml_Object_ConvReverser_Create_0", entryPoint<gml_Object_ConvReverser_Create_0>},
	{"gml_Object_ConvReverser_PreCreate_0", entryPoint<gml_Object_ConvReverser_PreCreate_0>},
	{"gml_Object_ConveyorBeltNPC_Create_0", entryPoint<gml_Object_ConveyorBeltNPC_Create_0>},
	{"gml_Object_ConveyorBeltNPC_PreCreate_0", entryPoint<gml_Object_ConveyorBeltNPC_PreCreate_0>},
	{"gml_Object_ConveyorBeltNPC_Step_0", entryPoint<gml_Object_ConveyorBeltNPC_Step_0>},
	{"gml_Object_Cooler_Create_0", entryPoint<gml_Object_Cooler_Create_0>},
	{"gml_Object_Cooler_Destroy_0", entryPoint<gml_Object_Cooler_Destroy_0>},
	{"gml_Object_Cooler_PreCreate_0", entryPoint<gml_Object_Cooler_PreCreate_0>},
	{"gml_Object_CopyMachine_Create_0", entryPoint<gml_Object_CopyMachine_Create_0>},
	{"gml_Object_CopyMachine_Destroy_0", entryPoint<gml_Object_CopyMachine_Destroy_0>},
	{"gml_Object_CopyMachine_PreCreate_0", entryPoint<gml_Object_CopyMachine_PreCreate_0>},
	{"gml_Object_CopyMachine_Step_0", entryPoint<gml_Object_CopyMachine_Step_0>},
	{"gml_Object_Corpse_PreCreate_0", entryPoint<gml_Object_Corpse_PreCreate_0>},
	{"gml_Object_CorpseFX_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_CorpseFX_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_CorpseFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_CorpseFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_CorpseFX_Create_0", entryPoint<gml_Object_CorpseFX_Create_0>},
	{"gml_Object_CorpseFX_Other_7", entryPoint<gml_Object_CorpseFX_Other_7>},
	{"gml_Object_CorpseFX_PreCreate_0", entryPoint<gml_Object_CorpseFX_PreCreate_0>},
	{"gml_Object_CorpseFX_Step_0", entryPoint<gml_Object_CorpseFX_Step_0>},
	{"gml_Object_Crab_Alarm_0", entryPoint<gml_Object_Crab_Alarm_0>},
	{"gml_Object_Crab_Alarm_1", entryPoint<gml_Object_Crab_Alarm_1>},
	{"gml_Object_Crab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Crab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Crab_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Crab_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Crab_Create_0", entryPoint<gml_Object_Crab_Create_0>},
	{"gml_Object_Crab_Destroy_0", entryPoint<gml_Object_Crab_Destroy_0>},
	{"gml_Object_Crab_PreCreate_0", entryPoint<gml_Object_Crab_PreCreate_0>},
	{"gml_Object_Crab_Step_0", entryPoint<gml_Object_Crab_Step_0>},
	{"gml_Object_CrabPlus_Alarm_1", entryPoint<gml_Object_CrabPlus_Alarm_1>},
	{"gml_Object_CrabPlus_Create_0", entryPoint<gml_Object_CrabPlus_Create_0>},
	{"gml_Object_CrabPlus_PreCreate_0", entryPoint<gml_Object_CrabPlus_PreCreate_0>},
	{"gml_Object_CreditCardPlace_PreCreate_0", entryPoint<gml_Object_CreditCardPlace_PreCreate_0>},
	{"gml_Object_Credits_Alarm_0", entryPoint<gml_Object_Credits_Alarm_0>},
	{"gml_Object_Credits_Alarm_2", entryPoint<gml_Object_Credits_Alarm_2>},
	{"gml_Object_Credits_Create_0", entryPoint<gml_Object_Credits_Create_0>},
	{"gml_Object_Credits_Draw_0", entryPoint<gml_Object_Credits_Draw_0>},
	{"gml_Object_Credits_PreCreate_0", entryPoint<gml_Object_Credits_PreCreate_0>},
	{"gml_Object_Credits_Step_0", entryPoint<gml_Object_Credits_Step_0>},
	{"gml_Object_CreditsBed_PreCreate_0", entryPoint<gml_Object_CreditsBed_PreCreate_0>},
	{"gml_Object_CreditsSword_Alarm_0", entryPoint<gml_Object_CreditsSword_Alarm_0>},
	{"gml_Object_CreditsSword_Alarm_1", entryPoint<gml_Object_CreditsSword_Alarm_1>},
	{"gml_Object_CreditsSword_Create_0", entryPoint<gml_Object_CreditsSword_Create_0>},
	{"gml_Object_CreditsSword_Other_7", entryPoint<gml_Object_CreditsSword_Other_7>},
	{"gml_Object_CreditsSword_PreCreate_0", entryPoint<gml_Object_CreditsSword_PreCreate_0>},
	{"gml_Object_CreditsSword_Step_0", entryPoint<gml_Object_CreditsSword_Step_0>},
	{"gml_Object_CuriousTree_Create_0", entryPoint<gml_Object_CuriousTree_Create_0>},
	{"gml_Object_CuriousTree_PreCreate_0", entryPoint<gml_Object_CuriousTree_PreCreate_0>},
	{"gml_Object_CuriousTree_Step_0", entryPoint<gml_Object_CuriousTree_Step_0>},
	{"gml_Object_CurseMachineLeft_Create_0", entryPoint<gml_Object_CurseMachineLeft_Create_0>},
	{"gml_Object_CurseMachineLeft_Draw_0", entryPoint<gml_Object_CurseMachineLeft_Draw_0>},
	{"gml_Object_CurseMachineLeft_PreCreate_0", entryPoint<gml_Object_CurseMachineLeft_PreCreate_0>},
	{"gml_Object_CurseMachineLeft_Step_0", entryPoint<gml_Object_CurseMachineLeft_Step_0>},
	{"gml_Object_CurseMachineRight_Create_0", entryPoint<gml_Object_CurseMachineRight_Create_0>},
	{"gml_Object_CurseMachineRight_PreCreate_0", entryPoint<gml_Object_CurseMachineRight_PreCreate_0>},
	{"gml_Object_CurseMachineRight_Step_0", entryPoint<gml_Object_CurseMachineRight_Step_0>},
	{"gml_Object_Darkness_Create_0", entryPoint<gml_Object_Darkness_Create_0>},
	{"gml_Object_Darkness_Draw_0", entryPoint<gml_Object_Darkness_Draw_0>},
	{"gml_Object_Darkness_Other_5", entryPoint<gml_Object_Darkness_Other_5>},
	{"gml_Object_Darkness_PreCreate_0", entryPoint<gml_Object_Darkness_PreCreate_0>},
	{"gml_Object_Darkness_Step_0", entryPoint<gml_Object_Darkness_Step_0>},
	{"gml_Object_DeadBelt_Create_0", entryPoint<gml_Object_DeadBelt_Create_0>},
	{"gml_Object_DeadBelt_PreCreate_0", entryPoint<gml_Object_DeadBelt_PreCreate_0>},
	{"gml_Object_Deflect_Create_0", entryPoint<gml_Object_Deflect_Create_0>},
	{"gml_Object_Deflect_Other_7", entryPoint<gml_Object_Deflect_Other_7>},
	{"gml_Object_Deflect_PreCreate_0", entryPoint<gml_Object_Deflect_PreCreate_0>},
	{"gml_Object_DemoMenu_Create_0", entryPoint<gml_Object_DemoMenu_Create_0>},
	{"gml_Object_DemoMenu_Draw_0", entryPoint<gml_Object_DemoMenu_Draw_0>},
	{"gml_Object_DemoMenu_PreCreate_0", entryPoint<gml_Object_DemoMenu_PreCreate_0>},
	{"gml_Object_DemoMenu_Step_0", entryPoint<gml_Object_DemoMenu_Step_0>},
	{"gml_Object_DemoSign_Create_0", entryPoint<gml_Object_DemoSign_Create_0>},
	{"gml_Object_DemoSign_PreCreate_0", entryPoint<gml_Object_DemoSign_PreCreate_0>},
	{"gml_Object_Desert_Create_0", entryPoint<gml_Object_Desert_Create_0>},
	{"gml_Object_Desert_PreCreate_0", entryPoint<gml_Object_Desert_PreCreate_0>},
	{"gml_Object_DesertRockFade_Create_0", entryPoint<gml_Object_DesertRockFade_Create_0>},
	{"gml_Object_DesertRockFade_Other_7", entryPoint<gml_Object_DesertRockFade_Other_7>},
	{"gml_Object_DesertRockFade_PreCreate_0", entryPoint<gml_Object_DesertRockFade_PreCreate_0>},
	{"gml_Object_DesertTile_Create_0", entryPoint<gml_Object_DesertTile_Create_0>},
	{"gml_Object_DesertTile_PreCreate_0", entryPoint<gml_Object_DesertTile_PreCreate_0>},
	{"gml_Object_DisplayTentacle_Alarm_0", entryPoint<gml_Object_DisplayTentacle_Alarm_0>},
	{"gml_Object_DisplayTentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_DisplayTentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_DisplayTentacle_Create_0", entryPoint<gml_Object_DisplayTentacle_Create_0>},
	{"gml_Object_DisplayTentacle_PreCreate_0", entryPoint<gml_Object_DisplayTentacle_PreCreate_0>},
	{"gml_Object_Dog_Alarm_0", entryPoint<gml_Object_Dog_Alarm_0>},
	{"gml_Object_Dog_Alarm_1", entryPoint<gml_Object_Dog_Alarm_1>},
	{"gml_Object_Dog_Alarm_2", entryPoint<gml_Object_Dog_Alarm_2>},
	{"gml_Object_Dog_Collision_06536da9_0371_4989_83cd_54de859bac42", entryPoint<gml_Object_Dog_Collision_06536da9_0371_4989_83cd_54de859bac42>},
	{"gml_Object_Dog_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Dog_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Dog_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Dog_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Dog_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Dog_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Dog_Collision_c28f9414_ba5f_41af_9b25_d970977dd6bf", entryPoint<gml_Object_Dog_Collision_c28f9414_ba5f_41af_9b25_d970977dd6bf>},
	{"gml_Object_Dog_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_Dog_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_Dog_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Dog_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Dog_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6", entryPoint<gml_Object_Dog_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6>},
	{"gml_Object_Dog_Create_0", entryPoint<gml_Object_Dog_Create_0>},
	{"gml_Object_Dog_Draw_0", entryPoint<gml_Object_Dog_Draw_0>},
	{"gml_Object_Dog_PreCreate_0", entryPoint<gml_Object_Dog_PreCreate_0>},
	{"gml_Object_Dog_Step_0", entryPoint<gml_Object_Dog_Step_0>},
	{"gml_Object_Dolphin_Create_0", entryPoint<gml_Object_Dolphin_Create_0>},
	{"gml_Object_Dolphin_PreCreate_0", entryPoint<gml_Object_Dolphin_PreCreate_0>},
	{"gml_Object_DoorDown_Create_0", entryPoint<gml_Object_DoorDown_Create_0>},
	{"gml_Object_DoorDown_PreCreate_0", entryPoint<gml_Object_DoorDown_PreCreate_0>},
	{"gml_Object_DoorRight_Create_0", entryPoint<gml_Object_DoorRight_Create_0>},
	{"gml_Object_DoorRight_PreCreate_0", entryPoint<gml_Object_DoorRight_PreCreate_0>},
	{"gml_Object_DoorUp_Create_0", entryPoint<gml_Object_DoorUp_Create_0>},
	{"gml_Object_DoorUp_PreCreate_0", entryPoint<gml_Object_DoorUp_PreCreate_0>},
	{"gml_Object_DrillDark_Create_0", entryPoint<gml_Object_DrillDark_Create_0>},
	{"gml_Object_DrillDark_PreCreate_0", entryPoint<gml_Object_DrillDark_PreCreate_0>},
	{"gml_Object_DrillDark_Step_0", entryPoint<gml_Object_DrillDark_Step_0>},
	{"gml_Object_Drop_Alarm_0", entryPoint<gml_Object_Drop_Alarm_0>},
	{"gml_Object_Drop_Collision_2b48181f_f15f_4001_9c50_aae02129d379", entryPoint<gml_Object_Drop_Collision_2b48181f_f15f_4001_9c50_aae02129d379>},
	{"gml_Object_Drop_Collision_4ac06745_0c55_4636_9355_62bfa0398659", entryPoint<gml_Object_Drop_Collision_4ac06745_0c55_4636_9355_62bfa0398659>},
	{"gml_Object_Drop_Collision_7215e4f3_56cb_4ca1_bea5_674b7bc4add9", entryPoint<gml_Object_Drop_Collision_7215e4f3_56cb_4ca1_bea5_674b7bc4add9>},
	{"gml_Object_Drop_Collision_7a72b65f_4de4_4c95_9e9b_5ffef0eb915b", entryPoint<gml_Object_Drop_Collision_7a72b65f_4de4_4c95_9e9b_5ffef0eb915b>},
	{"gml_Object_Drop_Collision_ae17dbf4_4215_4c24_a1ab_5743efcc2b93", entryPoint<gml_Object_Drop_Collision_ae17dbf4_4215_4c24_a1ab_5743efcc2b93>},
	{"gml_Object_Drop_Collision_c1b861e0_edd7_45d7_89e4_4050fd75dc89", entryPoint<gml_Object_Drop_Collision_c1b861e0_edd7_45d7_89e4_4050fd75dc89>},
	{"gml_Object_Drop_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_Drop_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_Drop_Collision_de1272ab_9691_4a8b_b785_4bef79d3b170", entryPoint<gml_Object_Drop_Collision_de1272ab_9691_4a8b_b785_4bef79d3b170>},
	{"gml_Object_Drop_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d", entryPoint<gml_Object_Drop_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d>},
	{"gml_Object_Drop_Collision_e914f448_f2ef_427a_985a_87cb074c3104", entryPoint<gml_Object_Drop_Collision_e914f448_f2ef_427a_985a_87cb074c3104>},
	{"gml_Object_Drop_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Drop_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Drop_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Drop_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Drop_Create_0", entryPoint<gml_Object_Drop_Create_0>},
	{"gml_Object_Drop_PreCreate_0", entryPoint<gml_Object_Drop_PreCreate_0>},
	{"gml_Object_Drop_Step_0", entryPoint<gml_Object_Drop_Step_0>},
	{"gml_Object_DropSplash_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6", entryPoint<gml_Object_DropSplash_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6>},
	{"gml_Object_DropSplash_Create_0", entryPoint<gml_Object_DropSplash_Create_0>},
	{"gml_Object_DropSplash_Other_7", entryPoint<gml_Object_DropSplash_Other_7>},
	{"gml_Object_DropSplash_PreCreate_0", entryPoint<gml_Object_DropSplash_PreCreate_0>},
	{"gml_Object_DumpsterLeft_Create_0", entryPoint<gml_Object_DumpsterLeft_Create_0>},
	{"gml_Object_DumpsterLeft_Destroy_0", entryPoint<gml_Object_DumpsterLeft_Destroy_0>},
	{"gml_Object_DumpsterLeft_Draw_0", entryPoint<gml_Object_DumpsterLeft_Draw_0>},
	{"gml_Object_DumpsterLeft_Other_7", entryPoint<gml_Object_DumpsterLeft_Other_7>},
	{"gml_Object_DumpsterLeft_PreCreate_0", entryPoint<gml_Object_DumpsterLeft_PreCreate_0>},
	{"gml_Object_DumpsterLeft_Step_0", entryPoint<gml_Object_DumpsterLeft_Step_0>},
	{"gml_Object_DumpsterRight_Create_0", entryPoint<gml_Object_DumpsterRight_Create_0>},
	{"gml_Object_DumpsterRight_Destroy_0", entryPoint<gml_Object_DumpsterRight_Destroy_0>},
	{"gml_Object_DumpsterRight_Draw_0", entryPoint<gml_Object_DumpsterRight_Draw_0>},
	{"gml_Object_DumpsterRight_Other_7", entryPoint<gml_Object_DumpsterRight_Other_7>},
	{"gml_Object_DumpsterRight_PreCreate_0", entryPoint<gml_Object_DumpsterRight_PreCreate_0>},
	{"gml_Object_DumpsterRight_Step_0", entryPoint<gml_Object_DumpsterRight_Step_0>},
	{"gml_Object_DustCloud_Create_0", entryPoint<gml_Object_DustCloud_Create_0>},
	{"gml_Object_DustCloud_Other_7", entryPoint<gml_Object_DustCloud_Other_7>},
	{"gml_Object_DustCloud_PreCreate_0", entryPoint<gml_Object_DustCloud_PreCreate_0>},
	{"gml_Object_DustFX_Alarm_0", entryPoint<gml_Object_DustFX_Alarm_0>},
	{"gml_Object_DustFX_Create_0", entryPoint<gml_Object_DustFX_Create_0>},
	{"gml_Object_DustFX_PreCreate_0", entryPoint<gml_Object_DustFX_PreCreate_0>},
	{"gml_Object_E31_Create_0", entryPoint<gml_Object_E31_Create_0>},
	{"gml_Object_E31_PreCreate_0", entryPoint<gml_Object_E31_PreCreate_0>},
	{"gml_Object_E32_Create_0", entryPoint<gml_Object_E32_Create_0>},
	{"gml_Object_E32_PreCreate_0", entryPoint<gml_Object_E32_PreCreate_0>},
	{"gml_Object_E33_Create_0", entryPoint<gml_Object_E33_Create_0>},
	{"gml_Object_E33_PreCreate_0", entryPoint<gml_Object_E33_PreCreate_0>},
	{"gml_Object_E34_Alarm_1", entryPoint<gml_Object_E34_Alarm_1>},
	{"gml_Object_E34_Create_0", entryPoint<gml_Object_E34_Create_0>},
	{"gml_Object_E34_PreCreate_0", entryPoint<gml_Object_E34_PreCreate_0>},
	{"gml_Object_E3Balloon_Create_0", entryPoint<gml_Object_E3Balloon_Create_0>},
	{"gml_Object_E3Balloon_PreCreate_0", entryPoint<gml_Object_E3Balloon_PreCreate_0>},
	{"gml_Object_E3DemoCont_Alarm_0", entryPoint<gml_Object_E3DemoCont_Alarm_0>},
	{"gml_Object_E3DemoCont_Create_0", entryPoint<gml_Object_E3DemoCont_Create_0>},
	{"gml_Object_E3DemoCont_PreCreate_0", entryPoint<gml_Object_E3DemoCont_PreCreate_0>},
	{"gml_Object_E3DemoCont_Step_0", entryPoint<gml_Object_E3DemoCont_Step_0>},
	{"gml_Object_E3Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_E3Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_E3Flame_Create_0", entryPoint<gml_Object_E3Flame_Create_0>},
	{"gml_Object_E3Flame_Destroy_0", entryPoint<gml_Object_E3Flame_Destroy_0>},
	{"gml_Object_E3Flame_Other_7", entryPoint<gml_Object_E3Flame_Other_7>},
	{"gml_Object_E3Flame_PreCreate_0", entryPoint<gml_Object_E3Flame_PreCreate_0>},
	{"gml_Object_E3Generator1_Alarm_0", entryPoint<gml_Object_E3Generator1_Alarm_0>},
	{"gml_Object_E3Generator1_PreCreate_0", entryPoint<gml_Object_E3Generator1_PreCreate_0>},
	{"gml_Object_E3Generator2_Alarm_0", entryPoint<gml_Object_E3Generator2_Alarm_0>},
	{"gml_Object_E3Generator2_PreCreate_0", entryPoint<gml_Object_E3Generator2_PreCreate_0>},
	{"gml_Object_E3Generator3_Alarm_0", entryPoint<gml_Object_E3Generator3_Alarm_0>},
	{"gml_Object_E3Generator3_PreCreate_0", entryPoint<gml_Object_E3Generator3_PreCreate_0>},
	{"gml_Object_E3Generator4_Alarm_0", entryPoint<gml_Object_E3Generator4_Alarm_0>},
	{"gml_Object_E3Generator4_PreCreate_0", entryPoint<gml_Object_E3Generator4_PreCreate_0>},
	{"gml_Object_E3Generator5_Alarm_0", entryPoint<gml_Object_E3Generator5_Alarm_0>},
	{"gml_Object_E3Generator5_PreCreate_0", entryPoint<gml_Object_E3Generator5_PreCreate_0>},
	{"gml_Object_E3Generator6_Alarm_0", entryPoint<gml_Object_E3Generator6_Alarm_0>},
	{"gml_Object_E3Generator6_PreCreate_0", entryPoint<gml_Object_E3Generator6_PreCreate_0>},
	{"gml_Object_E3Switch_Alarm_0", entryPoint<gml_Object_E3Switch_Alarm_0>},
	{"gml_Object_E3Switch_Alarm_1", entryPoint<gml_Object_E3Switch_Alarm_1>},
	{"gml_Object_E3Switch_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_E3Switch_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_E3Switch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_E3Switch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_E3Switch_Create_0", entryPoint<gml_Object_E3Switch_Create_0>},
	{"gml_Object_E3Switch_PreCreate_0", entryPoint<gml_Object_E3Switch_PreCreate_0>},
	{"gml_Object_E3TV_Create_0", entryPoint<gml_Object_E3TV_Create_0>},
	{"gml_Object_E3TV_PreCreate_0", entryPoint<gml_Object_E3TV_PreCreate_0>},
	{"gml_Object_E3TV_Step_0", entryPoint<gml_Object_E3TV_Step_0>},
	{"gml_Object_E3_Panic_Create_0", entryPoint<gml_Object_E3_Panic_Create_0>},
	{"gml_Object_E3_Panic_PreCreate_0", entryPoint<gml_Object_E3_Panic_PreCreate_0>},
	{"gml_Object_Echo_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Echo_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Echo_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Echo_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Echo_Other_0", entryPoint<gml_Object_Echo_Other_0>},
	{"gml_Object_Echo_PreCreate_0", entryPoint<gml_Object_Echo_PreCreate_0>},
	{"gml_Object_Electricity_Create_0", entryPoint<gml_Object_Electricity_Create_0>},
	{"gml_Object_Electricity_PreCreate_0", entryPoint<gml_Object_Electricity_PreCreate_0>},
	{"gml_Object_ElectricityV_PreCreate_0", entryPoint<gml_Object_ElectricityV_PreCreate_0>},
	{"gml_Object_Elwood_Create_0", entryPoint<gml_Object_Elwood_Create_0>},
	{"gml_Object_Elwood_PreCreate_0", entryPoint<gml_Object_Elwood_PreCreate_0>},
	{"gml_Object_EndBoss_Alarm_0", entryPoint<gml_Object_EndBoss_Alarm_0>},
	{"gml_Object_EndBoss_Alarm_1", entryPoint<gml_Object_EndBoss_Alarm_1>},
	{"gml_Object_EndBoss_Alarm_2", entryPoint<gml_Object_EndBoss_Alarm_2>},
	{"gml_Object_EndBoss_Alarm_3", entryPoint<gml_Object_EndBoss_Alarm_3>},
	{"gml_Object_EndBoss_Alarm_4", entryPoint<gml_Object_EndBoss_Alarm_4>},
	{"gml_Object_EndBoss_Create_0", entryPoint<gml_Object_EndBoss_Create_0>},
	{"gml_Object_EndBoss_Draw_0", entryPoint<gml_Object_EndBoss_Draw_0>},
	{"gml_Object_EndBoss_PreCreate_0", entryPoint<gml_Object_EndBoss_PreCreate_0>},
	{"gml_Object_EndBoss_Step_0", entryPoint<gml_Object_EndBoss_Step_0>},
	{"gml_Object_EndBubble_Create_0", entryPoint<gml_Object_EndBubble_Create_0>},
	{"gml_Object_EndBubble_PreCreate_0", entryPoint<gml_Object_EndBubble_PreCreate_0>},
	{"gml_Object_EndBubble_Step_0", entryPoint<gml_Object_EndBubble_Step_0>},
	{"gml_Object_EndofDemo_Draw_0", entryPoint<gml_Object_EndofDemo_Draw_0>},
	{"gml_Object_EndofDemo_PreCreate_0", entryPoint<gml_Object_EndofDemo_PreCreate_0>},
	{"gml_Object_ExploSmoke_Create_0", entryPoint<gml_Object_ExploSmoke_Create_0>},
	{"gml_Object_ExploSmoke_Other_7", entryPoint<gml_Object_ExploSmoke_Other_7>},
	{"gml_Object_ExploSmoke_PreCreate_0", entryPoint<gml_Object_ExploSmoke_PreCreate_0>},
	{"gml_Object_Explorer_Create_0", entryPoint<gml_Object_Explorer_Create_0>},
	{"gml_Object_Explorer_PreCreate_0", entryPoint<gml_Object_Explorer_PreCreate_0>},
	{"gml_Object_Explorer_Step_0", entryPoint<gml_Object_Explorer_Step_0>},
	{"gml_Object_Explosion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Explosion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Explosion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Explosion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Explosion_Create_0", entryPoint<gml_Object_Explosion_Create_0>},
	{"gml_Object_Explosion_Other_7", entryPoint<gml_Object_Explosion_Other_7>},
	{"gml_Object_Explosion_PreCreate_0", entryPoint<gml_Object_Explosion_PreCreate_0>},
	{"gml_Object_Eyepatch_Alarm_1", entryPoint<gml_Object_Eyepatch_Alarm_1>},
	{"gml_Object_Eyepatch_Alarm_2", entryPoint<gml_Object_Eyepatch_Alarm_2>},
	{"gml_Object_Eyepatch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Eyepatch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Eyepatch_Create_0", entryPoint<gml_Object_Eyepatch_Create_0>},
	{"gml_Object_Eyepatch_PreCreate_0", entryPoint<gml_Object_Eyepatch_PreCreate_0>},
	{"gml_Object_Eyepatch_Step_0", entryPoint<gml_Object_Eyepatch_Step_0>},
	{"gml_Object_EyepatchShank_Alarm_0", entryPoint<gml_Object_EyepatchShank_Alarm_0>},
	{"gml_Object_EyepatchShank_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_EyepatchShank_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_EyepatchShank_Collision_970bf09a_17d7_4462_9867_7a269540881a", entryPoint<gml_Object_EyepatchShank_Collision_970bf09a_17d7_4462_9867_7a269540881a>},
	{"gml_Object_EyepatchShank_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_EyepatchShank_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_EyepatchShank_Create_0", entryPoint<gml_Object_EyepatchShank_Create_0>},
	{"gml_Object_EyepatchShank_Other_7", entryPoint<gml_Object_EyepatchShank_Other_7>},
	{"gml_Object_EyepatchShank_PreCreate_0", entryPoint<gml_Object_EyepatchShank_PreCreate_0>},
	{"gml_Object_FORCEDUN_PreCreate_0", entryPoint<gml_Object_FORCEDUN_PreCreate_0>},
	{"gml_Object_FORCEHOME_PreCreate_0", entryPoint<gml_Object_FORCEHOME_PreCreate_0>},
	{"gml_Object_FactoryGuard_Collision_a51b5607_ce48_4949_963d_78d7648b7b6c", entryPoint<gml_Object_FactoryGuard_Collision_a51b5607_ce48_4949_963d_78d7648b7b6c>},
	{"gml_Object_FactoryGuard_Create_0", entryPoint<gml_Object_FactoryGuard_Create_0>},
	{"gml_Object_FactoryGuard_PreCreate_0", entryPoint<gml_Object_FactoryGuard_PreCreate_0>},
	{"gml_Object_FactoryGuardOld_Create_0", entryPoint<gml_Object_FactoryGuardOld_Create_0>},
	{"gml_Object_FactoryGuardOld_PreCreate_0", entryPoint<gml_Object_FactoryGuardOld_PreCreate_0>},
	{"gml_Object_FactorySwitch_Alarm_0", entryPoint<gml_Object_FactorySwitch_Alarm_0>},
	{"gml_Object_FactorySwitch_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_FactorySwitch_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_FactorySwitch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_FactorySwitch_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_FactorySwitch_Create_0", entryPoint<gml_Object_FactorySwitch_Create_0>},
	{"gml_Object_FactorySwitch_Other_7", entryPoint<gml_Object_FactorySwitch_Other_7>},
	{"gml_Object_FactorySwitch_PreCreate_0", entryPoint<gml_Object_FactorySwitch_PreCreate_0>},
	{"gml_Object_FactorySwitchController_Create_0", entryPoint<gml_Object_FactorySwitchController_Create_0>},
	{"gml_Object_FactorySwitchController_Destroy_0", entryPoint<gml_Object_FactorySwitchController_Destroy_0>},
	{"gml_Object_FactorySwitchController_PreCreate_0", entryPoint<gml_Object_FactorySwitchController_PreCreate_0>},
	{"gml_Object_FactorySwitchController_Step_0", entryPoint<gml_Object_FactorySwitchController_Step_0>},
	{"gml_Object_FakeTrophy_Alarm_1", entryPoint<gml_Object_FakeTrophy_Alarm_1>},
	{"gml_Object_FakeTrophy_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_FakeTrophy_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_FakeTrophy_Create_0", entryPoint<gml_Object_FakeTrophy_Create_0>},
	{"gml_Object_FakeTrophy_PreCreate_0", entryPoint<gml_Object_FakeTrophy_PreCreate_0>},
	{"gml_Object_FarFall_PreCreate_0", entryPoint<gml_Object_FarFall_PreCreate_0>},
	{"gml_Object_FinalFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_FinalFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_FinalFlame_Create_0", entryPoint<gml_Object_FinalFlame_Create_0>},
	{"gml_Object_FinalFlame_Destroy_0", entryPoint<gml_Object_FinalFlame_Destroy_0>},
	{"gml_Object_FinalFlame_Other_7", entryPoint<gml_Object_FinalFlame_Other_7>},
	{"gml_Object_FinalFlame_PreCreate_0", entryPoint<gml_Object_FinalFlame_PreCreate_0>},
	{"gml_Object_FinalStairs_PreCreate_0", entryPoint<gml_Object_FinalStairs_PreCreate_0>},
	{"gml_Object_FinalSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_FinalSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_FinalSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_FinalSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_FinalSword_Create_0", entryPoint<gml_Object_FinalSword_Create_0>},
	{"gml_Object_FinalSword_Other_0", entryPoint<gml_Object_FinalSword_Other_0>},
	{"gml_Object_FinalSword_PreCreate_0", entryPoint<gml_Object_FinalSword_PreCreate_0>},
	{"gml_Object_FinalSword_Step_0", entryPoint<gml_Object_FinalSword_Step_0>},
	{"gml_Object_FirstCroc_Create_0", entryPoint<gml_Object_FirstCroc_Create_0>},
	{"gml_Object_FirstCroc_PreCreate_0", entryPoint<gml_Object_FirstCroc_PreCreate_0>},
	{"gml_Object_Fish_Create_0", entryPoint<gml_Object_Fish_Create_0>},
	{"gml_Object_Fish_Other_0", entryPoint<gml_Object_Fish_Other_0>},
	{"gml_Object_Fish_PreCreate_0", entryPoint<gml_Object_Fish_PreCreate_0>},
	{"gml_Object_Fisher2_Create_0", entryPoint<gml_Object_Fisher2_Create_0>},
	{"gml_Object_Fisher2_PreCreate_0", entryPoint<gml_Object_Fisher2_PreCreate_0>},
	{"gml_Object_Fisherman_Create_0", entryPoint<gml_Object_Fisherman_Create_0>},
	{"gml_Object_Fisherman_PreCreate_0", entryPoint<gml_Object_Fisherman_PreCreate_0>},
	{"gml_Object_Fishman_Create_0", entryPoint<gml_Object_Fishman_Create_0>},
	{"gml_Object_Fishman_PreCreate_0", entryPoint<gml_Object_Fishman_PreCreate_0>},
	{"gml_Object_Fishman_Step_0", entryPoint<gml_Object_Fishman_Step_0>},
	{"gml_Object_Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_Flame_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_Flame_Create_0", entryPoint<gml_Object_Flame_Create_0>},
	{"gml_Object_Flame_Destroy_0", entryPoint<gml_Object_Flame_Destroy_0>},
	{"gml_Object_Flame_Other_7", entryPoint<gml_Object_Flame_Other_7>},
	{"gml_Object_Flame_PreCreate_0", entryPoint<gml_Object_Flame_PreCreate_0>},
	{"gml_Object_FlameDoorPlus_Create_0", entryPoint<gml_Object_FlameDoorPlus_Create_0>},
	{"gml_Object_FlameDoorPlus_PreCreate_0", entryPoint<gml_Object_FlameDoorPlus_PreCreate_0>},
	{"gml_Object_FlameDoorPlus_Step_0", entryPoint<gml_Object_FlameDoorPlus_Step_0>},
	{"gml_Object_FlameFX_Create_0", entryPoint<gml_Object_FlameFX_Create_0>},
	{"gml_Object_FlameFX_Other_7", entryPoint<gml_Object_FlameFX_Other_7>},
	{"gml_Object_FlameFX_PreCreate_0", entryPoint<gml_Object_FlameFX_PreCreate_0>},
	{"gml_Object_FlatPig_Alarm_0", entryPoint<gml_Object_FlatPig_Alarm_0>},
	{"gml_Object_FlatPig_Alarm_1", entryPoint<gml_Object_FlatPig_Alarm_1>},
	{"gml_Object_FlatPig_Alarm_2", entryPoint<gml_Object_FlatPig_Alarm_2>},
	{"gml_Object_FlatPig_Create_0", entryPoint<gml_Object_FlatPig_Create_0>},
	{"gml_Object_FlatPig_PreCreate_0", entryPoint<gml_Object_FlatPig_PreCreate_0>},
	{"gml_Object_FlatPig_Step_0", entryPoint<gml_Object_FlatPig_Step_0>},
	{"gml_Object_Fly_Alarm_0", entryPoint<gml_Object_Fly_Alarm_0>},
	{"gml_Object_Fly_Create_0", entryPoint<gml_Object_Fly_Create_0>},
	{"gml_Object_Fly_PreCreate_0", entryPoint<gml_Object_Fly_PreCreate_0>},
	{"gml_Object_FlySword_Create_0", entryPoint<gml_Object_FlySword_Create_0>},
	{"gml_Object_FlySword_Other_0", entryPoint<gml_Object_FlySword_Other_0>},
	{"gml_Object_FlySword_PreCreate_0", entryPoint<gml_Object_FlySword_PreCreate_0>},
	{"gml_Object_FlySword_Step_0", entryPoint<gml_Object_FlySword_Step_0>},
	{"gml_Object_ForceSmallWaves_PreCreate_0", entryPoint<gml_Object_ForceSmallWaves_PreCreate_0>},
	{"gml_Object_FullVolume_PreCreate_0", entryPoint<gml_Object_FullVolume_PreCreate_0>},
	{"gml_Object_GameCont_Alarm_0", entryPoint<gml_Object_GameCont_Alarm_0>},
	{"gml_Object_GameCont_Create_0", entryPoint<gml_Object_GameCont_Create_0>},
	{"gml_Object_GameCont_KeyPress_82", entryPoint<gml_Object_GameCont_KeyPress_82>},
	{"gml_Object_GameCont_Other_4", entryPoint<gml_Object_GameCont_Other_4>},
	{"gml_Object_GameCont_PreCreate_0", entryPoint<gml_Object_GameCont_PreCreate_0>},
	{"gml_Object_GameCont_Step_0", entryPoint<gml_Object_GameCont_Step_0>},
	{"gml_Object_GameOver_Alarm_0", entryPoint<gml_Object_GameOver_Alarm_0>},
	{"gml_Object_GameOver_Alarm_1", entryPoint<gml_Object_GameOver_Alarm_1>},
	{"gml_Object_GameOver_Create_0", entryPoint<gml_Object_GameOver_Create_0>},
	{"gml_Object_GameOver_Draw_0", entryPoint<gml_Object_GameOver_Draw_0>},
	{"gml_Object_GameOver_PreCreate_0", entryPoint<gml_Object_GameOver_PreCreate_0>},
	{"gml_Object_GameOver_Step_0", entryPoint<gml_Object_GameOver_Step_0>},
	{"gml_Object_GameOverTile_Alarm_0", entryPoint<gml_Object_GameOverTile_Alarm_0>},
	{"gml_Object_GameOverTile_Create_0", entryPoint<gml_Object_GameOverTile_Create_0>},
	{"gml_Object_GameOverTile_Other_7", entryPoint<gml_Object_GameOverTile_Other_7>},
	{"gml_Object_GameOverTile_PreCreate_0", entryPoint<gml_Object_GameOverTile_PreCreate_0>},
	{"gml_Object_Generator_Create_0", entryPoint<gml_Object_Generator_Create_0>},
	{"gml_Object_Generator_Destroy_0", entryPoint<gml_Object_Generator_Destroy_0>},
	{"gml_Object_Generator_PreCreate_0", entryPoint<gml_Object_Generator_PreCreate_0>},
	{"gml_Object_Ghost1A_Create_0", entryPoint<gml_Object_Ghost1A_Create_0>},
	{"gml_Object_Ghost1A_PreCreate_0", entryPoint<gml_Object_Ghost1A_PreCreate_0>},
	{"gml_Object_Ghost1A_Step_0", entryPoint<gml_Object_Ghost1A_Step_0>},
	{"gml_Object_Ghost1B_Create_0", entryPoint<gml_Object_Ghost1B_Create_0>},
	{"gml_Object_Ghost1B_PreCreate_0", entryPoint<gml_Object_Ghost1B_PreCreate_0>},
	{"gml_Object_Ghost1B_Step_0", entryPoint<gml_Object_Ghost1B_Step_0>},
	{"gml_Object_Ghost2A_Create_0", entryPoint<gml_Object_Ghost2A_Create_0>},
	{"gml_Object_Ghost2A_PreCreate_0", entryPoint<gml_Object_Ghost2A_PreCreate_0>},
	{"gml_Object_Ghost2A_Step_0", entryPoint<gml_Object_Ghost2A_Step_0>},
	{"gml_Object_Ghost2B_Create_0", entryPoint<gml_Object_Ghost2B_Create_0>},
	{"gml_Object_Ghost2B_PreCreate_0", entryPoint<gml_Object_Ghost2B_PreCreate_0>},
	{"gml_Object_Ghost2B_Step_0", entryPoint<gml_Object_Ghost2B_Step_0>},
	{"gml_Object_Ghost4A_Create_0", entryPoint<gml_Object_Ghost4A_Create_0>},
	{"gml_Object_Ghost4A_PreCreate_0", entryPoint<gml_Object_Ghost4A_PreCreate_0>},
	{"gml_Object_Ghost4A_Step_0", entryPoint<gml_Object_Ghost4A_Step_0>},
	{"gml_Object_Ghost4B_Create_0", entryPoint<gml_Object_Ghost4B_Create_0>},
	{"gml_Object_Ghost4B_PreCreate_0", entryPoint<gml_Object_Ghost4B_PreCreate_0>},
	{"gml_Object_Ghost4B_Step_0", entryPoint<gml_Object_Ghost4B_Step_0>},
	{"gml_Object_GhostTV_Create_0", entryPoint<gml_Object_GhostTV_Create_0>},
	{"gml_Object_GhostTV_PreCreate_0", entryPoint<gml_Object_GhostTV_PreCreate_0>},
	{"gml_Object_GhostTV_Step_0", entryPoint<gml_Object_GhostTV_Step_0>},
	{"gml_Object_GhostTVFinal_PreCreate_0", entryPoint<gml_Object_GhostTVFinal_PreCreate_0>},
	{"gml_Object_Golem_Alarm_0", entryPoint<gml_Object_Golem_Alarm_0>},
	{"gml_Object_Golem_Alarm_1", entryPoint<gml_Object_Golem_Alarm_1>},
	{"gml_Object_Golem_Alarm_2", entryPoint<gml_Object_Golem_Alarm_2>},
	{"gml_Object_Golem_Alarm_3", entryPoint<gml_Object_Golem_Alarm_3>},
	{"gml_Object_Golem_Alarm_4", entryPoint<gml_Object_Golem_Alarm_4>},
	{"gml_Object_Golem_Alarm_6", entryPoint<gml_Object_Golem_Alarm_6>},
	{"gml_Object_Golem_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Golem_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Golem_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_Golem_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_Golem_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Golem_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Golem_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Golem_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Golem_Create_0", entryPoint<gml_Object_Golem_Create_0>},
	{"gml_Object_Golem_Destroy_0", entryPoint<gml_Object_Golem_Destroy_0>},
	{"gml_Object_Golem_Draw_0", entryPoint<gml_Object_Golem_Draw_0>},
	{"gml_Object_Golem_PreCreate_0", entryPoint<gml_Object_Golem_PreCreate_0>},
	{"gml_Object_Golem_Step_0", entryPoint<gml_Object_Golem_Step_0>},
	{"gml_Object_GolemWreck_Create_0", entryPoint<gml_Object_GolemWreck_Create_0>},
	{"gml_Object_GolemWreck_PreCreate_0", entryPoint<gml_Object_GolemWreck_PreCreate_0>},
	{"gml_Object_Grass_Create_0", entryPoint<gml_Object_Grass_Create_0>},
	{"gml_Object_Grass_PreCreate_0", entryPoint<gml_Object_Grass_PreCreate_0>},
	{"gml_Object_GraveDoor_Create_0", entryPoint<gml_Object_GraveDoor_Create_0>},
	{"gml_Object_GraveDoor_Destroy_0", entryPoint<gml_Object_GraveDoor_Destroy_0>},
	{"gml_Object_GraveDoor_PreCreate_0", entryPoint<gml_Object_GraveDoor_PreCreate_0>},
	{"gml_Object_GrillWash_Create_0", entryPoint<gml_Object_GrillWash_Create_0>},
	{"gml_Object_GrillWash_PreCreate_0", entryPoint<gml_Object_GrillWash_PreCreate_0>},
	{"gml_Object_Grinder_Alarm_0", entryPoint<gml_Object_Grinder_Alarm_0>},
	{"gml_Object_Grinder_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524", entryPoint<gml_Object_Grinder_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524>},
	{"gml_Object_Grinder_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Grinder_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Grinder_Create_0", entryPoint<gml_Object_Grinder_Create_0>},
	{"gml_Object_Grinder_PreCreate_0", entryPoint<gml_Object_Grinder_PreCreate_0>},
	{"gml_Object_Grinder_Step_0", entryPoint<gml_Object_Grinder_Step_0>},
	{"gml_Object_GrowPlant_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_GrowPlant_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_GrowPlant_Create_0", entryPoint<gml_Object_GrowPlant_Create_0>},
	{"gml_Object_GrowPlant_PreCreate_0", entryPoint<gml_Object_GrowPlant_PreCreate_0>},
	{"gml_Object_HOME_Alarm_0", entryPoint<gml_Object_HOME_Alarm_0>},
	{"gml_Object_HOME_Alarm_1", entryPoint<gml_Object_HOME_Alarm_1>},
	{"gml_Object_HOME_Other_4", entryPoint<gml_Object_HOME_Other_4>},
	{"gml_Object_HOME_PreCreate_0", entryPoint<gml_Object_HOME_PreCreate_0>},
	{"gml_Object_Hammock_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Hammock_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Hammock_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Hammock_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Hammock_Collision_91e9ba76_ec36_46c8_b92f_bd64d61255d0", entryPoint<gml_Object_Hammock_Collision_91e9ba76_ec36_46c8_b92f_bd64d61255d0>},
	{"gml_Object_Hammock_Create_0", entryPoint<gml_Object_Hammock_Create_0>},
	{"gml_Object_Hammock_Destroy_0", entryPoint<gml_Object_Hammock_Destroy_0>},
	{"gml_Object_Hammock_PreCreate_0", entryPoint<gml_Object_Hammock_PreCreate_0>},
	{"gml_Object_Hammock_Step_0", entryPoint<gml_Object_Hammock_Step_0>},
	{"gml_Object_HammockDie_Create_0", entryPoint<gml_Object_HammockDie_Create_0>},
	{"gml_Object_HammockDie_Other_7", entryPoint<gml_Object_HammockDie_Other_7>},
	{"gml_Object_HammockDie_PreCreate_0", entryPoint<gml_Object_HammockDie_PreCreate_0>},
	{"gml_Object_HatGuy_Create_0", entryPoint<gml_Object_HatGuy_Create_0>},
	{"gml_Object_HatGuy_PreCreate_0", entryPoint<gml_Object_HatGuy_PreCreate_0>},
	{"gml_Object_Hater_Create_0", entryPoint<gml_Object_Hater_Create_0>},
	{"gml_Object_Hater_PreCreate_0", entryPoint<gml_Object_Hater_PreCreate_0>},
	{"gml_Object_HauntedFloor_Create_0", entryPoint<gml_Object_HauntedFloor_Create_0>},
	{"gml_Object_HauntedFloor_PreCreate_0", entryPoint<gml_Object_HauntedFloor_PreCreate_0>},
	{"gml_Object_HauntedStairs_PreCreate_0", entryPoint<gml_Object_HauntedStairs_PreCreate_0>},
	{"gml_Object_HealthUp_Alarm_0", entryPoint<gml_Object_HealthUp_Alarm_0>},
	{"gml_Object_HealthUp_Alarm_1", entryPoint<gml_Object_HealthUp_Alarm_1>},
	{"gml_Object_HealthUp_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_HealthUp_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_HealthUp_Create_0", entryPoint<gml_Object_HealthUp_Create_0>},
	{"gml_Object_HealthUp_PreCreate_0", entryPoint<gml_Object_HealthUp_PreCreate_0>},
	{"gml_Object_HeartWall_PreCreate_0", entryPoint<gml_Object_HeartWall_PreCreate_0>},
	{"gml_Object_HighWashE_PreCreate_0", entryPoint<gml_Object_HighWashE_PreCreate_0>},
	{"gml_Object_HighWashN_PreCreate_0", entryPoint<gml_Object_HighWashN_PreCreate_0>},
	{"gml_Object_HighWashNE_PreCreate_0", entryPoint<gml_Object_HighWashNE_PreCreate_0>},
	{"gml_Object_HighWashNW_PreCreate_0", entryPoint<gml_Object_HighWashNW_PreCreate_0>},
	{"gml_Object_HighWashS_PreCreate_0", entryPoint<gml_Object_HighWashS_PreCreate_0>},
	{"gml_Object_HighWashSE_PreCreate_0", entryPoint<gml_Object_HighWashSE_PreCreate_0>},
	{"gml_Object_HighWashSE2_PreCreate_0", entryPoint<gml_Object_HighWashSE2_PreCreate_0>},
	{"gml_Object_HighWashSW_PreCreate_0", entryPoint<gml_Object_HighWashSW_PreCreate_0>},
	{"gml_Object_HighWashSW2_PreCreate_0", entryPoint<gml_Object_HighWashSW2_PreCreate_0>},
	{"gml_Object_HighWashW_PreCreate_0", entryPoint<gml_Object_HighWashW_PreCreate_0>},
	{"gml_Object_HighwashNE2_PreCreate_0", entryPoint<gml_Object_HighwashNE2_PreCreate_0>},
	{"gml_Object_HighwashNW2_PreCreate_0", entryPoint<gml_Object_HighwashNW2_PreCreate_0>},
	{"gml_Object_HiltL_PreCreate_0", entryPoint<gml_Object_HiltL_PreCreate_0>},
	{"gml_Object_HiltPart_Alarm_0", entryPoint<gml_Object_HiltPart_Alarm_0>},
	{"gml_Object_HiltPart_Create_0", entryPoint<gml_Object_HiltPart_Create_0>},
	{"gml_Object_HiltPart_PreCreate_0", entryPoint<gml_Object_HiltPart_PreCreate_0>},
	{"gml_Object_HiltPart_Step_0", entryPoint<gml_Object_HiltPart_Step_0>},
	{"gml_Object_HiltSpawner_Alarm_0", entryPoint<gml_Object_HiltSpawner_Alarm_0>},
	{"gml_Object_HiltSpawner_Alarm_1", entryPoint<gml_Object_HiltSpawner_Alarm_1>},
	{"gml_Object_HiltSpawner_Create_0", entryPoint<gml_Object_HiltSpawner_Create_0>},
	{"gml_Object_HiltSpawner_PreCreate_0", entryPoint<gml_Object_HiltSpawner_PreCreate_0>},
	{"gml_Object_HitFX_PreCreate_0", entryPoint<gml_Object_HitFX_PreCreate_0>},
	{"gml_Object_HitFX_Step_0", entryPoint<gml_Object_HitFX_Step_0>},
	{"gml_Object_HotelBell_Alarm_0", entryPoint<gml_Object_HotelBell_Alarm_0>},
	{"gml_Object_HotelBell_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_HotelBell_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_HotelBell_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_HotelBell_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_HotelBell_Create_0", entryPoint<gml_Object_HotelBell_Create_0>},
	{"gml_Object_HotelBell_Other_7", entryPoint<gml_Object_HotelBell_Other_7>},
	{"gml_Object_HotelBell_PreCreate_0", entryPoint<gml_Object_HotelBell_PreCreate_0>},
	{"gml_Object_HotelDoor1Tot_Create_0", entryPoint<gml_Object_HotelDoor1Tot_Create_0>},
	{"gml_Object_HotelDoor1Tot_PreCreate_0", entryPoint<gml_Object_HotelDoor1Tot_PreCreate_0>},
	{"gml_Object_HotelDoor6Tot_Create_0", entryPoint<gml_Object_HotelDoor6Tot_Create_0>},
	{"gml_Object_HotelDoor6Tot_PreCreate_0", entryPoint<gml_Object_HotelDoor6Tot_PreCreate_0>},
	{"gml_Object_HotelDoorSpecific_PreCreate_0", entryPoint<gml_Object_HotelDoorSpecific_PreCreate_0>},
	{"gml_Object_HotelLadder_Alarm_0", entryPoint<gml_Object_HotelLadder_Alarm_0>},
	{"gml_Object_HotelLadder_Create_0", entryPoint<gml_Object_HotelLadder_Create_0>},
	{"gml_Object_HotelLadder_Draw_0", entryPoint<gml_Object_HotelLadder_Draw_0>},
	{"gml_Object_HotelLadder_PreCreate_0", entryPoint<gml_Object_HotelLadder_PreCreate_0>},
	{"gml_Object_HotelNeon_Alarm_0", entryPoint<gml_Object_HotelNeon_Alarm_0>},
	{"gml_Object_HotelNeon_Create_0", entryPoint<gml_Object_HotelNeon_Create_0>},
	{"gml_Object_HotelNeon_PreCreate_0", entryPoint<gml_Object_HotelNeon_PreCreate_0>},
	{"gml_Object_HotelPlant1_Create_0", entryPoint<gml_Object_HotelPlant1_Create_0>},
	{"gml_Object_HotelPlant1_Destroy_0", entryPoint<gml_Object_HotelPlant1_Destroy_0>},
	{"gml_Object_HotelPlant1_PreCreate_0", entryPoint<gml_Object_HotelPlant1_PreCreate_0>},
	{"gml_Object_HotelPlant2_Create_0", entryPoint<gml_Object_HotelPlant2_Create_0>},
	{"gml_Object_HotelPlant2_Destroy_0", entryPoint<gml_Object_HotelPlant2_Destroy_0>},
	{"gml_Object_HotelPlant2_PreCreate_0", entryPoint<gml_Object_HotelPlant2_PreCreate_0>},
	{"gml_Object_HotelPlant3_Create_0", entryPoint<gml_Object_HotelPlant3_Create_0>},
	{"gml_Object_HotelPlant3_PreCreate_0", entryPoint<gml_Object_HotelPlant3_PreCreate_0>},
	{"gml_Object_HotelRoof_PreCreate_0", entryPoint<gml_Object_HotelRoof_PreCreate_0>},
	{"gml_Object_HotelRoofMask_Create_0", entryPoint<gml_Object_HotelRoofMask_Create_0>},
	{"gml_Object_HotelRoofMask_PreCreate_0", entryPoint<gml_Object_HotelRoofMask_PreCreate_0>},
	{"gml_Object_HotelRoofTrigger_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_HotelRoofTrigger_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_HotelRoofTrigger_PreCreate_0", entryPoint<gml_Object_HotelRoofTrigger_PreCreate_0>},
	{"gml_Object_HouseCorner_PreCreate_0", entryPoint<gml_Object_HouseCorner_PreCreate_0>},
	{"gml_Object_HouseFX_Create_0", entryPoint<gml_Object_HouseFX_Create_0>},
	{"gml_Object_HouseFX_Other_7", entryPoint<gml_Object_HouseFX_Other_7>},
	{"gml_Object_HouseFX_PreCreate_0", entryPoint<gml_Object_HouseFX_PreCreate_0>},
	{"gml_Object_HouseFlyer_Collision_fec99eaa_b28e_48c9_9cc8_c75ab7ecb5fb", entryPoint<gml_Object_HouseFlyer_Collision_fec99eaa_b28e_48c9_9cc8_c75ab7ecb5fb>},
	{"gml_Object_HouseFlyer_Create_0", entryPoint<gml_Object_HouseFlyer_Create_0>},
	{"gml_Object_HouseFlyer_PreCreate_0", entryPoint<gml_Object_HouseFlyer_PreCreate_0>},
	{"gml_Object_HouseFlyer_Step_0", entryPoint<gml_Object_HouseFlyer_Step_0>},
	{"gml_Object_HouseText_Create_0", entryPoint<gml_Object_HouseText_Create_0>},
	{"gml_Object_HouseText_PreCreate_0", entryPoint<gml_Object_HouseText_PreCreate_0>},
	{"gml_Object_HouseUnlock_Create_0", entryPoint<gml_Object_HouseUnlock_Create_0>},
	{"gml_Object_HouseUnlock_PreCreate_0", entryPoint<gml_Object_HouseUnlock_PreCreate_0>},
	{"gml_Object_ITPerson_Create_0", entryPoint<gml_Object_ITPerson_Create_0>},
	{"gml_Object_ITPerson_PreCreate_0", entryPoint<gml_Object_ITPerson_PreCreate_0>},
	{"gml_Object_Invert_Alarm_0", entryPoint<gml_Object_Invert_Alarm_0>},
	{"gml_Object_Invert_Alarm_1", entryPoint<gml_Object_Invert_Alarm_1>},
	{"gml_Object_Invert_Draw_0", entryPoint<gml_Object_Invert_Draw_0>},
	{"gml_Object_Invert_PreCreate_0", entryPoint<gml_Object_Invert_PreCreate_0>},
	{"gml_Object_Invert_Step_0", entryPoint<gml_Object_Invert_Step_0>},
	{"gml_Object_InvertRing_Draw_0", entryPoint<gml_Object_InvertRing_Draw_0>},
	{"gml_Object_InvertRing_PreCreate_0", entryPoint<gml_Object_InvertRing_PreCreate_0>},
	{"gml_Object_InvertRing_Step_0", entryPoint<gml_Object_InvertRing_Step_0>},
	{"gml_Object_IslandMachine1_Create_0", entryPoint<gml_Object_IslandMachine1_Create_0>},
	{"gml_Object_IslandMachine1_PreCreate_0", entryPoint<gml_Object_IslandMachine1_PreCreate_0>},
	{"gml_Object_IslandMachine1_Step_0", entryPoint<gml_Object_IslandMachine1_Step_0>},
	{"gml_Object_IslandMachine2_Create_0", entryPoint<gml_Object_IslandMachine2_Create_0>},
	{"gml_Object_IslandMachine2_PreCreate_0", entryPoint<gml_Object_IslandMachine2_PreCreate_0>},
	{"gml_Object_IslandMachine2_Step_0", entryPoint<gml_Object_IslandMachine2_Step_0>},
	{"gml_Object_IslandMachine3_Create_0", entryPoint<gml_Object_IslandMachine3_Create_0>},
	{"gml_Object_IslandMachine3_PreCreate_0", entryPoint<gml_Object_IslandMachine3_PreCreate_0>},
	{"gml_Object_IslandMachine3_Step_0", entryPoint<gml_Object_IslandMachine3_Step_0>},
	{"gml_Object_IslandMachineSound_Create_0", entryPoint<gml_Object_IslandMachineSound_Create_0>},
	{"gml_Object_IslandMachineSound_Other_5", entryPoint<gml_Object_IslandMachineSound_Other_5>},
	{"gml_Object_IslandMachineSound_PreCreate_0", entryPoint<gml_Object_IslandMachineSound_PreCreate_0>},
	{"gml_Object_IslandMachineSound_Step_0", entryPoint<gml_Object_IslandMachineSound_Step_0>},
	{"gml_Object_ItemBasement_Create_0", entryPoint<gml_Object_ItemBasement_Create_0>},
	{"gml_Object_ItemBasement_PreCreate_0", entryPoint<gml_Object_ItemBasement_PreCreate_0>},
	{"gml_Object_ItemBoat_Create_0", entryPoint<gml_Object_ItemBoat_Create_0>},
	{"gml_Object_ItemBoat_PreCreate_0", entryPoint<gml_Object_ItemBoat_PreCreate_0>},
	{"gml_Object_ItemBrokenSword_Create_0", entryPoint<gml_Object_ItemBrokenSword_Create_0>},
	{"gml_Object_ItemBrokenSword_Destroy_0", entryPoint<gml_Object_ItemBrokenSword_Destroy_0>},
	{"gml_Object_ItemBrokenSword_PreCreate_0", entryPoint<gml_Object_ItemBrokenSword_PreCreate_0>},
	{"gml_Object_ItemCamera_Create_0", entryPoint<gml_Object_ItemCamera_Create_0>},
	{"gml_Object_ItemCamera_PreCreate_0", entryPoint<gml_Object_ItemCamera_PreCreate_0>},
	{"gml_Object_ItemCoffee_Create_0", entryPoint<gml_Object_ItemCoffee_Create_0>},
	{"gml_Object_ItemCoffee_PreCreate_0", entryPoint<gml_Object_ItemCoffee_PreCreate_0>},
	{"gml_Object_ItemCurse_Create_0", entryPoint<gml_Object_ItemCurse_Create_0>},
	{"gml_Object_ItemCurse_PreCreate_0", entryPoint<gml_Object_ItemCurse_PreCreate_0>},
	{"gml_Object_ItemE3TV_Alarm_0", entryPoint<gml_Object_ItemE3TV_Alarm_0>},
	{"gml_Object_ItemE3TV_Alarm_1", entryPoint<gml_Object_ItemE3TV_Alarm_1>},
	{"gml_Object_ItemE3TV_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_ItemE3TV_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_ItemE3TV_Create_0", entryPoint<gml_Object_ItemE3TV_Create_0>},
	{"gml_Object_ItemE3TV_PreCreate_0", entryPoint<gml_Object_ItemE3TV_PreCreate_0>},
	{"gml_Object_ItemExtinguisher_Create_0", entryPoint<gml_Object_ItemExtinguisher_Create_0>},
	{"gml_Object_ItemExtinguisher_PreCreate_0", entryPoint<gml_Object_ItemExtinguisher_PreCreate_0>},
	{"gml_Object_ItemFlashLight_Create_0", entryPoint<gml_Object_ItemFlashLight_Create_0>},
	{"gml_Object_ItemFlashLight_PreCreate_0", entryPoint<gml_Object_ItemFlashLight_PreCreate_0>},
	{"gml_Object_ItemGlove_Create_0", entryPoint<gml_Object_ItemGlove_Create_0>},
	{"gml_Object_ItemGlove_PreCreate_0", entryPoint<gml_Object_ItemGlove_PreCreate_0>},
	{"gml_Object_ItemGot_Alarm_0", entryPoint<gml_Object_ItemGot_Alarm_0>},
	{"gml_Object_ItemGot_Alarm_1", entryPoint<gml_Object_ItemGot_Alarm_1>},
	{"gml_Object_ItemGot_Alarm_2", entryPoint<gml_Object_ItemGot_Alarm_2>},
	{"gml_Object_ItemGot_Create_0", entryPoint<gml_Object_ItemGot_Create_0>},
	{"gml_Object_ItemGot_Destroy_0", entryPoint<gml_Object_ItemGot_Destroy_0>},
	{"gml_Object_ItemGot_Draw_0", entryPoint<gml_Object_ItemGot_Draw_0>},
	{"gml_Object_ItemGot_PreCreate_0", entryPoint<gml_Object_ItemGot_PreCreate_0>},
	{"gml_Object_ItemGot_Step_2", entryPoint<gml_Object_ItemGot_Step_2>},
	{"gml_Object_ItemGrinder_Create_0", entryPoint<gml_Object_ItemGrinder_Create_0>},
	{"gml_Object_ItemGrinder_PreCreate_0", entryPoint<gml_Object_ItemGrinder_PreCreate_0>},
	{"gml_Object_ItemKey_Create_0", entryPoint<gml_Object_ItemKey_Create_0>},
	{"gml_Object_ItemKey_PreCreate_0", entryPoint<gml_Object_ItemKey_PreCreate_0>},
	{"gml_Object_ItemMegaSword_Create_0", entryPoint<gml_Object_ItemMegaSword_Create_0>},
	{"gml_Object_ItemMegaSword_Destroy_0", entryPoint<gml_Object_ItemMegaSword_Destroy_0>},
	{"gml_Object_ItemMegaSword_PreCreate_0", entryPoint<gml_Object_ItemMegaSword_PreCreate_0>},
	{"gml_Object_ItemPressPass_Create_0", entryPoint<gml_Object_ItemPressPass_Create_0>},
	{"gml_Object_ItemPressPass_PreCreate_0", entryPoint<gml_Object_ItemPressPass_PreCreate_0>},
	{"gml_Object_ItemShoes_Create_0", entryPoint<gml_Object_ItemShoes_Create_0>},
	{"gml_Object_ItemShoes_PreCreate_0", entryPoint<gml_Object_ItemShoes_PreCreate_0>},
	{"gml_Object_ItemSwim_Create_0", entryPoint<gml_Object_ItemSwim_Create_0>},
	{"gml_Object_ItemSwim_PreCreate_0", entryPoint<gml_Object_ItemSwim_PreCreate_0>},
	{"gml_Object_ItemSword_Create_0", entryPoint<gml_Object_ItemSword_Create_0>},
	{"gml_Object_ItemSword_PreCreate_0", entryPoint<gml_Object_ItemSword_PreCreate_0>},
	{"gml_Object_ItemThrow_Create_0", entryPoint<gml_Object_ItemThrow_Create_0>},
	{"gml_Object_ItemThrow_PreCreate_0", entryPoint<gml_Object_ItemThrow_PreCreate_0>},
	{"gml_Object_ItemTrophy_Create_0", entryPoint<gml_Object_ItemTrophy_Create_0>},
	{"gml_Object_ItemTrophy_PreCreate_0", entryPoint<gml_Object_ItemTrophy_PreCreate_0>},
	{"gml_Object_ItemTurboInk_Create_0", entryPoint<gml_Object_ItemTurboInk_Create_0>},
	{"gml_Object_ItemTurboInk_PreCreate_0", entryPoint<gml_Object_ItemTurboInk_PreCreate_0>},
	{"gml_Object_ItemWateringCan_Create_0", entryPoint<gml_Object_ItemWateringCan_Create_0>},
	{"gml_Object_ItemWateringCan_PreCreate_0", entryPoint<gml_Object_ItemWateringCan_PreCreate_0>},
	{"gml_Object_Jake_Create_0", entryPoint<gml_Object_Jake_Create_0>},
	{"gml_Object_Jake_PreCreate_0", entryPoint<gml_Object_Jake_PreCreate_0>},
	{"gml_Object_Jake_Step_0", entryPoint<gml_Object_Jake_Step_0>},
	{"gml_Object_Jay_Create_0", entryPoint<gml_Object_Jay_Create_0>},
	{"gml_Object_Jay_PreCreate_0", entryPoint<gml_Object_Jay_PreCreate_0>},
	{"gml_Object_Jukebox_Create_0", entryPoint<gml_Object_Jukebox_Create_0>},
	{"gml_Object_Jukebox_Destroy_0", entryPoint<gml_Object_Jukebox_Destroy_0>},
	{"gml_Object_Jukebox_Draw_0", entryPoint<gml_Object_Jukebox_Draw_0>},
	{"gml_Object_Jukebox_Other_5", entryPoint<gml_Object_Jukebox_Other_5>},
	{"gml_Object_Jukebox_PreCreate_0", entryPoint<gml_Object_Jukebox_PreCreate_0>},
	{"gml_Object_Jukebox_Step_0", entryPoint<gml_Object_Jukebox_Step_0>},
	{"gml_Object_JukeboxSound_Create_0", entryPoint<gml_Object_JukeboxSound_Create_0>},
	{"gml_Object_JukeboxSound_Other_5", entryPoint<gml_Object_JukeboxSound_Other_5>},
	{"gml_Object_JukeboxSound_PreCreate_0", entryPoint<gml_Object_JukeboxSound_PreCreate_0>},
	{"gml_Object_JukeboxSound_Step_0", entryPoint<gml_Object_JukeboxSound_Step_0>},
	{"gml_Object_JukeboxSoundOutside_Create_0", entryPoint<gml_Object_JukeboxSoundOutside_Create_0>},
	{"gml_Object_JukeboxSoundOutside_Other_5", entryPoint<gml_Object_JukeboxSoundOutside_Other_5>},
	{"gml_Object_JukeboxSoundOutside_PreCreate_0", entryPoint<gml_Object_JukeboxSoundOutside_PreCreate_0>},
	{"gml_Object_JukeboxSoundOutside_Step_0", entryPoint<gml_Object_JukeboxSoundOutside_Step_0>},
	{"gml_Object_KillWallPlus_Create_0", entryPoint<gml_Object_KillWallPlus_Create_0>},
	{"gml_Object_KillWallPlus_PreCreate_0", entryPoint<gml_Object_KillWallPlus_PreCreate_0>},
	{"gml_Object_KillWallPlus_Step_0", entryPoint<gml_Object_KillWallPlus_Step_0>},
	{"gml_Object_LHDoorTop_Create_0", entryPoint<gml_Object_LHDoorTop_Create_0>},
	{"gml_Object_LHDoorTop_PreCreate_0", entryPoint<gml_Object_LHDoorTop_PreCreate_0>},
	{"gml_Object_LHMask_PreCreate_0", entryPoint<gml_Object_LHMask_PreCreate_0>},
	{"gml_Object_LHouseSwimCheck_Create_0", entryPoint<gml_Object_LHouseSwimCheck_Create_0>},
	{"gml_Object_LHouseSwimCheck_PreCreate_0", entryPoint<gml_Object_LHouseSwimCheck_PreCreate_0>},
	{"gml_Object_LabTerminal1_Create_0", entryPoint<gml_Object_LabTerminal1_Create_0>},
	{"gml_Object_LabTerminal1_PreCreate_0", entryPoint<gml_Object_LabTerminal1_PreCreate_0>},
	{"gml_Object_LabTerminal2_Create_0", entryPoint<gml_Object_LabTerminal2_Create_0>},
	{"gml_Object_LabTerminal2_PreCreate_0", entryPoint<gml_Object_LabTerminal2_PreCreate_0>},
	{"gml_Object_LabTerminal3_Create_0", entryPoint<gml_Object_LabTerminal3_Create_0>},
	{"gml_Object_LabTerminal3_PreCreate_0", entryPoint<gml_Object_LabTerminal3_PreCreate_0>},
	{"gml_Object_LabTerminalAll_Create_0", entryPoint<gml_Object_LabTerminalAll_Create_0>},
	{"gml_Object_LabTerminalAll_PreCreate_0", entryPoint<gml_Object_LabTerminalAll_PreCreate_0>},
	{"gml_Object_Ladder_PreCreate_0", entryPoint<gml_Object_Ladder_PreCreate_0>},
	{"gml_Object_LaserWall_Create_0", entryPoint<gml_Object_LaserWall_Create_0>},
	{"gml_Object_LaserWall_PreCreate_0", entryPoint<gml_Object_LaserWall_PreCreate_0>},
	{"gml_Object_Lava_Alarm_0", entryPoint<gml_Object_Lava_Alarm_0>},
	{"gml_Object_Lava_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Lava_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Lava_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Lava_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Lava_Create_0", entryPoint<gml_Object_Lava_Create_0>},
	{"gml_Object_Lava_PreCreate_0", entryPoint<gml_Object_Lava_PreCreate_0>},
	{"gml_Object_LavaBubble_Create_0", entryPoint<gml_Object_LavaBubble_Create_0>},
	{"gml_Object_LavaBubble_Other_7", entryPoint<gml_Object_LavaBubble_Other_7>},
	{"gml_Object_LavaBubble_PreCreate_0", entryPoint<gml_Object_LavaBubble_PreCreate_0>},
	{"gml_Object_Leaf_Create_0", entryPoint<gml_Object_Leaf_Create_0>},
	{"gml_Object_Leaf_PreCreate_0", entryPoint<gml_Object_Leaf_PreCreate_0>},
	{"gml_Object_LeafFX_Create_0", entryPoint<gml_Object_LeafFX_Create_0>},
	{"gml_Object_LeafFX_PreCreate_0", entryPoint<gml_Object_LeafFX_PreCreate_0>},
	{"gml_Object_LeafFX_Step_0", entryPoint<gml_Object_LeafFX_Step_0>},
	{"gml_Object_LifeSafer_Create_0", entryPoint<gml_Object_LifeSafer_Create_0>},
	{"gml_Object_LifeSafer_Destroy_0", entryPoint<gml_Object_LifeSafer_Destroy_0>},
	{"gml_Object_LifeSafer_PreCreate_0", entryPoint<gml_Object_LifeSafer_PreCreate_0>},
	{"gml_Object_LifeSaferFall_Create_0", entryPoint<gml_Object_LifeSaferFall_Create_0>},
	{"gml_Object_LifeSaferFall_PreCreate_0", entryPoint<gml_Object_LifeSaferFall_PreCreate_0>},
	{"gml_Object_LifeSaferFall_Step_0", entryPoint<gml_Object_LifeSaferFall_Step_0>},
	{"gml_Object_LightHouseDoor_Create_0", entryPoint<gml_Object_LightHouseDoor_Create_0>},
	{"gml_Object_LightHouseDoor_PreCreate_0", entryPoint<gml_Object_LightHouseDoor_PreCreate_0>},
	{"gml_Object_LightHouseDoor_Step_0", entryPoint<gml_Object_LightHouseDoor_Step_0>},
	{"gml_Object_LightHouseLight_Create_0", entryPoint<gml_Object_LightHouseLight_Create_0>},
	{"gml_Object_LightHouseLight_PreCreate_0", entryPoint<gml_Object_LightHouseLight_PreCreate_0>},
	{"gml_Object_LilRat_Create_0", entryPoint<gml_Object_LilRat_Create_0>},
	{"gml_Object_LilRat_PreCreate_0", entryPoint<gml_Object_LilRat_PreCreate_0>},
	{"gml_Object_LilRat_Step_0", entryPoint<gml_Object_LilRat_Step_0>},
	{"gml_Object_LilyBot_Other_7", entryPoint<gml_Object_LilyBot_Other_7>},
	{"gml_Object_LilyBot_PreCreate_0", entryPoint<gml_Object_LilyBot_PreCreate_0>},
	{"gml_Object_LilyTop_Alarm_0", entryPoint<gml_Object_LilyTop_Alarm_0>},
	{"gml_Object_LilyTop_Create_0", entryPoint<gml_Object_LilyTop_Create_0>},
	{"gml_Object_LilyTop_Other_7", entryPoint<gml_Object_LilyTop_Other_7>},
	{"gml_Object_LilyTop_PreCreate_0", entryPoint<gml_Object_LilyTop_PreCreate_0>},
	{"gml_Object_MachineExploBase_PreCreate_0", entryPoint<gml_Object_MachineExploBase_PreCreate_0>},
	{"gml_Object_MagicFX_Create_0", entryPoint<gml_Object_MagicFX_Create_0>},
	{"gml_Object_MagicFX_Other_7", entryPoint<gml_Object_MagicFX_Other_7>},
	{"gml_Object_MagicFX_PreCreate_0", entryPoint<gml_Object_MagicFX_PreCreate_0>},
	{"gml_Object_Mail_Create_0", entryPoint<gml_Object_Mail_Create_0>},
	{"gml_Object_Mail_Draw_0", entryPoint<gml_Object_Mail_Draw_0>},
	{"gml_Object_Mail_PreCreate_0", entryPoint<gml_Object_Mail_PreCreate_0>},
	{"gml_Object_MailboxNew_Create_0", entryPoint<gml_Object_MailboxNew_Create_0>},
	{"gml_Object_MailboxNew_Destroy_0", entryPoint<gml_Object_MailboxNew_Destroy_0>},
	{"gml_Object_MailboxNew_Draw_0", entryPoint<gml_Object_MailboxNew_Draw_0>},
	{"gml_Object_MailboxNew_Other_7", entryPoint<gml_Object_MailboxNew_Other_7>},
	{"gml_Object_MailboxNew_PreCreate_0", entryPoint<gml_Object_MailboxNew_PreCreate_0>},
	{"gml_Object_MailboxNew_Step_0", entryPoint<gml_Object_MailboxNew_Step_0>},
	{"gml_Object_MailboxOld_Create_0", entryPoint<gml_Object_MailboxOld_Create_0>},
	{"gml_Object_MailboxOld_Destroy_0", entryPoint<gml_Object_MailboxOld_Destroy_0>},
	{"gml_Object_MailboxOld_PreCreate_0", entryPoint<gml_Object_MailboxOld_PreCreate_0>},
	{"gml_Object_MainMenu_Alarm_0", entryPoint<gml_Object_MainMenu_Alarm_0>},
	{"gml_Object_MainMenu_Create_0", entryPoint<gml_Object_MainMenu_Create_0>},
	{"gml_Object_MainMenu_Destroy_0", entryPoint<gml_Object_MainMenu_Destroy_0>},
	{"gml_Object_MainMenu_Draw_0", entryPoint<gml_Object_MainMenu_Draw_0>},
	{"gml_Object_MainMenu_PreCreate_0", entryPoint<gml_Object_MainMenu_PreCreate_0>},
	{"gml_Object_MainMenu_Step_0", entryPoint<gml_Object_MainMenu_Step_0>},
	{"gml_Object_MakeShark_Create_0", entryPoint<gml_Object_MakeShark_Create_0>},
	{"gml_Object_MakeShark_PreCreate_0", entryPoint<gml_Object_MakeShark_PreCreate_0>},
	{"gml_Object_MakeThorsten0_Create_0", entryPoint<gml_Object_MakeThorsten0_Create_0>},
	{"gml_Object_MakeThorsten0_PreCreate_0", entryPoint<gml_Object_MakeThorsten0_PreCreate_0>},
	{"gml_Object_MakeThorsten1_Create_0", entryPoint<gml_Object_MakeThorsten1_Create_0>},
	{"gml_Object_MakeThorsten1_PreCreate_0", entryPoint<gml_Object_MakeThorsten1_PreCreate_0>},
	{"gml_Object_MakeThorsten2_Create_0", entryPoint<gml_Object_MakeThorsten2_Create_0>},
	{"gml_Object_MakeThorsten2_PreCreate_0", entryPoint<gml_Object_MakeThorsten2_PreCreate_0>},
	{"gml_Object_MakeThorsten2_Step_0", entryPoint<gml_Object_MakeThorsten2_Step_0>},
	{"gml_Object_MakeThorsten3_PreCreate_0", entryPoint<gml_Object_MakeThorsten3_PreCreate_0>},
	{"gml_Object_MakeThorsten3_Step_0", entryPoint<gml_Object_MakeThorsten3_Step_0>},
	{"gml_Object_MakeThorsten4_Create_0", entryPoint<gml_Object_MakeThorsten4_Create_0>},
	{"gml_Object_MakeThorsten4_PreCreate_0", entryPoint<gml_Object_MakeThorsten4_PreCreate_0>},
	{"gml_Object_MakeThorsten5_Create_0", entryPoint<gml_Object_MakeThorsten5_Create_0>},
	{"gml_Object_MakeThorsten5_PreCreate_0", entryPoint<gml_Object_MakeThorsten5_PreCreate_0>},
	{"gml_Object_MakeThorsten6_Create_0", entryPoint<gml_Object_MakeThorsten6_Create_0>},
	{"gml_Object_MakeThorsten6_PreCreate_0", entryPoint<gml_Object_MakeThorsten6_PreCreate_0>},
	{"gml_Object_MapTester_Create_0", entryPoint<gml_Object_MapTester_Create_0>},
	{"gml_Object_MapTester_Draw_0", entryPoint<gml_Object_MapTester_Draw_0>},
	{"gml_Object_MapTester_Draw_64", entryPoint<gml_Object_MapTester_Draw_64>},
	{"gml_Object_MapTester_KeyPress_27", entryPoint<gml_Object_MapTester_KeyPress_27>},
	{"gml_Object_MapTester_PreCreate_0", entryPoint<gml_Object_MapTester_PreCreate_0>},
	{"gml_Object_MapTester_Step_0", entryPoint<gml_Object_MapTester_Step_0>},
	{"gml_Object_MaryA_Create_0", entryPoint<gml_Object_MaryA_Create_0>},
	{"gml_Object_MaryA_PreCreate_0", entryPoint<gml_Object_MaryA_PreCreate_0>},
	{"gml_Object_MaryA_Step_0", entryPoint<gml_Object_MaryA_Step_0>},
	{"gml_Object_MaryB_Create_0", entryPoint<gml_Object_MaryB_Create_0>},
	{"gml_Object_MaryB_PreCreate_0", entryPoint<gml_Object_MaryB_PreCreate_0>},
	{"gml_Object_MaryB_Step_0", entryPoint<gml_Object_MaryB_Step_0>},
	{"gml_Object_MaryC_Create_0", entryPoint<gml_Object_MaryC_Create_0>},
	{"gml_Object_MaryC_PreCreate_0", entryPoint<gml_Object_MaryC_PreCreate_0>},
	{"gml_Object_MaryC_Step_0", entryPoint<gml_Object_MaryC_Step_0>},
	{"gml_Object_MaryConsole_Create_0", entryPoint<gml_Object_MaryConsole_Create_0>},
	{"gml_Object_MaryConsole_PreCreate_0", entryPoint<gml_Object_MaryConsole_PreCreate_0>},
	{"gml_Object_MaryConsole_Step_0", entryPoint<gml_Object_MaryConsole_Step_0>},
	{"gml_Object_MaryCredits_Alarm_0", entryPoint<gml_Object_MaryCredits_Alarm_0>},
	{"gml_Object_MaryCredits_Alarm_9", entryPoint<gml_Object_MaryCredits_Alarm_9>},
	{"gml_Object_MaryCredits_Collision_3c9d84ab_a345_42a4_9b5c_7685b5661197", entryPoint<gml_Object_MaryCredits_Collision_3c9d84ab_a345_42a4_9b5c_7685b5661197>},
	{"gml_Object_MaryCredits_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90", entryPoint<gml_Object_MaryCredits_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90>},
	{"gml_Object_MaryCredits_Create_0", entryPoint<gml_Object_MaryCredits_Create_0>},
	{"gml_Object_MaryCredits_PreCreate_0", entryPoint<gml_Object_MaryCredits_PreCreate_0>},
	{"gml_Object_MaryCredits_Step_0", entryPoint<gml_Object_MaryCredits_Step_0>},
	{"gml_Object_MaryEndingSkeleton_Create_0", entryPoint<gml_Object_MaryEndingSkeleton_Create_0>},
	{"gml_Object_MaryEndingSkeleton_Other_7", entryPoint<gml_Object_MaryEndingSkeleton_Other_7>},
	{"gml_Object_MaryEndingSkeleton_PreCreate_0", entryPoint<gml_Object_MaryEndingSkeleton_PreCreate_0>},
	{"gml_Object_Mechanic_Create_0", entryPoint<gml_Object_Mechanic_Create_0>},
	{"gml_Object_Mechanic_PreCreate_0", entryPoint<gml_Object_Mechanic_PreCreate_0>},
	{"gml_Object_MegaLaser_Collision_197cf7fc_aacb_458b_a5b1_de7c441dbca2", entryPoint<gml_Object_MegaLaser_Collision_197cf7fc_aacb_458b_a5b1_de7c441dbca2>},
	{"gml_Object_MegaLaser_Create_0", entryPoint<gml_Object_MegaLaser_Create_0>},
	{"gml_Object_MegaLaser_Destroy_0", entryPoint<gml_Object_MegaLaser_Destroy_0>},
	{"gml_Object_MegaLaser_Other_0", entryPoint<gml_Object_MegaLaser_Other_0>},
	{"gml_Object_MegaLaser_Other_5", entryPoint<gml_Object_MegaLaser_Other_5>},
	{"gml_Object_MegaLaser_PreCreate_0", entryPoint<gml_Object_MegaLaser_PreCreate_0>},
	{"gml_Object_MegaLaser_Step_0", entryPoint<gml_Object_MegaLaser_Step_0>},
	{"gml_Object_MegaLaserCorpse_Alarm_0", entryPoint<gml_Object_MegaLaserCorpse_Alarm_0>},
	{"gml_Object_MegaLaserCorpse_Create_0", entryPoint<gml_Object_MegaLaserCorpse_Create_0>},
	{"gml_Object_MegaLaserCorpse_PreCreate_0", entryPoint<gml_Object_MegaLaserCorpse_PreCreate_0>},
	{"gml_Object_MenuBossFX_PreCreate_0", entryPoint<gml_Object_MenuBossFX_PreCreate_0>},
	{"gml_Object_MenuBossFX_Step_0", entryPoint<gml_Object_MenuBossFX_Step_0>},
	{"gml_Object_MenuSparkleFX_PreCreate_0", entryPoint<gml_Object_MenuSparkleFX_PreCreate_0>},
	{"gml_Object_MenuSparkleFX_Step_0", entryPoint<gml_Object_MenuSparkleFX_Step_0>},
	{"gml_Object_MineLight_Create_0", entryPoint<gml_Object_MineLight_Create_0>},
	{"gml_Object_MineLight_Destroy_0", entryPoint<gml_Object_MineLight_Destroy_0>},
	{"gml_Object_MineLight_PreCreate_0", entryPoint<gml_Object_MineLight_PreCreate_0>},
	{"gml_Object_Miner1_Create_0", entryPoint<gml_Object_Miner1_Create_0>},
	{"gml_Object_Miner1_PreCreate_0", entryPoint<gml_Object_Miner1_PreCreate_0>},
	{"gml_Object_Miner2_Create_0", entryPoint<gml_Object_Miner2_Create_0>},
	{"gml_Object_Miner2_PreCreate_0", entryPoint<gml_Object_Miner2_PreCreate_0>},
	{"gml_Object_Miner3_Create_0", entryPoint<gml_Object_Miner3_Create_0>},
	{"gml_Object_Miner3_PreCreate_0", entryPoint<gml_Object_Miner3_PreCreate_0>},
	{"gml_Object_Miner3_Step_0", entryPoint<gml_Object_Miner3_Step_0>},
	{"gml_Object_ModeGot_Alarm_0", entryPoint<gml_Object_ModeGot_Alarm_0>},
	{"gml_Object_ModeGot_Alarm_1", entryPoint<gml_Object_ModeGot_Alarm_1>},
	{"gml_Object_ModeGot_Create_0", entryPoint<gml_Object_ModeGot_Create_0>},
	{"gml_Object_ModeGot_Destroy_0", entryPoint<gml_Object_ModeGot_Destroy_0>},
	{"gml_Object_ModeGot_Draw_0", entryPoint<gml_Object_ModeGot_Draw_0>},
	{"gml_Object_ModeGot_PreCreate_0", entryPoint<gml_Object_ModeGot_PreCreate_0>},
	{"gml_Object_ModeGot_Step_2", entryPoint<gml_Object_ModeGot_Step_2>},
	{"gml_Object_Moose_Create_0", entryPoint<gml_Object_Moose_Create_0>},
	{"gml_Object_Moose_PreCreate_0", entryPoint<gml_Object_Moose_PreCreate_0>},
	{"gml_Object_Moose_Step_2", entryPoint<gml_Object_Moose_Step_2>},
	{"gml_Object_MooseHotel_Create_0", entryPoint<gml_Object_MooseHotel_Create_0>},
	{"gml_Object_MooseHotel_PreCreate_0", entryPoint<gml_Object_MooseHotel_PreCreate_0>},
	{"gml_Object_Mosquito_Alarm_0", entryPoint<gml_Object_Mosquito_Alarm_0>},
	{"gml_Object_Mosquito_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Mosquito_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Mosquito_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Mosquito_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Mosquito_Create_0", entryPoint<gml_Object_Mosquito_Create_0>},
	{"gml_Object_Mosquito_Other_5", entryPoint<gml_Object_Mosquito_Other_5>},
	{"gml_Object_Mosquito_PreCreate_0", entryPoint<gml_Object_Mosquito_PreCreate_0>},
	{"gml_Object_Mosquito_Step_0", entryPoint<gml_Object_Mosquito_Step_0>},
	{"gml_Object_MusCont_Alarm_0", entryPoint<gml_Object_MusCont_Alarm_0>},
	{"gml_Object_MusCont_Create_0", entryPoint<gml_Object_MusCont_Create_0>},
	{"gml_Object_MusCont_Other_4", entryPoint<gml_Object_MusCont_Other_4>},
	{"gml_Object_MusCont_PreCreate_0", entryPoint<gml_Object_MusCont_PreCreate_0>},
	{"gml_Object_Mushroom_Create_0", entryPoint<gml_Object_Mushroom_Create_0>},
	{"gml_Object_Mushroom_PreCreate_0", entryPoint<gml_Object_Mushroom_PreCreate_0>},
	{"gml_Object_MusicBoss_Create_0", entryPoint<gml_Object_MusicBoss_Create_0>},
	{"gml_Object_MusicBoss_PreCreate_0", entryPoint<gml_Object_MusicBoss_PreCreate_0>},
	{"gml_Object_MusicDesert_Create_0", entryPoint<gml_Object_MusicDesert_Create_0>},
	{"gml_Object_MusicDesert_PreCreate_0", entryPoint<gml_Object_MusicDesert_PreCreate_0>},
	{"gml_Object_MusicFinal_Create_0", entryPoint<gml_Object_MusicFinal_Create_0>},
	{"gml_Object_MusicFinal_PreCreate_0", entryPoint<gml_Object_MusicFinal_PreCreate_0>},
	{"gml_Object_MusicForest_Create_0", entryPoint<gml_Object_MusicForest_Create_0>},
	{"gml_Object_MusicForest_PreCreate_0", entryPoint<gml_Object_MusicForest_PreCreate_0>},
	{"gml_Object_MusicGhost_Create_0", entryPoint<gml_Object_MusicGhost_Create_0>},
	{"gml_Object_MusicGhost_PreCreate_0", entryPoint<gml_Object_MusicGhost_PreCreate_0>},
	{"gml_Object_MusicIsland_Create_0", entryPoint<gml_Object_MusicIsland_Create_0>},
	{"gml_Object_MusicIsland_PreCreate_0", entryPoint<gml_Object_MusicIsland_PreCreate_0>},
	{"gml_Object_MusicNone_PreCreate_0", entryPoint<gml_Object_MusicNone_PreCreate_0>},
	{"gml_Object_MusicNorth_Create_0", entryPoint<gml_Object_MusicNorth_Create_0>},
	{"gml_Object_MusicNorth_PreCreate_0", entryPoint<gml_Object_MusicNorth_PreCreate_0>},
	{"gml_Object_NPCBandit_Alarm_0", entryPoint<gml_Object_NPCBandit_Alarm_0>},
	{"gml_Object_NPCBandit_Alarm_1", entryPoint<gml_Object_NPCBandit_Alarm_1>},
	{"gml_Object_NPCBandit_Alarm_2", entryPoint<gml_Object_NPCBandit_Alarm_2>},
	{"gml_Object_NPCBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_NPCBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_NPCBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_NPCBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_NPCBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_NPCBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_NPCBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_NPCBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_NPCBandit_Create_0", entryPoint<gml_Object_NPCBandit_Create_0>},
	{"gml_Object_NPCBandit_Destroy_0", entryPoint<gml_Object_NPCBandit_Destroy_0>},
	{"gml_Object_NPCBandit_Draw_0", entryPoint<gml_Object_NPCBandit_Draw_0>},
	{"gml_Object_NPCBandit_PreCreate_0", entryPoint<gml_Object_NPCBandit_PreCreate_0>},
	{"gml_Object_NPCBandit_Step_0", entryPoint<gml_Object_NPCBandit_Step_0>},
	{"gml_Object_NPCBanditHotel_Create_0", entryPoint<gml_Object_NPCBanditHotel_Create_0>},
	{"gml_Object_NPCBanditHotel_PreCreate_0", entryPoint<gml_Object_NPCBanditHotel_PreCreate_0>},
	{"gml_Object_NPCBanditTalk_Create_0", entryPoint<gml_Object_NPCBanditTalk_Create_0>},
	{"gml_Object_NPCBanditTalk_PreCreate_0", entryPoint<gml_Object_NPCBanditTalk_PreCreate_0>},
	{"gml_Object_NPCBanditTalk_Step_0", entryPoint<gml_Object_NPCBanditTalk_Step_0>},
	{"gml_Object_OLDPlayAmbJukeboxOLD_Create_0", entryPoint<gml_Object_OLDPlayAmbJukeboxOLD_Create_0>},
	{"gml_Object_OLDPlayAmbJukeboxOLD_PreCreate_0", entryPoint<gml_Object_OLDPlayAmbJukeboxOLD_PreCreate_0>},
	{"gml_Object_OasisBoss_Alarm_0", entryPoint<gml_Object_OasisBoss_Alarm_0>},
	{"gml_Object_OasisBoss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_OasisBoss_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_OasisBoss_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_OasisBoss_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_OasisBoss_Create_0", entryPoint<gml_Object_OasisBoss_Create_0>},
	{"gml_Object_OasisBoss_Destroy_0", entryPoint<gml_Object_OasisBoss_Destroy_0>},
	{"gml_Object_OasisBoss_PreCreate_0", entryPoint<gml_Object_OasisBoss_PreCreate_0>},
	{"gml_Object_OasisBoss_Step_0", entryPoint<gml_Object_OasisBoss_Step_0>},
	{"gml_Object_OasisBoss_Step_2", entryPoint<gml_Object_OasisBoss_Step_2>},
	{"gml_Object_OasisBossSpawn_Create_0", entryPoint<gml_Object_OasisBossSpawn_Create_0>},
	{"gml_Object_OasisBossSpawn_Other_7", entryPoint<gml_Object_OasisBossSpawn_Other_7>},
	{"gml_Object_OasisBossSpawn_PreCreate_0", entryPoint<gml_Object_OasisBossSpawn_PreCreate_0>},
	{"gml_Object_OasisBossSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_OasisBossSword_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_OasisBossSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_OasisBossSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_OasisBossSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_OasisBossSword_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_OasisBossSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_OasisBossSword_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_OasisBossSword_Create_0", entryPoint<gml_Object_OasisBossSword_Create_0>},
	{"gml_Object_OasisBossSword_Other_0", entryPoint<gml_Object_OasisBossSword_Other_0>},
	{"gml_Object_OasisBossSword_PreCreate_0", entryPoint<gml_Object_OasisBossSword_PreCreate_0>},
	{"gml_Object_OasisBossSword_Step_0", entryPoint<gml_Object_OasisBossSword_Step_0>},
	{"gml_Object_OasisBossTalk_Alarm_0", entryPoint<gml_Object_OasisBossTalk_Alarm_0>},
	{"gml_Object_OasisBossTalk_Create_0", entryPoint<gml_Object_OasisBossTalk_Create_0>},
	{"gml_Object_OasisBossTalk_PreCreate_0", entryPoint<gml_Object_OasisBossTalk_PreCreate_0>},
	{"gml_Object_Octopus_Create_0", entryPoint<gml_Object_Octopus_Create_0>},
	{"gml_Object_Octopus_PreCreate_0", entryPoint<gml_Object_Octopus_PreCreate_0>},
	{"gml_Object_Octopus_Step_0", entryPoint<gml_Object_Octopus_Step_0>},
	{"gml_Object_OldPerson_Create_0", entryPoint<gml_Object_OldPerson_Create_0>},
	{"gml_Object_OldPerson_PreCreate_0", entryPoint<gml_Object_OldPerson_PreCreate_0>},
	{"gml_Object_OldPerson_Step_0", entryPoint<gml_Object_OldPerson_Step_0>},
	{"gml_Object_PalmLeafFX_Create_0", entryPoint<gml_Object_PalmLeafFX_Create_0>},
	{"gml_Object_PalmLeafFX_PreCreate_0", entryPoint<gml_Object_PalmLeafFX_PreCreate_0>},
	{"gml_Object_PalmLeafFX_Step_0", entryPoint<gml_Object_PalmLeafFX_Step_0>},
	{"gml_Object_PaperStack_Create_0", entryPoint<gml_Object_PaperStack_Create_0>},
	{"gml_Object_PaperStack_Destroy_0", entryPoint<gml_Object_PaperStack_Destroy_0>},
	{"gml_Object_PaperStack_PreCreate_0", entryPoint<gml_Object_PaperStack_PreCreate_0>},
	{"gml_Object_Part1Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Part1Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Part1Stab_Create_0", entryPoint<gml_Object_Part1Stab_Create_0>},
	{"gml_Object_Part1Stab_Other_7", entryPoint<gml_Object_Part1Stab_Other_7>},
	{"gml_Object_Part1Stab_PreCreate_0", entryPoint<gml_Object_Part1Stab_PreCreate_0>},
	{"gml_Object_Part1Stab_Step_0", entryPoint<gml_Object_Part1Stab_Step_0>},
	{"gml_Object_Part2Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Part2Stab_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Part2Stab_Create_0", entryPoint<gml_Object_Part2Stab_Create_0>},
	{"gml_Object_Part2Stab_Other_7", entryPoint<gml_Object_Part2Stab_Other_7>},
	{"gml_Object_Part2Stab_PreCreate_0", entryPoint<gml_Object_Part2Stab_PreCreate_0>},
	{"gml_Object_Part2Stab_Step_0", entryPoint<gml_Object_Part2Stab_Step_0>},
	{"gml_Object_PauseMenu_Create_0", entryPoint<gml_Object_PauseMenu_Create_0>},
	{"gml_Object_PauseMenu_Draw_0", entryPoint<gml_Object_PauseMenu_Draw_0>},
	{"gml_Object_PauseMenu_PreCreate_0", entryPoint<gml_Object_PauseMenu_PreCreate_0>},
	{"gml_Object_PauseMenu_Step_0", entryPoint<gml_Object_PauseMenu_Step_0>},
	{"gml_Object_Photo_Alarm_0", entryPoint<gml_Object_Photo_Alarm_0>},
	{"gml_Object_Photo_Alarm_1", entryPoint<gml_Object_Photo_Alarm_1>},
	{"gml_Object_Photo_Create_0", entryPoint<gml_Object_Photo_Create_0>},
	{"gml_Object_Photo_Draw_0", entryPoint<gml_Object_Photo_Draw_0>},
	{"gml_Object_Photo_Other_5", entryPoint<gml_Object_Photo_Other_5>},
	{"gml_Object_Photo_PreCreate_0", entryPoint<gml_Object_Photo_PreCreate_0>},
	{"gml_Object_Photo_Step_0", entryPoint<gml_Object_Photo_Step_0>},
	{"gml_Object_PhotoLaptop_Create_0", entryPoint<gml_Object_PhotoLaptop_Create_0>},
	{"gml_Object_PhotoLaptop_PreCreate_0", entryPoint<gml_Object_PhotoLaptop_PreCreate_0>},
	{"gml_Object_PhotoLaptop_Step_0", entryPoint<gml_Object_PhotoLaptop_Step_0>},
	{"gml_Object_Photographer_Create_0", entryPoint<gml_Object_Photographer_Create_0>},
	{"gml_Object_Photographer_PreCreate_0", entryPoint<gml_Object_Photographer_PreCreate_0>},
	{"gml_Object_Photographer_Step_0", entryPoint<gml_Object_Photographer_Step_0>},
	{"gml_Object_Pig_Create_0", entryPoint<gml_Object_Pig_Create_0>},
	{"gml_Object_Pig_PreCreate_0", entryPoint<gml_Object_Pig_PreCreate_0>},
	{"gml_Object_Pig_Step_0", entryPoint<gml_Object_Pig_Step_0>},
	{"gml_Object_PigHotel_Create_0", entryPoint<gml_Object_PigHotel_Create_0>},
	{"gml_Object_PigHotel_PreCreate_0", entryPoint<gml_Object_PigHotel_PreCreate_0>},
	{"gml_Object_PlayAmbBasement_Create_0", entryPoint<gml_Object_PlayAmbBasement_Create_0>},
	{"gml_Object_PlayAmbBasement_PreCreate_0", entryPoint<gml_Object_PlayAmbBasement_PreCreate_0>},
	{"gml_Object_PlayAmbDesert_Create_0", entryPoint<gml_Object_PlayAmbDesert_Create_0>},
	{"gml_Object_PlayAmbDesert_PreCreate_0", entryPoint<gml_Object_PlayAmbDesert_PreCreate_0>},
	{"gml_Object_PlayAmbDungeon_Create_0", entryPoint<gml_Object_PlayAmbDungeon_Create_0>},
	{"gml_Object_PlayAmbDungeon_PreCreate_0", entryPoint<gml_Object_PlayAmbDungeon_PreCreate_0>},
	{"gml_Object_PlayAmbFactory_Create_0", entryPoint<gml_Object_PlayAmbFactory_Create_0>},
	{"gml_Object_PlayAmbFactory_PreCreate_0", entryPoint<gml_Object_PlayAmbFactory_PreCreate_0>},
	{"gml_Object_PlayAmbFactoryFire_Create_0", entryPoint<gml_Object_PlayAmbFactoryFire_Create_0>},
	{"gml_Object_PlayAmbFactoryFire_PreCreate_0", entryPoint<gml_Object_PlayAmbFactoryFire_PreCreate_0>},
	{"gml_Object_PlayAmbFinalFight_Create_0", entryPoint<gml_Object_PlayAmbFinalFight_Create_0>},
	{"gml_Object_PlayAmbFinalFight_PreCreate_0", entryPoint<gml_Object_PlayAmbFinalFight_PreCreate_0>},
	{"gml_Object_PlayAmbMine_Create_0", entryPoint<gml_Object_PlayAmbMine_Create_0>},
	{"gml_Object_PlayAmbMine_PreCreate_0", entryPoint<gml_Object_PlayAmbMine_PreCreate_0>},
	{"gml_Object_PlayAmbNone_Create_0", entryPoint<gml_Object_PlayAmbNone_Create_0>},
	{"gml_Object_PlayAmbNone_PreCreate_0", entryPoint<gml_Object_PlayAmbNone_PreCreate_0>},
	{"gml_Object_PlayAmbOasis_Create_0", entryPoint<gml_Object_PlayAmbOasis_Create_0>},
	{"gml_Object_PlayAmbOasis_PreCreate_0", entryPoint<gml_Object_PlayAmbOasis_PreCreate_0>},
	{"gml_Object_PlayAmbOcean_Create_0", entryPoint<gml_Object_PlayAmbOcean_Create_0>},
	{"gml_Object_PlayAmbOcean_PreCreate_0", entryPoint<gml_Object_PlayAmbOcean_PreCreate_0>},
	{"gml_Object_PlayAmbSewer_Create_0", entryPoint<gml_Object_PlayAmbSewer_Create_0>},
	{"gml_Object_PlayAmbSewer_PreCreate_0", entryPoint<gml_Object_PlayAmbSewer_PreCreate_0>},
	{"gml_Object_PlayAmbSwamp_Create_0", entryPoint<gml_Object_PlayAmbSwamp_Create_0>},
	{"gml_Object_PlayAmbSwamp_PreCreate_0", entryPoint<gml_Object_PlayAmbSwamp_PreCreate_0>},
	{"gml_Object_PlayAmbUnderwater_Create_0", entryPoint<gml_Object_PlayAmbUnderwater_Create_0>},
	{"gml_Object_PlayAmbUnderwater_PreCreate_0", entryPoint<gml_Object_PlayAmbUnderwater_PreCreate_0>},
	{"gml_Object_PlaySFXSeagulls_Create_0", entryPoint<gml_Object_PlaySFXSeagulls_Create_0>},
	{"gml_Object_PlaySFXSeagulls_PreCreate_0", entryPoint<gml_Object_PlaySFXSeagulls_PreCreate_0>},
	{"gml_Object_Player_Alarm_0", entryPoint<gml_Object_Player_Alarm_0>},
	{"gml_Object_Player_Alarm_1", entryPoint<gml_Object_Player_Alarm_1>},
	{"gml_Object_Player_Alarm_2", entryPoint<gml_Object_Player_Alarm_2>},
	{"gml_Object_Player_Alarm_3", entryPoint<gml_Object_Player_Alarm_3>},
	{"gml_Object_Player_Collision_06536da9_0371_4989_83cd_54de859bac42", entryPoint<gml_Object_Player_Collision_06536da9_0371_4989_83cd_54de859bac42>},
	{"gml_Object_Player_Collision_26fb29b6_3144_49a0_bdca_58b0e260f647", entryPoint<gml_Object_Player_Collision_26fb29b6_3144_49a0_bdca_58b0e260f647>},
	{"gml_Object_Player_Collision_3b0718f2_6ef5_4aed_ae24_7ed8f892312f", entryPoint<gml_Object_Player_Collision_3b0718f2_6ef5_4aed_ae24_7ed8f892312f>},
	{"gml_Object_Player_Collision_3b5dddd2_8def_40be_b856_6ac0813935da", entryPoint<gml_Object_Player_Collision_3b5dddd2_8def_40be_b856_6ac0813935da>},
	{"gml_Object_Player_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff", entryPoint<gml_Object_Player_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff>},
	{"gml_Object_Player_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_Player_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_Player_Collision_7258877c_3f6a_4293_9ee1_b3399fff18e6", entryPoint<gml_Object_Player_Collision_7258877c_3f6a_4293_9ee1_b3399fff18e6>},
	{"gml_Object_Player_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9", entryPoint<gml_Object_Player_Collision_881d1d0c_8f07_425e_b0bf_f852c61730f9>},
	{"gml_Object_Player_Collision_88f30650_30a4_442d_b9f2_7477c19a34cd", entryPoint<gml_Object_Player_Collision_88f30650_30a4_442d_b9f2_7477c19a34cd>},
	{"gml_Object_Player_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6", entryPoint<gml_Object_Player_Collision_8f1eb555_9f7d_44ab_9380_61be50b7b8c6>},
	{"gml_Object_Player_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03", entryPoint<gml_Object_Player_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03>},
	{"gml_Object_Player_Collision_9b411ea2_0c79_4471_967f_a21587ed5774", entryPoint<gml_Object_Player_Collision_9b411ea2_0c79_4471_967f_a21587ed5774>},
	{"gml_Object_Player_Collision_cbd7250d_eb6e_421f_9576_af4fbed65a2c", entryPoint<gml_Object_Player_Collision_cbd7250d_eb6e_421f_9576_af4fbed65a2c>},
	{"gml_Object_Player_Collision_cd366a3e_76e0_4716_a43b_4b5ba20299be", entryPoint<gml_Object_Player_Collision_cd366a3e_76e0_4716_a43b_4b5ba20299be>},
	{"gml_Object_Player_Collision_cf434887_3862_427a_8f1d_f121bde6dd75", entryPoint<gml_Object_Player_Collision_cf434887_3862_427a_8f1d_f121bde6dd75>},
	{"gml_Object_Player_Collision_d12785aa_4207_4853_bb08_9f0cd4d4e58e", entryPoint<gml_Object_Player_Collision_d12785aa_4207_4853_bb08_9f0cd4d4e58e>},
	{"gml_Object_Player_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_Player_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_Player_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d", entryPoint<gml_Object_Player_Collision_e145c218_d0e0_41fe_a6a7_eae1bd9e799d>},
	{"gml_Object_Player_Collision_e914f448_f2ef_427a_985a_87cb074c3104", entryPoint<gml_Object_Player_Collision_e914f448_f2ef_427a_985a_87cb074c3104>},
	{"gml_Object_Player_Collision_eb3fd7e8_c56b_4f79_956e_8cfe8ab4d443", entryPoint<gml_Object_Player_Collision_eb3fd7e8_c56b_4f79_956e_8cfe8ab4d443>},
	{"gml_Object_Player_Collision_f78342a8_db04_48d4_b2d7_96a5d2923a65", entryPoint<gml_Object_Player_Collision_f78342a8_db04_48d4_b2d7_96a5d2923a65>},
	{"gml_Object_Player_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Player_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Player_Create_0", entryPoint<gml_Object_Player_Create_0>},
	{"gml_Object_Player_Destroy_0", entryPoint<gml_Object_Player_Destroy_0>},
	{"gml_Object_Player_Draw_0", entryPoint<gml_Object_Player_Draw_0>},
	{"gml_Object_Player_KeyPress_66", entryPoint<gml_Object_Player_KeyPress_66>},
	{"gml_Object_Player_KeyPress_73", entryPoint<gml_Object_Player_KeyPress_73>},
	{"gml_Object_Player_KeyPress_85", entryPoint<gml_Object_Player_KeyPress_85>},
	{"gml_Object_Player_Other_5", entryPoint<gml_Object_Player_Other_5>},
	{"gml_Object_Player_PreCreate_0", entryPoint<gml_Object_Player_PreCreate_0>},
	{"gml_Object_Player_Step_0", entryPoint<gml_Object_Player_Step_0>},
	{"gml_Object_PlayerCredits_Alarm_0", entryPoint<gml_Object_PlayerCredits_Alarm_0>},
	{"gml_Object_PlayerCredits_Alarm_1", entryPoint<gml_Object_PlayerCredits_Alarm_1>},
	{"gml_Object_PlayerCredits_Alarm_2", entryPoint<gml_Object_PlayerCredits_Alarm_2>},
	{"gml_Object_PlayerCredits_Alarm_3", entryPoint<gml_Object_PlayerCredits_Alarm_3>},
	{"gml_Object_PlayerCredits_Alarm_4", entryPoint<gml_Object_PlayerCredits_Alarm_4>},
	{"gml_Object_PlayerCredits_Alarm_5", entryPoint<gml_Object_PlayerCredits_Alarm_5>},
	{"gml_Object_PlayerCredits_Alarm_6", entryPoint<gml_Object_PlayerCredits_Alarm_6>},
	{"gml_Object_PlayerCredits_Alarm_7", entryPoint<gml_Object_PlayerCredits_Alarm_7>},
	{"gml_Object_PlayerCredits_Alarm_8", entryPoint<gml_Object_PlayerCredits_Alarm_8>},
	{"gml_Object_PlayerCredits_Alarm_9", entryPoint<gml_Object_PlayerCredits_Alarm_9>},
	{"gml_Object_PlayerCredits_Create_0", entryPoint<gml_Object_PlayerCredits_Create_0>},
	{"gml_Object_PlayerCredits_Other_7", entryPoint<gml_Object_PlayerCredits_Other_7>},
	{"gml_Object_PlayerCredits_PreCreate_0", entryPoint<gml_Object_PlayerCredits_PreCreate_0>},
	{"gml_Object_PlayerCredits_Step_0", entryPoint<gml_Object_PlayerCredits_Step_0>},
	{"gml_Object_PlayerCreditsPlus_Alarm_0", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_0>},
	{"gml_Object_PlayerCreditsPlus_Alarm_1", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_1>},
	{"gml_Object_PlayerCreditsPlus_Alarm_2", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_2>},
	{"gml_Object_PlayerCreditsPlus_Alarm_7", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_7>},
	{"gml_Object_PlayerCreditsPlus_Alarm_8", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_8>},
	{"gml_Object_PlayerCreditsPlus_Alarm_9", entryPoint<gml_Object_PlayerCreditsPlus_Alarm_9>},
	{"gml_Object_PlayerCreditsPlus_Create_0", entryPoint<gml_Object_PlayerCreditsPlus_Create_0>},
	{"gml_Object_PlayerCreditsPlus_Draw_0", entryPoint<gml_Object_PlayerCreditsPlus_Draw_0>},
	{"gml_Object_PlayerCreditsPlus_Other_7", entryPoint<gml_Object_PlayerCreditsPlus_Other_7>},
	{"gml_Object_PlayerCreditsPlus_PreCreate_0", entryPoint<gml_Object_PlayerCreditsPlus_PreCreate_0>},
	{"gml_Object_PlayerCreditsPlus_Step_0", entryPoint<gml_Object_PlayerCreditsPlus_Step_0>},
	{"gml_Object_PlayerDead_Alarm_0", entryPoint<gml_Object_PlayerDead_Alarm_0>},
	{"gml_Object_PlayerDead_Collision_06536da9_0371_4989_83cd_54de859bac42", entryPoint<gml_Object_PlayerDead_Collision_06536da9_0371_4989_83cd_54de859bac42>},
	{"gml_Object_PlayerDead_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff", entryPoint<gml_Object_PlayerDead_Collision_61fb5c29_d96b_48f8_aefe_5b9d4708c4ff>},
	{"gml_Object_PlayerDead_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_PlayerDead_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_PlayerDead_Create_0", entryPoint<gml_Object_PlayerDead_Create_0>},
	{"gml_Object_PlayerDead_Other_7", entryPoint<gml_Object_PlayerDead_Other_7>},
	{"gml_Object_PlayerDead_PreCreate_0", entryPoint<gml_Object_PlayerDead_PreCreate_0>},
	{"gml_Object_PlayerDead_Step_0", entryPoint<gml_Object_PlayerDead_Step_0>},
	{"gml_Object_PlusBox_Alarm_0", entryPoint<gml_Object_PlusBox_Alarm_0>},
	{"gml_Object_PlusBox_Alarm_1", entryPoint<gml_Object_PlusBox_Alarm_1>},
	{"gml_Object_PlusBox_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_PlusBox_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_PlusBox_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_PlusBox_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_PlusBox_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10", entryPoint<gml_Object_PlusBox_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10>},
	{"gml_Object_PlusBox_Create_0", entryPoint<gml_Object_PlusBox_Create_0>},
	{"gml_Object_PlusBox_PreCreate_0", entryPoint<gml_Object_PlusBox_PreCreate_0>},
	{"gml_Object_PlusBox_Step_2", entryPoint<gml_Object_PlusBox_Step_2>},
	{"gml_Object_PlusFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_PlusFlame_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_PlusFlame_Create_0", entryPoint<gml_Object_PlusFlame_Create_0>},
	{"gml_Object_PlusFlame_Destroy_0", entryPoint<gml_Object_PlusFlame_Destroy_0>},
	{"gml_Object_PlusFlame_Other_7", entryPoint<gml_Object_PlusFlame_Other_7>},
	{"gml_Object_PlusFlame_PreCreate_0", entryPoint<gml_Object_PlusFlame_PreCreate_0>},
	{"gml_Object_PostBossDarkness_Create_0", entryPoint<gml_Object_PostBossDarkness_Create_0>},
	{"gml_Object_PostBossDarkness_PreCreate_0", entryPoint<gml_Object_PostBossDarkness_PreCreate_0>},
	{"gml_Object_PressurePlate_Create_0", entryPoint<gml_Object_PressurePlate_Create_0>},
	{"gml_Object_PressurePlate_PreCreate_0", entryPoint<gml_Object_PressurePlate_PreCreate_0>},
	{"gml_Object_PressurePlate_Step_0", entryPoint<gml_Object_PressurePlate_Step_0>},
	{"gml_Object_Quicksand_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Quicksand_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Quicksand_Create_0", entryPoint<gml_Object_Quicksand_Create_0>},
	{"gml_Object_Quicksand_PreCreate_0", entryPoint<gml_Object_Quicksand_PreCreate_0>},
	{"gml_Object_Radiator_Create_0", entryPoint<gml_Object_Radiator_Create_0>},
	{"gml_Object_Radiator_PreCreate_0", entryPoint<gml_Object_Radiator_PreCreate_0>},
	{"gml_Object_Receptionist_Create_0", entryPoint<gml_Object_Receptionist_Create_0>},
	{"gml_Object_Receptionist_PreCreate_0", entryPoint<gml_Object_Receptionist_PreCreate_0>},
	{"gml_Object_Rescue1_Create_0", entryPoint<gml_Object_Rescue1_Create_0>},
	{"gml_Object_Rescue1_PreCreate_0", entryPoint<gml_Object_Rescue1_PreCreate_0>},
	{"gml_Object_Rescue1Final_Create_0", entryPoint<gml_Object_Rescue1Final_Create_0>},
	{"gml_Object_Rescue1Final_PreCreate_0", entryPoint<gml_Object_Rescue1Final_PreCreate_0>},
	{"gml_Object_Rescue2_Create_0", entryPoint<gml_Object_Rescue2_Create_0>},
	{"gml_Object_Rescue2_PreCreate_0", entryPoint<gml_Object_Rescue2_PreCreate_0>},
	{"gml_Object_Rescue2Final_Create_0", entryPoint<gml_Object_Rescue2Final_Create_0>},
	{"gml_Object_Rescue2Final_PreCreate_0", entryPoint<gml_Object_Rescue2Final_PreCreate_0>},
	{"gml_Object_Rescue3_Create_0", entryPoint<gml_Object_Rescue3_Create_0>},
	{"gml_Object_Rescue3_PreCreate_0", entryPoint<gml_Object_Rescue3_PreCreate_0>},
	{"gml_Object_Rescue3Final_Create_0", entryPoint<gml_Object_Rescue3Final_Create_0>},
	{"gml_Object_Rescue3Final_PreCreate_0", entryPoint<gml_Object_Rescue3Final_PreCreate_0>},
	{"gml_Object_Rescue4_Create_0", entryPoint<gml_Object_Rescue4_Create_0>},
	{"gml_Object_Rescue4_PreCreate_0", entryPoint<gml_Object_Rescue4_PreCreate_0>},
	{"gml_Object_Rescue4Final_Create_0", entryPoint<gml_Object_Rescue4Final_Create_0>},
	{"gml_Object_Rescue4Final_PreCreate_0", entryPoint<gml_Object_Rescue4Final_PreCreate_0>},
	{"gml_Object_RobotArm_Create_0", entryPoint<gml_Object_RobotArm_Create_0>},
	{"gml_Object_RobotArm_Draw_0", entryPoint<gml_Object_RobotArm_Draw_0>},
	{"gml_Object_RobotArm_Other_7", entryPoint<gml_Object_RobotArm_Other_7>},
	{"gml_Object_RobotArm_PreCreate_0", entryPoint<gml_Object_RobotArm_PreCreate_0>},
	{"gml_Object_RobotArm_Step_0", entryPoint<gml_Object_RobotArm_Step_0>},
	{"gml_Object_RotSwordClockwise_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_RotSwordClockwise_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_RotSwordClockwise_PreCreate_0", entryPoint<gml_Object_RotSwordClockwise_PreCreate_0>},
	{"gml_Object_RotSwordClockwise_Step_0", entryPoint<gml_Object_RotSwordClockwise_Step_0>},
	{"gml_Object_RotatedSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_RotatedSword_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_RotatedSword_Create_0", entryPoint<gml_Object_RotatedSword_Create_0>},
	{"gml_Object_RotatedSword_PreCreate_0", entryPoint<gml_Object_RotatedSword_PreCreate_0>},
	{"gml_Object_RotatedSword_Step_0", entryPoint<gml_Object_RotatedSword_Step_0>},
	{"gml_Object_RubbleFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_RubbleFX_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_RubbleFX_Create_0", entryPoint<gml_Object_RubbleFX_Create_0>},
	{"gml_Object_RubbleFX_Destroy_0", entryPoint<gml_Object_RubbleFX_Destroy_0>},
	{"gml_Object_RubbleFX_PreCreate_0", entryPoint<gml_Object_RubbleFX_PreCreate_0>},
	{"gml_Object_RubbleFX_Step_0", entryPoint<gml_Object_RubbleFX_Step_0>},
	{"gml_Object_RunFX_Alarm_0", entryPoint<gml_Object_RunFX_Alarm_0>},
	{"gml_Object_RunFX_Create_0", entryPoint<gml_Object_RunFX_Create_0>},
	{"gml_Object_RunFX_Draw_0", entryPoint<gml_Object_RunFX_Draw_0>},
	{"gml_Object_RunFX_PreCreate_0", entryPoint<gml_Object_RunFX_PreCreate_0>},
	{"gml_Object_Scorpion_Alarm_0", entryPoint<gml_Object_Scorpion_Alarm_0>},
	{"gml_Object_Scorpion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Scorpion_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Scorpion_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03", entryPoint<gml_Object_Scorpion_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03>},
	{"gml_Object_Scorpion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Scorpion_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Scorpion_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Scorpion_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Scorpion_Create_0", entryPoint<gml_Object_Scorpion_Create_0>},
	{"gml_Object_Scorpion_Destroy_0", entryPoint<gml_Object_Scorpion_Destroy_0>},
	{"gml_Object_Scorpion_PreCreate_0", entryPoint<gml_Object_Scorpion_PreCreate_0>},
	{"gml_Object_Scorpion_Step_0", entryPoint<gml_Object_Scorpion_Step_0>},
	{"gml_Object_ScorpionPlus_Alarm_0", entryPoint<gml_Object_ScorpionPlus_Alarm_0>},
	{"gml_Object_ScorpionPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_ScorpionPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_ScorpionPlus_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03", entryPoint<gml_Object_ScorpionPlus_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03>},
	{"gml_Object_ScorpionPlus_Collision_d84d7881_41c8_40f9_a25c_29ff65d79695", entryPoint<gml_Object_ScorpionPlus_Collision_d84d7881_41c8_40f9_a25c_29ff65d79695>},
	{"gml_Object_ScorpionPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_ScorpionPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_ScorpionPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_ScorpionPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_ScorpionPlus_Create_0", entryPoint<gml_Object_ScorpionPlus_Create_0>},
	{"gml_Object_ScorpionPlus_Destroy_0", entryPoint<gml_Object_ScorpionPlus_Destroy_0>},
	{"gml_Object_ScorpionPlus_PreCreate_0", entryPoint<gml_Object_ScorpionPlus_PreCreate_0>},
	{"gml_Object_ScorpionPlus_Step_0", entryPoint<gml_Object_ScorpionPlus_Step_0>},
	{"gml_Object_ScubaAmbush_PreCreate_0", entryPoint<gml_Object_ScubaAmbush_PreCreate_0>},
	{"gml_Object_ScubaBandit_Alarm_0", entryPoint<gml_Object_ScubaBandit_Alarm_0>},
	{"gml_Object_ScubaBandit_Alarm_1", entryPoint<gml_Object_ScubaBandit_Alarm_1>},
	{"gml_Object_ScubaBandit_Alarm_2", entryPoint<gml_Object_ScubaBandit_Alarm_2>},
	{"gml_Object_ScubaBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_ScubaBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_ScubaBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_ScubaBandit_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_ScubaBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_ScubaBandit_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_ScubaBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_ScubaBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_ScubaBandit_Create_0", entryPoint<gml_Object_ScubaBandit_Create_0>},
	{"gml_Object_ScubaBandit_Destroy_0", entryPoint<gml_Object_ScubaBandit_Destroy_0>},
	{"gml_Object_ScubaBandit_Draw_0", entryPoint<gml_Object_ScubaBandit_Draw_0>},
	{"gml_Object_ScubaBandit_PreCreate_0", entryPoint<gml_Object_ScubaBandit_PreCreate_0>},
	{"gml_Object_ScubaBandit_Step_0", entryPoint<gml_Object_ScubaBandit_Step_0>},
	{"gml_Object_ScubaHotel_Create_0", entryPoint<gml_Object_ScubaHotel_Create_0>},
	{"gml_Object_ScubaHotel_PreCreate_0", entryPoint<gml_Object_ScubaHotel_PreCreate_0>},
	{"gml_Object_ScubaPlus_Alarm_0", entryPoint<gml_Object_ScubaPlus_Alarm_0>},
	{"gml_Object_ScubaPlus_Alarm_1", entryPoint<gml_Object_ScubaPlus_Alarm_1>},
	{"gml_Object_ScubaPlus_Alarm_2", entryPoint<gml_Object_ScubaPlus_Alarm_2>},
	{"gml_Object_ScubaPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_ScubaPlus_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_ScubaPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb", entryPoint<gml_Object_ScubaPlus_Collision_6b742c6b_fd3a_451b_89fa_5103fc244fcb>},
	{"gml_Object_ScubaPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_ScubaPlus_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_ScubaPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_ScubaPlus_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_ScubaPlus_Create_0", entryPoint<gml_Object_ScubaPlus_Create_0>},
	{"gml_Object_ScubaPlus_Destroy_0", entryPoint<gml_Object_ScubaPlus_Destroy_0>},
	{"gml_Object_ScubaPlus_Draw_0", entryPoint<gml_Object_ScubaPlus_Draw_0>},
	{"gml_Object_ScubaPlus_PreCreate_0", entryPoint<gml_Object_ScubaPlus_PreCreate_0>},
	{"gml_Object_ScubaPlus_Step_0", entryPoint<gml_Object_ScubaPlus_Step_0>},
	{"gml_Object_ScubaUnderwater_Create_0", entryPoint<gml_Object_ScubaUnderwater_Create_0>},
	{"gml_Object_ScubaUnderwater_PreCreate_0", entryPoint<gml_Object_ScubaUnderwater_PreCreate_0>},
	{"gml_Object_ScubaUnderwater_Step_0", entryPoint<gml_Object_ScubaUnderwater_Step_0>},
	{"gml_Object_ScubaWater_Create_0", entryPoint<gml_Object_ScubaWater_Create_0>},
	{"gml_Object_ScubaWater_PreCreate_0", entryPoint<gml_Object_ScubaWater_PreCreate_0>},
	{"gml_Object_ScubaWater_Step_0", entryPoint<gml_Object_ScubaWater_Step_0>},
	{"gml_Object_Sea_Alarm_0", entryPoint<gml_Object_Sea_Alarm_0>},
	{"gml_Object_Sea_Create_0", entryPoint<gml_Object_Sea_Create_0>},
	{"gml_Object_Sea_PreCreate_0", entryPoint<gml_Object_Sea_PreCreate_0>},
	{"gml_Object_Seagull_Alarm_0", entryPoint<gml_Object_Seagull_Alarm_0>},
	{"gml_Object_Seagull_Create_0", entryPoint<gml_Object_Seagull_Create_0>},
	{"gml_Object_Seagull_PreCreate_0", entryPoint<gml_Object_Seagull_PreCreate_0>},
	{"gml_Object_Seagull_Step_0", entryPoint<gml_Object_Seagull_Step_0>},
	{"gml_Object_SeagullFly_Create_0", entryPoint<gml_Object_SeagullFly_Create_0>},
	{"gml_Object_SeagullFly_Other_0", entryPoint<gml_Object_SeagullFly_Other_0>},
	{"gml_Object_SeagullFly_PreCreate_0", entryPoint<gml_Object_SeagullFly_PreCreate_0>},
	{"gml_Object_SeagullFly_Step_0", entryPoint<gml_Object_SeagullFly_Step_0>},
	{"gml_Object_SecondRunLetter_Create_0", entryPoint<gml_Object_SecondRunLetter_Create_0>},
	{"gml_Object_SecondRunLetter_PreCreate_0", entryPoint<gml_Object_SecondRunLetter_PreCreate_0>},
	{"gml_Object_SecondRunLetter_Step_0", entryPoint<gml_Object_SecondRunLetter_Step_0>},
	{"gml_Object_SecretNorthWall_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524", entryPoint<gml_Object_SecretNorthWall_Collision_0592b26d_25d2_4fd1_ac95_fc444a428524>},
	{"gml_Object_SecretNorthWall_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SecretNorthWall_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SecretNorthWall_Create_0", entryPoint<gml_Object_SecretNorthWall_Create_0>},
	{"gml_Object_SecretNorthWall_PreCreate_0", entryPoint<gml_Object_SecretNorthWall_PreCreate_0>},
	{"gml_Object_SecretWall_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_SecretWall_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_SecretWall_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_SecretWall_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_SecretWall_Create_0", entryPoint<gml_Object_SecretWall_Create_0>},
	{"gml_Object_SecretWall_Destroy_0", entryPoint<gml_Object_SecretWall_Destroy_0>},
	{"gml_Object_SecretWall_PreCreate_0", entryPoint<gml_Object_SecretWall_PreCreate_0>},
	{"gml_Object_Server1_Create_0", entryPoint<gml_Object_Server1_Create_0>},
	{"gml_Object_Server1_PreCreate_0", entryPoint<gml_Object_Server1_PreCreate_0>},
	{"gml_Object_Server2_Create_0", entryPoint<gml_Object_Server2_Create_0>},
	{"gml_Object_Server2_PreCreate_0", entryPoint<gml_Object_Server2_PreCreate_0>},
	{"gml_Object_Server3_Create_0", entryPoint<gml_Object_Server3_Create_0>},
	{"gml_Object_Server3_PreCreate_0", entryPoint<gml_Object_Server3_PreCreate_0>},
	{"gml_Object_SewerFence_Alarm_0", entryPoint<gml_Object_SewerFence_Alarm_0>},
	{"gml_Object_SewerFence_Alarm_1", entryPoint<gml_Object_SewerFence_Alarm_1>},
	{"gml_Object_SewerFence_Create_0", entryPoint<gml_Object_SewerFence_Create_0>},
	{"gml_Object_SewerFence_PreCreate_0", entryPoint<gml_Object_SewerFence_PreCreate_0>},
	{"gml_Object_SewerFence_Step_0", entryPoint<gml_Object_SewerFence_Step_0>},
	{"gml_Object_ShardFX_Create_0", entryPoint<gml_Object_ShardFX_Create_0>},
	{"gml_Object_ShardFX_PreCreate_0", entryPoint<gml_Object_ShardFX_PreCreate_0>},
	{"gml_Object_ShardFX_Step_0", entryPoint<gml_Object_ShardFX_Step_0>},
	{"gml_Object_Shark_Alarm_0", entryPoint<gml_Object_Shark_Alarm_0>},
	{"gml_Object_Shark_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Shark_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Shark_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Shark_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Shark_Create_0", entryPoint<gml_Object_Shark_Create_0>},
	{"gml_Object_Shark_PreCreate_0", entryPoint<gml_Object_Shark_PreCreate_0>},
	{"gml_Object_Shark_Step_0", entryPoint<gml_Object_Shark_Step_0>},
	{"gml_Object_Shark_Step_2", entryPoint<gml_Object_Shark_Step_2>},
	{"gml_Object_ShoreWall_PreCreate_0", entryPoint<gml_Object_ShoreWall_PreCreate_0>},
	{"gml_Object_Sign12_9_Create_0", entryPoint<gml_Object_Sign12_9_Create_0>},
	{"gml_Object_Sign12_9_PreCreate_0", entryPoint<gml_Object_Sign12_9_PreCreate_0>},
	{"gml_Object_Sign12_9_Step_0", entryPoint<gml_Object_Sign12_9_Step_0>},
	{"gml_Object_SignCorpse_Create_0", entryPoint<gml_Object_SignCorpse_Create_0>},
	{"gml_Object_SignCorpse_PreCreate_0", entryPoint<gml_Object_SignCorpse_PreCreate_0>},
	{"gml_Object_SignMaker_Create_0", entryPoint<gml_Object_SignMaker_Create_0>},
	{"gml_Object_SignMaker_PreCreate_0", entryPoint<gml_Object_SignMaker_PreCreate_0>},
	{"gml_Object_Sign_Well_1_Create_0", entryPoint<gml_Object_Sign_Well_1_Create_0>},
	{"gml_Object_Sign_Well_1_PreCreate_0", entryPoint<gml_Object_Sign_Well_1_PreCreate_0>},
	{"gml_Object_Sign_Well_1_Step_0", entryPoint<gml_Object_Sign_Well_1_Step_0>},
	{"gml_Object_Sign_desert_Create_0", entryPoint<gml_Object_Sign_desert_Create_0>},
	{"gml_Object_Sign_desert_PreCreate_0", entryPoint<gml_Object_Sign_desert_PreCreate_0>},
	{"gml_Object_Sign_desert_Step_0", entryPoint<gml_Object_Sign_desert_Step_0>},
	{"gml_Object_Sign_desertcampsite_Create_0", entryPoint<gml_Object_Sign_desertcampsite_Create_0>},
	{"gml_Object_Sign_desertcampsite_PreCreate_0", entryPoint<gml_Object_Sign_desertcampsite_PreCreate_0>},
	{"gml_Object_Sign_desertcampsite_Step_0", entryPoint<gml_Object_Sign_desertcampsite_Step_0>},
	{"gml_Object_Sign_ruins_Create_0", entryPoint<gml_Object_Sign_ruins_Create_0>},
	{"gml_Object_Sign_ruins_PreCreate_0", entryPoint<gml_Object_Sign_ruins_PreCreate_0>},
	{"gml_Object_Sign_ruins_Step_0", entryPoint<gml_Object_Sign_ruins_Step_0>},
	{"gml_Object_Sign_signmaker_Create_0", entryPoint<gml_Object_Sign_signmaker_Create_0>},
	{"gml_Object_Sign_signmaker_PreCreate_0", entryPoint<gml_Object_Sign_signmaker_PreCreate_0>},
	{"gml_Object_Sign_signmaker_Step_0", entryPoint<gml_Object_Sign_signmaker_Step_0>},
	{"gml_Object_Sign_signmaker2_Create_0", entryPoint<gml_Object_Sign_signmaker2_Create_0>},
	{"gml_Object_Sign_signmaker2_PreCreate_0", entryPoint<gml_Object_Sign_signmaker2_PreCreate_0>},
	{"gml_Object_Sign_signmaker2_Step_0", entryPoint<gml_Object_Sign_signmaker2_Step_0>},
	{"gml_Object_Sign_signmaker3_Create_0", entryPoint<gml_Object_Sign_signmaker3_Create_0>},
	{"gml_Object_Sign_signmaker3_PreCreate_0", entryPoint<gml_Object_Sign_signmaker3_PreCreate_0>},
	{"gml_Object_Sign_signmaker3_Step_0", entryPoint<gml_Object_Sign_signmaker3_Step_0>},
	{"gml_Object_Sign_sneakerhut_Create_0", entryPoint<gml_Object_Sign_sneakerhut_Create_0>},
	{"gml_Object_Sign_sneakerhut_PreCreate_0", entryPoint<gml_Object_Sign_sneakerhut_PreCreate_0>},
	{"gml_Object_Sign_sneakerhut_Step_0", entryPoint<gml_Object_Sign_sneakerhut_Step_0>},
	{"gml_Object_Sign_sneakerhut2_Create_0", entryPoint<gml_Object_Sign_sneakerhut2_Create_0>},
	{"gml_Object_Sign_sneakerhut2_PreCreate_0", entryPoint<gml_Object_Sign_sneakerhut2_PreCreate_0>},
	{"gml_Object_Sign_sneakerhut2_Step_0", entryPoint<gml_Object_Sign_sneakerhut2_Step_0>},
	{"gml_Object_Sign_temple_Create_0", entryPoint<gml_Object_Sign_temple_Create_0>},
	{"gml_Object_Sign_temple_PreCreate_0", entryPoint<gml_Object_Sign_temple_PreCreate_0>},
	{"gml_Object_Sign_temple_Step_0", entryPoint<gml_Object_Sign_temple_Step_0>},
	{"gml_Object_Sign_temple2_Create_0", entryPoint<gml_Object_Sign_temple2_Create_0>},
	{"gml_Object_Sign_temple2_PreCreate_0", entryPoint<gml_Object_Sign_temple2_PreCreate_0>},
	{"gml_Object_Sign_temple2_Step_0", entryPoint<gml_Object_Sign_temple2_Step_0>},
	{"gml_Object_Sign_thirsty_Create_0", entryPoint<gml_Object_Sign_thirsty_Create_0>},
	{"gml_Object_Sign_thirsty_PreCreate_0", entryPoint<gml_Object_Sign_thirsty_PreCreate_0>},
	{"gml_Object_Sign_thirsty_Step_0", entryPoint<gml_Object_Sign_thirsty_Step_0>},
	{"gml_Object_SinkSword_Create_0", entryPoint<gml_Object_SinkSword_Create_0>},
	{"gml_Object_SinkSword_PreCreate_0", entryPoint<gml_Object_SinkSword_PreCreate_0>},
	{"gml_Object_SinkSword_Step_0", entryPoint<gml_Object_SinkSword_Step_0>},
	{"gml_Object_SkelEast_Create_0", entryPoint<gml_Object_SkelEast_Create_0>},
	{"gml_Object_SkelEast_PreCreate_0", entryPoint<gml_Object_SkelEast_PreCreate_0>},
	{"gml_Object_SkelNorth_Create_0", entryPoint<gml_Object_SkelNorth_Create_0>},
	{"gml_Object_SkelNorth_PreCreate_0", entryPoint<gml_Object_SkelNorth_PreCreate_0>},
	{"gml_Object_SkelSouth_Create_0", entryPoint<gml_Object_SkelSouth_Create_0>},
	{"gml_Object_SkelSouth_PreCreate_0", entryPoint<gml_Object_SkelSouth_PreCreate_0>},
	{"gml_Object_SkelWest_Create_0", entryPoint<gml_Object_SkelWest_Create_0>},
	{"gml_Object_SkelWest_PreCreate_0", entryPoint<gml_Object_SkelWest_PreCreate_0>},
	{"gml_Object_Skeleton_Create_0", entryPoint<gml_Object_Skeleton_Create_0>},
	{"gml_Object_Skeleton_Destroy_0", entryPoint<gml_Object_Skeleton_Destroy_0>},
	{"gml_Object_Skeleton_PreCreate_0", entryPoint<gml_Object_Skeleton_PreCreate_0>},
	{"gml_Object_SkeletonBandit_Alarm_0", entryPoint<gml_Object_SkeletonBandit_Alarm_0>},
	{"gml_Object_SkeletonBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SkeletonBandit_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SkeletonBandit_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90", entryPoint<gml_Object_SkeletonBandit_Collision_e4ba68d4_1ae5_4863_b506_0807229b3e90>},
	{"gml_Object_SkeletonBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_SkeletonBandit_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_SkeletonBandit_Create_0", entryPoint<gml_Object_SkeletonBandit_Create_0>},
	{"gml_Object_SkeletonBandit_Destroy_0", entryPoint<gml_Object_SkeletonBandit_Destroy_0>},
	{"gml_Object_SkeletonBandit_PreCreate_0", entryPoint<gml_Object_SkeletonBandit_PreCreate_0>},
	{"gml_Object_SkeletonSpawn_Create_0", entryPoint<gml_Object_SkeletonSpawn_Create_0>},
	{"gml_Object_SkeletonSpawn_Other_7", entryPoint<gml_Object_SkeletonSpawn_Other_7>},
	{"gml_Object_SkeletonSpawn_PreCreate_0", entryPoint<gml_Object_SkeletonSpawn_PreCreate_0>},
	{"gml_Object_SkeletonSpawn_Step_0", entryPoint<gml_Object_SkeletonSpawn_Step_0>},
	{"gml_Object_SkullWall_Create_0", entryPoint<gml_Object_SkullWall_Create_0>},
	{"gml_Object_SkullWall_PreCreate_0", entryPoint<gml_Object_SkullWall_PreCreate_0>},
	{"gml_Object_SmallSmokeFX_Create_0", entryPoint<gml_Object_SmallSmokeFX_Create_0>},
	{"gml_Object_SmallSmokeFX_Other_7", entryPoint<gml_Object_SmallSmokeFX_Other_7>},
	{"gml_Object_SmallSmokeFX_PreCreate_0", entryPoint<gml_Object_SmallSmokeFX_PreCreate_0>},
	{"gml_Object_Smith_Create_0", entryPoint<gml_Object_Smith_Create_0>},
	{"gml_Object_Smith_PreCreate_0", entryPoint<gml_Object_Smith_PreCreate_0>},
	{"gml_Object_SmithFinalMachine_Create_0", entryPoint<gml_Object_SmithFinalMachine_Create_0>},
	{"gml_Object_SmithFinalMachine_PreCreate_0", entryPoint<gml_Object_SmithFinalMachine_PreCreate_0>},
	{"gml_Object_SmithMachine_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_SmithMachine_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_SmithMachine_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6", entryPoint<gml_Object_SmithMachine_Collision_fa1c2ea1_0b21_4cd2_8f36_c72766a5e7f6>},
	{"gml_Object_SmithMachine_Create_0", entryPoint<gml_Object_SmithMachine_Create_0>},
	{"gml_Object_SmithMachine_Draw_0", entryPoint<gml_Object_SmithMachine_Draw_0>},
	{"gml_Object_SmithMachine_PreCreate_0", entryPoint<gml_Object_SmithMachine_PreCreate_0>},
	{"gml_Object_SmithMachine_Step_0", entryPoint<gml_Object_SmithMachine_Step_0>},
	{"gml_Object_SmithSword_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_SmithSword_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_SmithSword_Create_0", entryPoint<gml_Object_SmithSword_Create_0>},
	{"gml_Object_SmithSword_PreCreate_0", entryPoint<gml_Object_SmithSword_PreCreate_0>},
	{"gml_Object_Smoke_Create_0", entryPoint<gml_Object_Smoke_Create_0>},
	{"gml_Object_Smoke_Other_7", entryPoint<gml_Object_Smoke_Other_7>},
	{"gml_Object_Smoke_PreCreate_0", entryPoint<gml_Object_Smoke_PreCreate_0>},
	{"gml_Object_SmokeFX_Create_0", entryPoint<gml_Object_SmokeFX_Create_0>},
	{"gml_Object_SmokeFX_Other_7", entryPoint<gml_Object_SmokeFX_Other_7>},
	{"gml_Object_SmokeFX_PreCreate_0", entryPoint<gml_Object_SmokeFX_PreCreate_0>},
	{"gml_Object_Snake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Snake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Snake_Create_0", entryPoint<gml_Object_Snake_Create_0>},
	{"gml_Object_Snake_Destroy_0", entryPoint<gml_Object_Snake_Destroy_0>},
	{"gml_Object_Snake_PreCreate_0", entryPoint<gml_Object_Snake_PreCreate_0>},
	{"gml_Object_SnakeNPC_Create_0", entryPoint<gml_Object_SnakeNPC_Create_0>},
	{"gml_Object_SnakeNPC_PreCreate_0", entryPoint<gml_Object_SnakeNPC_PreCreate_0>},
	{"gml_Object_Spark_Create_0", entryPoint<gml_Object_Spark_Create_0>},
	{"gml_Object_Spark_Other_7", entryPoint<gml_Object_Spark_Other_7>},
	{"gml_Object_Spark_PreCreate_0", entryPoint<gml_Object_Spark_PreCreate_0>},
	{"gml_Object_Sparkle_Create_0", entryPoint<gml_Object_Sparkle_Create_0>},
	{"gml_Object_Sparkle_Other_7", entryPoint<gml_Object_Sparkle_Other_7>},
	{"gml_Object_Sparkle_PreCreate_0", entryPoint<gml_Object_Sparkle_PreCreate_0>},
	{"gml_Object_Spider_Alarm_0", entryPoint<gml_Object_Spider_Alarm_0>},
	{"gml_Object_Spider_Collision_965a484f_386e_49cf_985c_e10cbe227622", entryPoint<gml_Object_Spider_Collision_965a484f_386e_49cf_985c_e10cbe227622>},
	{"gml_Object_Spider_Create_0", entryPoint<gml_Object_Spider_Create_0>},
	{"gml_Object_Spider_PreCreate_0", entryPoint<gml_Object_Spider_PreCreate_0>},
	{"gml_Object_Spider_Step_0", entryPoint<gml_Object_Spider_Step_0>},
	{"gml_Object_SpikeFieldNo_Create_0", entryPoint<gml_Object_SpikeFieldNo_Create_0>},
	{"gml_Object_SpikeFieldNo_PreCreate_0", entryPoint<gml_Object_SpikeFieldNo_PreCreate_0>},
	{"gml_Object_SpikeFieldOK_Create_0", entryPoint<gml_Object_SpikeFieldOK_Create_0>},
	{"gml_Object_SpikeFieldOK_PreCreate_0", entryPoint<gml_Object_SpikeFieldOK_PreCreate_0>},
	{"gml_Object_SpikeFieldTimed_Create_0", entryPoint<gml_Object_SpikeFieldTimed_Create_0>},
	{"gml_Object_SpikeFieldTimed_PreCreate_0", entryPoint<gml_Object_SpikeFieldTimed_PreCreate_0>},
	{"gml_Object_Splash_Create_0", entryPoint<gml_Object_Splash_Create_0>},
	{"gml_Object_Splash_Other_7", entryPoint<gml_Object_Splash_Other_7>},
	{"gml_Object_Splash_PreCreate_0", entryPoint<gml_Object_Splash_PreCreate_0>},
	{"gml_Object_SplinterFX_Create_0", entryPoint<gml_Object_SplinterFX_Create_0>},
	{"gml_Object_SplinterFX_PreCreate_0", entryPoint<gml_Object_SplinterFX_PreCreate_0>},
	{"gml_Object_SplinterFX_Step_0", entryPoint<gml_Object_SplinterFX_Step_0>},
	{"gml_Object_SquidWall_Create_0", entryPoint<gml_Object_SquidWall_Create_0>},
	{"gml_Object_SquidWall_PreCreate_0", entryPoint<gml_Object_SquidWall_PreCreate_0>},
	{"gml_Object_StairsDown_PreCreate_0", entryPoint<gml_Object_StairsDown_PreCreate_0>},
	{"gml_Object_StairsUp_PreCreate_0", entryPoint<gml_Object_StairsUp_PreCreate_0>},
	{"gml_Object_Stalagmite_Create_0", entryPoint<gml_Object_Stalagmite_Create_0>},
	{"gml_Object_Stalagmite_Destroy_0", entryPoint<gml_Object_Stalagmite_Destroy_0>},
	{"gml_Object_Stalagmite_PreCreate_0", entryPoint<gml_Object_Stalagmite_PreCreate_0>},
	{"gml_Object_Stats4_Create_0", entryPoint<gml_Object_Stats4_Create_0>},
	{"gml_Object_Stats4_PreCreate_0", entryPoint<gml_Object_Stats4_PreCreate_0>},
	{"gml_Object_StatsDrawer_Draw_0", entryPoint<gml_Object_StatsDrawer_Draw_0>},
	{"gml_Object_StatsDrawer_PreCreate_0", entryPoint<gml_Object_StatsDrawer_PreCreate_0>},
	{"gml_Object_StatsExploration_Create_0", entryPoint<gml_Object_StatsExploration_Create_0>},
	{"gml_Object_StatsExploration_PreCreate_0", entryPoint<gml_Object_StatsExploration_PreCreate_0>},
	{"gml_Object_StatsItems_Create_0", entryPoint<gml_Object_StatsItems_Create_0>},
	{"gml_Object_StatsItems_PreCreate_0", entryPoint<gml_Object_StatsItems_PreCreate_0>},
	{"gml_Object_StatsItems_Step_0", entryPoint<gml_Object_StatsItems_Step_0>},
	{"gml_Object_StatsRuns_Create_0", entryPoint<gml_Object_StatsRuns_Create_0>},
	{"gml_Object_StatsRuns_PreCreate_0", entryPoint<gml_Object_StatsRuns_PreCreate_0>},
	{"gml_Object_StatsRuns_Step_0", entryPoint<gml_Object_StatsRuns_Step_0>},
	{"gml_Object_StoreAFK_Create_0", entryPoint<gml_Object_StoreAFK_Create_0>},
	{"gml_Object_StoreAFK_PreCreate_0", entryPoint<gml_Object_StoreAFK_PreCreate_0>},
	{"gml_Object_StoreKeeper2_Create_0", entryPoint<gml_Object_StoreKeeper2_Create_0>},
	{"gml_Object_StoreKeeper2_PreCreate_0", entryPoint<gml_Object_StoreKeeper2_PreCreate_0>},
	{"gml_Object_StoreKeeper2_Step_0", entryPoint<gml_Object_StoreKeeper2_Step_0>},
	{"gml_Object_Storekeeper_Create_0", entryPoint<gml_Object_Storekeeper_Create_0>},
	{"gml_Object_Storekeeper_PreCreate_0", entryPoint<gml_Object_Storekeeper_PreCreate_0>},
	{"gml_Object_Storekeeper_Step_0", entryPoint<gml_Object_Storekeeper_Step_0>},
	{"gml_Object_StreamSound_Create_0", entryPoint<gml_Object_StreamSound_Create_0>},
	{"gml_Object_StreamSound_Other_5", entryPoint<gml_Object_StreamSound_Other_5>},
	{"gml_Object_StreamSound_PreCreate_0", entryPoint<gml_Object_StreamSound_PreCreate_0>},
	{"gml_Object_StreamSound_Step_0", entryPoint<gml_Object_StreamSound_Step_0>},
	{"gml_Object_StrongVase_Create_0", entryPoint<gml_Object_StrongVase_Create_0>},
	{"gml_Object_StrongVase_Destroy_0", entryPoint<gml_Object_StrongVase_Destroy_0>},
	{"gml_Object_StrongVase_PreCreate_0", entryPoint<gml_Object_StrongVase_PreCreate_0>},
	{"gml_Object_Submarine_Create_0", entryPoint<gml_Object_Submarine_Create_0>},
	{"gml_Object_Submarine_Draw_0", entryPoint<gml_Object_Submarine_Draw_0>},
	{"gml_Object_Submarine_Other_5", entryPoint<gml_Object_Submarine_Other_5>},
	{"gml_Object_Submarine_PreCreate_0", entryPoint<gml_Object_Submarine_PreCreate_0>},
	{"gml_Object_Submarine_Step_0", entryPoint<gml_Object_Submarine_Step_0>},
	{"gml_Object_SwampBarrel1_Create_0", entryPoint<gml_Object_SwampBarrel1_Create_0>},
	{"gml_Object_SwampBarrel1_PreCreate_0", entryPoint<gml_Object_SwampBarrel1_PreCreate_0>},
	{"gml_Object_SwampBarrel2_PreCreate_0", entryPoint<gml_Object_SwampBarrel2_PreCreate_0>},
	{"gml_Object_SwampGrass_Create_0", entryPoint<gml_Object_SwampGrass_Create_0>},
	{"gml_Object_SwampGrass_PreCreate_0", entryPoint<gml_Object_SwampGrass_PreCreate_0>},
	{"gml_Object_Sweat_Alarm_0", entryPoint<gml_Object_Sweat_Alarm_0>},
	{"gml_Object_Sweat_Create_0", entryPoint<gml_Object_Sweat_Create_0>},
	{"gml_Object_Sweat_PreCreate_0", entryPoint<gml_Object_Sweat_PreCreate_0>},
	{"gml_Object_Switch1_Alarm_0", entryPoint<gml_Object_Switch1_Alarm_0>},
	{"gml_Object_Switch1_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Switch1_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Switch1_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Switch1_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Switch1_Create_0", entryPoint<gml_Object_Switch1_Create_0>},
	{"gml_Object_Switch1_Other_7", entryPoint<gml_Object_Switch1_Other_7>},
	{"gml_Object_Switch1_PreCreate_0", entryPoint<gml_Object_Switch1_PreCreate_0>},
	{"gml_Object_Switch1_Step_0", entryPoint<gml_Object_Switch1_Step_0>},
	{"gml_Object_Switch2_Alarm_0", entryPoint<gml_Object_Switch2_Alarm_0>},
	{"gml_Object_Switch2_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Switch2_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Switch2_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Switch2_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Switch2_Create_0", entryPoint<gml_Object_Switch2_Create_0>},
	{"gml_Object_Switch2_Other_7", entryPoint<gml_Object_Switch2_Other_7>},
	{"gml_Object_Switch2_PreCreate_0", entryPoint<gml_Object_Switch2_PreCreate_0>},
	{"gml_Object_Switch2_Step_0", entryPoint<gml_Object_Switch2_Step_0>},
	{"gml_Object_Switch3_Alarm_0", entryPoint<gml_Object_Switch3_Alarm_0>},
	{"gml_Object_Switch3_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_Switch3_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_Switch3_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_Switch3_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_Switch3_Create_0", entryPoint<gml_Object_Switch3_Create_0>},
	{"gml_Object_Switch3_Other_7", entryPoint<gml_Object_Switch3_Other_7>},
	{"gml_Object_Switch3_PreCreate_0", entryPoint<gml_Object_Switch3_PreCreate_0>},
	{"gml_Object_Switch3_Step_0", entryPoint<gml_Object_Switch3_Step_0>},
	{"gml_Object_SwitchBridge_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_SwitchBridge_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_SwitchBridge_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_SwitchBridge_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_SwitchBridge_Create_0", entryPoint<gml_Object_SwitchBridge_Create_0>},
	{"gml_Object_SwitchBridge_Other_7", entryPoint<gml_Object_SwitchBridge_Other_7>},
	{"gml_Object_SwitchBridge_PreCreate_0", entryPoint<gml_Object_SwitchBridge_PreCreate_0>},
	{"gml_Object_SwitchBroken_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_SwitchBroken_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_SwitchBroken_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_SwitchBroken_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_SwitchBroken_Create_0", entryPoint<gml_Object_SwitchBroken_Create_0>},
	{"gml_Object_SwitchBroken_Other_7", entryPoint<gml_Object_SwitchBroken_Other_7>},
	{"gml_Object_SwitchBroken_PreCreate_0", entryPoint<gml_Object_SwitchBroken_PreCreate_0>},
	{"gml_Object_SwitchCont_Create_0", entryPoint<gml_Object_SwitchCont_Create_0>},
	{"gml_Object_SwitchCont_Other_75", entryPoint<gml_Object_SwitchCont_Other_75>},
	{"gml_Object_SwitchCont_PreCreate_0", entryPoint<gml_Object_SwitchCont_PreCreate_0>},
	{"gml_Object_SwitchCont_Step_0", entryPoint<gml_Object_SwitchCont_Step_0>},
	{"gml_Object_Sword_Alarm_0", entryPoint<gml_Object_Sword_Alarm_0>},
	{"gml_Object_Sword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_Sword_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_Sword_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_Sword_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_Sword_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Sword_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Sword_Create_0", entryPoint<gml_Object_Sword_Create_0>},
	{"gml_Object_Sword_Other_7", entryPoint<gml_Object_Sword_Other_7>},
	{"gml_Object_Sword_PreCreate_0", entryPoint<gml_Object_Sword_PreCreate_0>},
	{"gml_Object_SwordBreak_Alarm_0", entryPoint<gml_Object_SwordBreak_Alarm_0>},
	{"gml_Object_SwordBreak_Alarm_1", entryPoint<gml_Object_SwordBreak_Alarm_1>},
	{"gml_Object_SwordBreak_Create_0", entryPoint<gml_Object_SwordBreak_Create_0>},
	{"gml_Object_SwordBreak_Draw_0", entryPoint<gml_Object_SwordBreak_Draw_0>},
	{"gml_Object_SwordBreak_PreCreate_0", entryPoint<gml_Object_SwordBreak_PreCreate_0>},
	{"gml_Object_SwordBreak_Step_0", entryPoint<gml_Object_SwordBreak_Step_0>},
	{"gml_Object_SwordBreakPart_Alarm_0", entryPoint<gml_Object_SwordBreakPart_Alarm_0>},
	{"gml_Object_SwordBreakPart_Alarm_1", entryPoint<gml_Object_SwordBreakPart_Alarm_1>},
	{"gml_Object_SwordBreakPart_Create_0", entryPoint<gml_Object_SwordBreakPart_Create_0>},
	{"gml_Object_SwordBreakPart_PreCreate_0", entryPoint<gml_Object_SwordBreakPart_PreCreate_0>},
	{"gml_Object_SwordCannon_Alarm_0", entryPoint<gml_Object_SwordCannon_Alarm_0>},
	{"gml_Object_SwordCannon_Create_0", entryPoint<gml_Object_SwordCannon_Create_0>},
	{"gml_Object_SwordCannon_PreCreate_0", entryPoint<gml_Object_SwordCannon_PreCreate_0>},
	{"gml_Object_SwordShard_Alarm_0", entryPoint<gml_Object_SwordShard_Alarm_0>},
	{"gml_Object_SwordShard_Alarm_1", entryPoint<gml_Object_SwordShard_Alarm_1>},
	{"gml_Object_SwordShard_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SwordShard_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SwordShard_Create_0", entryPoint<gml_Object_SwordShard_Create_0>},
	{"gml_Object_SwordShard_PreCreate_0", entryPoint<gml_Object_SwordShard_PreCreate_0>},
	{"gml_Object_SwordSpawn_Alarm_0", entryPoint<gml_Object_SwordSpawn_Alarm_0>},
	{"gml_Object_SwordSpawn_Create_0", entryPoint<gml_Object_SwordSpawn_Create_0>},
	{"gml_Object_SwordSpawn_PreCreate_0", entryPoint<gml_Object_SwordSpawn_PreCreate_0>},
	{"gml_Object_SwordSpike_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SwordSpike_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SwordSpike_Create_0", entryPoint<gml_Object_SwordSpike_Create_0>},
	{"gml_Object_SwordSpike_PreCreate_0", entryPoint<gml_Object_SwordSpike_PreCreate_0>},
	{"gml_Object_SwordSpike_Step_0", entryPoint<gml_Object_SwordSpike_Step_0>},
	{"gml_Object_SwordSpikeFake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SwordSpikeFake_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SwordSpikeFake_Create_0", entryPoint<gml_Object_SwordSpikeFake_Create_0>},
	{"gml_Object_SwordSpikeFake_PreCreate_0", entryPoint<gml_Object_SwordSpikeFake_PreCreate_0>},
	{"gml_Object_SwordSpikeTimed_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SwordSpikeTimed_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SwordSpikeTimed_Create_0", entryPoint<gml_Object_SwordSpikeTimed_Create_0>},
	{"gml_Object_SwordSpikeTimed_PreCreate_0", entryPoint<gml_Object_SwordSpikeTimed_PreCreate_0>},
	{"gml_Object_SwordSpikeTimed_Step_0", entryPoint<gml_Object_SwordSpikeTimed_Step_0>},
	{"gml_Object_SwordThrow_Alarm_0", entryPoint<gml_Object_SwordThrow_Alarm_0>},
	{"gml_Object_SwordThrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_SwordThrow_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_SwordThrow_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a", entryPoint<gml_Object_SwordThrow_Collision_dc4a7ac9_d42b_490d_9a64_78b94434916a>},
	{"gml_Object_SwordThrow_Collision_e914f448_f2ef_427a_985a_87cb074c3104", entryPoint<gml_Object_SwordThrow_Collision_e914f448_f2ef_427a_985a_87cb074c3104>},
	{"gml_Object_SwordThrow_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e", entryPoint<gml_Object_SwordThrow_Collision_f41ed0ac_8bae_42db_8230_0b12deed5a2e>},
	{"gml_Object_SwordThrow_Create_0", entryPoint<gml_Object_SwordThrow_Create_0>},
	{"gml_Object_SwordThrow_PreCreate_0", entryPoint<gml_Object_SwordThrow_PreCreate_0>},
	{"gml_Object_SwordThrow_Step_0", entryPoint<gml_Object_SwordThrow_Step_0>},
	{"gml_Object_SwordTrailFX_Other_7", entryPoint<gml_Object_SwordTrailFX_Other_7>},
	{"gml_Object_SwordTrailFX_PreCreate_0", entryPoint<gml_Object_SwordTrailFX_PreCreate_0>},
	{"gml_Object_SwordWall_PreCreate_0", entryPoint<gml_Object_SwordWall_PreCreate_0>},
	{"gml_Object_SwordWallPost_Create_0", entryPoint<gml_Object_SwordWallPost_Create_0>},
	{"gml_Object_SwordWallPost_PreCreate_0", entryPoint<gml_Object_SwordWallPost_PreCreate_0>},
	{"gml_Object_Table_Create_0", entryPoint<gml_Object_Table_Create_0>},
	{"gml_Object_Table_PreCreate_0", entryPoint<gml_Object_Table_PreCreate_0>},
	{"gml_Object_TeleportIn_Create_0", entryPoint<gml_Object_TeleportIn_Create_0>},
	{"gml_Object_TeleportIn_Other_7", entryPoint<gml_Object_TeleportIn_Other_7>},
	{"gml_Object_TeleportIn_PreCreate_0", entryPoint<gml_Object_TeleportIn_PreCreate_0>},
	{"gml_Object_TeleportOut_Create_0", entryPoint<gml_Object_TeleportOut_Create_0>},
	{"gml_Object_TeleportOut_Other_7", entryPoint<gml_Object_TeleportOut_Other_7>},
	{"gml_Object_TeleportOut_PreCreate_0", entryPoint<gml_Object_TeleportOut_PreCreate_0>},
	{"gml_Object_Teleporter_Create_0", entryPoint<gml_Object_Teleporter_Create_0>},
	{"gml_Object_Teleporter_PreCreate_0", entryPoint<gml_Object_Teleporter_PreCreate_0>},
	{"gml_Object_Televator_Alarm_0", entryPoint<gml_Object_Televator_Alarm_0>},
	{"gml_Object_Televator_Create_0", entryPoint<gml_Object_Televator_Create_0>},
	{"gml_Object_Televator_PreCreate_0", entryPoint<gml_Object_Televator_PreCreate_0>},
	{"gml_Object_TelevatorSound_Create_0", entryPoint<gml_Object_TelevatorSound_Create_0>},
	{"gml_Object_TelevatorSound_Other_5", entryPoint<gml_Object_TelevatorSound_Other_5>},
	{"gml_Object_TelevatorSound_PreCreate_0", entryPoint<gml_Object_TelevatorSound_PreCreate_0>},
	{"gml_Object_TelevatorSound_Step_0", entryPoint<gml_Object_TelevatorSound_Step_0>},
	{"gml_Object_TempWall_PreCreate_0", entryPoint<gml_Object_TempWall_PreCreate_0>},
	{"gml_Object_TempleDeaths_Create_0", entryPoint<gml_Object_TempleDeaths_Create_0>},
	{"gml_Object_TempleDeaths_PreCreate_0", entryPoint<gml_Object_TempleDeaths_PreCreate_0>},
	{"gml_Object_TempleDeaths_Step_0", entryPoint<gml_Object_TempleDeaths_Step_0>},
	{"gml_Object_TentLantern_Create_0", entryPoint<gml_Object_TentLantern_Create_0>},
	{"gml_Object_TentLantern_PreCreate_0", entryPoint<gml_Object_TentLantern_PreCreate_0>},
	{"gml_Object_Tentacle_Alarm_0", entryPoint<gml_Object_Tentacle_Alarm_0>},
	{"gml_Object_Tentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Tentacle_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Tentacle_Create_0", entryPoint<gml_Object_Tentacle_Create_0>},
	{"gml_Object_Tentacle_Destroy_0", entryPoint<gml_Object_Tentacle_Destroy_0>},
	{"gml_Object_Tentacle_PreCreate_0", entryPoint<gml_Object_Tentacle_PreCreate_0>},
	{"gml_Object_Thirsty_Create_0", entryPoint<gml_Object_Thirsty_Create_0>},
	{"gml_Object_Thirsty_PreCreate_0", entryPoint<gml_Object_Thirsty_PreCreate_0>},
	{"gml_Object_Thirsty_Step_0", entryPoint<gml_Object_Thirsty_Step_0>},
	{"gml_Object_ThirstyBoat_Create_0", entryPoint<gml_Object_ThirstyBoat_Create_0>},
	{"gml_Object_ThirstyBoat_Draw_0", entryPoint<gml_Object_ThirstyBoat_Draw_0>},
	{"gml_Object_ThirstyBoat_PreCreate_0", entryPoint<gml_Object_ThirstyBoat_PreCreate_0>},
	{"gml_Object_ThirstyBoat_Step_0", entryPoint<gml_Object_ThirstyBoat_Step_0>},
	{"gml_Object_ThirstyOnBoat_Create_0", entryPoint<gml_Object_ThirstyOnBoat_Create_0>},
	{"gml_Object_ThirstyOnBoat_PreCreate_0", entryPoint<gml_Object_ThirstyOnBoat_PreCreate_0>},
	{"gml_Object_ThirstyOnBoatLanded_Create_0", entryPoint<gml_Object_ThirstyOnBoatLanded_Create_0>},
	{"gml_Object_ThirstyOnBoatLanded_PreCreate_0", entryPoint<gml_Object_ThirstyOnBoatLanded_PreCreate_0>},
	{"gml_Object_ThirstySignMaker_Create_0", entryPoint<gml_Object_ThirstySignMaker_Create_0>},
	{"gml_Object_ThirstySignMaker_PreCreate_0", entryPoint<gml_Object_ThirstySignMaker_PreCreate_0>},
	{"gml_Object_ThirstySignMaker_Step_0", entryPoint<gml_Object_ThirstySignMaker_Step_0>},
	{"gml_Object_Thorsten0_Create_0", entryPoint<gml_Object_Thorsten0_Create_0>},
	{"gml_Object_Thorsten0_Other_5", entryPoint<gml_Object_Thorsten0_Other_5>},
	{"gml_Object_Thorsten0_PreCreate_0", entryPoint<gml_Object_Thorsten0_PreCreate_0>},
	{"gml_Object_Thorsten1_Create_0", entryPoint<gml_Object_Thorsten1_Create_0>},
	{"gml_Object_Thorsten1_Other_5", entryPoint<gml_Object_Thorsten1_Other_5>},
	{"gml_Object_Thorsten1_PreCreate_0", entryPoint<gml_Object_Thorsten1_PreCreate_0>},
	{"gml_Object_Thorsten1_Step_0", entryPoint<gml_Object_Thorsten1_Step_0>},
	{"gml_Object_Thorsten2_Create_0", entryPoint<gml_Object_Thorsten2_Create_0>},
	{"gml_Object_Thorsten2_Other_5", entryPoint<gml_Object_Thorsten2_Other_5>},
	{"gml_Object_Thorsten2_PreCreate_0", entryPoint<gml_Object_Thorsten2_PreCreate_0>},
	{"gml_Object_Thorsten2_Step_0", entryPoint<gml_Object_Thorsten2_Step_0>},
	{"gml_Object_Thorsten3_Create_0", entryPoint<gml_Object_Thorsten3_Create_0>},
	{"gml_Object_Thorsten3_Other_5", entryPoint<gml_Object_Thorsten3_Other_5>},
	{"gml_Object_Thorsten3_PreCreate_0", entryPoint<gml_Object_Thorsten3_PreCreate_0>},
	{"gml_Object_Thorsten3_Step_0", entryPoint<gml_Object_Thorsten3_Step_0>},
	{"gml_Object_Thorsten4_Create_0", entryPoint<gml_Object_Thorsten4_Create_0>},
	{"gml_Object_Thorsten4_Other_5", entryPoint<gml_Object_Thorsten4_Other_5>},
	{"gml_Object_Thorsten4_PreCreate_0", entryPoint<gml_Object_Thorsten4_PreCreate_0>},
	{"gml_Object_Thorsten4_Step_0", entryPoint<gml_Object_Thorsten4_Step_0>},
	{"gml_Object_Thorsten5_Create_0", entryPoint<gml_Object_Thorsten5_Create_0>},
	{"gml_Object_Thorsten5_Other_5", entryPoint<gml_Object_Thorsten5_Other_5>},
	{"gml_Object_Thorsten5_PreCreate_0", entryPoint<gml_Object_Thorsten5_PreCreate_0>},
	{"gml_Object_Thorsten5_Step_0", entryPoint<gml_Object_Thorsten5_Step_0>},
	{"gml_Object_Thorsten6_Create_0", entryPoint<gml_Object_Thorsten6_Create_0>},
	{"gml_Object_Thorsten6_Other_5", entryPoint<gml_Object_Thorsten6_Other_5>},
	{"gml_Object_Thorsten6_PreCreate_0", entryPoint<gml_Object_Thorsten6_PreCreate_0>},
	{"gml_Object_Tiny_Create_0", entryPoint<gml_Object_Tiny_Create_0>},
	{"gml_Object_Tiny_PreCreate_0", entryPoint<gml_Object_Tiny_PreCreate_0>},
	{"gml_Object_TinySmoke_Create_0", entryPoint<gml_Object_TinySmoke_Create_0>},
	{"gml_Object_TinySmoke_PreCreate_0", entryPoint<gml_Object_TinySmoke_PreCreate_0>},
	{"gml_Object_TitleScreen_Alarm_0", entryPoint<gml_Object_TitleScreen_Alarm_0>},
	{"gml_Object_TitleScreen_Create_0", entryPoint<gml_Object_TitleScreen_Create_0>},
	{"gml_Object_TitleScreen_Draw_0", entryPoint<gml_Object_TitleScreen_Draw_0>},
	{"gml_Object_TitleScreen_Other_63", entryPoint<gml_Object_TitleScreen_Other_63>},
	{"gml_Object_TitleScreen_PreCreate_0", entryPoint<gml_Object_TitleScreen_PreCreate_0>},
	{"gml_Object_TitleScreen_Step_0", entryPoint<gml_Object_TitleScreen_Step_0>},
	{"gml_Object_Toilet_Alarm_3", entryPoint<gml_Object_Toilet_Alarm_3>},
	{"gml_Object_Toilet_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_Toilet_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_Toilet_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_Toilet_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_Toilet_Create_0", entryPoint<gml_Object_Toilet_Create_0>},
	{"gml_Object_Toilet_Destroy_0", entryPoint<gml_Object_Toilet_Destroy_0>},
	{"gml_Object_Toilet_PreCreate_0", entryPoint<gml_Object_Toilet_PreCreate_0>},
	{"gml_Object_TopCont_Create_0", entryPoint<gml_Object_TopCont_Create_0>},
	{"gml_Object_TopCont_Draw_0", entryPoint<gml_Object_TopCont_Draw_0>},
	{"gml_Object_TopCont_PreCreate_0", entryPoint<gml_Object_TopCont_PreCreate_0>},
	{"gml_Object_Torch_Create_0", entryPoint<gml_Object_Torch_Create_0>},
	{"gml_Object_Torch_PreCreate_0", entryPoint<gml_Object_Torch_PreCreate_0>},
	{"gml_Object_TrailerLight_Create_0", entryPoint<gml_Object_TrailerLight_Create_0>},
	{"gml_Object_TrailerLight_Destroy_0", entryPoint<gml_Object_TrailerLight_Destroy_0>},
	{"gml_Object_TrailerLight_PreCreate_0", entryPoint<gml_Object_TrailerLight_PreCreate_0>},
	{"gml_Object_TrashCan_Create_0", entryPoint<gml_Object_TrashCan_Create_0>},
	{"gml_Object_TrashCan_Destroy_0", entryPoint<gml_Object_TrashCan_Destroy_0>},
	{"gml_Object_TrashCan_PreCreate_0", entryPoint<gml_Object_TrashCan_PreCreate_0>},
	{"gml_Object_TrashCanDie_Create_0", entryPoint<gml_Object_TrashCanDie_Create_0>},
	{"gml_Object_TrashCanDie_Other_7", entryPoint<gml_Object_TrashCanDie_Other_7>},
	{"gml_Object_TrashCanDie_PreCreate_0", entryPoint<gml_Object_TrashCanDie_PreCreate_0>},
	{"gml_Object_Tree1_1_Create_0", entryPoint<gml_Object_Tree1_1_Create_0>},
	{"gml_Object_Tree1_1_PreCreate_0", entryPoint<gml_Object_Tree1_1_PreCreate_0>},
	{"gml_Object_Tree1_1PLUS_Create_0", entryPoint<gml_Object_Tree1_1PLUS_Create_0>},
	{"gml_Object_Tree1_1PLUS_PreCreate_0", entryPoint<gml_Object_Tree1_1PLUS_PreCreate_0>},
	{"gml_Object_Tree1_2_Create_0", entryPoint<gml_Object_Tree1_2_Create_0>},
	{"gml_Object_Tree1_2_PreCreate_0", entryPoint<gml_Object_Tree1_2_PreCreate_0>},
	{"gml_Object_Tree1_3_Create_0", entryPoint<gml_Object_Tree1_3_Create_0>},
	{"gml_Object_Tree1_3_PreCreate_0", entryPoint<gml_Object_Tree1_3_PreCreate_0>},
	{"gml_Object_Tree1_6_Create_0", entryPoint<gml_Object_Tree1_6_Create_0>},
	{"gml_Object_Tree1_6_PreCreate_0", entryPoint<gml_Object_Tree1_6_PreCreate_0>},
	{"gml_Object_Tree2_3_Create_0", entryPoint<gml_Object_Tree2_3_Create_0>},
	{"gml_Object_Tree2_3_PreCreate_0", entryPoint<gml_Object_Tree2_3_PreCreate_0>},
	{"gml_Object_Tree2_3_PLUS_Create_0", entryPoint<gml_Object_Tree2_3_PLUS_Create_0>},
	{"gml_Object_Tree2_3_PLUS_PreCreate_0", entryPoint<gml_Object_Tree2_3_PLUS_PreCreate_0>},
	{"gml_Object_Tree3_1_Create_0", entryPoint<gml_Object_Tree3_1_Create_0>},
	{"gml_Object_Tree3_1_PreCreate_0", entryPoint<gml_Object_Tree3_1_PreCreate_0>},
	{"gml_Object_Tree3_10_Create_0", entryPoint<gml_Object_Tree3_10_Create_0>},
	{"gml_Object_Tree3_10_PreCreate_0", entryPoint<gml_Object_Tree3_10_PreCreate_0>},
	{"gml_Object_Tree3_2_Create_0", entryPoint<gml_Object_Tree3_2_Create_0>},
	{"gml_Object_Tree3_2_PreCreate_0", entryPoint<gml_Object_Tree3_2_PreCreate_0>},
	{"gml_Object_Tree3_3_Create_0", entryPoint<gml_Object_Tree3_3_Create_0>},
	{"gml_Object_Tree3_3_PreCreate_0", entryPoint<gml_Object_Tree3_3_PreCreate_0>},
	{"gml_Object_Tree4_1_Create_0", entryPoint<gml_Object_Tree4_1_Create_0>},
	{"gml_Object_Tree4_1_PreCreate_0", entryPoint<gml_Object_Tree4_1_PreCreate_0>},
	{"gml_Object_Tree4_2_Create_0", entryPoint<gml_Object_Tree4_2_Create_0>},
	{"gml_Object_Tree4_2_PreCreate_0", entryPoint<gml_Object_Tree4_2_PreCreate_0>},
	{"gml_Object_Tree4_2_PLUS_Create_0", entryPoint<gml_Object_Tree4_2_PLUS_Create_0>},
	{"gml_Object_Tree4_2_PLUS_PreCreate_0", entryPoint<gml_Object_Tree4_2_PLUS_PreCreate_0>},
	{"gml_Object_Tree4_3_Create_0", entryPoint<gml_Object_Tree4_3_Create_0>},
	{"gml_Object_Tree4_3_PreCreate_0", entryPoint<gml_Object_Tree4_3_PreCreate_0>},
	{"gml_Object_Tree5_2_Create_0", entryPoint<gml_Object_Tree5_2_Create_0>},
	{"gml_Object_Tree5_2_PreCreate_0", entryPoint<gml_Object_Tree5_2_PreCreate_0>},
	{"gml_Object_Tree5_3_Create_0", entryPoint<gml_Object_Tree5_3_Create_0>},
	{"gml_Object_Tree5_3_PreCreate_0", entryPoint<gml_Object_Tree5_3_PreCreate_0>},
	{"gml_Object_TreeBottom_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_TreeBottom_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_TreeBottom_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_TreeBottom_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_TreeBottom_Destroy_0", entryPoint<gml_Object_TreeBottom_Destroy_0>},
	{"gml_Object_TreeBottom_PreCreate_0", entryPoint<gml_Object_TreeBottom_PreCreate_0>},
	{"gml_Object_TreeBottom_Step_0", entryPoint<gml_Object_TreeBottom_Step_0>},
	{"gml_Object_TreeHidePlace_PreCreate_0", entryPoint<gml_Object_TreeHidePlace_PreCreate_0>},
	{"gml_Object_TreeHidePlace_Step_0", entryPoint<gml_Object_TreeHidePlace_Step_0>},
	{"gml_Object_TreeHider_Create_0", entryPoint<gml_Object_TreeHider_Create_0>},
	{"gml_Object_TreeHider_PreCreate_0", entryPoint<gml_Object_TreeHider_PreCreate_0>},
	{"gml_Object_TreeHider_Step_2", entryPoint<gml_Object_TreeHider_Step_2>},
	{"gml_Object_TreeHiderDisappear_Create_0", entryPoint<gml_Object_TreeHiderDisappear_Create_0>},
	{"gml_Object_TreeHiderDisappear_Other_7", entryPoint<gml_Object_TreeHiderDisappear_Other_7>},
	{"gml_Object_TreeHiderDisappear_PreCreate_0", entryPoint<gml_Object_TreeHiderDisappear_PreCreate_0>},
	{"gml_Object_TreeHiderHotel_Create_0", entryPoint<gml_Object_TreeHiderHotel_Create_0>},
	{"gml_Object_TreeHiderHotel_PreCreate_0", entryPoint<gml_Object_TreeHiderHotel_PreCreate_0>},
	{"gml_Object_TreeKey_Create_0", entryPoint<gml_Object_TreeKey_Create_0>},
	{"gml_Object_TreeKey_PreCreate_0", entryPoint<gml_Object_TreeKey_PreCreate_0>},
	{"gml_Object_TreeKey_Step_0", entryPoint<gml_Object_TreeKey_Step_0>},
	{"gml_Object_TreeNPC_Create_0", entryPoint<gml_Object_TreeNPC_Create_0>},
	{"gml_Object_TreeNPC_PreCreate_0", entryPoint<gml_Object_TreeNPC_PreCreate_0>},
	{"gml_Object_TreeNPC_Step_0", entryPoint<gml_Object_TreeNPC_Step_0>},
	{"gml_Object_TreePart_Alarm_0", entryPoint<gml_Object_TreePart_Alarm_0>},
	{"gml_Object_TreePart_PreCreate_0", entryPoint<gml_Object_TreePart_PreCreate_0>},
	{"gml_Object_TreePart_Step_0", entryPoint<gml_Object_TreePart_Step_0>},
	{"gml_Object_TrophyMaker_Create_0", entryPoint<gml_Object_TrophyMaker_Create_0>},
	{"gml_Object_TrophyMaker_PreCreate_0", entryPoint<gml_Object_TrophyMaker_PreCreate_0>},
	{"gml_Object_TrophyWall_PreCreate_0", entryPoint<gml_Object_TrophyWall_PreCreate_0>},
	{"gml_Object_TumbleWeed_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_TumbleWeed_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_TumbleWeed_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_TumbleWeed_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_TumbleWeed_Create_0", entryPoint<gml_Object_TumbleWeed_Create_0>},
	{"gml_Object_TumbleWeed_Destroy_0", entryPoint<gml_Object_TumbleWeed_Destroy_0>},
	{"gml_Object_TumbleWeed_PreCreate_0", entryPoint<gml_Object_TumbleWeed_PreCreate_0>},
	{"gml_Object_TumbleWeed_Step_0", entryPoint<gml_Object_TumbleWeed_Step_0>},
	{"gml_Object_TumbleWeedDie_Create_0", entryPoint<gml_Object_TumbleWeedDie_Create_0>},
	{"gml_Object_TumbleWeedDie_Other_7", entryPoint<gml_Object_TumbleWeedDie_Other_7>},
	{"gml_Object_TumbleWeedDie_PreCreate_0", entryPoint<gml_Object_TumbleWeedDie_PreCreate_0>},
	{"gml_Object_UNUSEDSwitchSwordCannons_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_UNUSEDSwitchSwordCannons_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_UNUSEDSwitchSwordCannons_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_UNUSEDSwitchSwordCannons_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_UNUSEDSwitchSwordCannons_Create_0", entryPoint<gml_Object_UNUSEDSwitchSwordCannons_Create_0>},
	{"gml_Object_UNUSEDSwitchSwordCannons_Other_7", entryPoint<gml_Object_UNUSEDSwitchSwordCannons_Other_7>},
	{"gml_Object_UNUSEDSwitchSwordCannons_PreCreate_0", entryPoint<gml_Object_UNUSEDSwitchSwordCannons_PreCreate_0>},
	{"gml_Object_UberCont_Alarm_0", entryPoint<gml_Object_UberCont_Alarm_0>},
	{"gml_Object_UberCont_Create_0", entryPoint<gml_Object_UberCont_Create_0>},
	{"gml_Object_UberCont_Draw_65", entryPoint<gml_Object_UberCont_Draw_65>},
	{"gml_Object_UberCont_Draw_77", entryPoint<gml_Object_UberCont_Draw_77>},
	{"gml_Object_UberCont_Other_3", entryPoint<gml_Object_UberCont_Other_3>},
	{"gml_Object_UberCont_Other_5", entryPoint<gml_Object_UberCont_Other_5>},
	{"gml_Object_UberCont_Other_72", entryPoint<gml_Object_UberCont_Other_72>},
	{"gml_Object_UberCont_PreCreate_0", entryPoint<gml_Object_UberCont_PreCreate_0>},
	{"gml_Object_UberCont_Step_0", entryPoint<gml_Object_UberCont_Step_0>},
	{"gml_Object_UberCont_Step_1", entryPoint<gml_Object_UberCont_Step_1>},
	{"gml_Object_Umbrella_Create_0", entryPoint<gml_Object_Umbrella_Create_0>},
	{"gml_Object_Umbrella_Destroy_0", entryPoint<gml_Object_Umbrella_Destroy_0>},
	{"gml_Object_Umbrella_Draw_0", entryPoint<gml_Object_Umbrella_Draw_0>},
	{"gml_Object_Umbrella_Other_7", entryPoint<gml_Object_Umbrella_Other_7>},
	{"gml_Object_Umbrella_PreCreate_0", entryPoint<gml_Object_Umbrella_PreCreate_0>},
	{"gml_Object_Umbrella_Step_0", entryPoint<gml_Object_Umbrella_Step_0>},
	{"gml_Object_VBridge_PreCreate_0", entryPoint<gml_Object_VBridge_PreCreate_0>},
	{"gml_Object_Vase_Create_0", entryPoint<gml_Object_Vase_Create_0>},
	{"gml_Object_Vase_Destroy_0", entryPoint<gml_Object_Vase_Destroy_0>},
	{"gml_Object_Vase_PreCreate_0", entryPoint<gml_Object_Vase_PreCreate_0>},
	{"gml_Object_VirtualKeyboard_Create_0", entryPoint<gml_Object_VirtualKeyboard_Create_0>},
	{"gml_Object_VirtualKeyboard_Draw_64", entryPoint<gml_Object_VirtualKeyboard_Draw_64>},
	{"gml_Object_VirtualKeyboard_PreCreate_0", entryPoint<gml_Object_VirtualKeyboard_PreCreate_0>},
	{"gml_Object_VirtualKeyboard_Step_0", entryPoint<gml_Object_VirtualKeyboard_Step_0>},
	{"gml_Object_WAKEUP_PreCreate_0", entryPoint<gml_Object_WAKEUP_PreCreate_0>},
	{"gml_Object_WaitPlant_Alarm_0", entryPoint<gml_Object_WaitPlant_Alarm_0>},
	{"gml_Object_WaitPlant_Collision_53500434_3739_4467_b8d9_89a783dac65a", entryPoint<gml_Object_WaitPlant_Collision_53500434_3739_4467_b8d9_89a783dac65a>},
	{"gml_Object_WaitPlant_Create_0", entryPoint<gml_Object_WaitPlant_Create_0>},
	{"gml_Object_WaitPlant_Destroy_0", entryPoint<gml_Object_WaitPlant_Destroy_0>},
	{"gml_Object_WaitPlant_PreCreate_0", entryPoint<gml_Object_WaitPlant_PreCreate_0>},
	{"gml_Object_Waiter1_Create_0", entryPoint<gml_Object_Waiter1_Create_0>},
	{"gml_Object_Waiter1_PreCreate_0", entryPoint<gml_Object_Waiter1_PreCreate_0>},
	{"gml_Object_Waiter2_Create_0", entryPoint<gml_Object_Waiter2_Create_0>},
	{"gml_Object_Waiter2_PreCreate_0", entryPoint<gml_Object_Waiter2_PreCreate_0>},
	{"gml_Object_Waiter3_Create_0", entryPoint<gml_Object_Waiter3_Create_0>},
	{"gml_Object_Waiter3_PreCreate_0", entryPoint<gml_Object_Waiter3_PreCreate_0>},
	{"gml_Object_Waiter4_Create_0", entryPoint<gml_Object_Waiter4_Create_0>},
	{"gml_Object_Waiter4_PreCreate_0", entryPoint<gml_Object_Waiter4_PreCreate_0>},
	{"gml_Object_Wall_PreCreate_0", entryPoint<gml_Object_Wall_PreCreate_0>},
	{"gml_Object_WallDirt_PreCreate_0", entryPoint<gml_Object_WallDirt_PreCreate_0>},
	{"gml_Object_WashE_Create_0", entryPoint<gml_Object_WashE_Create_0>},
	{"gml_Object_WashE_PreCreate_0", entryPoint<gml_Object_WashE_PreCreate_0>},
	{"gml_Object_WashN_Create_0", entryPoint<gml_Object_WashN_Create_0>},
	{"gml_Object_WashN_PreCreate_0", entryPoint<gml_Object_WashN_PreCreate_0>},
	{"gml_Object_WashNE_Create_0", entryPoint<gml_Object_WashNE_Create_0>},
	{"gml_Object_WashNE_PreCreate_0", entryPoint<gml_Object_WashNE_PreCreate_0>},
	{"gml_Object_WashNE2_Create_0", entryPoint<gml_Object_WashNE2_Create_0>},
	{"gml_Object_WashNE2_PreCreate_0", entryPoint<gml_Object_WashNE2_PreCreate_0>},
	{"gml_Object_WashNW_Create_0", entryPoint<gml_Object_WashNW_Create_0>},
	{"gml_Object_WashNW_PreCreate_0", entryPoint<gml_Object_WashNW_PreCreate_0>},
	{"gml_Object_WashNW2_Create_0", entryPoint<gml_Object_WashNW2_Create_0>},
	{"gml_Object_WashNW2_PreCreate_0", entryPoint<gml_Object_WashNW2_PreCreate_0>},
	{"gml_Object_WashS_Create_0", entryPoint<gml_Object_WashS_Create_0>},
	{"gml_Object_WashS_PreCreate_0", entryPoint<gml_Object_WashS_PreCreate_0>},
	{"gml_Object_WashSE_Create_0", entryPoint<gml_Object_WashSE_Create_0>},
	{"gml_Object_WashSE_PreCreate_0", entryPoint<gml_Object_WashSE_PreCreate_0>},
	{"gml_Object_WashSE2_Create_0", entryPoint<gml_Object_WashSE2_Create_0>},
	{"gml_Object_WashSE2_PreCreate_0", entryPoint<gml_Object_WashSE2_PreCreate_0>},
	{"gml_Object_WashSW_Create_0", entryPoint<gml_Object_WashSW_Create_0>},
	{"gml_Object_WashSW_PreCreate_0", entryPoint<gml_Object_WashSW_PreCreate_0>},
	{"gml_Object_WashSW2_Create_0", entryPoint<gml_Object_WashSW2_Create_0>},
	{"gml_Object_WashSW2_PreCreate_0", entryPoint<gml_Object_WashSW2_PreCreate_0>},
	{"gml_Object_WashW_Create_0", entryPoint<gml_Object_WashW_Create_0>},
	{"gml_Object_WashW_PreCreate_0", entryPoint<gml_Object_WashW_PreCreate_0>},
	{"gml_Object_Water_Create_0", entryPoint<gml_Object_Water_Create_0>},
	{"gml_Object_Water_PreCreate_0", entryPoint<gml_Object_Water_PreCreate_0>},
	{"gml_Object_WaterFall_Create_0", entryPoint<gml_Object_WaterFall_Create_0>},
	{"gml_Object_WaterFall_PreCreate_0", entryPoint<gml_Object_WaterFall_PreCreate_0>},
	{"gml_Object_WaterFallBottom_Create_0", entryPoint<gml_Object_WaterFallBottom_Create_0>},
	{"gml_Object_WaterFallBottom_PreCreate_0", entryPoint<gml_Object_WaterFallBottom_PreCreate_0>},
	{"gml_Object_WaterFallInsideSound_Create_0", entryPoint<gml_Object_WaterFallInsideSound_Create_0>},
	{"gml_Object_WaterFallInsideSound_Other_5", entryPoint<gml_Object_WaterFallInsideSound_Other_5>},
	{"gml_Object_WaterFallInsideSound_PreCreate_0", entryPoint<gml_Object_WaterFallInsideSound_PreCreate_0>},
	{"gml_Object_WaterFallInsideSound_Step_0", entryPoint<gml_Object_WaterFallInsideSound_Step_0>},
	{"gml_Object_WaterFallSound_Create_0", entryPoint<gml_Object_WaterFallSound_Create_0>},
	{"gml_Object_WaterFallSound_Other_5", entryPoint<gml_Object_WaterFallSound_Other_5>},
	{"gml_Object_WaterFallSound_PreCreate_0", entryPoint<gml_Object_WaterFallSound_PreCreate_0>},
	{"gml_Object_WaterFallSound_Step_0", entryPoint<gml_Object_WaterFallSound_Step_0>},
	{"gml_Object_WaterLilySmall_Create_0", entryPoint<gml_Object_WaterLilySmall_Create_0>},
	{"gml_Object_WaterLilySmall_PreCreate_0", entryPoint<gml_Object_WaterLilySmall_PreCreate_0>},
	{"gml_Object_WaterRock1_Create_0", entryPoint<gml_Object_WaterRock1_Create_0>},
	{"gml_Object_WaterRock1_PreCreate_0", entryPoint<gml_Object_WaterRock1_PreCreate_0>},
	{"gml_Object_WaterRock1_Step_0", entryPoint<gml_Object_WaterRock1_Step_0>},
	{"gml_Object_WaterRock2_PreCreate_0", entryPoint<gml_Object_WaterRock2_PreCreate_0>},
	{"gml_Object_WaterRock3_PreCreate_0", entryPoint<gml_Object_WaterRock3_PreCreate_0>},
	{"gml_Object_WaterSplash_Create_0", entryPoint<gml_Object_WaterSplash_Create_0>},
	{"gml_Object_WaterSplash_Other_7", entryPoint<gml_Object_WaterSplash_Other_7>},
	{"gml_Object_WaterSplash_PreCreate_0", entryPoint<gml_Object_WaterSplash_PreCreate_0>},
	{"gml_Object_WaterWall_PreCreate_0", entryPoint<gml_Object_WaterWall_PreCreate_0>},
	{"gml_Object_WateringCanSpawn_Alarm_0", entryPoint<gml_Object_WateringCanSpawn_Alarm_0>},
	{"gml_Object_WateringCanSpawn_Create_0", entryPoint<gml_Object_WateringCanSpawn_Create_0>},
	{"gml_Object_WateringCanSpawn_PreCreate_0", entryPoint<gml_Object_WateringCanSpawn_PreCreate_0>},
	{"gml_Object_WateringCanWall_PreCreate_0", entryPoint<gml_Object_WateringCanWall_PreCreate_0>},
	{"gml_Object_WateringCanWall_Step_0", entryPoint<gml_Object_WateringCanWall_Step_0>},
	{"gml_Object_Wave_Create_0", entryPoint<gml_Object_Wave_Create_0>},
	{"gml_Object_Wave_Other_7", entryPoint<gml_Object_Wave_Other_7>},
	{"gml_Object_Wave_PreCreate_0", entryPoint<gml_Object_Wave_PreCreate_0>},
	{"gml_Object_Wind_Create_0", entryPoint<gml_Object_Wind_Create_0>},
	{"gml_Object_Wind_PreCreate_0", entryPoint<gml_Object_Wind_PreCreate_0>},
	{"gml_Object_Worker_Create_0", entryPoint<gml_Object_Worker_Create_0>},
	{"gml_Object_Worker_PreCreate_0", entryPoint<gml_Object_Worker_PreCreate_0>},
	{"gml_Object_Worker_ENDOFDEMO_Create_0", entryPoint<gml_Object_Worker_ENDOFDEMO_Create_0>},
	{"gml_Object_Worker_ENDOFDEMO_PreCreate_0", entryPoint<gml_Object_Worker_ENDOFDEMO_PreCreate_0>},
	{"gml_Object_Worker_Hammer_Create_0", entryPoint<gml_Object_Worker_Hammer_Create_0>},
	{"gml_Object_Worker_Hammer_PreCreate_0", entryPoint<gml_Object_Worker_Hammer_PreCreate_0>},
	{"gml_Object_Worker_STATS_Create_0", entryPoint<gml_Object_Worker_STATS_Create_0>},
	{"gml_Object_Worker_STATS_PreCreate_0", entryPoint<gml_Object_Worker_STATS_PreCreate_0>},
	{"gml_Object_Worm_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03", entryPoint<gml_Object_Worm_Collision_95728056_2c33_48c4_8aa2_94f1bc437f03>},
	{"gml_Object_Worm_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10", entryPoint<gml_Object_Worm_Collision_e26bb924_c163_4c7c_ac8c_b09642494a10>},
	{"gml_Object_Worm_Collision_f9456d07_818e_491f_af9c_4800cfc61278", entryPoint<gml_Object_Worm_Collision_f9456d07_818e_491f_af9c_4800cfc61278>},
	{"gml_Object_Worm_Create_0", entryPoint<gml_Object_Worm_Create_0>},
	{"gml_Object_Worm_PreCreate_0", entryPoint<gml_Object_Worm_PreCreate_0>},
	{"gml_Object_Worm_Step_0", entryPoint<gml_Object_Worm_Step_0>},
	{"gml_Object_XboxCont_Alarm_0", entryPoint<gml_Object_XboxCont_Alarm_0>},
	{"gml_Object_XboxCont_Create_0", entryPoint<gml_Object_XboxCont_Create_0>},
	{"gml_Object_XboxCont_Draw_73", entryPoint<gml_Object_XboxCont_Draw_73>},
	{"gml_Object_XboxCont_Other_63", entryPoint<gml_Object_XboxCont_Other_63>},
	{"gml_Object_XboxCont_PreCreate_0", entryPoint<gml_Object_XboxCont_PreCreate_0>},
	{"gml_Object_XboxCont_Step_0", entryPoint<gml_Object_XboxCont_Step_0>},
	{"gml_Object_ambparent_Create_0", entryPoint<gml_Object_ambparent_Create_0>},
	{"gml_Object_ambparent_PreCreate_0", entryPoint<gml_Object_ambparent_PreCreate_0>},
	{"gml_Object_belt_Create_0", entryPoint<gml_Object_belt_Create_0>},
	{"gml_Object_belt_PreCreate_0", entryPoint<gml_Object_belt_PreCreate_0>},
	{"gml_Object_e3gen_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_e3gen_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_e3gen_Create_0", entryPoint<gml_Object_e3gen_Create_0>},
	{"gml_Object_e3gen_PreCreate_0", entryPoint<gml_Object_e3gen_PreCreate_0>},
	{"gml_Object_e3gen_Step_0", entryPoint<gml_Object_e3gen_Step_0>},
	{"gml_Object_e3sparker_Alarm_0", entryPoint<gml_Object_e3sparker_Alarm_0>},
	{"gml_Object_e3sparker_Create_0", entryPoint<gml_Object_e3sparker_Create_0>},
	{"gml_Object_e3sparker_PreCreate_0", entryPoint<gml_Object_e3sparker_PreCreate_0>},
	{"gml_Object_enemy_Create_0", entryPoint<gml_Object_enemy_Create_0>},
	{"gml_Object_enemy_Destroy_0", entryPoint<gml_Object_enemy_Destroy_0>},
	{"gml_Object_enemy_Draw_0", entryPoint<gml_Object_enemy_Draw_0>},
	{"gml_Object_enemy_PreCreate_0", entryPoint<gml_Object_enemy_PreCreate_0>},
	{"gml_Object_enemy_Step_2", entryPoint<gml_Object_enemy_Step_2>},
	{"gml_Object_ghostnpc_Create_0", entryPoint<gml_Object_ghostnpc_Create_0>},
	{"gml_Object_ghostnpc_PreCreate_0", entryPoint<gml_Object_ghostnpc_PreCreate_0>},
	{"gml_Object_highwashparent_Create_0", entryPoint<gml_Object_highwashparent_Create_0>},
	{"gml_Object_highwashparent_PreCreate_0", entryPoint<gml_Object_highwashparent_PreCreate_0>},
	{"gml_Object_itemparent_Alarm_1", entryPoint<gml_Object_itemparent_Alarm_1>},
	{"gml_Object_itemparent_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_itemparent_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_itemparent_Create_0", entryPoint<gml_Object_itemparent_Create_0>},
	{"gml_Object_itemparent_PreCreate_0", entryPoint<gml_Object_itemparent_PreCreate_0>},
	{"gml_Object_machinebreaker_Alarm_0", entryPoint<gml_Object_machinebreaker_Alarm_0>},
	{"gml_Object_machinebreaker_Create_0", entryPoint<gml_Object_machinebreaker_Create_0>},
	{"gml_Object_machinebreaker_PreCreate_0", entryPoint<gml_Object_machinebreaker_PreCreate_0>},
	{"gml_Object_musparent_Create_0", entryPoint<gml_Object_musparent_Create_0>},
	{"gml_Object_musparent_PreCreate_0", entryPoint<gml_Object_musparent_PreCreate_0>},
	{"gml_Object_npc_Collision_10a5984c_384e_4507_805b_91f5c4740498", entryPoint<gml_Object_npc_Collision_10a5984c_384e_4507_805b_91f5c4740498>},
	{"gml_Object_npc_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c", entryPoint<gml_Object_npc_Collision_1e0683fe_b3e0_47b7_a182_36a0b864194c>},
	{"gml_Object_npc_Collision_53500434_3739_4467_b8d9_89a783dac65a", entryPoint<gml_Object_npc_Collision_53500434_3739_4467_b8d9_89a783dac65a>},
	{"gml_Object_npc_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201", entryPoint<gml_Object_npc_Collision_63cd3eb0_1ee4_4412_b452_91fcb781d201>},
	{"gml_Object_npc_Create_0", entryPoint<gml_Object_npc_Create_0>},
	{"gml_Object_npc_Draw_0", entryPoint<gml_Object_npc_Draw_0>},
	{"gml_Object_npc_PreCreate_0", entryPoint<gml_Object_npc_PreCreate_0>},
	{"gml_Object_npc_Step_0", entryPoint<gml_Object_npc_Step_0>},
	{"gml_Object_oCamera_Create_0", entryPoint<gml_Object_oCamera_Create_0>},
	{"gml_Object_oCamera_Destroy_0", entryPoint<gml_Object_oCamera_Destroy_0>},
	{"gml_Object_oCamera_PreCreate_0", entryPoint<gml_Object_oCamera_PreCreate_0>},
	{"gml_Object_oCamera_Step_0", entryPoint<gml_Object_oCamera_Step_0>},
	{"gml_Object_oCameraInit_Create_0", entryPoint<gml_Object_oCameraInit_Create_0>},
	{"gml_Object_oCameraInit_Other_62", entryPoint<gml_Object_oCameraInit_Other_62>},
	{"gml_Object_oCameraInit_PreCreate_0", entryPoint<gml_Object_oCameraInit_PreCreate_0>},
	{"gml_Object_oCameraUploader_Create_0", entryPoint<gml_Object_oCameraUploader_Create_0>},
	{"gml_Object_oCameraUploader_Destroy_0", entryPoint<gml_Object_oCameraUploader_Destroy_0>},
	{"gml_Object_oCameraUploader_Other_62", entryPoint<gml_Object_oCameraUploader_Other_62>},
	{"gml_Object_oCameraUploader_PreCreate_0", entryPoint<gml_Object_oCameraUploader_PreCreate_0>},
	{"gml_Object_oCameraUploader_Step_0", entryPoint<gml_Object_oCameraUploader_Step_0>},
	{"gml_Object_prop_Create_0", entryPoint<gml_Object_prop_Create_0>},
	{"gml_Object_prop_Destroy_0", entryPoint<gml_Object_prop_Destroy_0>},
	{"gml_Object_prop_Draw_0", entryPoint<gml_Object_prop_Draw_0>},
	{"gml_Object_prop_PreCreate_0", entryPoint<gml_Object_prop_PreCreate_0>},
	{"gml_Object_prop_Step_0", entryPoint<gml_Object_prop_Step_0>},
	{"gml_Object_sfxparent_Create_0", entryPoint<gml_Object_sfxparent_Create_0>},
	{"gml_Object_sfxparent_PreCreate_0", entryPoint<gml_Object_sfxparent_PreCreate_0>},
	{"gml_Object_smithfire_PreCreate_0", entryPoint<gml_Object_smithfire_PreCreate_0>},
	{"gml_Object_tempTree_Alarm_0", entryPoint<gml_Object_tempTree_Alarm_0>},
	{"gml_Object_tempTree_Create_0", entryPoint<gml_Object_tempTree_Create_0>},
	{"gml_Object_tempTree_PreCreate_0", entryPoint<gml_Object_tempTree_PreCreate_0>},
	{"gml_Object_thorsten_Create_0", entryPoint<gml_Object_thorsten_Create_0>},
	{"gml_Object_thorsten_PreCreate_0", entryPoint<gml_Object_thorsten_PreCreate_0>},
	{"gml_Object_thorsten_Step_0", entryPoint<gml_Object_thorsten_Step_0>},
	{"gml_Object_tree_Create_0", entryPoint<gml_Object_tree_Create_0>},
	{"gml_Object_tree_PreCreate_0", entryPoint<gml_Object_tree_PreCreate_0>},
	{"gml_Object_washparent_Create_0", entryPoint<gml_Object_washparent_Create_0>},
	{"gml_Object_washparent_PreCreate_0", entryPoint<gml_Object_washparent_PreCreate_0>},
	{"gml_Object_waterparent_Other_4", entryPoint<gml_Object_waterparent_Other_4>},
	{"gml_Object_waterparent_PreCreate_0", entryPoint<gml_Object_waterparent_PreCreate_0>},
	{"gml_Object_weppickup_Alarm_0", entryPoint<gml_Object_weppickup_Alarm_0>},
	{"gml_Object_weppickup_Alarm_1", entryPoint<gml_Object_weppickup_Alarm_1>},
	{"gml_Object_weppickup_Alarm_2", entryPoint<gml_Object_weppickup_Alarm_2>},
	{"gml_Object_weppickup_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8", entryPoint<gml_Object_weppickup_Collision_51d83047_b6de_454b_bfba_62f7d2a225d8>},
	{"gml_Object_weppickup_Collision_73a239ff_c650_4c23_8f54_cdc1f4c51d90", entryPoint<gml_Object_weppickup_Collision_73a239ff_c650_4c23_8f54_cdc1f4c51d90>},
	{"gml_Object_weppickup_Create_0", entryPoint<gml_Object_weppickup_Create_0>},
	{"gml_Object_weppickup_PreCreate_0", entryPoint<gml_Object_weppickup_PreCreate_0>},
	{"gml_Object_weppickup_Step_0", entryPoint<gml_Object_weppickup_Step_0>},
	{"gml_RoomCC_dun10_10_0_Create", entryPoint<gml_RoomCC_dun10_10_0_Create>},
	{"gml_RoomCC_dun10_10_1_Create", entryPoint<gml_RoomCC_dun10_10_1_Create>},
	{"gml_RoomCC_dun10_10_2_Create", entryPoint<gml_RoomCC_dun10_10_2_Create>},
	{"gml_RoomCC_dun10_15_0_Create", entryPoint<gml_RoomCC_dun10_15_0_Create>},
	{"gml_RoomCC_dun10_15_10_Create", entryPoint<gml_RoomCC_dun10_15_10_Create>},
	{"gml_RoomCC_dun10_15_11_Create", entryPoint<gml_RoomCC_dun10_15_11_Create>},
	{"gml_RoomCC_dun10_15_12_Create", entryPoint<gml_RoomCC_dun10_15_12_Create>},
	{"gml_RoomCC_dun10_15_13_Create", entryPoint<gml_RoomCC_dun10_15_13_Create>},
	{"gml_RoomCC_dun10_15_14_Create", entryPoint<gml_RoomCC_dun10_15_14_Create>},
	{"gml_RoomCC_dun10_15_15_Create", entryPoint<gml_RoomCC_dun10_15_15_Create>},
	{"gml_RoomCC_dun10_15_16_Create", entryPoint<gml_RoomCC_dun10_15_16_Create>},
	{"gml_RoomCC_dun10_15_17_Create", entryPoint<gml_RoomCC_dun10_15_17_Create>},
	{"gml_RoomCC_dun10_15_18_Create", entryPoint<gml_RoomCC_dun10_15_18_Create>},
	{"gml_RoomCC_dun10_15_19_Create", entryPoint<gml_RoomCC_dun10_15_19_Create>},
	{"gml_RoomCC_dun10_15_1_Create", entryPoint<gml_RoomCC_dun10_15_1_Create>},
	{"gml_RoomCC_dun10_15_2_Create", entryPoint<gml_RoomCC_dun10_15_2_Create>},
	{"gml_RoomCC_dun10_15_3_Create", entryPoint<gml_RoomCC_dun10_15_3_Create>},
	{"gml_RoomCC_dun10_15_4_Create", entryPoint<gml_RoomCC_dun10_15_4_Create>},
	{"gml_RoomCC_dun10_15_5_Create", entryPoint<gml_RoomCC_dun10_15_5_Create>},
	{"gml_RoomCC_dun10_15_6_Create", entryPoint<gml_RoomCC_dun10_15_6_Create>},
	{"gml_RoomCC_dun10_15_7_Create", entryPoint<gml_RoomCC_dun10_15_7_Create>},
	{"gml_RoomCC_dun10_15_8_Create", entryPoint<gml_RoomCC_dun10_15_8_Create>},
	{"gml_RoomCC_dun10_15_9_Create", entryPoint<gml_RoomCC_dun10_15_9_Create>},
	{"gml_RoomCC_dun10_16_0_Create", entryPoint<gml_RoomCC_dun10_16_0_Create>},
	{"gml_RoomCC_dun10_16_1_Create", entryPoint<gml_RoomCC_dun10_16_1_Create>},
	{"gml_RoomCC_dun10_16_2_Create", entryPoint<gml_RoomCC_dun10_16_2_Create>},
	{"gml_RoomCC_dun11_6_0_Create", entryPoint<gml_RoomCC_dun11_6_0_Create>},
	{"gml_RoomCC_dun11_6_1_Create", entryPoint<gml_RoomCC_dun11_6_1_Create>},
	{"gml_RoomCC_dun11_8_0_Create", entryPoint<gml_RoomCC_dun11_8_0_Create>},
	{"gml_RoomCC_dun11_8FAIL_0_Create", entryPoint<gml_RoomCC_dun11_8FAIL_0_Create>},
	{"gml_RoomCC_dun11_8FAIL_1_Create", entryPoint<gml_RoomCC_dun11_8FAIL_1_Create>},
	{"gml_RoomCC_dun11_8OLD_3_0_Create", entryPoint<gml_RoomCC_dun11_8OLD_3_0_Create>},
	{"gml_RoomCC_dun12_10_0_Create", entryPoint<gml_RoomCC_dun12_10_0_Create>},
	{"gml_RoomCC_dun12_6_0_Create", entryPoint<gml_RoomCC_dun12_6_0_Create>},
	{"gml_RoomCC_dun12_6_1_Create", entryPoint<gml_RoomCC_dun12_6_1_Create>},
	{"gml_RoomCC_dun12_7_0_Create", entryPoint<gml_RoomCC_dun12_7_0_Create>},
	{"gml_RoomCC_dun12_8FAIL_0_Create", entryPoint<gml_RoomCC_dun12_8FAIL_0_Create>},
	{"gml_RoomCC_dun12_8FAIL_1_Create", entryPoint<gml_RoomCC_dun12_8FAIL_1_Create>},
	{"gml_RoomCC_dun12_8FAIL_2_Create", entryPoint<gml_RoomCC_dun12_8FAIL_2_Create>},
	{"gml_RoomCC_dun12_8FAIL_3_Create", entryPoint<gml_RoomCC_dun12_8FAIL_3_Create>},
	{"gml_RoomCC_dun12_8FAIL_4_Create", entryPoint<gml_RoomCC_dun12_8FAIL_4_Create>},
	{"gml_RoomCC_dun13_10_0_Create", entryPoint<gml_RoomCC_dun13_10_0_Create>},
	{"gml_RoomCC_dun13_10_1_Create", entryPoint<gml_RoomCC_dun13_10_1_Create>},
	{"gml_RoomCC_dun13_10_2_Create", entryPoint<gml_RoomCC_dun13_10_2_Create>},
	{"gml_RoomCC_dun13_10_3_Create", entryPoint<gml_RoomCC_dun13_10_3_Create>},
	{"gml_RoomCC_dun13_10_4_Create", entryPoint<gml_RoomCC_dun13_10_4_Create>},
	{"gml_RoomCC_dun13_10_5_Create", entryPoint<gml_RoomCC_dun13_10_5_Create>},
	{"gml_RoomCC_dun13_10_6_Create", entryPoint<gml_RoomCC_dun13_10_6_Create>},
	{"gml_RoomCC_dun13_10_7_Create", entryPoint<gml_RoomCC_dun13_10_7_Create>},
	{"gml_RoomCC_dun13_7OLD_3_0_Create", entryPoint<gml_RoomCC_dun13_7OLD_3_0_Create>},
	{"gml_RoomCC_dun13_9_0_Create", entryPoint<gml_RoomCC_dun13_9_0_Create>},
	{"gml_RoomCC_dun14_11_0_Create", entryPoint<gml_RoomCC_dun14_11_0_Create>},
	{"gml_RoomCC_dun14_11_PLUS_0_Create", entryPoint<gml_RoomCC_dun14_11_PLUS_0_Create>},
	{"gml_RoomCC_dun14_8_0_Create", entryPoint<gml_RoomCC_dun14_8_0_Create>},
	{"gml_RoomCC_dun14_8_1_Create", entryPoint<gml_RoomCC_dun14_8_1_Create>},
	{"gml_RoomCC_dun16_10_0_Create", entryPoint<gml_RoomCC_dun16_10_0_Create>},
	{"gml_RoomCC_dun7_10_0_Create", entryPoint<gml_RoomCC_dun7_10_0_Create>},
	{"gml_RoomCC_dun8_15_0_Create", entryPoint<gml_RoomCC_dun8_15_0_Create>},
	{"gml_RoomCC_dun8_7_0_Create", entryPoint<gml_RoomCC_dun8_7_0_Create>},
	{"gml_RoomCC_dun8_8_0_Create", entryPoint<gml_RoomCC_dun8_8_0_Create>},
	{"gml_RoomCC_dun9_6_0_Create", entryPoint<gml_RoomCC_dun9_6_0_Create>},
	{"gml_RoomCC_dun9_6_1_Create", entryPoint<gml_RoomCC_dun9_6_1_Create>},
	{"gml_RoomCC_dun9_7_OLD_0_Create", entryPoint<gml_RoomCC_dun9_7_OLD_0_Create>},
	{"gml_RoomCC_dun9_9_0_Create", entryPoint<gml_RoomCC_dun9_9_0_Create>},
	{"gml_RoomCC_hom10_10_0_Create", entryPoint<gml_RoomCC_hom10_10_0_Create>},
	{"gml_RoomCC_hom10_15OLD2_0_Create", entryPoint<gml_RoomCC_hom10_15OLD2_0_Create>},
	{"gml_RoomCC_hom10_9_0_Create", entryPoint<gml_RoomCC_hom10_9_0_Create>},
	{"gml_RoomCC_hom12_7_0_Create", entryPoint<gml_RoomCC_hom12_7_0_Create>},
	{"gml_RoomCC_hom12_8_0_Create", entryPoint<gml_RoomCC_hom12_8_0_Create>},
	{"gml_RoomCC_hom8_15_0_Create", entryPoint<gml_RoomCC_hom8_15_0_Create>},
	{"gml_RoomCC_hom9_6_0_Create", entryPoint<gml_RoomCC_hom9_6_0_Create>},
	{"gml_RoomCC_hom9_6_1_Create", entryPoint<gml_RoomCC_hom9_6_1_Create>},
	{"gml_RoomCC_rom11_8OLD_3_0_Create", entryPoint<gml_RoomCC_rom11_8OLD_3_0_Create>},
	{"gml_RoomCC_rom12_11_0_Create", entryPoint<gml_RoomCC_rom12_11_0_Create>},
	{"gml_RoomCC_rom12_6_0_Create", entryPoint<gml_RoomCC_rom12_6_0_Create>},
	{"gml_RoomCC_rom12_8_0_Create", entryPoint<gml_RoomCC_rom12_8_0_Create>},
	{"gml_RoomCC_rom12_8_1_Create", entryPoint<gml_RoomCC_rom12_8_1_Create>},
	{"gml_RoomCC_rom13_7_0_Create", entryPoint<gml_RoomCC_rom13_7_0_Create>},
	{"gml_RoomCC_rom13_8_0_Create", entryPoint<gml_RoomCC_rom13_8_0_Create>},
	{"gml_RoomCC_rom14_10_0_Create", entryPoint<gml_RoomCC_rom14_10_0_Create>},
	{"gml_RoomCC_rom16_7_0_Create", entryPoint<gml_RoomCC_rom16_7_0_Create>},
	{"gml_RoomCC_rom6_13_0_Create", entryPoint<gml_RoomCC_rom6_13_0_Create>},
	{"gml_RoomCC_rom6_13_1_Create", entryPoint<gml_RoomCC_rom6_13_1_Create>},
	{"gml_RoomCC_rom7_15_0_Create", entryPoint<gml_RoomCC_rom7_15_0_Create>},
	{"gml_RoomCC_rom7_15_1_Create", entryPoint<gml_RoomCC_rom7_15_1_Create>},
	{"gml_RoomCC_rom7_15_2_Create", entryPoint<gml_RoomCC_rom7_15_2_Create>},
	{"gml_RoomCC_rom7_15_3_Create", entryPoint<gml_RoomCC_rom7_15_3_Create>},
	{"gml_RoomCC_rom7_15_4_Create", entryPoint<gml_RoomCC_rom7_15_4_Create>},
	{"gml_RoomCC_rom7_15_5_Create", entryPoint<gml_RoomCC_rom7_15_5_Create>},
	{"gml_RoomCC_rom7_9_0_Create", entryPoint<gml_RoomCC_rom7_9_0_Create>},
	{"gml_RoomCC_rom8_13_0_Create", entryPoint<gml_RoomCC_rom8_13_0_Create>},
	{"gml_RoomCC_rom8_16_0_Create", entryPoint<gml_RoomCC_rom8_16_0_Create>},
	{"gml_RoomCC_rom8_16_1_Create", entryPoint<gml_RoomCC_rom8_16_1_Create>},
	{"gml_RoomCC_rom8_16_2_Create", entryPoint<gml_RoomCC_rom8_16_2_Create>},
	{"gml_RoomCC_rom8_16_3_Create", entryPoint<gml_RoomCC_rom8_16_3_Create>},
	{"gml_RoomCC_rom8_4_0_Create", entryPoint<gml_RoomCC_rom8_4_0_Create>},
	{"gml_RoomCC_rom8_4_1_Create", entryPoint<gml_RoomCC_rom8_4_1_Create>},
	{"gml_RoomCC_rom8_7_0_Create", entryPoint<gml_RoomCC_rom8_7_0_Create>},
	{"gml_RoomCC_rom8_8_0_Create", entryPoint<gml_RoomCC_rom8_8_0_Create>},
	{"gml_RoomCC_rom8_8_DEMO_OLD_0_Create", entryPoint<gml_RoomCC_rom8_8_DEMO_OLD_0_Create>},
	{"gml_RoomCC_rom9_6_0_Create", entryPoint<gml_RoomCC_rom9_6_0_Create>},
	{"gml_RoomCC_rom9_6_DEMO_0_Create", entryPoint<gml_RoomCC_rom9_6_DEMO_0_Create>},
	{"gml_RoomCC_rom9_7_0_Create", entryPoint<gml_RoomCC_rom9_7_0_Create>},
	{"gml_RoomCC_romPostCredits_0_Create", entryPoint<gml_RoomCC_romPostCredits_0_Create>},
	{"gml_RoomCC_room155FAILED_0_Create", entryPoint<gml_RoomCC_room155FAILED_0_Create>},
	{"gml_RoomCC_room155FAILED_1_Create", entryPoint<gml_RoomCC_room155FAILED_1_Create>},
	{"gml_Script___global_object_depths", entryPoint<__global_object_depths>},
	{"gml_Script___init_action", entryPoint<__init_action>},
	{"gml_Script___init_d3d", entryPoint<__init_d3d>},
	{"gml_Script___init_global", entryPoint<__init_global>},
	{"gml_Script___init_view", entryPoint<__init_view>},
	{"gml_Script___multipart_generate_boundary", entryPoint<__multipart_generate_boundary>},
	{"gml_Script___multipart_get_mime_type", entryPoint<__multipart_get_mime_type>},
	{"gml_Script___view_get", entryPoint<__view_get>},
	{"gml_Script___view_set", entryPoint<__view_set>},
	{"gml_Script___view_set_internal", entryPoint<__view_set_internal>},
	{"gml_Script_action_kill_object", entryPoint<action_kill_object>},
	{"gml_Script_action_restart_game", entryPoint<action_restart_game>},
	{"gml_Script_create_gif_info_map", entryPoint<create_gif_info_map>},
	{"gml_Script_d3d_set_hidden", entryPoint<d3d_set_hidden>},
	{"gml_Script_draw_hudrect", entryPoint<draw_hudrect>},
	{"gml_Script_draw_hudrect_9slice", entryPoint<draw_hudrect_9slice>},
	{"gml_Script_draw_hudrect_inv", entryPoint<draw_hudrect_inv>},
	{"gml_Script_draw_hudrect_inv_9slice", entryPoint<draw_hudrect_inv_9slice>},
	{"gml_Script_draw_hudrect_inv_scaled", entryPoint<draw_hudrect_inv_scaled>},
	{"gml_Script_draw_hudrect_scaled", entryPoint<draw_hudrect_scaled>},
	{"gml_Script_draw_set_blend_mode", entryPoint<draw_set_blend_mode>},
	{"gml_Script_draw_set_blend_mode_ext", entryPoint<draw_set_blend_mode_ext>},
	{"gml_Script_draw_sprite_scaled", entryPoint<draw_sprite_scaled>},
	{"gml_Script_draw_text_outline", entryPoint<draw_text_outline>},
	{"gml_Script_draw_text_outline_scaled", entryPoint<draw_text_outline_scaled>},
	{"gml_Script_draw_text_scaled", entryPoint<draw_text_scaled>},
	{"gml_Script_draw_tutorial", entryPoint<draw_tutorial>},
	{"gml_Script_ds_list_contains", entryPoint<ds_list_contains>},
	{"gml_Script_ds_map_contains", entryPoint<ds_map_contains>},
	{"gml_Script_ensureTextSurface", entryPoint<ensureTextSurface>},
	{"gml_Script_getFontBuffer", entryPoint<getFontBuffer>},
	{"gml_Script_get_last_gifinfo", entryPoint<get_last_gifinfo>},
	{"gml_Script_handleSpecialKeys", entryPoint<handleSpecialKeys>},
	{"gml_Script_instance_create", entryPoint<instance_create>},
	{"gml_Script_key_hold", entryPoint<key_hold>},
	{"gml_Script_key_press", entryPoint<key_press>},
	{"gml_Script_key_release", entryPoint<key_release>},
	{"gml_Script_load_local_gifinfo", entryPoint<load_local_gifinfo>},
	{"gml_Script_multipart_add_data", entryPoint<multipart_add_data>},
	{"gml_Script_multipart_free", entryPoint<multipart_free>},
	{"gml_Script_multipart_new", entryPoint<multipart_new>},
	{"gml_Script_multipart_send", entryPoint<multipart_send>},
	{"gml_Script_multipart_set_header", entryPoint<multipart_set_header>},
	{"gml_Script_multipart_unset_header", entryPoint<multipart_unset_header>},
	{"gml_Script_object_get_depth", entryPoint<object_get_depth>},
	{"gml_Script_save_local_gifinfo", entryPoint<save_local_gifinfo>},
	{"gml_Script_scrAchUnlock", entryPoint<scrAchUnlock>},
	{"gml_Script_scrAchievements", entryPoint<scrAchievements>},
	{"gml_Script_scrAddZero", entryPoint<scrAddZero>},
	{"gml_Script_scrBlackFade", entryPoint<scrBlackFade>},
	{"gml_Script_scrBufferedLoad", entryPoint<scrBufferedLoad>},
	{"gml_Script_scrButtonChange", entryPoint<scrButtonChange>},
	{"gml_Script_scrButtonCheck", entryPoint<scrButtonCheck>},
	{"gml_Script_scrButtonDisplayType", entryPoint<scrButtonDisplayType>},
	{"gml_Script_scrButtonSpriteIndex", entryPoint<scrButtonSpriteIndex>},
	{"gml_Script_scrCheckForRestart", entryPoint<scrCheckForRestart>},
	{"gml_Script_scrContinueFromSlot", entryPoint<scrContinueFromSlot>},
	{"gml_Script_scrControlsChange", entryPoint<scrControlsChange>},
	{"gml_Script_scrControlsMenu", entryPoint<scrControlsMenu>},
	{"gml_Script_scrConvertSwitchJoyConString", entryPoint<scrConvertSwitchJoyConString>},
	{"gml_Script_scrCredits", entryPoint<scrCredits>},
	{"gml_Script_scrDeath", entryPoint<scrDeath>},
	{"gml_Script_scrDrawConfirm", entryPoint<scrDrawConfirm>},
	{"gml_Script_scrDrawControls", entryPoint<scrDrawControls>},
	{"gml_Script_scrDrawDebugText", entryPoint<scrDrawDebugText>},
	{"gml_Script_scrDrawDisconnected", entryPoint<scrDrawDisconnected>},
	{"gml_Script_scrDrawHUD", entryPoint<scrDrawHUD>},
	{"gml_Script_scrDrawInventory", entryPoint<scrDrawInventory>},
	{"gml_Script_scrDrawMenu", entryPoint<scrDrawMenu>},
	{"gml_Script_scrDrawNPCText", entryPoint<scrDrawNPCText>},
	{"gml_Script_scrDrawNPCText9slice", entryPoint<scrDrawNPCText9slice>},
	{"gml_Script_scrDrawNewGame", entryPoint<scrDrawNewGame>},
	{"gml_Script_scrDrawPause", entryPoint<scrDrawPause>},
	{"gml_Script_scrDrawSettings", entryPoint<scrDrawSettings>},
	{"gml_Script_scrDrawSlots", entryPoint<scrDrawSlots>},
	{"gml_Script_scrDrawStats", entryPoint<scrDrawStats>},
	{"gml_Script_scrEngagementPrompt", entryPoint<scrEngagementPrompt>},
	{"gml_Script_scrFadeOut", entryPoint<scrFadeOut>},
	{"gml_Script_scrFireXboxOneEvent", entryPoint<scrFireXboxOneEvent>},
	{"gml_Script_scrFireXboxOneHeroStatsEvent", entryPoint<scrFireXboxOneHeroStatsEvent>},
	{"gml_Script_scrFootSteps", entryPoint<scrFootSteps>},
	{"gml_Script_scrGetAssignedButton", entryPoint<scrGetAssignedButton>},
	{"gml_Script_scrGetButtonSprite", entryPoint<scrGetButtonSprite>},
	{"gml_Script_scrGetButtonString", entryPoint<scrGetButtonString>},
	{"gml_Script_scrGetKey", entryPoint<scrGetKey>},
	{"gml_Script_scrGetPerc", entryPoint<scrGetPerc>},
	{"gml_Script_scrGetSaveValue", entryPoint<scrGetSaveValue>},
	{"gml_Script_scrGetValueFromSlot", entryPoint<scrGetValueFromSlot>},
	{"gml_Script_scrGotoCredits", entryPoint<scrGotoCredits>},
	{"gml_Script_scrGotoRoom", entryPoint<scrGotoRoom>},
	{"gml_Script_scrGotoRoomSpecific", entryPoint<scrGotoRoomSpecific>},
	{"gml_Script_scrHauntHouse", entryPoint<scrHauntHouse>},
	{"gml_Script_scrHitJukebox", entryPoint<scrHitJukebox>},
	{"gml_Script_scrInit", entryPoint<scrInit>},
	{"gml_Script_scrInitSettings", entryPoint<scrInitSettings>},
	{"gml_Script_scrInitVictory", entryPoint<scrInitVictory>},
	{"gml_Script_scrItems", entryPoint<scrItems>},
	{"gml_Script_scrItemsLoc", entryPoint<scrItemsLoc>},
	{"gml_Script_scrKeyContInit", entryPoint<scrKeyContInit>},
	{"gml_Script_scrKeyContStep", entryPoint<scrKeyContStep>},
	{"gml_Script_scrLine", entryPoint<scrLine>},
	{"gml_Script_scrLineString", entryPoint<scrLineString>},
	{"gml_Script_scrLoad", entryPoint<scrLoad>},
	{"gml_Script_scrLoadGameData", entryPoint<scrLoadGameData>},
	{"gml_Script_scrLoadGameDataLine", entryPoint<scrLoadGameDataLine>},
	{"gml_Script_scrLoadLine", entryPoint<scrLoadLine>},
	{"gml_Script_scrLocAddLine", entryPoint<scrLocAddLine>},
	{"gml_Script_scrLocFont", entryPoint<scrLocFont>},
	{"gml_Script_scrLocInit", entryPoint<scrLocInit>},
	{"gml_Script_scrLocLoad", entryPoint<scrLocLoad>},
	{"gml_Script_scrMainMenu", entryPoint<scrMainMenu>},
	{"gml_Script_scrMusContRoomStart", entryPoint<scrMusContRoomStart>},
	{"gml_Script_scrMusicContinue", entryPoint<scrMusicContinue>},
	{"gml_Script_scrMusicContinueFade", entryPoint<scrMusicContinueFade>},
	{"gml_Script_scrMusicFadeOut", entryPoint<scrMusicFadeOut>},
	{"gml_Script_scrMusicNames", entryPoint<scrMusicNames>},
	{"gml_Script_scrMusicPause", entryPoint<scrMusicPause>},
	{"gml_Script_scrOnOff", entryPoint<scrOnOff>},
	{"gml_Script_scrPauseMenu", entryPoint<scrPauseMenu>},
	{"gml_Script_scrResetSaveData", entryPoint<scrResetSaveData>},
	{"gml_Script_scrRestart", entryPoint<scrRestart>},
	{"gml_Script_scrRoomTransitions", entryPoint<scrRoomTransitions>},
	{"gml_Script_scrSave", entryPoint<scrSave>},
	{"gml_Script_scrSaveGameDataLine", entryPoint<scrSaveGameDataLine>},
	{"gml_Script_scrSaveLine", entryPoint<scrSaveLine>},
	{"gml_Script_scrSetDS4Light", entryPoint<scrSetDS4Light>},
	{"gml_Script_scrSetRichPresenceHeroStats", entryPoint<scrSetRichPresenceHeroStats>},
	{"gml_Script_scrSetSettings", entryPoint<scrSetSettings>},
	{"gml_Script_scrSettingsChange", entryPoint<scrSettingsChange>},
	{"gml_Script_scrSettingsMenu", entryPoint<scrSettingsMenu>},
	{"gml_Script_scrTime", entryPoint<scrTime>},
	{"gml_Script_scrTimeSimple", entryPoint<scrTimeSimple>},
	{"gml_Script_scrTrophyLanguageInformation", entryPoint<scrTrophyLanguageInformation>},
	{"gml_Script_scrTutorial", entryPoint<scrTutorial>},
	{"gml_Script_scrTutorialDimensions", entryPoint<scrTutorialDimensions>},
	{"gml_Script_scrTutorialParse", entryPoint<scrTutorialParse>},
	{"gml_Script_scrTutorialRoomEnd", entryPoint<scrTutorialRoomEnd>},
	{"gml_Script_scrUnlockPs4Achievement", entryPoint<scrUnlockPs4Achievement>},
	{"gml_Script_scrUnlockSteamAchievement", entryPoint<scrUnlockSteamAchievement>},
	{"gml_Script_scrWeapons", entryPoint<scrWeapons>},
	{"gml_Script_setXboxRichPresence", entryPoint<setXboxRichPresence>},
	{"gml_Script_show_status_text", entryPoint<show_status_text>},
	{"gml_Script_sleep", entryPoint<sleep>},
	{"gml_Script_snd_play", entryPoint<snd_play>},
	{"gml_Script_snd_play_pitch", entryPoint<snd_play_pitch>},
	{"gml_Script_sound_exists", entryPoint<sound_exists>},
	{"gml_Script_sound_isplaying", entryPoint<sound_isplaying>},
	{"gml_Script_tile_layer_hide", entryPoint<tile_layer_hide>},
	{"gml_Script_url_encode", entryPoint<url_encode>},
};
extern "C" const int32_t nativeEntryCount = 2355;

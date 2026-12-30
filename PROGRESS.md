# Batman Begins (GINE69) decompilation progress

18.58% of all code: 602204 of 3241824 bytes, 6621 of 11240 functions.

| Part | Done | Left | Functions | Bytes |
|---|---|---|---|---|
| game | 4237 of 6274 | 2037 | 67.5% | 21.5% |
| engine | 1909 of 3160 | 1251 | 60.4% | 15.3% |
| class templates | 475 of 490 | 15 | 96.9% | 92.5% |
| library (no C++ signature) | 0 of 849 | 849 | 0.0% | 0.0% |
| unnamed | 0 of 467 | 467 | 0.0% | 0.0% |
| game + engine + templates | 6621 of 9924 | 3303 | 66.7% | 20.8% |
| everything | 6621 of 11240 | 4619 | 58.9% | 18.7% |

## What is left

| State | Functions | Bytes |
|---|---|---|
| near miss 50-90% | 1910 | 935588 |
| no usable source yet | 519 | 707048 |
| near miss under 50% | 449 | 506296 |
| library or unnamed, not attempted | 1316 | 333608 |
| near miss 90%+ | 420 | 141000 |
| not attempted | 5 | 2152 |

## By function size

| Size | Done | Left | Functions | Bytes |
|---|---|---|---|---|
| up to 64 bytes | 3089 of 3686 | 597 | 83.8% | 83.2% |
| up to 128 bytes | 2077 of 2611 | 534 | 79.5% | 78.7% |
| up to 256 bytes | 1141 of 2122 | 981 | 53.8% | 51.4% |
| up to 512 bytes | 286 of 1359 | 1073 | 21.0% | 20.0% |
| up to 1024 bytes | 24 of 810 | 786 | 3.0% | 2.6% |
| over 1024 bytes | 4 of 652 | 648 | 0.6% | 0.4% |

## By class

| Class | Done | Left | Functions | Bytes |
|---|---|---|---|---|
| `(no class)` | 293 of 625 | 332 | 46.9% | 11.2% |
| `XItemHandler_Hero` | 302 of 498 | 196 | 60.6% | 20.9% |
| `XItemHandler_Camera` | 39 of 108 | 69 | 36.1% | 4.3% |
| `XItemPhysics_RacingPhysics` | 15 of 43 | 28 | 34.9% | 1.9% |
| `XHudScriptButton` | 28 of 55 | 27 | 50.9% | 7.2% |
| `XItemHandler_Player` | 86 of 141 | 55 | 61.0% | 15.0% |
| `XItemHandler_Enemy` | 59 of 95 | 36 | 62.1% | 18.7% |
| `EXGeoViewerWnd` | 16 of 43 | 27 | 37.2% | 5.1% |
| `EXGeoViewerWnd2` | 18 of 45 | 27 | 40.0% | 7.3% |
| `XEnemyAIGeneric` | 9 of 29 | 20 | 31.0% | 4.8% |
| `EXItemRender_SkinAnim` | 18 of 54 | 36 | 33.3% | 6.4% |
| `EXBaseParticleSys` | 14 of 36 | 22 | 38.9% | 5.9% |
| `EXItemEnv` | 37 of 82 | 45 | 45.1% | 14.1% |
| `XGameSideInstructions` | 114 of 153 | 39 | 74.5% | 34.2% |
| `XEnemyAI` | 67 of 98 | 31 | 68.4% | 15.6% |
| `XTrigger` | 21 of 49 | 28 | 42.9% | 9.4% |
| `XItemHandler_PhysicsCar` | 13 of 39 | 26 | 33.3% | 8.1% |
| `XGameWnd` | 23 of 43 | 20 | 53.5% | 15.6% |
| `XItemHandler_Batmobile` | 15 of 32 | 17 | 46.9% | 5.9% |
| `EX6DPinConstraint` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XItemAnimator_CutScene` | 12 of 36 | 24 | 33.3% | 5.8% |
| `EX6DCollisionBody` | 2 of 7 | 5 | 28.6% | 1.0% |
| `EXGeoBaseAnim` | 6 of 24 | 18 | 25.0% | 2.0% |
| `EXGeoEntity` | 9 of 20 | 11 | 45.0% | 3.9% |
| `EX6DRigidBody` | 7 of 22 | 15 | 31.8% | 4.5% |
| `XBatCape` | 119 of 147 | 28 | 81.0% | 40.0% |
| `cRacingManager` | 51 of 75 | 24 | 68.0% | 32.4% |
| `XItemPhysics` | 26 of 39 | 13 | 66.7% | 14.4% |
| `EXPCloth` | 13 of 26 | 13 | 50.0% | 7.5% |
| `XItemHandler_ChasingCar` | 15 of 34 | 19 | 44.1% | 7.9% |
| `XApp` | 51 of 79 | 28 | 64.6% | 29.3% |
| `XItemHandler_BaseScript` | 83 of 109 | 26 | 76.1% | 41.7% |
| `EXBaseWnd` | 71 of 96 | 25 | 74.0% | 22.7% |
| `EX6DVehicle` | 4 of 9 | 5 | 44.4% | 2.3% |
| `XItemHandler_Pushable` | 6 of 19 | 13 | 31.6% | 3.5% |
| `XHudScriptWnd` | 19 of 37 | 18 | 51.4% | 17.3% |
| `EXItemAnimator_Anim` | 38 of 70 | 32 | 54.3% | 20.3% |
| `EXItemCtrl_Anim` | 7 of 22 | 15 | 31.8% | 6.0% |
| `EXAudioBase` | 36 of 56 | 20 | 64.3% | 21.0% |
| `EXCollisionScoopTemp` | 0 of 7 | 7 | 0.0% | 0.0% |
| `XEnemyAIGun` | 19 of 35 | 16 | 54.3% | 16.8% |
| `EXEmitter_NR` | 5 of 15 | 10 | 33.3% | 4.0% |
| `XItemLightInfo` | 2 of 8 | 6 | 25.0% | 3.9% |
| `XItemPhysics_Rope` | 8 of 16 | 8 | 50.0% | 5.5% |
| `XCollision` | 1 of 5 | 4 | 20.0% | 1.3% |
| `EXLegAdjuster` | 0 of 4 | 4 | 0.0% | 0.0% |
| `XTextHudObj` | 33 of 39 | 6 | 84.6% | 12.5% |
| `EX6DInterCollisionConstraint` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXGeoGrabPoint` | 0 of 3 | 3 | 0.0% | 0.0% |
| `EXEmitter_NRNS` | 5 of 16 | 11 | 31.2% | 4.5% |
| `XItemHandler_CutScene` | 10 of 14 | 4 | 71.4% | 10.6% |
| `XItemHandler_DroneCar` | 12 of 27 | 15 | 44.4% | 12.1% |
| `XCtrlRadar` | 8 of 24 | 16 | 33.3% | 6.0% |
| `CutScene_ActorInfo` | 5 of 17 | 12 | 29.4% | 4.6% |
| `EXGeoMap` | 8 of 20 | 12 | 40.0% | 6.0% |
| `EXEmitter_NRNC` | 5 of 16 | 11 | 31.2% | 4.8% |
| `XMapRoute` | 6 of 10 | 4 | 60.0% | 5.3% |
| `EXPAttachedClothWS` | 6 of 14 | 8 | 42.9% | 2.3% |
| `XWeatherParticleSys` | 3 of 9 | 6 | 33.3% | 2.5% |
| `XItemHandler_PathTrigger` | 11 of 22 | 11 | 50.0% | 16.0% |
| `EXItemAnimator_Script` | 32 of 57 | 25 | 56.1% | 29.9% |
| `EXGameScriptMain` | 19 of 28 | 9 | 67.9% | 18.0% |
| `EXBaseResourceWnd` | 49 of 61 | 12 | 80.3% | 28.8% |
| `XFSEffects` | 15 of 25 | 10 | 60.0% | 17.2% |
| `XItemEnv` | 26 of 43 | 17 | 60.5% | 28.1% |
| `XPIPGameWnd` | 10 of 20 | 10 | 50.0% | 18.9% |
| `XEnemyMobility` | 7 of 16 | 9 | 43.8% | 6.1% |
| `XItemPhysics_RopeBase` | 11 of 19 | 8 | 57.9% | 8.6% |
| `XMemcardManager` | 23 of 33 | 10 | 69.7% | 9.2% |
| `XCubicSplinePath` | 2 of 6 | 4 | 33.3% | 2.0% |
| `EX6DAnim` | 4 of 7 | 3 | 57.1% | 4.6% |
| `XTrigger_MO_Enemy` | 4 of 10 | 6 | 40.0% | 6.7% |
| `EXWnd` | 24 of 39 | 15 | 61.5% | 21.8% |
| `gc_profile` | 1 of 9 | 8 | 11.1% | 1.7% |
| `EXPhysicsIK` | 1 of 6 | 5 | 16.7% | 0.5% |
| `gc_memorycard` | 22 of 34 | 12 | 64.7% | 21.2% |
| `XItemHandler` | 39 of 52 | 13 | 75.0% | 34.9% |
| `EX6DParticleBase` | 15 of 26 | 11 | 57.7% | 14.8% |
| `gekko_dasm` | 0 of 8 | 8 | 0.0% | 0.0% |
| `EXParticleSys` | 4 of 9 | 5 | 44.4% | 3.4% |
| `XEnemyHelper` | 13 of 21 | 8 | 61.9% | 12.9% |
| `XMapNetwork` | 5 of 14 | 9 | 35.7% | 8.1% |
| `XParticleSys` | 6 of 13 | 7 | 46.2% | 7.2% |
| `EXHeadTracking` | 3 of 7 | 4 | 42.9% | 2.9% |
| `EXMapZoneInfoTable` | 7 of 19 | 12 | 36.8% | 10.5% |
| `EXMemHeap` | 22 of 41 | 19 | 53.7% | 25.7% |
| `XGameScriptMain` | 10 of 15 | 5 | 66.7% | 7.1% |
| `XBatProjectileHoming` | 4 of 8 | 4 | 50.0% | 5.9% |
| `XEnemyVision` | 5 of 8 | 3 | 62.5% | 4.8% |
| `XItemPhysics_GrappleLine` | 5 of 12 | 7 | 41.7% | 3.1% |
| `XTrigger_TR_Camera` | 4 of 7 | 3 | 57.1% | 12.7% |
| `XItemHandler_Rotator` | 5 of 8 | 3 | 62.5% | 6.9% |
| `XAICombatManager` | 0 of 3 | 3 | 0.0% | 0.0% |
| `EXSpineModifier` | 4 of 9 | 5 | 44.4% | 3.8% |
| `EXMaths::mat_44` | 1 of 8 | 7 | 12.5% | 4.5% |
| `XItemHandler_BatmobileMissile` | 6 of 12 | 6 | 50.0% | 9.3% |
| `EXItemAnimator_Map` | 9 of 16 | 7 | 56.2% | 7.0% |
| `EXItemCtrl_AnimModifier` | 4 of 10 | 6 | 40.0% | 4.0% |
| `XItemHandler_Precipitation` | 10 of 18 | 8 | 55.6% | 11.3% |
| `EXPlacementItem` | 10 of 19 | 9 | 52.6% | 10.0% |
| `XHighlightTriggers` | 12 of 16 | 4 | 75.0% | 22.6% |
| `XItemHandler_Helicopter` | 7 of 15 | 8 | 46.7% | 9.8% |
| `EXWidgetListBox` | 12 of 22 | 10 | 54.5% | 15.8% |
| `EXWatchWnd` | 5 of 11 | 6 | 45.5% | 12.5% |
| `SXI_Path` | 11 of 18 | 7 | 61.1% | 13.5% |
| `EXEuroPack` | 2 of 6 | 4 | 33.3% | 3.5% |
| `EXWidgetScroll` | 10 of 20 | 10 | 50.0% | 10.3% |
| `XZoneNetwork` | 2 of 9 | 7 | 22.2% | 3.0% |
| `ExtraRaceHUDWnd` | 2 of 6 | 4 | 33.3% | 2.3% |
| `XItemHandler_WheelerCar` | 8 of 21 | 13 | 38.1% | 10.4% |
| `EXBaseSwooshSys` | 14 of 19 | 5 | 73.7% | 15.6% |
| `XCtrlItemSelector` | 17 of 26 | 9 | 65.4% | 29.0% |
| `XCtrlAbility` | 12 of 21 | 9 | 57.1% | 20.7% |
| `XHelpCtrl` | 19 of 36 | 17 | 52.8% | 33.6% |
| `XHudTextDisplay` | 9 of 13 | 4 | 69.2% | 15.1% |
| `SFXItem` | 10 of 19 | 9 | 52.6% | 17.0% |
| `gc_bloom` | 1 of 6 | 5 | 16.7% | 3.0% |
| `Inventory` | 14 of 30 | 16 | 46.7% | 17.9% |
| `XFearFactor` | 12 of 23 | 11 | 52.2% | 21.6% |
| `XCtrlBase` | 20 of 30 | 10 | 66.7% | 28.8% |
| `EXCollisionType` | 4 of 9 | 5 | 44.4% | 6.8% |
| `XTrigger_OB_Rope` | 4 of 7 | 3 | 57.1% | 8.4% |
| `EXItemAnimator_Entity` | 13 of 24 | 11 | 54.2% | 18.1% |
| `EX6DRigid` | 3 of 7 | 4 | 42.9% | 3.9% |
| `EXDatumTemp` | 1 of 7 | 6 | 14.3% | 1.0% |
| `XCtrlTriggerHighLight` | 9 of 15 | 6 | 60.0% | 23.5% |
| `EXScriptThread` | 4 of 13 | 9 | 30.8% | 16.7% |
| `EXCamera` | 2 of 3 | 1 | 66.7% | 3.1% |
| `XTrigger_CO_HackingElectronics` | 6 of 9 | 3 | 66.7% | 10.6% |
| `EXBox` | 1 of 4 | 3 | 25.0% | 5.1% |
| `XPhysicsStatic` | 6 of 11 | 5 | 54.5% | 11.0% |
| `XMusic` | 38 of 48 | 10 | 79.2% | 48.6% |
| `EXItemCtrl_AnimScript` | 10 of 16 | 6 | 62.5% | 22.7% |
| `EXBaseSoundManager` | 55 of 75 | 20 | 73.3% | 53.2% |
| `EX6DBodyGroup` | 11 of 19 | 8 | 57.9% | 21.6% |
| `EXMenuWnd` | 4 of 9 | 5 | 44.4% | 5.5% |
| `EXGeoHeader` | 28 of 40 | 12 | 70.0% | 52.4% |
| `XTrigger_OB_Cutscene` | 4 of 8 | 4 | 50.0% | 9.0% |
| `EXDisplay` | 11 of 18 | 7 | 61.1% | 15.3% |
| `XItemHandler_HelicopterLight` | 5 of 9 | 4 | 55.6% | 3.3% |
| `XNearbyHighlightTrigger` | 4 of 8 | 4 | 50.0% | 8.5% |
| `XProjectile` | 9 of 17 | 8 | 52.9% | 17.6% |
| `EXWidgetPage` | 10 of 17 | 7 | 58.8% | 26.4% |
| `EX6DAngleConstraint` | 0 of 2 | 2 | 0.0% | 0.0% |
| `EXWidgetWindow` | 13 of 19 | 6 | 68.4% | 19.5% |
| `XCtrlObjectList` | 18 of 26 | 8 | 69.2% | 36.9% |
| `XGeoFilesManager` | 12 of 20 | 8 | 60.0% | 33.9% |
| `XTrigger_CO_HackingLock` | 8 of 11 | 3 | 72.7% | 19.3% |
| `EXGeoSplitEntity` | 10 of 17 | 7 | 58.8% | 35.6% |
| `EXGeoNavMeshBaseEntity` | 6 of 10 | 4 | 60.0% | 8.5% |
| `EXString` | 12 of 20 | 8 | 60.0% | 21.3% |
| `EXAudio_SBManager` | 13 of 19 | 6 | 68.4% | 27.6% |
| `XDynamicItems` | 1 of 5 | 4 | 20.0% | 5.4% |
| `EXInfoTreeWnd` | 5 of 10 | 5 | 50.0% | 14.7% |
| `XItemHandler_RacingObject` | 12 of 19 | 7 | 63.2% | 21.0% |
| `XBatmanMemcardManager` | 11 of 15 | 4 | 73.3% | 19.1% |
| `XCtrlBatman` | 13 of 21 | 8 | 61.9% | 21.5% |
| `XLenny` | 23 of 29 | 6 | 79.3% | 56.0% |
| `EXFileManager` | 11 of 21 | 10 | 52.4% | 25.4% |
| `EXTexture` | 5 of 10 | 5 | 50.0% | 8.8% |
| `XItemHandler_HudScript` | 7 of 10 | 3 | 70.0% | 8.4% |
| `EXGeoPortal` | 1 of 3 | 2 | 33.3% | 7.0% |
| `XCtrlAction` | 6 of 10 | 4 | 60.0% | 19.8% |
| `XBaseGameWnd` | 0 of 2 | 2 | 0.0% | 0.0% |
| `EXQuaternion` | 2 of 7 | 5 | 28.6% | 9.6% |
| `XTrigger_OB_RacingState` | 4 of 7 | 3 | 57.1% | 12.7% |
| `EXRayCastTemp` | 1 of 6 | 5 | 16.7% | 1.5% |
| `XTrigger_CO_Crane` | 4 of 7 | 3 | 57.1% | 12.7% |
| `EXGeoEntity_FaceRef` | 6 of 10 | 4 | 60.0% | 12.6% |
| `XEnemyVisionLOS` | 2 of 4 | 2 | 50.0% | 2.5% |
| `EX6DManager` | 16 of 23 | 7 | 69.6% | 41.2% |
| `gc_expansion_blur` | 0 of 2 | 2 | 0.0% | 0.0% |
| `EXAnimCache` | 11 of 17 | 6 | 64.7% | 32.7% |
| `XEnemyAIWeapon` | 4 of 9 | 5 | 44.4% | 9.8% |
| `XRestartPoint` | 5 of 9 | 4 | 55.6% | 21.3% |
| `EXItem` | 20 of 28 | 8 | 71.4% | 41.2% |
| `EXWString` | 16 of 21 | 5 | 76.2% | 32.8% |
| `XTrigger_TR_KillzoneGun` | 3 of 6 | 3 | 50.0% | 6.9% |
| `XCtrlRACNitro` | 8 of 12 | 4 | 66.7% | 22.3% |
| `EXFileSys` | 13 of 23 | 10 | 56.5% | 30.3% |
| `XReactionManager` | 5 of 10 | 5 | 50.0% | 17.0% |
| `XTrigger_TR_LOSBox` | 3 of 7 | 4 | 42.9% | 8.6% |
| `XGameController_Enemy` | 20 of 23 | 3 | 87.0% | 49.1% |
| `XMoviePlayer` | 19 of 25 | 6 | 76.0% | 43.8% |
| `EXMatrix` | 4 of 11 | 7 | 36.4% | 14.4% |
| `XProjectileReturning` | 4 of 8 | 4 | 50.0% | 6.3% |
| `XSpeech` | 12 of 18 | 6 | 66.7% | 36.7% |
| `EXBaseDisplay` | 20 of 27 | 7 | 74.1% | 48.0% |
| `XCtrlEntity` | 7 of 12 | 5 | 58.3% | 19.9% |
| `XCtrlRacingApp` | 8 of 10 | 2 | 80.0% | 24.6% |
| `XCtrlAreaFear` | 7 of 10 | 3 | 70.0% | 20.4% |
| `XObjViewWnd` | 1 of 4 | 3 | 25.0% | 4.5% |
| `XCtrlRACObjective` | 14 of 17 | 3 | 82.4% | 33.3% |
| `XObjectives` | 3 of 9 | 6 | 33.3% | 15.9% |
| `EXMaths::quat_xyzw` | 0 of 3 | 3 | 0.0% | 0.0% |
| `gc_jap_font` | 2 of 4 | 2 | 50.0% | 3.8% |
| `XEnemyVisionRaycast` | 3 of 5 | 2 | 60.0% | 7.3% |
| `XTrigger_OB_RacingObject` | 4 of 8 | 4 | 50.0% | 6.9% |
| `XItemHandler_Footprint` | 5 of 7 | 2 | 71.4% | 14.6% |
| `Marker` | 4 of 7 | 3 | 57.1% | 10.5% |
| `XItemHandler_Dynamic` | 18 of 25 | 7 | 72.0% | 38.2% |
| `XItemHandler_ScriptHangTrap` | 8 of 11 | 3 | 72.7% | 15.7% |
| `EXLightManager` | 2 of 7 | 5 | 28.6% | 8.6% |
| `XHUD` | 53 of 56 | 3 | 94.6% | 67.4% |
| `XSoundFades` | 6 of 10 | 4 | 60.0% | 21.9% |
| `Rumble` | 1 of 3 | 2 | 33.3% | 11.8% |
| `EXMemCard` | 6 of 11 | 5 | 54.5% | 32.5% |
| `EXTextureArray` | 0 of 6 | 6 | 0.0% | 0.0% |
| `XItemHandler_RotatingLever` | 3 of 6 | 3 | 50.0% | 8.7% |
| `XRigidBodyObject` | 13 of 17 | 4 | 76.5% | 24.4% |
| `XItemPhysics_Pushable` | 6 of 7 | 1 | 85.7% | 9.3% |
| `XTrigger_TR_LoadLevel` | 5 of 8 | 3 | 62.5% | 23.3% |
| `ExNavCostBase` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XItemHandler_ObjectDoor` | 5 of 7 | 2 | 71.4% | 13.0% |
| `XTrigger_TR_Killzone` | 3 of 4 | 1 | 75.0% | 7.8% |
| `AudioStreamManager` | 6 of 14 | 8 | 42.9% | 20.7% |
| `XDisplay` | 1 of 4 | 3 | 25.0% | 1.7% |
| `AudioStream` | 6 of 10 | 4 | 60.0% | 12.0% |
| `XItem` | 14 of 18 | 4 | 77.8% | 44.2% |
| `EXDebugTree` | 7 of 14 | 7 | 50.0% | 32.1% |
| `EXGeoLight` | 0 of 5 | 5 | 0.0% | 0.0% |
| `EXScriptController` | 1 of 6 | 5 | 16.7% | 9.5% |
| `XItemHandler_DummyEnemy` | 3 of 5 | 2 | 60.0% | 6.1% |
| `EXItemCtrl_SnapShot` | 8 of 14 | 6 | 57.1% | 31.5% |
| `XDatumCache` | 9 of 14 | 5 | 64.3% | 34.0% |
| `EX6DFastWorldCollisionConstraint` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XTrigger_CO_HackingCamera` | 8 of 11 | 3 | 72.7% | 28.3% |
| `EXLightFlare` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XCtrlBatHealth` | 9 of 12 | 3 | 75.0% | 28.2% |
| `XTextBox` | 6 of 11 | 5 | 54.5% | 32.5% |
| `XTrigger_Phs_Cloth` | 9 of 13 | 4 | 69.2% | 46.3% |
| `EXItemAnimator_AnimModifier` | 15 of 23 | 8 | 65.2% | 63.1% |
| `XTrigger_TR_SecurityCamera` | 2 of 5 | 3 | 40.0% | 12.7% |
| `XItemHandler_Character` | 16 of 20 | 4 | 80.0% | 41.0% |
| `XCtrlBGBox9` | 8 of 12 | 4 | 66.7% | 24.9% |
| `XCtrlManager` | 16 of 20 | 4 | 80.0% | 54.5% |
| `XCtrlHudApp` | 12 of 14 | 2 | 85.7% | 53.1% |
| `XString` | 25 of 34 | 9 | 73.5% | 53.9% |
| `XItemHandler_Bullet` | 6 of 8 | 2 | 75.0% | 22.8% |
| `EXWidget` | 20 of 25 | 5 | 80.0% | 39.2% |
| `XCtrlComPart` | 12 of 14 | 2 | 85.7% | 40.8% |
| `EXGeoBspTree` | 1 of 3 | 2 | 33.3% | 8.0% |
| `EXParticleSysMgr` | 12 of 15 | 3 | 80.0% | 45.7% |
| `DroneCarController` | 10 of 12 | 2 | 83.3% | 38.5% |
| `EXSwooshSys` | 5 of 8 | 3 | 62.5% | 17.8% |
| `EXPParticle` | 2 of 5 | 3 | 40.0% | 8.4% |
| `EXAudio` | 31 of 36 | 5 | 86.1% | 55.6% |
| `EXGeoBaseEntity` | 17 of 19 | 2 | 89.5% | 35.1% |
| `XTrigger_CO` | 2 of 3 | 1 | 66.7% | 18.2% |
| `XTrigger_OB_RacingCutscene` | 2 of 4 | 2 | 50.0% | 6.1% |
| `EXLozenge` | 0 of 2 | 2 | 0.0% | 0.0% |
| `EXBaseRenderEnv` | 4 of 7 | 3 | 57.1% | 8.5% |
| `XTrigger_CO_Optic` | 3 of 5 | 2 | 60.0% | 13.6% |
| `EXFileList` | 4 of 5 | 1 | 80.0% | 26.0% |
| `XCtrlGameTimer` | 7 of 10 | 3 | 70.0% | 26.6% |
| `XCtrlApp` | 8 of 12 | 4 | 66.7% | 53.3% |
| `XSuperString` | 12 of 19 | 7 | 63.2% | 69.1% |
| `XCtrlRACArmour` | 6 of 9 | 3 | 66.7% | 20.8% |
| `EXBoundsBox` | 0 of 4 | 4 | 0.0% | 0.0% |
| `XInvObjStore` | 3 of 5 | 2 | 60.0% | 11.6% |
| `XEffectorStack` | 10 of 13 | 3 | 76.9% | 42.5% |
| `EXSfxCmd_Parser` | 4 of 6 | 2 | 66.7% | 12.5% |
| `EXGamePad` | 11 of 13 | 2 | 84.6% | 29.7% |
| `EXGeoFile` | 16 of 22 | 6 | 72.7% | 53.8% |
| `EXItemRender_Entity` | 1 of 5 | 4 | 20.0% | 4.6% |
| `XCtrlActionEntry` | 6 of 8 | 2 | 75.0% | 23.0% |
| `EXMemBlock` | 4 of 10 | 6 | 40.0% | 17.8% |
| `XItemPhysics_HangTrapRope` | 7 of 10 | 3 | 70.0% | 26.7% |
| `XCtrlScriptObj` | 11 of 15 | 4 | 73.3% | 48.9% |
| `XTrigger_OB_Pickup` | 4 of 7 | 3 | 57.1% | 33.1% |
| `EXMemCardDlg` | 6 of 7 | 1 | 85.7% | 17.7% |
| `EXDebugWndMgr` | 5 of 9 | 4 | 55.6% | 17.5% |
| `XTrigger_PL_Batman` | 4 of 5 | 1 | 80.0% | 30.7% |
| `XProjectileHoming` | 3 of 5 | 2 | 60.0% | 7.7% |
| `XAnimIcon` | 14 of 17 | 3 | 82.4% | 45.8% |
| `EX6DWorldCollisionConstraint` | 0 of 1 | 1 | 0.0% | 0.0% |
| `MXBoundsBox` | 2 of 4 | 2 | 50.0% | 18.4% |
| `EXItemAnimator_DynLight` | 8 of 11 | 3 | 72.7% | 18.0% |
| `AsyncFile` | 8 of 13 | 5 | 61.5% | 28.4% |
| `XStaticFiles` | 5 of 9 | 4 | 55.6% | 35.3% |
| `radix_sort` | 0 of 4 | 4 | 0.0% | 0.0% |
| `XDCmd_PlayerCamRadius` | 5 of 6 | 1 | 83.3% | 11.5% |
| `XEnemySpeech` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XFileInfo` | 3 of 7 | 4 | 42.9% | 20.5% |
| `XItemHandler_PickupCollecting` | 4 of 6 | 2 | 66.7% | 9.5% |
| `EXWidgetText` | 9 of 14 | 5 | 64.3% | 25.2% |
| `XCtrlRepBar` | 8 of 10 | 2 | 80.0% | 43.8% |
| `XCtrlGroup` | 5 of 7 | 2 | 71.4% | 13.0% |
| `XCtrlEnemyHealth` | 5 of 8 | 3 | 62.5% | 23.8% |
| `EXStatsWnd` | 9 of 11 | 2 | 81.8% | 47.4% |
| `EXMaths::vec_xyzw` | 2 of 5 | 3 | 40.0% | 5.1% |
| `XCtrlRACReputation` | 7 of 8 | 1 | 87.5% | 33.4% |
| `EXMapPlacement` | 3 of 7 | 4 | 42.9% | 11.5% |
| `XItemHandler_Pickup` | 7 of 12 | 5 | 58.3% | 33.3% |
| `EXFileLoadActivity` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XETCircle` | 4 of 7 | 3 | 57.1% | 19.7% |
| `EXTexSwapInfo` | 5 of 9 | 4 | 55.6% | 29.4% |
| `XCtrlScreenFade` | 8 of 12 | 4 | 66.7% | 44.7% |
| `EXItemAnimator` | 42 of 49 | 7 | 85.7% | 70.9% |
| `EXSwooshSysMgr` | 10 of 12 | 2 | 83.3% | 52.4% |
| `XETFountain` | 8 of 10 | 2 | 80.0% | 36.3% |
| `XCtrlTarget` | 7 of 9 | 2 | 77.8% | 36.6% |
| `XTrigger_Phs_Wind` | 6 of 8 | 2 | 75.0% | 32.8% |
| `XCtrlVulnBar` | 10 of 11 | 1 | 90.9% | 52.7% |
| `EnemyTweaks` | 3 of 4 | 1 | 75.0% | 15.6% |
| `XCollisionType` | 1 of 5 | 4 | 20.0% | 9.9% |
| `XCtrlIcon` | 8 of 10 | 2 | 80.0% | 29.4% |
| `XEnemyVisionRangeLOS` | 2 of 4 | 2 | 50.0% | 6.2% |
| `EX6DContactGroup` | 3 of 8 | 5 | 37.5% | 28.2% |
| `EXApp` | 5 of 6 | 1 | 83.3% | 22.3% |
| `PSIStream` | 14 of 17 | 3 | 82.4% | 59.3% |
| `XItemHandler_Cloth` | 7 of 9 | 2 | 77.8% | 40.1% |
| `XDCmd_PlaySound` | 6 of 7 | 1 | 85.7% | 23.2% |
| `XCtrlLoadAnim` | 9 of 11 | 2 | 81.8% | 41.0% |
| `EXTriangle` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XTrigger_TR_Hurtzone` | 3 of 4 | 1 | 75.0% | 14.4% |
| `XTrigger_OB_DroneCar` | 5 of 7 | 2 | 71.4% | 17.2% |
| `EXLightFlareManager` | 3 of 6 | 3 | 50.0% | 13.9% |
| `XETSineWave` | 5 of 7 | 2 | 71.4% | 24.0% |
| `XCtrlObjectStats` | 9 of 10 | 1 | 90.0% | 50.9% |
| `XTrigger_OB_ChasingCar` | 5 of 7 | 2 | 71.4% | 17.5% |
| `EXPlane` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XContextData` | 6 of 8 | 2 | 75.0% | 30.7% |
| `XCtrlCrash` | 9 of 10 | 1 | 90.0% | 50.7% |
| `XDynamicCmdList` | 9 of 13 | 4 | 69.2% | 54.0% |
| `EXWatcher` | 9 of 13 | 4 | 69.2% | 45.4% |
| `EXBoundsBox3` | 2 of 4 | 2 | 50.0% | 23.8% |
| `EXBaseTexture` | 5 of 10 | 5 | 50.0% | 14.2% |
| `EXPVarClothEdge` | 1 of 2 | 1 | 50.0% | 13.7% |
| `XTrigger_OB_Helicopter` | 5 of 7 | 2 | 71.4% | 20.7% |
| `XItemHandler_HangTrapRope` | 5 of 6 | 1 | 83.3% | 31.2% |
| `XCtrlTextBox` | 9 of 11 | 2 | 81.8% | 33.8% |
| `XTrigger_OB_Path` | 6 of 8 | 2 | 75.0% | 46.4% |
| `EXDebugWnd` | 5 of 8 | 3 | 62.5% | 26.2% |
| `XTrigger_TR_PreloadCutscene` | 6 of 8 | 2 | 75.0% | 56.8% |
| `EXBaseApp` | 32 of 37 | 5 | 86.5% | 68.8% |
| `EXLineSeg` | 2 of 3 | 1 | 66.7% | 34.1% |
| `XClothPhysics` | 12 of 15 | 3 | 80.0% | 62.3% |
| `XCtrlBGBox3` | 8 of 11 | 3 | 72.7% | 48.6% |
| `XDebug` | 2 of 4 | 2 | 50.0% | 22.8% |
| `EXGrabPointTemp` | 1 of 4 | 3 | 25.0% | 15.0% |
| `XEnemyAI_Ninja` | 12 of 14 | 2 | 85.7% | 65.6% |
| `XTrigger_TR_PreloadCharacter` | 6 of 7 | 1 | 85.7% | 49.1% |
| `EXGeoEntity_InfoArray` | 2 of 4 | 2 | 50.0% | 25.8% |
| `EXGeoPlacement` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XButtonSup` | 26 of 29 | 3 | 89.7% | 72.4% |
| `XTrigger_TR_RaceCheckPoint` | 2 of 4 | 2 | 50.0% | 19.0% |
| `XRigidBodyData` | 5 of 6 | 1 | 83.3% | 32.6% |
| `EX6DWheel` | 2 of 4 | 2 | 50.0% | 30.6% |
| `XTrigger_TR_CoverPoint` | 3 of 4 | 1 | 75.0% | 24.8% |
| `XAICombatStats` | 2 of 5 | 3 | 40.0% | 6.7% |
| `XETAlphaCycle` | 5 of 9 | 4 | 55.6% | 37.9% |
| `XBullet` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XTrigger_OB_Static_Effect` | 3 of 4 | 1 | 75.0% | 26.6% |
| `EXEmitter` | 6 of 10 | 4 | 60.0% | 22.3% |
| `XGPadStack` | 10 of 14 | 4 | 71.4% | 42.9% |
| `EXWidgetButton` | 2 of 5 | 3 | 40.0% | 12.5% |
| `XETShaky` | 4 of 7 | 3 | 57.1% | 24.0% |
| `XDynamicCmdBase` | 23 of 24 | 1 | 95.8% | 64.5% |
| `XInvStateSave` | 1 of 4 | 3 | 25.0% | 5.4% |
| `XEnemyAIBat` | 13 of 15 | 2 | 86.7% | 71.6% |
| `XItemHandler_ScriptFlashBang` | 6 of 8 | 2 | 75.0% | 30.2% |
| `XEnemyAI_NPC` | 2 of 4 | 2 | 50.0% | 9.7% |
| `XTrigger_TR_DistanceAction` | 2 of 3 | 1 | 66.7% | 14.4% |
| `XTrigger_TR_Duplicator` | 2 of 4 | 2 | 50.0% | 14.9% |
| `XETColourCycle` | 7 of 9 | 2 | 77.8% | 57.0% |
| `XItemHandler_Tilt` | 4 of 5 | 1 | 80.0% | 22.6% |
| `XTrigger_TR_Visible` | 4 of 5 | 1 | 80.0% | 50.0% |
| `XItemPhysics_BaseScript` | 6 of 9 | 3 | 66.7% | 27.9% |
| `EXMenu` | 7 of 9 | 2 | 77.8% | 58.0% |
| `BagOBufs` | 6 of 9 | 3 | 66.7% | 52.3% |
| `XReactionData` | 4 of 5 | 1 | 80.0% | 33.3% |
| `XRagdollData` | 4 of 5 | 1 | 80.0% | 27.4% |
| `gc_npatch` | 2 of 5 | 3 | 40.0% | 21.2% |
| `XVisHudObj` | 22 of 24 | 2 | 91.7% | 71.2% |
| `XGameController_Player` | 11 of 14 | 3 | 78.6% | 49.8% |
| `Doppler` | 3 of 5 | 2 | 60.0% | 44.2% |
| `EXGeoScript` | 3 of 4 | 1 | 75.0% | 5.6% |
| `XTrigger_Phs_Explosion` | 6 of 8 | 2 | 75.0% | 51.3% |
| `XEnemyVisionRange` | 2 of 4 | 2 | 50.0% | 9.9% |
| `XGameController_WalkToExit` | 13 of 14 | 1 | 92.9% | 38.1% |
| `XTrigger_CO_Pickup` | 4 of 5 | 1 | 80.0% | 37.9% |
| `XCharacterSpreadsheet` | 2 of 4 | 2 | 50.0% | 29.4% |
| `XEnemyBarkData` | 3 of 4 | 1 | 75.0% | 23.9% |
| `EXDynLight` | 1 of 3 | 2 | 33.3% | 24.3% |
| `XTrigger_TR_HelpText` | 6 of 8 | 2 | 75.0% | 51.9% |
| `XTrigger_TR_PreloadPlayer` | 5 of 7 | 2 | 71.4% | 42.6% |
| `XTrigger_OB_RachelTimer` | 6 of 7 | 1 | 85.7% | 31.7% |
| `XChildList` | 7 of 9 | 2 | 77.8% | 55.0% |
| `XDatumTemp` | 1 of 3 | 2 | 33.3% | 16.3% |
| `XTrigger_OB_RacingFireMissile` | 4 of 5 | 1 | 80.0% | 28.0% |
| `EXCapsule` | 1 of 2 | 1 | 50.0% | 5.5% |
| `XBatcapeList` | 4 of 5 | 1 | 80.0% | 30.1% |
| `XPhysicsSound` | 4 of 5 | 1 | 80.0% | 30.1% |
| `SXI_PathBASE` | 4 of 5 | 1 | 80.0% | 34.8% |
| `EXBaseGamePad` | 5 of 8 | 3 | 62.5% | 35.1% |
| `XItemAnimator_Datum` | 6 of 8 | 2 | 75.0% | 28.8% |
| `XTrigger_TR_TempAbility` | 4 of 5 | 1 | 80.0% | 60.8% |
| `XInfoBox` | 14 of 16 | 2 | 87.5% | 67.2% |
| `XCheatSystem` | 0 of 2 | 2 | 0.0% | 0.0% |
| `EXSoundListener` | 2 of 3 | 1 | 66.7% | 25.8% |
| `XPhysicsHandlerInterface` | 7 of 8 | 1 | 87.5% | 45.3% |
| `EXItemCtrl` | 17 of 19 | 2 | 89.5% | 45.7% |
| `XSurfaceTypes` | 4 of 5 | 1 | 80.0% | 33.0% |
| `XTrigger_TR_Preload` | 4 of 5 | 1 | 80.0% | 42.6% |
| `EXSoundManager` | 2 of 5 | 3 | 40.0% | 17.5% |
| `EXCollisionLayer` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XDCmd_WaterSplash` | 5 of 6 | 1 | 83.3% | 19.9% |
| `XTrigger_CO_Generic` | 4 of 5 | 1 | 80.0% | 61.1% |
| `EXGeoBaseAnimSkin` | 3 of 4 | 1 | 75.0% | 6.5% |
| `EXGeoPath` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XHudOverlay` | 4 of 5 | 1 | 80.0% | 37.6% |
| `XCtrlEnemyTarget` | 6 of 8 | 2 | 75.0% | 47.1% |
| `XMovieSubtitleData` | 3 of 4 | 1 | 75.0% | 29.6% |
| `EXRenderInfo` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XEffectMng` | 12 of 16 | 4 | 75.0% | 62.7% |
| `EXSoundHandle` | 1 of 2 | 1 | 50.0% | 13.3% |
| `XCtrlCommunicator` | 11 of 13 | 2 | 84.6% | 55.1% |
| `XTrigger_TR_MovePlayer` | 5 of 7 | 2 | 71.4% | 42.3% |
| `EXAllocator<_EXItemAnimatorAllocator>` | 1 of 3 | 2 | 33.3% | 11.5% |
| `EXAllocator<EXMenuItem>` | 1 of 3 | 2 | 33.3% | 11.5% |
| `EXAllocator<EXSoundHandle>` | 2 of 4 | 2 | 50.0% | 27.6% |
| `XCrashReportData` | 3 of 4 | 1 | 75.0% | 26.9% |
| `XCtrlExWnd` | 8 of 11 | 3 | 72.7% | 71.9% |
| `XCtrlFlash` | 9 of 10 | 1 | 90.0% | 70.0% |
| `XCtrlHudObj` | 14 of 17 | 3 | 82.4% | 75.6% |
| `XLipSyncData` | 3 of 4 | 1 | 75.0% | 27.3% |
| `EXItemAnimator_Sound` | 12 of 13 | 1 | 92.3% | 58.2% |
| `IFFReader` | 11 of 13 | 2 | 84.6% | 67.2% |
| `XItemHandler_WheelerMissile` | 4 of 6 | 2 | 66.7% | 31.2% |
| `EXPClothCollisionConstraint` | 0 of 1 | 1 | 0.0% | 0.0% |
| `RumbleEvent` | 2 of 4 | 2 | 50.0% | 51.7% |
| `XHudScriptWndList` | 1 of 3 | 2 | 33.3% | 14.5% |
| `EXBaseCamera` | 1 of 2 | 1 | 50.0% | 10.6% |
| `XItemPhysics_PressureSwitch` | 5 of 6 | 1 | 83.3% | 25.2% |
| `XTrigger_OB_Rotator` | 3 of 4 | 1 | 75.0% | 37.1% |
| `EXShadowTemp` | 0 of 2 | 2 | 0.0% | 0.0% |
| `_EXGeoCommonObjectDef` | 0 of 2 | 2 | 0.0% | 0.0% |
| `XEnvironment` | 17 of 18 | 1 | 94.4% | 69.7% |
| `EXAnimCacheEntry` | 2 of 4 | 2 | 50.0% | 8.6% |
| `SRagdollSetup` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XItemPhysics_RigidBody` | 8 of 10 | 2 | 80.0% | 55.4% |
| `XTrigger_Phs_CollisionGroup` | 4 of 6 | 2 | 66.7% | 44.9% |
| `XCtrlPButton` | 4 of 6 | 2 | 66.7% | 40.2% |
| `XReactionSystem` | 5 of 7 | 2 | 71.4% | 57.7% |
| `XDataScreen_Objs` | 6 of 8 | 2 | 75.0% | 58.8% |
| `XETTeletypeFade` | 8 of 10 | 2 | 80.0% | 60.0% |
| `EXHeightAdjuster` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XTrigger_PL_Batmobile` | 4 of 5 | 1 | 80.0% | 43.4% |
| `XDCmd_CollisionScript` | 5 of 6 | 1 | 83.3% | 38.8% |
| `cl_strips_count` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXBaseProjector` | 1 of 2 | 1 | 50.0% | 11.8% |
| `EXDataArray<XReaction, XReaction &>` | 6 of 7 | 1 | 85.7% | 60.2% |
| `EXGeoSectionFile` | 5 of 6 | 1 | 83.3% | 61.9% |
| `EXItemEnvView` | 2 of 4 | 2 | 50.0% | 24.4% |
| `EXGeoAnimLoadArray` | 7 of 9 | 2 | 77.8% | 58.7% |
| `EX6DDamageArea` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XCtrlIntroText` | 13 of 17 | 4 | 76.5% | 76.1% |
| `EXVector` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XEnemyAIKnife` | 10 of 11 | 1 | 90.9% | 77.6% |
| `XTrigger_FX_Precipitation` | 4 of 5 | 1 | 80.0% | 58.0% |
| `SWindModifier` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XTrigger_OB_Static` | 6 of 7 | 1 | 85.7% | 78.6% |
| `XButtState` | 4 of 5 | 1 | 80.0% | 30.3% |
| `EXStringArray` | 6 of 7 | 1 | 85.7% | 61.9% |
| `XFileSectionList` | 3 of 5 | 2 | 60.0% | 62.0% |
| `XItemHandler_RedBarrier` | 5 of 7 | 2 | 71.4% | 34.7% |
| `XLevelNetwork` | 5 of 7 | 2 | 71.4% | 53.2% |
| `EXHistogram` | 3 of 5 | 2 | 60.0% | 63.6% |
| `XZoneLink` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXGeoSpreadSheet` | 0 of 3 | 3 | 0.0% | 0.0% |
| `IOBufferManager` | 2 of 4 | 2 | 50.0% | 39.7% |
| `XGunInfo` | 2 of 3 | 1 | 66.7% | 23.2% |
| `XWeaponInfo` | 3 of 4 | 1 | 75.0% | 37.7% |
| `XBatProjectileSmokeGrenade` | 3 of 4 | 1 | 75.0% | 27.9% |
| `XSpreadSheet` | 8 of 9 | 1 | 88.9% | 65.9% |
| `XMapRopes` | 1 of 2 | 1 | 50.0% | 25.5% |
| `XItemSup` | 6 of 7 | 1 | 85.7% | 60.7% |
| `EXSortList` | 4 of 6 | 2 | 66.7% | 47.4% |
| `EXGeoAnimSkinHeader` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXItemAnimator_Particle` | 10 of 12 | 2 | 83.3% | 66.5% |
| `XRopePoint` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXDataArray<XDatumTemp, XDatumTemp &>` | 4 of 5 | 1 | 80.0% | 61.0% |
| `XCtrlPBAnimator` | 7 of 9 | 2 | 77.8% | 74.4% |
| `XGameText` | 9 of 10 | 1 | 90.0% | 71.3% |
| `XDCmd_SpawnDynamic` | 4 of 5 | 1 | 80.0% | 34.0% |
| `XTrajectory` | 1 of 2 | 1 | 50.0% | 43.2% |
| `XETFadeIn` | 7 of 9 | 2 | 77.8% | 64.9% |
| `XDCmd_SpawnScript` | 5 of 6 | 1 | 83.3% | 46.8% |
| `EXInfoTree` | 4 of 6 | 2 | 66.7% | 54.7% |
| `XTrigger_TR_Distance` | 3 of 4 | 1 | 75.0% | 79.3% |
| `XItemIcon` | 8 of 10 | 2 | 80.0% | 58.1% |
| `XItemHandler_ScriptGrenadeFlashBang` | 6 of 7 | 1 | 85.7% | 56.1% |
| `XIcon` | 7 of 9 | 2 | 77.8% | 71.0% |
| `XItemHandler_ScriptBase` | 12 of 13 | 1 | 92.3% | 90.1% |
| `EXAllocator<EXGeoFile>` | 1 of 2 | 1 | 50.0% | 20.0% |
| `EXBaseMemCard` | 14 of 16 | 2 | 87.5% | 64.2% |
| `EXWidgetCheckBox` | 3 of 5 | 2 | 60.0% | 54.3% |
| `EXInstanceManager` | 4 of 5 | 1 | 80.0% | 66.5% |
| `XTweakTrack` | 1 of 2 | 1 | 50.0% | 13.9% |
| `EXFlare` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XCtrlAnimIcon` | 6 of 7 | 1 | 85.7% | 53.2% |
| `EXAudio_VoiceManager` | 3 of 4 | 1 | 75.0% | 50.8% |
| `XTrigger_TR_RedBarrier` | 3 of 4 | 1 | 75.0% | 61.5% |
| `EXGeoNodeArray<EXGeoPath>` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXGeoNodeArray<EXGeoLight>` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XCtrlBGTextBox` | 4 of 5 | 1 | 80.0% | 49.0% |
| `XETRandomColour` | 6 of 7 | 1 | 85.7% | 64.2% |
| `XTrigger_TR_Timer` | 5 of 6 | 1 | 83.3% | 77.0% |
| `XTrigger_OB_DroneCarController` | 6 of 7 | 1 | 85.7% | 43.6% |
| `XHelpButton` | 7 of 9 | 2 | 77.8% | 67.3% |
| `XReactionInvestigationInfo` | 2 of 3 | 1 | 66.7% | 32.9% |
| `XGeoViewerWnd2` | 2 of 3 | 1 | 66.7% | 61.4% |
| `XTrigger_TR_MapSoundBank` | 3 of 4 | 1 | 75.0% | 56.0% |
| `EXAnimBaseInfo` | 2 of 3 | 1 | 66.7% | 39.3% |
| `XGamePad` | 8 of 10 | 2 | 80.0% | 73.1% |
| `EXGeoMapZoneEntity` | 6 of 7 | 1 | 85.7% | 81.3% |
| `EXProjector` | 3 of 4 | 1 | 75.0% | 41.0% |
| `XGPad` | 8 of 9 | 1 | 88.9% | 86.4% |
| `XStdButton` | 8 of 10 | 2 | 80.0% | 69.2% |
| `XETTeletype` | 10 of 11 | 1 | 90.9% | 81.5% |
| `EXGeoTexture` | 2 of 3 | 1 | 66.7% | 66.4% |
| `EXCloth2` | 2 of 3 | 1 | 66.7% | 34.8% |
| `XTrigger_TR_RacingLevelBarrier` | 3 of 4 | 1 | 75.0% | 50.0% |
| `GCFileManager` | 11 of 12 | 1 | 91.7% | 83.1% |
| `EX6DWheelInfo` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXArray<XMovieSubtitle, XMovieSubtitle &>` | 6 of 7 | 1 | 85.7% | 82.1% |
| `EXCloth2Base` | 2 of 3 | 1 | 66.7% | 56.2% |
| `XEnemyPersonalAttr` | 3 of 4 | 1 | 75.0% | 58.6% |
| `XReaction` | 7 of 8 | 1 | 87.5% | 78.2% |
| `XGameStats` | 7 of 8 | 1 | 87.5% | 88.0% |
| `EXAudio_Voice` | 13 of 14 | 1 | 92.9% | 85.8% |
| `XMovieInfo` | 2 of 3 | 1 | 66.7% | 46.5% |
| `XTrigger_FX_LensFlare` | 6 of 7 | 1 | 85.7% | 80.4% |
| `XTrigger_Phs_BatcapeCol` | 8 of 9 | 1 | 88.9% | 82.5% |
| `XInventoryInterface` | 8 of 9 | 1 | 88.9% | 76.1% |
| `EXMemCacheArray` | 2 of 3 | 1 | 66.7% | 71.8% |
| `EXEffectsSys` | 3 of 4 | 1 | 75.0% | 53.2% |
| `XCtrlProgram` | 5 of 7 | 2 | 71.4% | 41.4% |
| `XItemHandler_ScriptShockwave` | 6 of 7 | 1 | 85.7% | 64.2% |
| `EXGeoEntity_Info` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXItemRender_SkinInfo` | 2 of 3 | 1 | 66.7% | 56.3% |
| `EXClusterArray` | 2 of 3 | 1 | 66.7% | 59.2% |
| `GC_EXSfxCmd_Parser` | 2 of 3 | 1 | 66.7% | 36.7% |
| `XEffectEntity` | 21 of 23 | 2 | 91.3% | 84.1% |
| `XExplosionInfo` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XDCmd_FadeItem` | 5 of 6 | 1 | 83.3% | 78.2% |
| `XTrigger_TR_ReleasePlayer` | 1 of 2 | 1 | 50.0% | 22.2% |
| `EXItemRender_SkinAnimSection` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXBaseStats` | 1 of 3 | 2 | 33.3% | 31.7% |
| `EXItemAnimator_Collision` | 9 of 10 | 1 | 90.0% | 84.4% |
| `EXMemCardDlgWnd` | 3 of 4 | 1 | 75.0% | 83.8% |
| `XSFlash` | 2 of 3 | 1 | 66.7% | 51.9% |
| `EXScaleMatrix` | 0 of 1 | 1 | 0.0% | 0.0% |
| `PathMaster` | 5 of 6 | 1 | 83.3% | 80.2% |
| `cl_gc_ticks_var` | 2 of 3 | 1 | 66.7% | 67.1% |
| `IOBuffer` | 7 of 8 | 1 | 87.5% | 87.3% |
| `EXEffectsSysTag` | 4 of 5 | 1 | 80.0% | 88.3% |
| `XEnemyAnimInfo` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XSubFileInfo` | 1 of 2 | 1 | 50.0% | 54.3% |
| `EXScratchPad` | 1 of 2 | 1 | 50.0% | 32.3% |
| `XBaseGameController` | 16 of 18 | 2 | 88.9% | 74.4% |
| `XBD` | 5 of 6 | 1 | 83.3% | 80.6% |
| `MXFile` | 3 of 4 | 1 | 75.0% | 72.0% |
| `XEnemyAI_Berserker` | 5 of 6 | 1 | 83.3% | 89.4% |
| `XEnemyAI_Crane` | 3 of 4 | 1 | 75.0% | 72.7% |
| `XEnemyAI_Thomas` | 2 of 3 | 1 | 66.7% | 60.0% |
| `XHelpInterface` | 25 of 26 | 1 | 96.2% | 96.9% |
| `XTrigger_Phs` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XColInfo` | 2 of 3 | 1 | 66.7% | 73.8% |
| `EXFile` | 16 of 17 | 1 | 94.1% | 97.0% |
| `EXRect` | 0 of 1 | 1 | 0.0% | 0.0% |
| `EXGeoDebugHeader` | 0 of 1 | 1 | 0.0% | 0.0% |
| `XItemHandler_CameraHud` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XCamCarCrashInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XItemAnimator_Particle` | 8 of 8 | 0 | 100.0% | 100.0% |
| `XEnemyIDLookup` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XEnemyInterrogation` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XProjectileWithSmoke` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XProjectileCarrier` | 7 of 7 | 0 | 100.0% | 100.0% |
| `XBatProjectileElectroBatarang` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XBatProjectileHFTransponder` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XBatProjectileFlashBang` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XProjectilePersistantDamage` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XProjectileInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XHealthInterface` | 10 of 10 | 0 | 100.0% | 100.0% |
| `XHudScript` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XRACINGHUD` | 27 of 27 | 0 | 100.0% | 100.0% |
| `XCommonCtrl` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XButton` | 16 of 16 | 0 | 100.0% | 100.0% |
| `XCtrlSheet` | 7 of 7 | 0 | 100.0% | 100.0% |
| `XCtrlBGBox` | 9 of 9 | 0 | 100.0% | 100.0% |
| `XLevelData` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XNPCSoundData` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigHLData` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XPhysicsMaterialData` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XReactionEntity` | 3 of 3 | 0 | 100.0% | 100.0% |
| `SPhysicsSound` | 1 of 1 | 0 | 100.0% | 100.0% |
| `SCrashVehicleInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `SEnemyBark` | 1 of 1 | 0 | 100.0% | 100.0% |
| `SLipSync` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XSubtitleEntry` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XEffectEntityList` | 10 of 10 | 0 | 100.0% | 100.0% |
| `XEffectorBase` | 13 of 13 | 0 | 100.0% | 100.0% |
| `XEEChar` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XEEDummy` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XETFontColour` | 8 of 8 | 0 | 100.0% | 100.0% |
| `XETFontChange` | 7 of 7 | 0 | 100.0% | 100.0% |
| `XETPlaySpeech` | 8 of 8 | 0 | 100.0% | 100.0% |
| `XPosCtrl` | 28 of 28 | 0 | 100.0% | 100.0% |
| `XMallocScope` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XBaseScriptOverlay` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XHudSnapShot` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTimeStore` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XGenMessage` | 11 of 11 | 0 | 100.0% | 100.0% |
| `XItemHandler_CtrlScriptCom` | 9 of 9 | 0 | 100.0% | 100.0% |
| `XCtrlScriptCom` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XItemHandler_HudScriptButton` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XBatmanMemCardDlg` | 7 of 7 | 0 | 100.0% | 100.0% |
| `XMovieList` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XItemPhysics_Cloth` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemPhysics_AttachedCloth` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XPhysicsObject` | 11 of 11 | 0 | 100.0% | 100.0% |
| `XClothMng` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XLinkedEvent` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XDCmd_SpawnReaction` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XDCmd_DestroyItem` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemAnimator_EntityRope` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemPhysics_Path` | 8 of 8 | 0 | 100.0% | 100.0% |
| `InventoryItem` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XNodeSearchItem` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XBCWind` | 2 of 2 | 0 | 100.0% | 100.0% |
| `PathListItem` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XItemHandler_WheelerTrailer` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemPhysics_WheelerCar` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XState` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XItemLinkChange` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XItemAnimator_Script` | 7 of 7 | 0 | 100.0% | 100.0% |
| `CutScene_CameraInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `CutScene_GroupInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XStatRecord` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XErrorWnd` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptSplash` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptSmoke` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptExplode` | 7 of 7 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptWaterRipple` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptBatProjectile` | 8 of 8 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptEnemyMarker` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XGeoScriptEvent_SetMotionBlur` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XGeoScriptEvent_SetFocusBlur` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XGeoScriptEvent_SetExpansionBlur` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_Object` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_Context` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_DemoCamera` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_WaterHeight` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XItemHandler_ScriptUseItem` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XItemHandler_KillZone` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_PushBase` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XItemHandler_ZipLineHandle` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XItemHandler_HackLock` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XItemPhysics_Tilt` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTriggerDebug` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_TR` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_Distance_AutoDrive` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_Counter` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_Link` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_FileLoad` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_SavePoint` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_Darkness` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_HeatHaze` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_LoadMap` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_ReleaseMap` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_ForceLoad` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_ForceDeload` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_SaveScreen` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_RacingLevelJoin` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_Release` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_ReleaseCutscene` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_ReleaseCharacter` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_TR_PreloadFinalHits` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_WheelerCar` | 4 of 4 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_Tilt` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_Door` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_MO_Dummy` | 8 of 8 | 0 | 100.0% | 100.0% |
| `XTrigger_PL` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_Pushable` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_RotatingLever` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_UseItem` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_Conceal` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_WallPeek` | 3 of 3 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_Hacking` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_Peek` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XTrigger_Phs_Verlet` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XItemHandler_PickupStatic` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXCommonCamera` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXInterObjectTemp` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXSphere` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXEffectsSysMgr` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXEffectsSystems` | 11 of 11 | 0 | 100.0% | 100.0% |
| `EXFileInfoArray` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXGameSideInstructions` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXGeoCommonObject` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXGeoAnim` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXGeoAnimSkin` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXGeoInstanceEntity` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXGeoNavMeshEntity` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXGeoParticle` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXGeoFace` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXGeoXtraData` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGeoDebugStats` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXGeoEntityCachedDrawArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `ExNavValidationBase` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGeoFileDataBlock` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGeoAnimFile` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXGeoComplexRefObject` | 23 of 23 | 0 | 100.0% | 100.0% |
| `EXGeoSplitPath` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXBaseGeoTexture` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGeoTextureHeader` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGVInfoTreeWnd` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXHashCodeFile` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXBaseItem` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXItemAnimator_ForceFeedback` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXItemAnimatorQueue` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXFlipInfo` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXItemAnimator_Camera` | 12 of 12 | 0 | 100.0% | 100.0% |
| `EXMapZoneInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXItemCtrlStack` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXItemMapRef` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXItemHandler` | 10 of 10 | 0 | 100.0% | 100.0% |
| `EXItemPhysics` | 17 of 17 | 0 | 100.0% | 100.0% |
| `EXItemPhysicsExt` | 10 of 10 | 0 | 100.0% | 100.0% |
| `EXItemRender` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDListItem` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDList` | 8 of 8 | 0 | 100.0% | 100.0% |
| `EXLDListItem` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXLDList` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXODListItem` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXODList` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXMemLock` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXMenuItem` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EX6DObject` | 15 of 15 | 0 | 100.0% | 100.0% |
| `EX6DDamageModel` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EX6DConstraintType` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXPClothEdge` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXCloth2Manager` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EX6DVehicleInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXAngleAxis` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXRandClass` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXSoundTag` | 12 of 12 | 0 | 100.0% | 100.0% |
| `EXSoundDetailsFile` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXStateSaver` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXBaseTrigger` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXCluster` | 2 of 2 | 0 | 100.0% | 100.0% |
| `ex` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXAudioFile` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXGameFile` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXSoundBankFile` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXGDiData` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXGDiDataArray` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXGDiInstanceData` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXRenderEnv` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXResourceWnd` | 2 of 2 | 0 | 100.0% | 100.0% |
| `EXStats` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXMaths` | 1 of 1 | 0 | 100.0% | 100.0% |
| `gc_noise` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXAudio_Fader` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXAudio_SoundBank` | 2 of 2 | 0 | 100.0% | 100.0% |
| `SFXSamplePoolFiles` | 1 of 1 | 0 | 100.0% | 100.0% |
| `gc_bdl` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXCachedGeoEntity, EXCachedGeoEntity &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<unsigned long, unsigned long>` | 8 of 8 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXAllocatorBlock, EXAllocatorBlock &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<XTrigger *, XTrigger *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXArray<CycleInfo, CycleInfo &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXCloth2Particle, EXCloth2Particle &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXVector, EXVector &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXCloth2Edge, EXCloth2Edge &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<void *, void *>` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EX6DTwistInfo, EX6DTwistInfo &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXArray<unsigned long, unsigned long &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<XLockedBone, XLockedBone &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<XCapeLockInfo, XCapeLockInfo &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<XFileSectionItem, XFileSectionItem>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<XZoneNetwork *, XZoneNetwork *>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXCustomPSysData, EXCustomPSysData &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<RumbleEvent, RumbleEvent>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXItemAnimator *, EXItemAnimator *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XFlags` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXVector2` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EnvTrigInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXFILEINFO, EXFILEINFO &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<XItemPhysics_RopeBase *, XItemPhysics_RopeBase *>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XGunInfo, XGunInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XWeaponInfo, XWeaponInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XItem *, XItem *>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XAICombatPosition, XAICombatPosition &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<InventoryItem, InventoryItem &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<XPosCtrl *, XPosCtrl *>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XGenMessage *, XGenMessage *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<SWindModifier, SWindModifier &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXPoint` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XGPadButton` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XFadeInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XReactionInfoBase` | 2 of 2 | 0 | 100.0% | 100.0% |
| `XVisBaseData` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<XSoundModeInfo, XSoundModeInfo &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<XHudScriptButton *, XHudScriptButton *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<XHudScriptWnd *, XHudScriptWnd *>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XHudTextLineBreak, XHudTextLineBreak &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<XStringSearchReplace, XStringSearchReplace>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXLineInfo, EXLineInfo &>` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXArray<XDynamicCmdBase *, XDynamicCmdBase *>` | 8 of 8 | 0 | 100.0% | 100.0% |
| `EXArray<XLinkedEvent *, XLinkedEvent *>` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXDataArray<XRopePoint, XRopePoint &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<XRopeConstraint, XRopeConstraint &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<SImpulseInfo, SImpulseInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<XZoneLink, XZoneLink &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<XCrossPathInfo, XCrossPathInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<XZoneCollisionLink, XZoneCollisionLink &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<short, short>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXArray<XMapNetwork, XMapNetwork &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<CharacterInfo, CharacterInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<IdleInfo, IdleInfo &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<IdleProb, IdleProb &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXDatumTemp, EXDatumTemp &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXExtRenderInfo` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<int, int>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXCollisionType, EXCollisionType &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<XReactionItemIDMap, XReactionItemIDMap &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `XTriggerArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXArray<GEOSCRIPT_GEOOBJECT *, GEOSCRIPT_GEOOBJECT *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<XTrigger_TR_LOSBox *, XTrigger_TR_LOSBox *>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `XTrigger_CO_Grapple` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_RacingResetPosition` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_RacingCutsceneControl` | 1 of 1 | 0 | 100.0% | 100.0% |
| `XTrigger_OB_ZipLine` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXMemCacheBlock, EXMemCacheBlock &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<EXDebugTreeSection, EXDebugTreeSection &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<EXDebugTreeItem, EXDebugTreeItem &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<_EXGEOCOMMONOBJECTDEF, _EXGEOCOMMONOBJECTDEF &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXVector3` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXIKBodyInfo, EXIKBodyInfo &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<unsigned long, unsigned long &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXSwapBoneInfo, EXSwapBoneInfo &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXLegAdjuster, EXLegAdjuster &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXArray<EXHeadTracking, EXHeadTracking &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<EXMapZoneInfo, EXMapZoneInfo &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<EXMapPlacement, EXMapPlacement &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXArray<EXPlacementGroup, EXPlacementGroup &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXMapSubZoneInfoArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXZoneInfoArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXMapPlacementArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXPlacementGroupArray` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EX6DAnimInfo, EX6DAnimInfo &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXItemMapRef, EXItemMapRef &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXRect, EXRect &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXParticleSysData, EXParticleSysData &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<EX6DConstraintType, EX6DConstraintType &>` | 7 of 7 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXPVarClothEdge, EXPVarClothEdge &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXPClothCollisionConstraint, EXPClothCollisionConstraint &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXTexSwapEntry, EXTexSwapEntry &>` | 4 of 4 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXSoundFileEntry, EXSoundFileEntry &>` | 3 of 3 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXSwooshSysData, EXSwooshSysData &>` | 6 of 6 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXWatchItem, EXWatchItem &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `void DestructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int)` | 1 of 1 | 0 | 100.0% | 100.0% |
| `void ConstructElements<EXWidgetListBox::LBITEM>(EXWidgetListBox::LBITEM *, int)` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXArray<WIDGETSORTORDER, WIDGETSORTORDER &>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXArray<EXWIDGETINFO *, EXWIDGETINFO *&>` | 5 of 5 | 0 | 100.0% | 100.0% |
| `EXHeapSizes` | 1 of 1 | 0 | 100.0% | 100.0% |
| `gc_opt_tex` | 1 of 1 | 0 | 100.0% | 100.0% |
| `EXDataArray<EXInstanceEnv, EXInstanceEnv &>` | 4 of 4 | 0 | 100.0% | 100.0% |

## Every function that is left

| Address | Bytes | State | Name |
|---|---|---|---|
| 80003254 | 108 | library or unnamed, not attempted | `fn_80003254` |
| 800032C0 | 64 | library or unnamed, not attempted | `fn_800032C0` |
| 80003300 | 40 | library or unnamed, not attempted | `fn_80003300` |
| 80003334 | 304 | library or unnamed, not attempted | `fn_80003334` |
| 80003464 | 4 | library or unnamed, not attempted | `__init_vm` |
| 80003468 | 36 | library or unnamed, not attempted | `__init_hardware` |
| 80003538 | 1256 | near miss 50-90% | `XItemHandler_Camera::Initialise(void)` |
| 80003AC4 | 3224 | near miss 50-90% | `XItemHandler_Camera::DoUpdate(void)` |
| 8000475C | 576 | near miss 50-90% | `XItemHandler_Camera::CalculateUpVect(void)` |
| 80004A48 | 160 | near miss under 50% | `XItemHandler_Camera::CameraInterpVector(EXVector &, EXVector &, float)` |
| 80004AEC | 260 | near miss 50-90% | `XItemHandler_Camera::CheckControllerRotation(void)` |
| 80004C50 | 368 | near miss 90%+ | `XItemHandler_Camera::SetCameraMode(unsigned long)` |
| 80004DF4 | 120 | near miss under 50% | `XItemHandler_Camera::StartCameraShake(float, EXVector2 &, EXVector2 &)` |
| 80004E6C | 916 | no usable source yet | `XItemHandler_Camera::DoCameraShake(void)` |
| 80005200 | 736 | near miss 50-90% | `XItemHandler_Camera::DoRacingCameraShake(void)` |
| 800054E0 | 1320 | near miss 50-90% | `XItemHandler_Camera::CameraReset(float, signed char, float)` |
| 80005BD0 | 676 | near miss 50-90% | `XItemHandler_Camera::FindSafeThirdPersonAngle(float)` |
| 80005EBC | 248 | near miss 50-90% | `XItemHandler_Camera::DoZoneNotLoadedCheck(void)` |
| 8000603C | 636 | no usable source yet | `XItemHandler_Camera::FindCameraPosOnPath(EXGeoPath *, EXVector &)` |
| 800062B8 | 1752 | near miss under 50% | `XItemHandler_Camera::FindCameraPosOnPathSegment(EXGeoPathNode *, EXGeoPathNode *, EXGeoPathNode *, EXGeoPathNode *, EXGeoPathNode *, EXVector &)` |
| 80006990 | 572 | near miss 50-90% | `XItemHandler_Camera::StdRaycast(unsigned char)` |
| 80006BCC | 3544 | near miss 50-90% | `XItemHandler_Camera::DoCameraCollision(void)` |
| 800079A4 | 3136 | near miss 50-90% | `XItemHandler_Camera::Adjust3rdPersonCamera(void)` |
| 800085E4 | 4924 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_Normal(void)` |
| 80009924 | 1084 | near miss 50-90% | `XItemHandler_Camera::DoStationaryCollision(EXRayCastTemp &)` |
| 80009D60 | 2068 | near miss 90%+ | `XItemHandler_Camera::DoMovingCollision(EXRayCastTemp &, EXVector &)` |
| 8000A574 | 364 | near miss 50-90% | `XItemHandler_Camera::DoCameraTilt(void)` |
| 8000A6E0 | 588 | near miss 90%+ | `XItemHandler_Camera::DoCollisionLeftRight(float &)` |
| 8000A92C | 712 | near miss 90%+ | `XItemHandler_Camera::DoCollisionUpDown(float &)` |
| 8000ABF4 | 868 | near miss 50-90% | `XItemHandler_Camera::GetPlayerLookPoint(void)` |
| 8000AF58 | 3044 | no usable source yet | `XItemHandler_Camera::GetCameraStickValues(signed char)` |
| 8000BB3C | 1292 | near miss 50-90% | `XItemHandler_Camera::ProcessGroundAndRoof(void)` |
| 8000C048 | 1372 | near miss 50-90% | `XItemHandler_Camera::SetNewCameraHighlight(XTrigger *)` |
| 8000C5DC | 1664 | no usable source yet | `XItemHandler_Camera::GetPlayerLookatDistance(void)` |
| 8000CC5C | 684 | near miss 50-90% | `XItemHandler_Camera::ApplyCameraTweaks(void)` |
| 8000CF08 | 1896 | near miss 50-90% | `XItemHandler_Camera::DoCameraPhysics(void)` |
| 8000D71C | 1932 | near miss 50-90% | `XItemHandler_Camera::DoCombatCamera(void)` |
| 8000DEA8 | 808 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_Conversation(void)` |
| 8000E1D0 | 3272 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_Cutscene(void *, EXItemAnimator_Camera *, unsigned char)` |
| 8000EE98 | 1924 | near miss 50-90% | `XItemHandler_Camera::SetupCamera_DynamicLook(unsigned long, XItem *, XItem *)` |
| 8000F6C8 | 1604 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_DynamicLookMove(void)` |
| 8000FD0C | 884 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_DynamicLook(void)` |
| 80010148 | 472 | near miss 50-90% | `XItemHandler_Camera::PlayerCameraPos(void)` |
| 80010320 | 2380 | near miss under 50% | `XItemHandler_Camera::CalculateCameraAngles(void)` |
| 80010D3C | 116 | near miss 90%+ | `XItemHandler_Camera::PlayerFallingCheck(float, float)` |
| 80011024 | 1356 | near miss 50-90% | `XItemHandler_Camera::SetupNewCameraMode(unsigned long, signed char, XItem *)` |
| 80011570 | 348 | near miss 50-90% | `XItemHandler_Camera::CutsceneToNormal(float)` |
| 8001177C | 196 | near miss 90%+ | `XItemHandler_Camera::DoMotionBlur(void)` |
| 80011878 | 824 | near miss 50-90% | `XItemHandler_Camera::DoShadowCast(void)` |
| 80011D08 | 576 | near miss 50-90% | `XItemHandler_Camera::DoHandyCamEffect(void)` |
| 8001226C | 612 | near miss 50-90% | `XItemHandler_Camera::SetTweenFromCut(float)` |
| 800124F8 | 2572 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_TweenToNormal(void)` |
| 80012F04 | 1372 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_TweenFinalToNormal(void)` |
| 80013460 | 892 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_TweenToPath(void)` |
| 800137DC | 1784 | no usable source yet | `XItemHandler_Camera::UpdateCamera_TweenToTracking(void)` |
| 80013ED4 | 2068 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_Tracking(void)` |
| 800146E8 | 1028 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_Path(void)` |
| 80014AEC | 864 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_LookAt(void)` |
| 80014E50 | 3044 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_Climbing(void)` |
| 80015A34 | 1708 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_GrapplePoint(void)` |
| 800160E0 | 316 | near miss 50-90% | `XItemHandler_Camera::CalcGeneralHeightAndDistance(void)` |
| 8001621C | 6184 | no usable source yet | `XItemHandler_Camera::UpdateCamera_Ledge(void)` |
| 80017A44 | 1700 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_RemoteControl(void)` |
| 800180E8 | 800 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_Grapple(void)` |
| 80018408 | 1012 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_EnemyZoom(void)` |
| 800187FC | 1256 | near miss 90%+ | `XItemHandler_Camera::DoRacingUpdate(void)` |
| 80018D24 | 3408 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_CarNormal(void)` |
| 80019A74 | 916 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_CarFirstPerson(void)` |
| 80019E0C | 200 | library or unnamed, not attempted | `fn_80019E0C` |
| 80019ED4 | 36 | library or unnamed, not attempted | `fn_80019ED4` |
| 80019EF8 | 3200 | near miss under 50% | `XItemHandler_Camera::UpdateCamera_CarCrash(void)` |
| 8001AB78 | 1324 | near miss 50-90% | `XItemHandler_Camera::UpdateCamera_CarFail(void)` |
| 8001B0A4 | 148 | near miss 50-90% | `XItemHandler_Camera::RemoveCrashItem(XItem *)` |
| 8001B138 | 492 | near miss 50-90% | `XItemHandler_Camera::InitialiseCrashEffects(float)` |
| 8001B324 | 1052 | no usable source yet | `XItemHandler_Camera::AddCrashItem(XItem *, signed char)` |
| 8001B740 | 104 | near miss 50-90% | `XItemHandler_Camera::InitialiseCarCrashCamera(void)` |
| 8001B7CC | 552 | near miss 50-90% | `XItemHandler_Camera::KillCrashCamera(signed char)` |
| 8001BA1C | 4 | library or unnamed, not attempted | `fn_8001BA1C` |
| 8001BA38 | 44 | library or unnamed, not attempted | `fn_8001BA38` |
| 8001BB60 | 140 | near miss 50-90% | `XParticleSys::XParticleSys(void)` |
| 8001BC44 | 500 | near miss 50-90% | `XParticleSys::InitialUpdate(EXItemAnimator *)` |
| 8001BE38 | 1100 | near miss 50-90% | `XParticleSys::NormalUpdate(EXItemAnimator *)` |
| 8001C284 | 1628 | no usable source yet | `XParticleSys::ParticleCollision(XItem *, EXBoundsBox &, EXParticle **, unsigned long)` |
| 8001C8E0 | 336 | near miss 50-90% | `XParticleSys::CreateParticle(EXVector &, EXMatrix &)` |
| 8001CB50 | 224 | near miss 50-90% | `XParticleSys::SetEmitterPosition(EXItemAnimator *, unsigned long)` |
| 8001CC30 | 2228 | near miss under 50% | `XParticleSys::UpdateParticles(EXGeoParticle *)` |
| 8001D5FC | 1084 | near miss 50-90% | `XItemHandler_Footprint::CastToFloor(EXVector, float)` |
| 8001DA38 | 904 | near miss under 50% | `XItemHandler_Footprint::CalcPlaneMatrix(EXVector &, EXVector &, EXVector &)` |
| 8001DDC0 | 276 | near miss 90%+ | `XFSEffects::XFSEffects(void)` |
| 8001DED4 | 692 | no usable source yet | `XFSEffects::ResetTriggerEffects(void)` |
| 8001E188 | 4148 | near miss 50-90% | `XFSEffects::DoEffects(void)` |
| 8001F234 | 504 | near miss 50-90% | `XFSEffects::SetupExpansionBlur(void)` |
| 8001F734 | 100 | near miss 90%+ | `XFSEffects::SetTriggerNoise(XGeoScriptEvent_SetNoise *)` |
| 8001F804 | 1112 | near miss 50-90% | `XFSEffects::SetTriggerBloom(XGeoScriptEvent_SetBloom *)` |
| 8001FC5C | 224 | near miss 90%+ | `XFSEffects::SetTriggerSlowMotion(XGeoScriptEvent_SetSlowMotion *)` |
| 8001FD3C | 164 | near miss 50-90% | `XFSEffects::SetTriggerSlowMotion(float, float)` |
| 8001FEF8 | 404 | near miss 50-90% | `XFSEffects::SetTriggerExpansionBlur(XGeoScriptEvent_SetExpansionBlur *)` |
| 800200B4 | 416 | near miss 90%+ | `XFSEffects::TakeSnapShot(XEffectSnapshot &)` |
| 80020420 | 68 | near miss 50-90% | `XItemHandler_Precipitation::IsRain(void)` |
| 80020474 | 128 | near miss 50-90% | `XItemHandler_Precipitation::XItemHandler_Precipitation(void)` |
| 80020570 | 960 | near miss under 50% | `XItemHandler_Precipitation::AddTrigger(XTrigger *, signed char)` |
| 800209E8 | 1084 | near miss 50-90% | `XItemHandler_Precipitation::CheckWeatherPoint(EXVector &, float &, unsigned long &)` |
| 80020ED0 | 1096 | near miss 50-90% | `XItemHandler_Precipitation::DoUpdate(void)` |
| 80021318 | 1120 | near miss under 50% | `XItemHandler_Precipitation::DoGroundEffects(void)` |
| 80021778 | 104 | near miss 50-90% | `XItemHandler_Precipitation::DeleteParticleSystem(unsigned char)` |
| 80021864 | 508 | near miss 50-90% | `XWeatherParticleSys::CreateParticle(EXVector &, EXMatrix &)` |
| 80021A60 | 604 | near miss 50-90% | `XWeatherParticleSys::GetNewParticlePosn(EXVector &, EXVector &, EXMatrix &)` |
| 80021CBC | 2240 | near miss under 50% | `XWeatherParticleSys::CreateParticleAtPosn(EXVector &, EXMatrix &, signed char, signed char)` |
| 8002257C | 1804 | near miss 50-90% | `XWeatherParticleSys::CalculateInitialParticleSettings(XWeatherParticle *)` |
| 80022C88 | 3492 | no usable source yet | `XWeatherParticleSys::UpdateParticles(EXGeoParticle *)` |
| 80023AB4 | 816 | near miss 50-90% | `XItemHandler_Precipitation::DoSoundEffects(void)` |
| 80023DE4 | 340 | library or unnamed, not attempted | `fn_80023DE4` |
| 80024018 | 44 | library or unnamed, not attempted | `fn_80024018` |
| 80024044 | 164 | near miss under 50% | `XEnemyPersonalAttr::XEnemyPersonalAttr(void)` |
| 80024240 | 860 | near miss 50-90% | `XItemHandler_Enemy::XItemHandler_Enemy(void)` |
| 80024824 | 552 | near miss 50-90% | `XItemHandler_Enemy::Initialise(void)` |
| 80024A4C | 1652 | near miss 50-90% | `XItemHandler_Enemy::SetAnim(unsigned short, float, float, unsigned long)` |
| 800250C0 | 748 | near miss 50-90% | `XItemHandler_Enemy::CheckModeChange(unsigned long)` |
| 800253AC | 796 | near miss 50-90% | `XItemHandler_Enemy::ForceModeChange(unsigned long)` |
| 800258C8 | 972 | near miss 50-90% | `XItemHandler_Enemy::OverrideInitialAnim(unsigned short)` |
| 80025C94 | 408 | near miss 90%+ | `XItemHandler_Enemy::SetCurrentAnimFrame(float, signed char, signed char)` |
| 80025E2C | 164 | near miss 90%+ | `XItemHandler_Enemy::GetCurrentAnimFrame(void)` |
| 80025ED0 | 992 | near miss 50-90% | `XItemHandler_Enemy::CalculateNumAnimations(void)` |
| 80026460 | 292 | near miss 90%+ | `XItemHandler_Enemy::GetTalkAnimation(void)` |
| 80026584 | 4680 | no usable source yet | `XItemHandler_Enemy::DoUpdate(void)` |
| 80027874 | 196 | near miss 50-90% | `XItemHandler_Enemy::GetWallAvoidanceAngle(void)` |
| 80027938 | 6288 | no usable source yet | `XItemHandler_Enemy::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 800291C8 | 664 | near miss 90%+ | `XItemHandler_Enemy::ReverseScriptCmdEvent(unsigned long)` |
| 800296E8 | 496 | near miss 90%+ | `XItemHandler_Enemy::HitByObject(XItemHandler *, float, signed char, signed char, signed char)` |
| 800298D8 | 316 | near miss 50-90% | `XItemHandler_Enemy::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 80029C0C | 1520 | no usable source yet | `XItemHandler_Enemy::SetupHit(XReaction_HitZoneCollision &)` |
| 8002A440 | 316 | near miss 50-90% | `XItemHandler_Enemy::GameScriptSetAnim(unsigned long)` |
| 8002A5BC | 172 | no usable source yet | `XItemHandler_Enemy::GameScriptSetBlendDepth(unsigned long, unsigned long)` |
| 8002AAC4 | 252 | near miss 50-90% | `XItemHandler_Enemy::SetTargetItem(XItem *)` |
| 8002ABC0 | 128 | near miss 50-90% | `XItemHandler_Enemy::SetTargetItem(XItem *, long &)` |
| 8002AD34 | 332 | near miss 50-90% | `XItemHandler_Enemy::GameScriptFacePathNode(unsigned long, unsigned long)` |
| 8002AE80 | 324 | near miss 50-90% | `XItemHandler_Enemy::GameScriptTurnToPathNode(unsigned long, unsigned long)` |
| 8002B0B8 | 200 | near miss 90%+ | `XItemHandler_Enemy::SetAnimDepth(float, float, unsigned long)` |
| 8002B1C8 | 336 | near miss 50-90% | `XItemHandler_Enemy::AngleFromFrameDepth(unsigned long)` |
| 8002B574 | 256 | near miss 90%+ | `XItemHandler_Enemy::CalculateInterpAndSpeed(EXVector &, float, float &, float &, float, float)` |
| 8002B6DC | 120 | near miss 90%+ | `XItemHandler_Enemy::SetHeadTrackLimits(float, float)` |
| 8002B754 | 632 | near miss 50-90% | `XItemHandler_Enemy::UpdateHeadTracking(void)` |
| 8002B9CC | 1936 | near miss under 50% | `XItemHandler_Enemy::DoImpassableCollision(void)` |
| 8002C15C | 1184 | no usable source yet | `XItemHandler_Enemy::AssessThreatLevel(XItem *, float, float &, unsigned long &)` |
| 8002CBCC | 1020 | near miss 50-90% | `XItemHandler_Enemy::ScriptAnimator_Camera(EXItemAnimator *, EXGeoScript *, GEOSCRIPT_CAMERA *, EXItemAnimator_Camera *)` |
| 8002CFC8 | 424 | near miss 50-90% | `XItemHandler_Enemy::ScriptAnimator_Delete(EXItemAnimator *, EXScriptThread *)` |
| 8002D170 | 1052 | near miss 50-90% | `XItemHandler_Enemy::SetupSkins(CharacterInfo *)` |
| 8002D58C | 828 | near miss 50-90% | `XItemHandler_Enemy::EnableRagDoll(signed char, signed char, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)` |
| 8002D8C8 | 1352 | near miss 50-90% | `XItemHandler_Enemy::StartEnemyBark(unsigned long)` |
| 8002DE10 | 436 | near miss 50-90% | `XItemHandler_Enemy::SwitchToSecondaryWeapon(void)` |
| 8002E054 | 472 | near miss 50-90% | `XItemHandler_DummyEnemy::DoUpdate(void)` |
| 8002E22C | 1320 | no usable source yet | `XItemHandler_DummyEnemy::CanSee(XItem *)` |
| 8002E780 | 172 | near miss 50-90% | `XGameController_Enemy::Initialize(void)` |
| 8002E82C | 1800 | near miss 90%+ | `XGameController_Enemy::Initialize(XEnemyType *, XTrigger_MO_Enemy *)` |
| 8002EF34 | 340 | near miss 50-90% | `XGameController_Enemy::CreatePhysics(void)` |
| 8002F930 | 688 | near miss 50-90% | `XEnemyAI::XEnemyAI(XGameController_Enemy *)` |
| 8002FC6C | 1704 | near miss 90%+ | `XEnemyAI::Update(void)` |
| 80030454 | 1796 | near miss 90%+ | `XEnemyAI::DetermineStatus(void)` |
| 80030B58 | 196 | near miss 50-90% | `XEnemyAI::DetermineSubStatus(void)` |
| 80030DD8 | 400 | near miss 50-90% | `XEnemyAI::DetermineFrameDepth(void)` |
| 80030F68 | 380 | no usable source yet | `XEnemyAI::DetermineBehaviour(void)` |
| 800310E4 | 340 | near miss 90%+ | `XEnemyAI::DetermineDeadBehaviour(void)` |
| 80031238 | 836 | near miss 90%+ | `XEnemyAI::PostUpdate(void)` |
| 8003157C | 1608 | no usable source yet | `XEnemyAI::GetAttackMode(XItemHandler *, signed char)` |
| 80031BD0 | 324 | near miss 50-90% | `XEnemyAI::GetIdleAnimation(void)` |
| 80031DA4 | 488 | near miss 50-90% | `XEnemyAI::GetHitAnimation(XReaction_HitZoneCollision &)` |
| 80031F8C | 192 | near miss 90%+ | `XEnemyAI::GetStrafeAnimation(signed char, float *)` |
| 80032138 | 736 | near miss 50-90% | `XEnemyAI::GetHitStunnedAnimation(XReaction_HitZoneCollision &)` |
| 800326A0 | 544 | near miss 90%+ | `XEnemyAI::ShadowCast(signed char, EXVector *, EXVector *, float, float)` |
| 80032A28 | 164 | near miss 50-90% | `XEnemyAI::GetShadowPlane(unsigned char, unsigned char)` |
| 80032ACC | 272 | near miss 50-90% | `XEnemyAI::LimitAngleToAttackAngle(float)` |
| 80032BF4 | 608 | near miss 50-90% | `XEnemyAI::DetermineGuardState(void)` |
| 80032E54 | 1576 | near miss 50-90% | `XEnemyAI::IntelligentTarget(XItemHandler *, unsigned long, float)` |
| 8003347C | 400 | near miss 90%+ | `XEnemyAI::GetRandomDatumOffset(XItemHandler *)` |
| 8003360C | 92 | near miss 50-90% | `XEnemyAI::RetreatAfterAttack(void)` |
| 80033668 | 92 | near miss 50-90% | `XEnemyAI::RetreatAfterHit(void)` |
| 80033758 | 1740 | near miss 50-90% | `XEnemyAI::LaunchProjectileV(XProjectileInfo *)` |
| 80033E24 | 576 | near miss 90%+ | `XEnemyAI::FrameDepthToTarget(EXVector &, unsigned long, signed char)` |
| 80034064 | 340 | near miss 90%+ | `XEnemyAI::FrameDepthToTarget(EXVector &, float, float, unsigned long)` |
| 80034534 | 2464 | near miss 50-90% | `XEnemyAI::DetermineTarget(void)` |
| 80034F38 | 268 | near miss 90%+ | `XEnemyAI::UseNavigationAids(void)` |
| 80035044 | 796 | near miss 50-90% | `XEnemyAI::CanProcessReaction(XItem *, XReaction *)` |
| 80035360 | 404 | near miss 50-90% | `XEnemyAI::SetupInvestigation(EXVector &)` |
| 800354F4 | 332 | near miss 50-90% | `XEnemyAI::EndInvestigation(signed char)` |
| 80035640 | 204 | near miss 50-90% | `XEnemyAI::RequestAssistance(float, float)` |
| 8003581C | 464 | near miss 50-90% | `XEnemyAI::AdvanceAttackStage(void)` |
| 800359EC | 1388 | near miss under 50% | `AI_ProcessReaction(XItem *, XReaction *, void *)` |
| 80035FAC | 704 | near miss 50-90% | `XEnemyMobility::XEnemyMobility(XGameController_Enemy *, unsigned long)` |
| 800363C4 | 980 | near miss 50-90% | `XEnemyMobility::GetGamePad(float *, float *, float *, float *)` |
| 80036798 | 248 | near miss 50-90% | `XEnemyMobility::SetTarget(unsigned long, EXVector *, XItem *)` |
| 80036890 | 2320 | no usable source yet | `XEnemyMobility::GotoTarget(signed char)` |
| 800371A0 | 436 | near miss under 50% | `XEnemyMobility::GetNearestNodeTo(EXVector &, long *)` |
| 80037354 | 1448 | near miss under 50% | `XEnemyMobility::TargetNearestNodeToItem(XItem *)` |
| 800378FC | 696 | near miss 50-90% | `XEnemyMobility::Follow(void)` |
| 80037BB4 | 440 | near miss 90%+ | `XEnemyMobility::CalcNextPathNode(void)` |
| 80037D6C | 452 | near miss 90%+ | `XEnemyMobility::CheckForJump(void)` |
| 80037F30 | 84 | near miss 50-90% | `XEnemyVision::CreateObject(void)` |
| 80037F84 | 104 | near miss 50-90% | `XEnemyVisionLOS::CreateObject(void)` |
| 80037FEC | 104 | near miss 50-90% | `XEnemyVisionRange::CreateObject(void)` |
| 80038054 | 104 | near miss 50-90% | `XEnemyVisionRangeLOS::CreateObject(void)` |
| 800380BC | 104 | near miss 50-90% | `XEnemyVisionRaycast::CreateObject(void)` |
| 80038124 | 380 | near miss 50-90% | `XEnemyVision::XEnemyVision(XGameController_Enemy *)` |
| 800382A0 | 5244 | no usable source yet | `XEnemyVision::GetAvoidanceAngle(float)` |
| 800397F4 | 2440 | no usable source yet | `XEnemyVisionLOS::CanSee(XItem *)` |
| 8003A17C | 480 | near miss under 50% | `XEnemyVisionRange::CanSee(XItem *)` |
| 8003A35C | 872 | near miss 50-90% | `XEnemyVisionRangeLOS::CanSee(XItem *)` |
| 8003A724 | 1924 | no usable source yet | `XEnemyVisionRaycast::CanSee(XItem *)` |
| 8003AEB4 | 992 | near miss under 50% | `EnemyTweaks::Apply(void)` |
| 8003B340 | 236 | near miss 50-90% | `XFearFactor::XFearFactor(void)` |
| 8003B42C | 136 | near miss 50-90% | `XFearFactor::operator=(XFearFactor &)` |
| 8003B500 | 352 | near miss 90%+ | `XFearFactor::Update(void)` |
| 8003B660 | 176 | near miss 50-90% | `XFearFactor::SetFear(float)` |
| 8003B710 | 312 | near miss 50-90% | `XFearFactor::IncFear(float)` |
| 8003B880 | 1028 | no usable source yet | `XFearFactor::StateChanged(unsigned long, unsigned long)` |
| 8003BCEC | 208 | near miss 90%+ | `XFearFactor::GetStateChangeAnimation(unsigned long, unsigned long)` |
| 8003BEA8 | 372 | near miss 90%+ | `XFearFactor::ProcessBlind(XReaction_Vision_Blind *, XItem *)` |
| 8003C01C | 572 | no usable source yet | `XFearFactor::ProcessStunned(XReaction *, XItem *, unsigned long)` |
| 8003C258 | 856 | no usable source yet | `XFearFactor::ProcessHitZoneReaction(XReaction_HitZoneCollision *)` |
| 8003C5B0 | 348 | no usable source yet | `XFearFactor::ProcessEnemyDeathReaction(XItem *, unsigned long)` |
| 8003CC6C | 84 | near miss 90%+ | `XEnemyAnimInfo::Convert(unsigned long, unsigned long, unsigned long)` |
| 8003CCC0 | 156 | near miss 50-90% | `XEnemySpeech::XEnemySpeech(void)` |
| 8003CD5C | 1036 | near miss 50-90% | `XEnemySpeech::Update(void)` |
| 8003D474 | 416 | near miss 50-90% | `XEnemyHelper::GenerateWorldSpaceSnapshot(XItem *)` |
| 8003D614 | 372 | near miss 50-90% | `XEnemyHelper::GetAnimMotionFlags(XItem *)` |
| 8003D788 | 328 | near miss 50-90% | `XEnemyHelper::LoadSkinSection(EXGeoFile *, unsigned long, unsigned long)` |
| 8003D8D0 | 292 | near miss 50-90% | `XEnemyHelper::AddSkinTextureFiles(EXGeoHeader *, unsigned long, unsigned long, XFileSectionList *)` |
| 8003D9F4 | 316 | near miss 50-90% | `XEnemyHelper::ReleaseSkinSection(EXGeoFile *, unsigned long, unsigned long)` |
| 8003DBC0 | 380 | near miss 90%+ | `XEnemyHelper::SurpriseEnemies(XItem *, float, float, signed char)` |
| 8003DD3C | 476 | near miss 90%+ | `XEnemyHelper::ValidateStates(XItemHandler_Enemy *)` |
| 8003DF18 | 3672 | no usable source yet | `XEnemyHelper::AdjustCutScenePosition(EXVector &, float)` |
| 8003EF04 | 1996 | near miss 50-90% | `XEnemyAIGeneric::ScriptCallback(void)` |
| 8003F6D0 | 1156 | near miss 50-90% | `XEnemyAIGeneric::DeterminePassiveSubStatus(void)` |
| 8003FB54 | 604 | near miss 50-90% | `XEnemyAIGeneric::DetermineSuspiciousSubStatus(void)` |
| 8003FDB0 | 1064 | near miss 50-90% | `XEnemyAIGeneric::DetermineAlertSubStatus(void)` |
| 800401D8 | 696 | near miss 50-90% | `XEnemyAIGeneric::DeterminePassiveBehaviour(void)` |
| 80040490 | 1564 | near miss 50-90% | `XEnemyAIGeneric::DetermineSuspiciousBehaviour(void)` |
| 80040AAC | 1952 | no usable source yet | `XEnemyAIGeneric::DetermineAlertBehaviour(void)` |
| 8004124C | 556 | near miss 50-90% | `XEnemyAIGeneric::DetermineGameScriptSubStatus(void)` |
| 80041478 | 884 | near miss under 50% | `XEnemyAIGeneric::DetermineGameScriptBehaviour(void)` |
| 800417EC | 3456 | near miss under 50% | `XEnemyAIGeneric::DetermineStrafeBehaviour(void)` |
| 80042688 | 2220 | near miss 50-90% | `XEnemyAIGeneric::Update(void)` |
| 80043090 | 828 | near miss 50-90% | `XEnemyAIGeneric::DetermineFrameDepth(void)` |
| 800433CC | 1452 | near miss 50-90% | `XEnemyAIGeneric::GetAttackAnimation(void)` |
| 80043978 | 1572 | near miss 50-90% | `XEnemyAIGeneric::GetHitAnimation(XReaction_HitZoneCollision &)` |
| 80043F9C | 552 | near miss 90%+ | `XEnemyAIGeneric::SpecialZoneCollision(XReaction_SpecialZoneCollision &)` |
| 800441C4 | 968 | near miss 50-90% | `XEnemyAIGeneric::HitZoneCollision(XReaction_HitZoneCollision &)` |
| 8004458C | 128 | near miss 50-90% | `XEnemyAIGeneric::AttackBlocked(XItemHandler *, unsigned char)` |
| 8004460C | 2504 | near miss 50-90% | `XEnemyAIGeneric::ProcessReaction(XReaction *)` |
| 80044FD4 | 604 | no usable source yet | `XEnemyAIGeneric::GetBlockChance(XItemHandler *, unsigned char &)` |
| 80045304 | 548 | near miss 50-90% | `XEnemyAIGeneric::UpdateCombatZone(void)` |
| 800456B4 | 336 | near miss 50-90% | `XEnemyAIBat::ScriptCallback(void)` |
| 80045924 | 348 | near miss 90%+ | `XEnemyAIBat::GetAttackAnimation(void)` |
| 80045F3C | 260 | near miss 50-90% | `XEnemyAIGun::XEnemyAIGun(XGameController_Enemy *)` |
| 800460D0 | 448 | near miss 90%+ | `XEnemyAIGun::SetupGun(void)` |
| 80046388 | 732 | near miss 50-90% | `XEnemyAIGun::GameScriptFireAtTrig(XTrigger *, signed char)` |
| 80046664 | 408 | near miss 50-90% | `XEnemyAIGun::SetupFire(void)` |
| 800467FC | 1296 | near miss 50-90% | `XEnemyAIGun::FireBullet(void)` |
| 80046E78 | 596 | near miss 50-90% | `XEnemyAIGun::ScriptCallback(void)` |
| 800470CC | 384 | near miss 50-90% | `XEnemyAIGun::PostUpdate(void)` |
| 8004724C | 396 | near miss 50-90% | `XEnemyAIGun::DetermineAlertSubStatus(void)` |
| 8004742C | 1276 | near miss 50-90% | `XEnemyAIGun::DetermineAlertBehaviour(void)` |
| 80047928 | 688 | near miss under 50% | `XEnemyAIGun::DetermineFrameDepth(void)` |
| 80047BD8 | 356 | near miss 90%+ | `XEnemyAIGun::GetAttackMode(XItemHandler *, signed char)` |
| 80047D3C | 1248 | near miss under 50% | `XEnemyAIGun::CheckFiringLine(EXVector &, XItem *)` |
| 8004821C | 2380 | near miss 50-90% | `XEnemyAIGun::DetermineStrafeBehaviour(void)` |
| 80048B68 | 300 | near miss 50-90% | `XEnemyAIGun::GetIdleAnimation(void)` |
| 80049094 | 100 | near miss 50-90% | `XEnemyAIGun::HitByObject(XItemHandler *, float, signed char, signed char, signed char)` |
| 80049294 | 996 | near miss 50-90% | `XEnemyAIGun::GetCoverPoint(void)` |
| 8004970C | 304 | near miss 50-90% | `XGunInfo::OneOffInit(void)` |
| 80049868 | 176 | near miss 50-90% | `XEnemyAIWeapon::XEnemyAIWeapon(XGameController_Enemy *)` |
| 80049918 | 48 | near miss 90%+ | `XEnemyAIWeapon::~XEnemyAIWeapon(void)` |
| 80049948 | 1836 | no usable source yet | `XEnemyAIWeapon::DoHandlerPostUpdate(void)` |
| 8004A074 | 292 | near miss 50-90% | `XEnemyAIWeapon::PostUpdate(void)` |
| 8004A198 | 124 | near miss 90%+ | `XEnemyAIWeapon::GetHitAnimation(XReaction_HitZoneCollision &)` |
| 8004A344 | 304 | near miss 50-90% | `XWeaponInfo::OneOffInit(void)` |
| 8004A8AC | 268 | near miss 50-90% | `XTrajectory::CalculateAngle(float, float, float, float, signed char)` |
| 8004AAC8 | 268 | near miss 50-90% | `XProjectile::XProjectile(void)` |
| 8004AC50 | 600 | near miss 90%+ | `XProjectile::Create(XItem *, EXVector &, EXVector &, float, float, unsigned long)` |
| 8004AEA8 | 100 | near miss 50-90% | `XProjectile::Launch(EXVector &)` |
| 8004B000 | 728 | near miss 50-90% | `XProjectile::DoUpdate(void)` |
| 8004B33C | 240 | near miss 90%+ | `XProjectile::Rebound(EXVector)` |
| 8004B42C | 636 | near miss 50-90% | `XProjectile::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 8004B77C | 320 | near miss 50-90% | `XProjectile::UpdateParticleSystem(void)` |
| 8004B8BC | 556 | near miss 90%+ | `XProjectile::PostGadgetReaction(XItem *, float, float, long)` |
| 8004BE0C | 88 | near miss 50-90% | `XProjectileHoming::XProjectileHoming(void)` |
| 8004BE64 | 1164 | near miss 50-90% | `XProjectileHoming::DoUpdate(void)` |
| 8004C2F0 | 152 | near miss 50-90% | `XProjectileReturning::XProjectileReturning(void)` |
| 8004C388 | 324 | near miss 50-90% | `XProjectileReturning::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 8004C4FC | 1556 | near miss 50-90% | `XProjectileReturning::DoUpdate(void)` |
| 8004CB10 | 228 | near miss 50-90% | `XProjectileReturning::Return(void)` |
| 8004CBF4 | 104 | near miss 50-90% | `XBatProjectileHoming::XBatProjectileHoming(void)` |
| 8004CC5C | 376 | no usable source yet | `XBatProjectileHoming::~XBatProjectileHoming(void)` |
| 8004CE84 | 1376 | near miss under 50% | `XBatProjectileHoming::CreateProjectile(XItem *, XTrigger *, EXVector, EXVector, unsigned long)` |
| 8004D3E4 | 3980 | no usable source yet | `XBatProjectileHoming::DoUpdate(void)` |
| 8004E714 | 300 | near miss 50-90% | `XBatProjectileSmokeGrenade::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 8004E840 | 2132 | no usable source yet | `XAICombatManager::DoUpdate(void)` |
| 8004F094 | 2988 | near miss under 50% | `XAICombatManager::CalcMovementToCombatPosition(XItem *, EXVector &, EXVector &, signed char &)` |
| 8004FC40 | 408 | near miss 90%+ | `XAICombatManager::GetCombatZoneDistance(XItem *, signed char)` |
| 8004FDD8 | 212 | near miss 50-90% | `XAICombatStats::XAICombatStats(void)` |
| 8004FEAC | 420 | near miss 50-90% | `XAICombatStats::InitFromSpreadsheet(unsigned long)` |
| 80050084 | 96 | near miss 50-90% | `XAICombatStats::GetAttackTimeout(signed char)` |
| 80050138 | 336 | near miss 50-90% | `XEnemyAI_Ninja::ScriptCallback(void)` |
| 8005040C | 428 | near miss 50-90% | `XEnemyAI_Ninja::GetAttackAnimation(void)` |
| 80050C7C | 348 | near miss 90%+ | `XEnemyAIKnife::GetAttackAnimation(void)` |
| 80051044 | 624 | no usable source yet | `XEnemyAI_NPC::DetermineStatus(void)` |
| 800512B4 | 7560 | library or unnamed, not attempted | `fn_800512B4` |
| 800532A8 | 48 | near miss 90%+ | `XEnemyAI_NPC::~XEnemyAI_NPC(void)` |
| 80053460 | 48 | near miss 90%+ | `XEnemyAI_Crane::~XEnemyAI_Crane(void)` |
| 800534B4 | 48 | near miss 90%+ | `XEnemyAI_Berserker::~XEnemyAI_Berserker(void)` |
| 800534E4 | 44 | library or unnamed, not attempted | `fn_800534E4` |
| 800537B0 | 48 | near miss 90%+ | `XHelpInterface::Initialise(void)` |
| 80053F10 | 148 | near miss 50-90% | `XInventoryInterface::GetPlayer(void)` |
| 80053FA4 | 100 | near miss 50-90% | `XSFlash::InitialiseFlash(ex::RGBA, ex::RGBA, unsigned long, signed char, long)` |
| 80054104 | 512 | near miss 50-90% | `XHudOverlay::SetOverlay(unsigned long, unsigned long, signed char)` |
| 80054400 | 56 | near miss 50-90% | `XBD::GetButtonUser(XGPad::Buttons)` |
| 80054D98 | 56 | near miss 50-90% | `XHUD::ScreenFade_GetDurationLeft(void)` |
| 80054DD0 | 104 | near miss 50-90% | `XHUD::ScreenFade_GetCurrentColour(void)` |
| 80055010 | 1800 | near miss 50-90% | `XHUD::TriggerHighLight_Show(EXVector &, unsigned long, unsigned long, unsigned long, float, unsigned long, long)` |
| 80056500 | 112 | near miss 50-90% | `XTextBox::XTextBox(void)` |
| 800565C0 | 192 | near miss 50-90% | `XTextBox::Initialise(void)` |
| 80056680 | 908 | near miss 50-90% | `XTextBox::DrawTextBox(EXWnd *)` |
| 80056A0C | 256 | near miss 50-90% | `XTextBox::UpdateTextBox(void)` |
| 80056CD8 | 244 | near miss 50-90% | `XTextBox::GetActualTextRect(EXRect &, EXWnd *)` |
| 800572E0 | 88 | no usable source yet | `XStdButton::XStdButton(void)` |
| 80057338 | 92 | no usable source yet | `XStdButton::~XStdButton(void)` |
| 800575E0 | 732 | near miss 50-90% | `XCtrlTextBox::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80057904 | 108 | near miss 50-90% | `XCtrlTextBox::SetText(unsigned long)` |
| 80057AC4 | 908 | no usable source yet | `XCtrlObjectStats::InitialiseControls(SCtrlObjectStatsInit *)` |
| 8005819C | 1084 | near miss 50-90% | `XCtrlGroup::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 800585DC | 68 | near miss 50-90% | `XCtrlGroup::SetInputFocusMethod(long)` |
| 800587A8 | 232 | near miss 50-90% | `XCtrlIcon::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8005895C | 748 | near miss 50-90% | `XCtrlIcon::SetIconToRegion(unsigned long, unsigned short *, unsigned short *, signed char)` |
| 80058DC4 | 1224 | near miss 50-90% | `XCtrlObjectList::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 800592D8 | 124 | near miss under 50% | `XCtrlObjectList::UpdateScrollArrows(long, long, long, long)` |
| 800595E8 | 460 | near miss 50-90% | `XCtrlObjectList::SetBoxCount(long, SCtrlObjectStatsInit *)` |
| 8005984C | 676 | near miss 50-90% | `XCtrlObjectList::UpdateScroll(signed char)` |
| 80059BC0 | 168 | near miss 90%+ | `XCtrlObjectList::UpdateBoxDimensions(void)` |
| 80059C6C | 76 | near miss 90%+ | `XCtrlObjectList::UpdateArrows(void)` |
| 80059CC8 | 276 | near miss 50-90% | `XCtrlObjectList::DrawCtrl(EXWnd *)` |
| 80059DDC | 296 | near miss 90%+ | `XCtrlObjectList::ScrollTo(long, signed char)` |
| 8005A25C | 276 | near miss 90%+ | `XInfoBox::UpdatePageArrows(void)` |
| 8005A37C | 264 | near miss 50-90% | `XInfoBox::SetDrawRect(EXRect)` |
| 8005A800 | 172 | near miss 50-90% | `XTextHudObj::Initialise(void)` |
| 8005AB8C | 292 | near miss 90%+ | `XTextHudObj::SetMessage(STextMes *, signed char)` |
| 8005ACB0 | 4016 | no usable source yet | `XTextHudObj::FormatCurrentPage(void)` |
| 8005BD6C | 5672 | no usable source yet | `XTextHudObj::ProcessFormatter(XSuperString &, SFormatInfo *, EXPoint *)` |
| 8005D394 | 188 | near miss 50-90% | `XTextHudObj::MoveToNextPage(signed char)` |
| 8005D450 | 276 | near miss 50-90% | `XTextHudObj::AddChar(unsigned short, EXPoint &, EXRect *, ex::RGBA)` |
| 8005D708 | 72 | no usable source yet | `XItemIcon::SetCurrentRect(EXRect &)` |
| 8005D79C | 188 | near miss 50-90% | `XItemIcon::MoveCurPos(long, long)` |
| 8005D94C | 288 | near miss 90%+ | `XItemSup::CreateItem(unsigned long, EXRect &, unsigned long, unsigned long)` |
| 8005DE28 | 352 | near miss under 50% | `XButtonSup::InitForLevel(unsigned char)` |
| 8005E210 | 312 | near miss 50-90% | `XButtonSup::CreateChoiceButton(SButtonInit &)` |
| 8005E460 | 92 | near miss 50-90% | `XButtonSup::IsButtonShown(long)` |
| 8005E59C | 100 | no usable source yet | `XHelpButton::XHelpButton(void)` |
| 8005E600 | 104 | no usable source yet | `XHelpButton::~XHelpButton(void)` |
| 8005E8EC | 428 | near miss under 50% | `XCtrlApp::Initialise(void)` |
| 8005EA98 | 228 | near miss 90%+ | `XCtrlApp::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8005F024 | 672 | near miss 50-90% | `XCtrlApp::InitViewForRendering(EXWnd *)` |
| 8005F378 | 124 | near miss 90%+ | `XCtrlApp::SetCameraZoom(float)` |
| 8005F45C | 332 | near miss 50-90% | `XButtState::Update(long)` |
| 8005F670 | 232 | near miss 50-90% | `XCtrlAnimIcon::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8005F7A0 | 100 | no usable source yet | `XCtrlExWnd::XCtrlExWnd(void)` |
| 8005F804 | 92 | no usable source yet | `XCtrlExWnd::~XCtrlExWnd(void)` |
| 8005FCA0 | 292 | near miss 90%+ | `XCtrlExWnd::Update(void)` |
| 8005FEEC | 224 | near miss 50-90% | `XCtrlEntity::CreateEntity(unsigned long, unsigned long)` |
| 80060030 | 832 | near miss 50-90% | `XCtrlEntity::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80060370 | 364 | near miss under 50% | `XCtrlEntity::DrawCtrl(EXWnd *)` |
| 800605A8 | 364 | no usable source yet | `XCtrlEntity::UpdateEntityScale(long, long, signed char)` |
| 80060714 | 376 | no usable source yet | `XCtrlEntity::UpdateEntityPosition(long, long, signed char)` |
| 80060938 | 292 | near miss 50-90% | `XCtrlScriptObj::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80060A5C | 284 | near miss 50-90% | `XCtrlScriptObj::DrawCtrl(EXWnd *)` |
| 80060D14 | 352 | no usable source yet | `XCtrlScriptObj::UpdateScriptScale(long, long, signed char)` |
| 80060E74 | 364 | no usable source yet | `XCtrlScriptObj::UpdateScriptPosition(long, long, signed char)` |
| 8006124C | 80 | no usable source yet | `XCtrlProgram::XCtrlProgram(void)` |
| 8006129C | 56 | no usable source yet | `XCtrlProgram::~XCtrlProgram(void)` |
| 800614C4 | 484 | near miss 50-90% | `XCtrlFlash::GetCurrentColour(EXVector &)` |
| 80061934 | 140 | near miss 50-90% | `XCtrlHudObj::XCtrlHudObj(void)` |
| 80061A10 | 224 | near miss 90%+ | `XCtrlHudObj::UpdateCtrl(void)` |
| 80061AF0 | 116 | near miss 90%+ | `XCtrlHudObj::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 800620B8 | 112 | near miss 50-90% | `XCtrlScreenFade::XCtrlScreenFade(void)` |
| 800621D8 | 232 | near miss 90%+ | `XCtrlScreenFade::UpdateCtrl(void)` |
| 800622C0 | 236 | near miss 90%+ | `XCtrlScreenFade::GetCurrentColour(EXVector &)` |
| 800624AC | 484 | near miss 90%+ | `XCtrlScreenFade::InitialiseSF(ex::RGBA, ex::RGBA, float, signed char)` |
| 80062A24 | 232 | near miss 50-90% | `XCtrlBGBox3::InitialiseControls(void)` |
| 80062B60 | 236 | near miss 50-90% | `XCtrlBGBox3::FitToRect(EXRect &)` |
| 80062D70 | 316 | near miss 50-90% | `XCtrlBGBox3::SetGraphics(unsigned long, unsigned long)` |
| 80062F94 | 212 | near miss 50-90% | `XCtrlBGTextBox::UpdateCtrl(void)` |
| 8006315C | 232 | near miss 50-90% | `XCtrlBGBox9::InitialiseControls(void)` |
| 80063298 | 588 | near miss 50-90% | `XCtrlBGBox9::UpdateBackground(void)` |
| 800634E4 | 636 | near miss 90%+ | `XCtrlBGBox9::SetGraphics(unsigned long, unsigned long)` |
| 80063810 | 188 | near miss 50-90% | `XCtrlBGBox9::FitWithinRect(EXRect &)` |
| 800638CC | 132 | no usable source yet | `XHelpCtrl::XHelpCtrl(void)` |
| 80063950 | 96 | no usable source yet | `XHelpCtrl::~XHelpCtrl(void)` |
| 80063B24 | 452 | near miss 50-90% | `XHelpCtrl::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80063CE8 | 108 | near miss 50-90% | `XHelpCtrl::Initialise(void)` |
| 800641FC | 664 | near miss 90%+ | `XHelpCtrl::PrintHelpMessage(long, XHelpInterface *, signed char, signed char, signed char, signed char, signed char)` |
| 80064494 | 268 | near miss 90%+ | `XHelpCtrl::PrintNoteMessage(long, XHelpInterface *)` |
| 800645A0 | 364 | near miss 50-90% | `XHelpCtrl::SetWindowToNoteWindow(void)` |
| 80064810 | 192 | near miss 90%+ | `XHelpCtrl::DoVisualShow(void)` |
| 800648D0 | 144 | near miss 50-90% | `XHelpCtrl::DoVisualHide(void)` |
| 80064960 | 516 | near miss 50-90% | `XHelpCtrl::VisualEffectFinished(long)` |
| 80064C50 | 240 | near miss 90%+ | `XHelpCtrl::AutoClearTextOnDelay(long)` |
| 80064D40 | 584 | near miss 50-90% | `XHelpCtrl::SetHelpState(long, long)` |
| 80064F88 | 196 | near miss 50-90% | `XHelpCtrl::ShowPageDownButton(EXPoint *)` |
| 8006504C | 160 | near miss 50-90% | `XHelpCtrl::ShowExitButton(EXPoint *)` |
| 80065134 | 168 | near miss 50-90% | `XHelpCtrl::DoButtonTestEnabled(signed char)` |
| 800651DC | 252 | near miss 50-90% | `XHelpCtrl::ResetWindowSize(signed char)` |
| 800652D8 | 308 | near miss 50-90% | `XHelpCtrl::UpdateWindowSize(long)` |
| 8006560C | 236 | near miss 90%+ | `XVisHudObj::InitialiseControls(void)` |
| 80065778 | 384 | near miss 50-90% | `XVisHudObj::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80065D64 | 172 | no usable source yet | `XCtrlBatman::XCtrlBatman(void)` |
| 80065E10 | 208 | no usable source yet | `XCtrlBatman::~XCtrlBatman(void)` |
| 80065EE0 | 184 | near miss under 50% | `XCtrlBatman::Initialise(void)` |
| 80065F98 | 1384 | near miss under 50% | `XCtrlBatman::InitialiseControls(void)` |
| 80066500 | 204 | near miss 90%+ | `XCtrlBatman::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 800665CC | 116 | near miss 50-90% | `XCtrlBatman::EXDraw(void)` |
| 800666EC | 200 | near miss under 50% | `XCtrlBatman::PerformSelfCreation(void)` |
| 800668C4 | 460 | near miss 50-90% | `XCtrlBatman::StartNewState(long)` |
| 80066D5C | 1324 | near miss under 50% | `XCtrlHudApp::InitialiseControls(void)` |
| 80067288 | 308 | near miss 50-90% | `XCtrlHudApp::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80067928 | 156 | no usable source yet | `XCtrlAbility::XCtrlAbility(void)` |
| 800679C4 | 176 | no usable source yet | `XCtrlAbility::~XCtrlAbility(void)` |
| 80067A8C | 1664 | near miss under 50% | `XCtrlAbility::InitialiseControls(void)` |
| 8006812C | 304 | near miss 50-90% | `XCtrlAbility::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8006825C | 636 | near miss 50-90% | `XCtrlAbility::SetSelected(unsigned long, signed char, SInventObj *)` |
| 800684D8 | 428 | near miss 50-90% | `XCtrlAbility::SetLastSelected(long)` |
| 80068684 | 580 | near miss under 50% | `XCtrlAbility::EmptyContents(long)` |
| 800688C8 | 828 | near miss 50-90% | `XCtrlAbility::PopulateContents(Inventory *)` |
| 80069020 | 112 | near miss 50-90% | `XCtrlAbility::ObjectNotificationEnabled(void)` |
| 80069210 | 1048 | near miss under 50% | `XCtrlRepBar::InitialiseControls(void)` |
| 80069884 | 112 | near miss 50-90% | `XCtrlRepBar::FadeSetValue(float)` |
| 800699C8 | 180 | near miss under 50% | `XCtrlPBAnimator::InitialiseControls(void)` |
| 80069A7C | 92 | near miss 50-90% | `XCtrlPBAnimator::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 80069DE4 | 248 | near miss 50-90% | `XCtrlPButton::InitialiseControls(void)` |
| 80069EDC | 156 | near miss 50-90% | `XCtrlPButton::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8006A064 | 864 | near miss under 50% | `XCtrlLoadAnim::InitialiseControls(void)` |
| 8006A3CC | 84 | near miss under 50% | `XCtrlLoadAnim::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8006A6F4 | 1472 | near miss under 50% | `XCtrlTriggerHighLight::InitialiseControls(void)` |
| 8006ADA8 | 396 | near miss 50-90% | `XCtrlTriggerHighLight::ShowHighLight(long, long, unsigned long, unsigned long, unsigned long, float, unsigned long)` |
| 8006AF34 | 516 | no usable source yet | `XCtrlTriggerHighLight::SortTextIcon(unsigned long, unsigned long)` |
| 8006B138 | 396 | no usable source yet | `XCtrlTriggerHighLight::UpdateTextBoxPos(long)` |
| 8006B2C4 | 728 | near miss 50-90% | `XCtrlTriggerHighLight::UpdateEKG(float, unsigned long)` |
| 8006B7B8 | 604 | near miss 50-90% | `XCtrlTriggerHighLight::SetArrowIconPos(long, long, unsigned long)` |
| 8006BA80 | 112 | near miss 50-90% | `XCtrlIntroText::XCtrlIntroText(void)` |
| 8006BD60 | 92 | near miss 50-90% | `XCtrlIntroText::SetupFadeIn(void)` |
| 8006BE08 | 80 | near miss 90%+ | `XCtrlIntroText::SetupDisplayText(void)` |
| 8006BE58 | 80 | near miss 90%+ | `XCtrlIntroText::SetupFadingOut(void)` |
| 8006C144 | 544 | near miss under 50% | `XCtrlEnemyHealth::InitialiseControls(void)` |
| 8006C3B8 | 200 | near miss 50-90% | `XCtrlEnemyHealth::DrawCtrl(EXWnd *)` |
| 8006C480 | 408 | near miss 50-90% | `XCtrlEnemyHealth::ShowHealth(signed char, long, long)` |
| 8006C704 | 852 | near miss under 50% | `XCtrlActionEntry::InitialiseControls(void)` |
| 8006CAD4 | 460 | near miss 50-90% | `XCtrlActionEntry::UpdateButtonGraphic(void)` |
| 8006CE94 | 912 | near miss under 50% | `XCtrlAction::InitialiseControls(void)` |
| 8006D224 | 184 | near miss 90%+ | `XCtrlAction::UpdateCtrl(void)` |
| 8006D2DC | 1456 | near miss under 50% | `XCtrlAction::CheckForChanges(void)` |
| 8006D928 | 244 | no usable source yet | `XCtrlAction::GetProgramButRect(void)` |
| 8006DA1C | 160 | near miss 50-90% | `XCtrlBatHealth::XCtrlBatHealth(void)` |
| 8006DB64 | 812 | near miss 50-90% | `XCtrlBatHealth::InitialiseControls(void)` |
| 8006DEE4 | 748 | near miss 50-90% | `XCtrlBatHealth::SetHealth(float)` |
| 8006E350 | 160 | no usable source yet | `XCtrlItemSelector::XCtrlItemSelector(void)` |
| 8006E3F0 | 156 | no usable source yet | `XCtrlItemSelector::~XCtrlItemSelector(void)` |
| 8006E4B4 | 1124 | near miss under 50% | `XCtrlItemSelector::InitialiseControls(void)` |
| 8006E918 | 252 | near miss 50-90% | `XCtrlItemSelector::UpdateCtrl(void)` |
| 8006EBB4 | 1208 | near miss 50-90% | `XCtrlItemSelector::SetupSelector(Inventory *)` |
| 8006F06C | 188 | near miss 50-90% | `XCtrlItemSelector::ResetIconTextPos(void)` |
| 8006F2A8 | 824 | near miss under 50% | `XCtrlItemSelector::CreateObjects(long)` |
| 8006F760 | 564 | near miss 50-90% | `XCtrlItemSelector::UpdateAmounts(Inventory *)` |
| 8006F994 | 440 | near miss 50-90% | `XCtrlItemSelector::DoNewObjectNotification(unsigned long, long)` |
| 8006FF68 | 1144 | near miss under 50% | `XCtrlAreaFear::InitialiseControls(void)` |
| 800703E4 | 360 | near miss 50-90% | `XCtrlAreaFear::UpdateCtrl(void)` |
| 800705B8 | 648 | near miss 50-90% | `XCtrlAreaFear::SetAreaFear(float)` |
| 800709A8 | 1036 | near miss under 50% | `XCtrlVulnBar::InitialiseControls(void)` |
| 800711B4 | 1472 | near miss 50-90% | `XCtrlRacingApp::InitialiseControls(void)` |
| 80071774 | 684 | near miss 90%+ | `XCtrlRacingApp::DestroyAllControls(void)` |
| 80071CC4 | 748 | near miss under 50% | `XCtrlTarget::InitialiseControls(void)` |
| 80072074 | 292 | near miss 50-90% | `XCtrlTarget::SetTagetPos(long, long, float, signed char)` |
| 80072330 | 892 | near miss under 50% | `XCtrlCrash::InitialiseControls(void)` |
| 80072AEC | 768 | near miss 50-90% | `XCtrlComPart::DrawCtrl(EXWnd *)` |
| 80072FE4 | 796 | no usable source yet | `XCtrlComPart::FormatString(unsigned short *)` |
| 80073418 | 260 | near miss 50-90% | `XCtrlCommunicator::InitialiseControls(void)` |
| 800735F0 | 232 | near miss 90%+ | `XCtrlCommunicator::PrintMessage(unsigned long)` |
| 80073874 | 332 | near miss 50-90% | `XCtrlEnemyTarget::InitialiseControls(void)` |
| 80073A7C | 176 | near miss 50-90% | `XCtrlEnemyTarget::SetTargetPos(long, long, long, float)` |
| 80073C24 | 672 | near miss under 50% | `XCtrlGameTimer::InitialiseControls(void)` |
| 80073F84 | 440 | near miss 50-90% | `XCtrlGameTimer::SetTime(float)` |
| 8007413C | 344 | near miss 50-90% | `XCtrlGameTimer::UpdateCtrl(void)` |
| 800743C8 | 1116 | near miss under 50% | `XCtrlRACReputation::InitialiseControls(void)` |
| 80074A38 | 864 | near miss under 50% | `XCtrlRACArmour::InitialiseControls(void)` |
| 80074DF0 | 272 | near miss 90%+ | `XCtrlRACArmour::SetArmour(float)` |
| 80074F00 | 300 | near miss 50-90% | `XCtrlRACArmour::UpdateCtrl(void)` |
| 80075168 | 1120 | near miss under 50% | `XCtrlRACObjective::InitialiseControls(void)` |
| 8007577C | 796 | near miss 50-90% | `XCtrlRACObjective::Resize(void)` |
| 80075AE8 | 184 | near miss 50-90% | `XCtrlRACObjective::SetBarVal(float)` |
| 80075D98 | 1668 | near miss under 50% | `XCtrlRACNitro::InitialiseControls(void)` |
| 800764D0 | 376 | near miss 50-90% | `XCtrlRACNitro::SetNitro(float)` |
| 800766E4 | 144 | near miss 90%+ | `XCtrlRACNitro::UpdateGlow(void)` |
| 80076774 | 208 | near miss 90%+ | `XCtrlRACNitro::SetUnits(long)` |
| 80076844 | 292 | near miss 50-90% | `XInvObjStore::GetInventoryObject(unsigned long)` |
| 800769E8 | 1116 | near miss 50-90% | `XInvObjStore::OneOffInit(void)` |
| 80076E7C | 272 | near miss 50-90% | `XGameText::LoadTextSection(unsigned long, signed char)` |
| 8007731C | 156 | near miss 50-90% | `XGPadStack::CreateStack(unsigned long)` |
| 80077404 | 196 | near miss 50-90% | `XGPadStack::ClearTopUser(unsigned long)` |
| 800774C8 | 124 | near miss 90%+ | `XGPadStack::AddUser(XGPadButton &)` |
| 80077620 | 232 | near miss 50-90% | `XGPadStack::UpdateUserInfo(XGPadButton &)` |
| 800779D0 | 184 | near miss 50-90% | `XGPad::GetButtonMask(unsigned long, unsigned long)` |
| 80077D0C | 232 | near miss 50-90% | `XContextData::GetContext(unsigned long)` |
| 80077E24 | 672 | near miss 50-90% | `XContextData::OneOffInit(void)` |
| 800788C0 | 548 | near miss 50-90% | `XBatcapeList::OneOffInit(void)` |
| 80078E6C | 744 | near miss 50-90% | `XRigidBodyData::OneOffInit(void)` |
| 800792BC | 624 | near miss 50-90% | `XReactionData::OneOffInit(void)` |
| 80079774 | 204 | near miss 50-90% | `XReactionInvestigationInfo::ValidateData(void)` |
| 80079840 | 548 | near miss 50-90% | `XPhysicsSound::OneOffInit(void)` |
| 80079B98 | 624 | near miss 50-90% | `XRagdollData::OneOffInit(void)` |
| 80079EF4 | 416 | near miss 90%+ | `SRagdollSetup::ValidateData(void)` |
| 8007A094 | 488 | near miss 50-90% | `XCrashReportData::OneOffInit(void)` |
| 8007A370 | 572 | near miss 50-90% | `XEnemyBarkData::OneOffInit(void)` |
| 8007A6D8 | 480 | near miss 50-90% | `XLipSyncData::OneOffInit(void)` |
| 8007A9AC | 504 | near miss 50-90% | `XMovieSubtitleData::OneOffInit(void)` |
| 8007ACFC | 152 | near miss 50-90% | `XMovieInfo::SetSubtitleCount(long)` |
| 8007AE34 | 92 | near miss 50-90% | `XEffectEntity::Initialise(void)` |
| 8007B558 | 920 | near miss 50-90% | `XEffectorStack::AddEffector(unsigned long, void *, XEffectEntity **, XEffectMng *, long)` |
| 8007B8F0 | 240 | near miss 50-90% | `XEffectorStack::EndEffector(unsigned long, XEffectEntity **)` |
| 8007B9E0 | 212 | near miss 50-90% | `XEffectorStack::EndAllOpenEffectors(XEffectEntityList *)` |
| 8007BF68 | 160 | near miss 90%+ | `XEffectMng::SetCharacterBuffer(long)` |
| 8007C094 | 72 | near miss under 50% | `XEffectMng::GetCharEntity(void)` |
| 8007C188 | 140 | near miss 50-90% | `XEffectMng::AddEffectorAtCurrentPos(unsigned long, void *)` |
| 8007C214 | 124 | near miss 50-90% | `XEffectMng::EndEffectorAtCurrentPos(unsigned long)` |
| 8007C584 | 180 | no usable source yet | `XETTeletype::Update(void)` |
| 8007CC84 | 328 | near miss 50-90% | `XETSineWave::Update(void)` |
| 8007CE18 | 584 | near miss 50-90% | `XETSineWave::InitialProcess(EXRect &)` |
| 8007D060 | 100 | near miss 50-90% | `XETColourCycle::XETColourCycle(void)` |
| 8007D41C | 556 | near miss 50-90% | `XETColourCycle::GetColourForTime(ex::RGBA *)` |
| 8007D648 | 100 | near miss 50-90% | `XETShaky::XETShaky(void)` |
| 8007D700 | 324 | near miss 50-90% | `XETShaky::Update(void)` |
| 8007D8C0 | 272 | near miss 50-90% | `XETShaky::InitialProcess(EXRect &)` |
| 8007D9D0 | 100 | near miss 50-90% | `XETCircle::XETCircle(void)` |
| 8007DA94 | 564 | near miss 50-90% | `XETCircle::Update(void)` |
| 8007DD68 | 428 | near miss 50-90% | `XETCircle::InitialProcess(EXRect &)` |
| 8007DF14 | 100 | near miss 50-90% | `XETAlphaCycle::XETAlphaCycle(void)` |
| 8007DFEC | 196 | near miss 90%+ | `XETAlphaCycle::Update(void)` |
| 8007E16C | 132 | near miss 50-90% | `XETAlphaCycle::InitialProcess(EXRect &)` |
| 8007E26C | 292 | near miss 50-90% | `XETAlphaCycle::GetAlphaForTime(void)` |
| 8007E390 | 100 | near miss 50-90% | `XETTeletypeFade::XETTeletypeFade(void)` |
| 8007E44C | 300 | near miss 90%+ | `XETTeletypeFade::Update(void)` |
| 8007E7F8 | 184 | near miss 90%+ | `XETFadeIn::Update(void)` |
| 8007EA08 | 84 | near miss 50-90% | `XETFadeIn::GetAlpha(void)` |
| 8007EB10 | 444 | no usable source yet | `XETFountain::Update(void)` |
| 8007EDA0 | 600 | no usable source yet | `XETFountain::InitialProcess(EXRect &)` |
| 8007F140 | 212 | near miss 50-90% | `XETRandomColour::Update(void)` |
| 8007FAC4 | 172 | near miss 50-90% | `XCtrlManager::GetLength(XPosCtrl *, XPosCtrl *)` |
| 8007FBF4 | 376 | near miss 50-90% | `XCtrlManager::FindLinks(XPosCtrl *, XPosCtrl **, XPosCtrl **, XPosCtrl **, XPosCtrl **)` |
| 80080054 | 788 | near miss 90%+ | `XCtrlManager::Update(void)` |
| 800803FC | 304 | near miss under 50% | `XCtrlManager::ShowSelected(signed char)` |
| 800808AC | 188 | near miss 90%+ | `XCtrlBase::Initialise(void)` |
| 80080AB8 | 816 | near miss 50-90% | `XCtrlBase::BaseCtrlDraw(EXWnd *)` |
| 80080E34 | 1448 | near miss 90%+ | `XCtrlBase::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 800813DC | 360 | near miss 50-90% | `XCtrlBase::SetCtrlRect(long, long, long, long)` |
| 80081544 | 332 | near miss 90%+ | `XCtrlBase::SetCtrlRect(EXRect &)` |
| 800816F8 | 320 | near miss 50-90% | `XCtrlBase::SetCtrlPos(long, long, signed char)` |
| 80081984 | 204 | near miss 50-90% | `XCtrlBase::SendMessage(XCtrlMes::eStdMes, long, unsigned long, signed char)` |
| 80081A50 | 316 | near miss 90%+ | `XCtrlBase::SetCtrlFlag(long)` |
| 80081B8C | 316 | no usable source yet | `XCtrlBase::ClearCtrlFlag(long)` |
| 80081EC0 | 260 | near miss under 50% | `XCtrlBase::XDrawSolidRectangle(EXWnd *, short, short, unsigned short, unsigned short, ex::RGBA &)` |
| 80082194 | 204 | near miss 50-90% | `XChildList::AddChild(XCtrlBase *)` |
| 80082308 | 352 | no usable source yet | `XChildList::IncreaseList(long)` |
| 800825EC | 112 | near miss 50-90% | `XIcon::Initialise(void)` |
| 80082768 | 144 | near miss 50-90% | `XIcon::DestroyIcon(signed char)` |
| 80082AA8 | 304 | near miss 50-90% | `XString::AddString(char *, unsigned long)` |
| 80082BD8 | 308 | near miss 50-90% | `XString::AddString(unsigned short *, unsigned long)` |
| 80082F20 | 116 | near miss 50-90% | `XString::operator=(XString &)` |
| 80082F94 | 156 | near miss 50-90% | `XString::operator==(char *)` |
| 80083030 | 156 | near miss 50-90% | `XString::operator==(signed char *)` |
| 8008319C | 104 | no usable source yet | `XString::operator=(signed char *)` |
| 8008326C | 104 | no usable source yet | `XString::operator=(unsigned short *)` |
| 80083358 | 184 | near miss 90%+ | `XString::AddChar(signed char)` |
| 80083410 | 184 | near miss 90%+ | `XString::AddChar(unsigned short)` |
| 800836F0 | 152 | near miss 50-90% | `XSuperString::GetNumOfPages(void)` |
| 8008381C | 68 | near miss 90%+ | `XSuperString::IsStringFormatCharacter(void)` |
| 800840E8 | 320 | no usable source yet | `XSuperString::FindFormatter(signed char *, unsigned long *, unsigned long *, unsigned long)` |
| 800842EC | 184 | no usable source yet | `XSuperString::GetTextSections(XString)` |
| 800844F4 | 64 | near miss 50-90% | `XSuperString::CopyLetter(XSuperString &, unsigned short *)` |
| 80084534 | 348 | near miss under 50% | `XSuperString::GetParam(unsigned char)` |
| 80084690 | 308 | near miss 50-90% | `XSuperString::GetParamStr(unsigned char, XSuperString &)` |
| 800848B8 | 108 | near miss 50-90% | `XAnimIcon::XAnimIcon(void)` |
| 80084B48 | 716 | near miss 50-90% | `XAnimIcon::CreateAnimIcon(SAnimIconInit &)` |
| 80084EFC | 420 | near miss 90%+ | `XAnimIcon::IncFrame(long)` |
| 800851F4 | 244 | near miss 90%+ | `XLenny::StartButtonPressed(signed char)` |
| 800852E8 | 348 | near miss 50-90% | `XLenny::SetIconToRegion(XIcon &, unsigned long)` |
| 80085A3C | 196 | near miss 50-90% | `XLenny::ActionHashToButtonMask(unsigned long)` |
| 80086118 | 208 | near miss 50-90% | `XLenny::GetLoadScreenHash(unsigned long)` |
| 800862FC | 1240 | near miss 90%+ | `XLenny::HudButtonHashToImage(unsigned long, unsigned long &, unsigned long &, long &, long &)` |
| 800868E0 | 676 | no usable source yet | `XLenny::MagicPrint(EXWnd *, unsigned short, unsigned short, unsigned short *, float, signed char)` |
| 80087424 | 424 | near miss under 50% | `XEnvironment::Wind_GetGlobalWind(EXVector &, EXVector *)` |
| 80087910 | 344 | near miss 90%+ | `SWindModifier::GetWind(EXVector &, EXVector &)` |
| 80087A68 | 268 | no usable source yet | `XPIPGameWnd::XPIPGameWnd(void)` |
| 80087BF8 | 576 | near miss 50-90% | `XPIPGameWnd::InitialiseCamera(void)` |
| 80087F8C | 1704 | no usable source yet | `XPIPGameWnd::Draw(void)` |
| 80088704 | 1144 | near miss 50-90% | `XPIPGameWnd::RenderLockItem(void)` |
| 80088C78 | 1276 | near miss under 50% | `XPIPGameWnd::UpdatePIPScriptCam(void)` |
| 800892F0 | 476 | near miss 50-90% | `XPIPGameWnd::DrawTransition_AlphaFade(float)` |
| 800894CC | 800 | near miss 50-90% | `XPIPGameWnd::DrawPIPBorder(unsigned long)` |
| 800897EC | 312 | near miss 50-90% | `XPIPGameWnd::OpenPIPWnd(XItem *, long, signed char)` |
| 80089924 | 344 | near miss 50-90% | `XPIPGameWnd::OpenLockPIPWnd(XTrigger *)` |
| 80089A7C | 1072 | no usable source yet | `XPIPGameWnd::InitWindow(XItem *, long, signed char, XTrigger *)` |
| 8008A0CC | 544 | no usable source yet | `XCtrlRadar::XCtrlRadar(void)` |
| 8008A2EC | 152 | no usable source yet | `XCtrlRadar::~XCtrlRadar(void)` |
| 8008A384 | 804 | near miss 50-90% | `XCtrlRadar::InitialiseControls(void)` |
| 8008A788 | 564 | near miss 50-90% | `XCtrlRadar::EXDraw(void)` |
| 8008A9BC | 288 | near miss 50-90% | `XCtrlRadar::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8008AADC | 324 | near miss 50-90% | `XCtrlRadar::DrawManhuntRadar(void)` |
| 8008AC20 | 3280 | no usable source yet | `XCtrlRadar::DrawManhuntDots(void)` |
| 8008B8F0 | 980 | no usable source yet | `XCtrlRadar::DrawEnemyMarker(EXVector2, EXGeoHeader *, XItem *, float, float, ex::RGBA, ex::RGBA, long, signed char)` |
| 8008BCC4 | 552 | near miss 50-90% | `XCtrlRadar::DrawRadarSprite(EXVector2, EXVector, float, float, ex::RGBA, signed char)` |
| 8008BEEC | 412 | near miss 50-90% | `XCtrlRadar::DrawStretchedRadarSprite(EXVector2, EXVector, float, float, float, ex::RGBA, signed char)` |
| 8008C088 | 248 | near miss under 50% | `XCtrlRadar::XDrawRotSprite2D(EXVector2, float, float, ex::RGBA)` |
| 8008C180 | 544 | near miss 50-90% | `XCtrlRadar::XDrawFlexiSprite2D(EXVector2, float, float, float, ex::RGBA)` |
| 8008C3A0 | 136 | near miss under 50% | `XCtrlRadar::DrawTrigMarker(XTrigger *)` |
| 8008C428 | 108 | near miss 50-90% | `XCtrlRadar::DrawCameraMarker(XTrigger *)` |
| 8008C4A0 | 744 | no usable source yet | `XCtrlRadar::InitView(void)` |
| 8008C84C | 160 | near miss 50-90% | `XCtrlRadar::DrawReactionMarker(XReaction *)` |
| 8008C98C | 108 | library or unnamed, not attempted | `fn_8008C98C` |
| 8008CB78 | 24 | no usable source yet | `XEffectEntity::ClearEntityFlag(long)` |
| 8008D59C | 44 | library or unnamed, not attempted | `fn_8008D59C` |
| 8008D650 | 6748 | no usable source yet | `XHudScriptButton::OnDraw(EXVector &, long &, long &)` |
| 8008F0AC | 972 | near miss 50-90% | `XHudScriptButton::OnHighlight(signed char)` |
| 8008F4EC | 308 | near miss 50-90% | `XHudScriptButton::WaitingOnConfirmDialog(signed char &, long)` |
| 8008F620 | 8208 | no usable source yet | `XHudScriptButton::OnPress(long, long, unsigned long, signed char &)` |
| 80091630 | 428 | near miss 50-90% | `XHudScriptButton::OnSubScriptCreate(unsigned long, signed char)` |
| 8009186C | 7860 | no usable source yet | `XHudScriptButton::OnInit(void)` |
| 80093794 | 4796 | no usable source yet | `XHudScriptButton::OnUpdate(void)` |
| 80094CC8 | 304 | near miss 90%+ | `XHudScriptButton::XHudScriptButton(void)` |
| 80094DF8 | 1840 | no usable source yet | `XHudScriptButton::UpdateScriptAnimator(void)` |
| 80095528 | 612 | near miss 90%+ | `XHudScriptButton::UpdateStretchedHighlightAnimator(void)` |
| 8009578C | 320 | near miss 50-90% | `XHudScriptButton::~XHudScriptButton(void)` |
| 800958F4 | 216 | near miss 50-90% | `XHudScriptButton::SetText(void)` |
| 800959CC | 232 | no usable source yet | `XHudScriptButton::SetTextf(char *,...)` |
| 80095AB4 | 508 | near miss 50-90% | `XHudScriptButton::SetText(EXWString &)` |
| 80095CB0 | 76 | near miss under 50% | `XHudScriptButton::SetupFromButton(XHudScriptButton *)` |
| 80095CFC | 920 | near miss 90%+ | `XHudScriptButton::SetupFromEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 800964B0 | 216 | no usable source yet | `XHudScriptButton::Full_Init_DataScreen(void)` |
| 80096588 | 672 | near miss under 50% | `XHudScriptButton::Init_DataScreen(void)` |
| 800968F8 | 2976 | no usable source yet | `XHudScriptButton::Draw(EXMatrix, EXRenderInfo &, signed char)` |
| 80097498 | 184 | near miss 50-90% | `XHudScriptButton::CalcTextSpeed(long, long)` |
| 80097550 | 300 | near miss 50-90% | `PlayYesSound(unsigned long)` |
| 800978AC | 856 | near miss 50-90% | `XHudScriptButton::GetIndexFromType(unsigned long)` |
| 80097FC8 | 312 | near miss 50-90% | `XHudScriptButton::GetAllBonusDataFromSaves(void)` |
| 80098100 | 184 | near miss 50-90% | `XHudScriptButton::HudScriptButton_Memcard_Startup_Test7(void)` |
| 800981B8 | 164 | near miss 50-90% | `XHudScriptButton::HudScriptButton_SaveGame_MemcardCheck(void)` |
| 8009825C | 484 | near miss 50-90% | `XHudScriptButton::HudScriptButton_Save_Slots(long, long, signed char)` |
| 80098440 | 312 | near miss 50-90% | `XHudScriptButton::HudScriptButton_NewGame_Slots(long, long, signed char)` |
| 80098578 | 1108 | near miss 50-90% | `XHudScriptButton::HudScriptButton_LoadGame_Slots(long, long, signed char)` |
| 800989F8 | 1392 | no usable source yet | `Get2DBoundsOfAnimator(EXItemAnimator *, long &, long &, long &, long &, EXMatrix *, XHudScriptWnd *, float &, float &, float &, float &)` |
| 80099304 | 508 | near miss 50-90% | `XHudScriptWnd::Init(void)` |
| 80099500 | 156 | near miss 50-90% | `XHudScriptWnd::WaitOnPauseMenu(void)` |
| 8009960C | 2104 | near miss 50-90% | `XHudScriptWnd::Update(void)` |
| 80099E44 | 1872 | no usable source yet | `XHudScriptWnd::Draw(void)` |
| 8009A718 | 180 | near miss 90%+ | `XHudScriptWnd::KillNextFrame(void)` |
| 8009A818 | 416 | near miss 50-90% | `XHudScriptWnd::DeleteScript(void)` |
| 8009A9D8 | 500 | near miss 50-90% | `XHudScriptWnd::SetScript(unsigned long, unsigned long)` |
| 8009ABCC | 156 | near miss 50-90% | `XHudScriptWnd::ShowWnd(void)` |
| 8009AC68 | 3640 | no usable source yet | `XHudScriptWnd::UpdateInput(void)` |
| 8009BAA0 | 172 | near miss 50-90% | `XHudScriptWnd::DeActivateControl(long)` |
| 8009BB4C | 400 | near miss under 50% | `XHudScriptWnd::ActivatePad(long, long)` |
| 8009BD4C | 728 | near miss under 50% | `XHudScriptWnd::AddButton(XHudScriptButton *)` |
| 8009C024 | 228 | near miss 50-90% | `XHudScriptWnd::RemoveAnimatorPointer(EXItemAnimator *)` |
| 8009C2A4 | 204 | near miss 50-90% | `XHudScriptWnd::FindButtonTypeNext(unsigned long, XHudScriptButton *)` |
| 8009C370 | 712 | near miss 50-90% | `XHudScriptWnd::OnSubScriptCreate(unsigned long, signed char &)` |
| 8009C638 | 240 | near miss 50-90% | `XHudScriptWnd::FinishAllButtons(void)` |
| 8009C728 | 196 | near miss 50-90% | `XHudScriptWnd::CopyPadConfigurationFromWindow(XHudScriptWnd *)` |
| 8009C998 | 300 | near miss 50-90% | `XHudScriptWnd::RestrictToPad(long)` |
| 8009CC3C | 1508 | near miss 50-90% | `XItemHandler_HudScript::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 8009D220 | 1056 | near miss 50-90% | `XItemHandler_HudScript::Create_ScriptCmd(EXItemAnimator_Script *, EXScriptThread *, EXGeoScript *, GEOSCRIPT_REFCMD *)` |
| 8009D640 | 332 | near miss 50-90% | `XItemHandler_HudScript::DoScriptCmdReference(GEOSCRIPT_REFCMD *, EXItemAnimator *)` |
| 8009D7D8 | 260 | near miss 50-90% | `XHudScriptWndList::ResortWindowOrder(void)` |
| 8009D8DC | 188 | near miss 90%+ | `XHudScriptWndList::FindButton(unsigned long, XHudScriptWnd **, XHudScriptButton *)` |
| 8009DB54 | 1756 | no usable source yet | `XHudTextDisplay::Draw(long, long, long, long, signed char, ex::RGBA)` |
| 8009E230 | 1380 | no usable source yet | `XHudTextDisplay::CalcLineBreaks(long, long, float)` |
| 8009E7EC | 260 | near miss 90%+ | `XHudTextDisplay::GetWordSpriteLength(unsigned short *, float)` |
| 8009E9DC | 1424 | no usable source yet | `XHudTextDisplay::ConvertSymbols(void)` |
| 8009EFC4 | 680 | near miss 50-90% | `SearchAndReplace(EXWString &, XStringSearchReplace *, long)` |
| 8009F2E0 | 104 | near miss 50-90% | `XBatmanMemcardManager::~XBatmanMemcardManager(void)` |
| 8009F460 | 2152 | no usable source yet | `XBatmanMemcardManager::Game_ResetGameSave(XBatmanSave *, signed char)` |
| 8009FCC8 | 576 | near miss 50-90% | `XBatmanMemcardManager::Game_ApplySaveSettings(XBatmanSave *)` |
| 8009FF30 | 100 | near miss under 50% | `XBatmanMemcardManager::Game_InitMemcardInfo(EXSaveInfo *)` |
| 800A0508 | 84 | near miss 90%+ | `XGamePad::StopAllPadRumble(void)` |
| 800A055C | 116 | near miss 50-90% | `XGamePad::UpdateButtonRemapReverseLookup(void)` |
| 800A0634 | 140 | near miss 90%+ | `XMemcardManager::XMemcardManager(void)` |
| 800A06C0 | 136 | near miss 50-90% | `XMemcardManager::~XMemcardManager(void)` |
| 800A0748 | 300 | near miss 50-90% | `XMemcardManager::Init(void)` |
| 800A08C4 | 424 | library or unnamed, not attempted | `ShowCustomMessage__15XMemcardManagerUlUlRUlllUlUlUlUlPCcN410_` |
| 800A0A6C | 1052 | near miss 50-90% | `XMemcardManager::SaveGame(signed char &, signed char, signed char)` |
| 800A0E88 | 1280 | no usable source yet | `XMemcardManager::NewGame_MemcardCheck(signed char &, signed char, signed char)` |
| 800A1388 | 1320 | near miss 50-90% | `XMemcardManager::LoadGame_MemcardCheck(signed char &, signed char)` |
| 800A19EC | 560 | near miss 50-90% | `XMemcardManager::NewGame_SelectSlot(long, signed char &, signed char, signed char)` |
| 800A1C1C | 640 | near miss 50-90% | `XMemcardManager::LoadGame_SelectSlot(long, signed char &, signed char, signed char)` |
| 800A1F9C | 964 | near miss 50-90% | `XMemcardManager::SaveGame_MemcardCheck(signed char &, signed char)` |
| 800A2360 | 1112 | near miss 50-90% | `XMemcardManager::LoadGame_MemcardCheck_Slot7(signed char &, signed char)` |
| 800A2A4C | 292 | near miss 50-90% | `XSpreadSheet::GetText(unsigned long, EXWString &, unsigned long)` |
| 800A2DD0 | 128 | near miss 50-90% | `XMoviePlayer::Initialise(void)` |
| 800A3264 | 916 | near miss 50-90% | `XMoviePlayer::StartMovie(unsigned long)` |
| 800A35F8 | 232 | near miss 50-90% | `XMoviePlayer::InitialiseSubtitlesForCurrentMovie(void)` |
| 800A3734 | 140 | no usable source yet | `XMoviePlayer::PrintSubtitle(unsigned long)` |
| 800A3880 | 640 | near miss 50-90% | `XMoviePlayer::DrawSubtitles(void)` |
| 800A3BFC | 252 | near miss 50-90% | `XMoviePlayer::DrawBorderHack(void)` |
| 800A3CF8 | 140 | library or unnamed, not attempted | `fn_800A3CF8` |
| 800A3DB0 | 44 | library or unnamed, not attempted | `fn_800A3DB0` |
| 800A3F04 | 96 | near miss 50-90% | `XPhysicsStatic::GameStart(void)` |
| 800A4044 | 1512 | near miss under 50% | `XPhysicsStatic::CreateExplosion(XExplosionInfo &)` |
| 800A473C | 384 | near miss 50-90% | `XPhysicsStatic::Calc6DAngularVelocityForLastFrame(EXQuaternion &, EXQuaternion &)` |
| 800A48BC | 336 | near miss 50-90% | `XPhysicsStatic::ApplyMaterialToGroup(EX6DBodyGroup *, unsigned long)` |
| 800A4A0C | 1696 | near miss under 50% | `XPhysicsStatic::InitialiseBipedRagdoll(EX6DAnim *, unsigned long, EXItemAnimator_AnimModifier *, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)` |
| 800A50AC | 116 | near miss 50-90% | `XExplosionInfo::XExplosionInfo(void)` |
| 800A52F8 | 92 | near miss 50-90% | `XRigidBodyObject::XRigidBodyObject(void)` |
| 800A549C | 128 | near miss 50-90% | `XRigidBodyObject::SetRotation(EXQuaternion &)` |
| 800A55C0 | 1304 | near miss 50-90% | `XRigidBodyObject::CreateRigidBodyS(SRigidBodyInit *, EXRuntimeClass *, EXItemAnimator *)` |
| 800A5AD8 | 348 | near miss 50-90% | `XRigidBodyObject::CorrectInertia(XItemPhysics_RigidBody *)` |
| 800A5CD0 | 108 | near miss 50-90% | `XItemHandler_Cloth::Initialise(void)` |
| 800A5E14 | 848 | near miss 50-90% | `XItemHandler_Cloth::InitPhys(SClothInfo &)` |
| 800A6250 | 84 | near miss 50-90% | `XClothPhysics::XClothPhysics(void)` |
| 800A62D8 | 452 | near miss 50-90% | `XClothPhysics::CreateCloth(SClothInfo &)` |
| 800A6980 | 252 | near miss 50-90% | `XClothPhysics::SetGraphics(unsigned long, unsigned long)` |
| 800A6B48 | 532 | no usable source yet | `XPhysicsHandlerInterface::CreateColInfoForInterObjCollision(EXInterObjectTemp &, XColInfo &, EXItemPhysics &)` |
| 800A7004 | 156 | near miss 50-90% | `XItemPhysics_RigidBody::InitPhysics(SRigidBodyInit *)` |
| 800A70A0 | 260 | near miss 50-90% | `XItemPhysics_RigidBody::DoUpdate(void)` |
| 800A7454 | 44 | near miss 90%+ | `XColInfo::Initialise(void)` |
| 800A767C | 172 | near miss 50-90% | `XItemHandler_Dynamic::XItemHandler_Dynamic(void)` |
| 800A7908 | 172 | near miss 50-90% | `XItemHandler_Dynamic::Physics_GetVelocity(void)` |
| 800A7A5C | 172 | near miss 50-90% | `XItemHandler_Dynamic::Physics_GetAngularVelocity(void)` |
| 800A7BC8 | 272 | near miss under 50% | `XItemHandler_Dynamic::Physics_GetAngularVelocityForPoint(EXVector &)` |
| 800A7DBC | 548 | near miss 90%+ | `XItemHandler_Dynamic::CheckHitzoneInfo(XReaction_HitZoneCollision &)` |
| 800A803C | 208 | near miss 90%+ | `XItemHandler_Dynamic::InitialiseWaterTestInformation(void)` |
| 800A8110 | 432 | near miss 90%+ | `XItemHandler_Dynamic::WaterUpdate(void)` |
| 800A82C0 | 68 | near miss 50-90% | `XDynamicCmdList::XDynamicCmdList(void)` |
| 800A8304 | 284 | no usable source yet | `XDynamicCmdList::~XDynamicCmdList(void)` |
| 800A8420 | 348 | near miss 50-90% | `XDynamicCmdList::AddCommand(XDynamicCmdBase *, nsDynamic::eCmdPositions)` |
| 800A8614 | 180 | near miss 50-90% | `XDynamicCmdList::DestroyAllCommands(void)` |
| 800A8D70 | 696 | no usable source yet | `XDynamicCmdBase::BaseOnCollision(XColInfo &)` |
| 800A91CC | 752 | no usable source yet | `XDynamicItems::CreateRigidBody(EXItemAnimator *, unsigned long, EXVector &, EXQuaternion &)` |
| 800A94BC | 872 | no usable source yet | `XDynamicItems::CreateScriptRigidBodyS(unsigned long, unsigned long, unsigned long, EXVector &, EXQuaternion &, EXVector &, EXQuaternion &)` |
| 800A9824 | 1104 | no usable source yet | `XDynamicItems::CreateCommandStructure(XItemHandler_Dynamic *, SRigidInfo *, SPhysicsMaterial *)` |
| 800A9D20 | 268 | no usable source yet | `XDynamicItems::ConvertDestroyFlagsToCmdFlags(ex::EXFlag<unsigned long>)` |
| 800A9E74 | 952 | no usable source yet | `XDCmd_PlaySound::DoOnCollision(XColInfo &)` |
| 800AA310 | 392 | near miss 50-90% | `XDCmd_CollisionScript::DoOnCollision(XColInfo &)` |
| 800AA7B0 | 116 | near miss 50-90% | `XDCmd_FadeItem::XDCmd_FadeItem(void)` |
| 800AA9F8 | 268 | near miss 50-90% | `XDCmd_SpawnScript::ActivateCommand(void)` |
| 800AAB88 | 272 | near miss 50-90% | `XDCmd_SpawnDynamic::ActivateCommand(void)` |
| 800AACEC | 1204 | near miss 50-90% | `XDCmd_PlayerCamRadius::DoUpdate(void)` |
| 800AB1E0 | 516 | near miss 50-90% | `XDCmd_WaterSplash::DoOnWaterCollision(SDynamicWaterInfo *)` |
| 800AB3E4 | 712 | no usable source yet | `XCollision::DoAllSolidCollisions(void)` |
| 800AB6AC | 5864 | no usable source yet | `XCollision::DoZoneCollision(XItem *, XCollisionType &, XItem *, XCollisionType &)` |
| 800ACD94 | 4044 | no usable source yet | `XCollision::DoSolidCollision(XItem *, XItem *)` |
| 800ADD60 | 500 | near miss under 50% | `XCollision::GetPlaneSlope(EXVector *)` |
| 800AE050 | 588 | near miss 50-90% | `XCollisionType::SetFromDatum(EXDatumTemp &)` |
| 800AE29C | 12 | near miss under 50% | `XCollisionType::DebugDraw(ex::RGBA) const` |
| 800AE2A8 | 128 | near miss under 50% | `XCollisionType::Inside(EXVector &) const` |
| 800AE328 | 260 | near miss 50-90% | `XCollisionType::GetBounds(void) const` |
| 800AE42C | 668 | near miss 50-90% | `XIntersection(XCollisionType &, XCollisionType &)` |
| 800AE6C8 | 104 | near miss 50-90% | `OffsetCollision(XCollisionType &, EXVector &)` |
| 800AE730 | 324 | near miss 90%+ | `XOverlap(XCollisionType &, XCollisionType &, EXVector &, EXVector *, EXVector *)` |
| 800AE874 | 760 | near miss under 50% | `XOverlap(EXSphere &, EXSphere &, EXVector &, EXVector *, EXVector *)` |
| 800AEB6C | 1184 | near miss under 50% | `XOverlap(EXSphere &, EXCapsule &, EXVector &, EXVector *, EXVector *)` |
| 800AF00C | 1604 | near miss under 50% | `XOverlap(EXSphere &, EXLozenge &, EXVector &, EXVector *, EXVector *)` |
| 800AF650 | 1608 | near miss under 50% | `XOverlap(EXCapsule &, EXCapsule &, EXVector &, EXVector *, EXVector *)` |
| 800AFC98 | 2044 | near miss under 50% | `XOverlap(EXCapsule &, EXLozenge &, EXVector &, EXVector *, EXVector *)` |
| 800B0494 | 2500 | near miss under 50% | `XOverlap(EXLozenge &, EXLozenge &, EXVector &, EXVector *, EXVector *)` |
| 800B10C0 | 1768 | near miss under 50% | `XItemPhysics_RopeBase::BuildPointList(EXGeoBaseEntity *, EXItem *, unsigned long, EXItemAnimator_Entity *)` |
| 800B18C4 | 528 | near miss 90%+ | `XItemPhysics_RopeBase::ApplyWind(float, float, float, signed char)` |
| 800B1AD4 | 664 | near miss under 50% | `XItemPhysics_RopeBase::DoIntegration(void)` |
| 800B1D6C | 3132 | near miss under 50% | `XItemPhysics_RopeBase::DoConstraints(void)` |
| 800B29A8 | 264 | no usable source yet | `XItemPhysics_RopeBase::RefreshEntityPtrs(void)` |
| 800B2AB0 | 408 | near miss 90%+ | `XItemPhysics_RopeBase::UpdateEntity(void)` |
| 800B2C48 | 704 | near miss 50-90% | `XItemPhysics_RopeBase::UpdateClipBox(void)` |
| 800B2F08 | 204 | no usable source yet | `XItemPhysics_RopeBase::AddPoint(XRopePoint *)` |
| 800B2FD4 | 168 | near miss 90%+ | `XItemPhysics_Rope::XItemPhysics_Rope(void)` |
| 800B3084 | 1448 | near miss 50-90% | `XItemPhysics_Rope::Initialise(EXGeoBaseEntity *, EXItem *, unsigned long, EXItemAnimator_Entity *)` |
| 800B364C | 2116 | near miss under 50% | `XItemPhysics_Rope::ApplyForces(void)` |
| 800B3F54 | 336 | near miss 50-90% | `XItemPhysics_Rope::PreStretch(float)` |
| 800B40A4 | 3680 | no usable source yet | `XItemPhysics_Rope::DoGrabPointToRope(XGrabPointTemp &, XItemHandler_Player *, signed char)` |
| 800B4F04 | 1340 | near miss 50-90% | `XItemPhysics_Rope::DoUpdate(void)` |
| 800B547C | 1164 | near miss under 50% | `XItemPhysics_Rope::GetRopeVelocity(void)` |
| 800B5A1C | 1172 | no usable source yet | `XItemPhysics_Rope::MoveChildPhysics(XItemPhysics *)` |
| 800B5F10 | 292 | near miss 50-90% | `XMapRopes::DoGrabPointToRopes(XGrabPointTemp &, unsigned long, XItemHandler_Player *, signed char)` |
| 800B6098 | 812 | no usable source yet | `XItemPhysics_GrappleLine::CreateGrapple(XItem *, XTrigger *)` |
| 800B6420 | 1040 | near miss under 50% | `XItemPhysics_GrappleLine::Initialise(EXGeoBaseEntity *, EXItem *, unsigned long, EXItemAnimator_Entity *)` |
| 800B6830 | 212 | near miss under 50% | `XItemPhysics_GrappleLine::SetTipPosition(EXVector &)` |
| 800B6904 | 2132 | near miss under 50% | `XItemPhysics_GrappleLine::StretchLine(float, float)` |
| 800B7158 | 908 | near miss under 50% | `XItemPhysics_GrappleLine::DoUpdate(void)` |
| 800B74E4 | 736 | no usable source yet | `XItemPhysics_HangTrapRope::CreateHangTrapRope(XItem *, EXVector &)` |
| 800B7898 | 324 | near miss under 50% | `XItemPhysics_HangTrapRope::Initialise(EXGeoBaseEntity *, EXItem *, unsigned long, EXItemAnimator_Entity *)` |
| 800B7A54 | 244 | near miss 50-90% | `XItemPhysics_HangTrapRope::SetLength(float)` |
| 800B7CD0 | 572 | near miss 90%+ | `XItemPhysics::XItemPhysics(void)` |
| 800B7FA0 | 24 | near miss under 50% | `XItemPhysics::Initialise(void)` |
| 800B7FB8 | 2128 | near miss 50-90% | `XItemPhysics::DoUpdate(void)` |
| 800B8808 | 988 | near miss 50-90% | `XItemPhysics::DoPostInterObjCollision(void)` |
| 800B8BE4 | 276 | near miss 50-90% | `XItemPhysics::SetCollisionObject(void)` |
| 800B8F84 | 732 | near miss 50-90% | `XItemPhysics::DoScoopCollision(EXCScoop_FaceData *)` |
| 800B9294 | 1564 | near miss under 50% | `XItemPhysics::ChainRemoteMatrixMovement(XItem *, EXCScoop_FaceData *)` |
| 800B992C | 176 | near miss 90%+ | `XItemPhysics::AddTempChild(XItem *)` |
| 800B99DC | 1624 | near miss under 50% | `XItemPhysics::MoveChildPhysics(XItemPhysics *)` |
| 800BA6A8 | 428 | near miss 50-90% | `XItemPhysics_PressureSwitch::DoUpdate(void)` |
| 800BA898 | 1868 | near miss under 50% | `XItemPhysics_Pushable::DoScoopCollision(XItem *, EXCScoop_FaceData *)` |
| 800BAFF0 | 364 | near miss 90%+ | `BatmanCollisionCallback(EXCScoop_FaceData *, EXItemPhysics &)` |
| 800BB15C | 684 | near miss 50-90% | `XItemPhysics::DoCollisions(void)` |
| 800BB408 | 928 | near miss 50-90% | `XItemPhysics::DoStaticCollisions(void)` |
| 800BB7A8 | 3224 | near miss under 50% | `XItemPhysics::DoTrackBackCollisions(void)` |
| 800BC550 | 2564 | no usable source yet | `XItemPhysics::InterObjectScoopCallback(EXInterObjectTemp &)` |
| 800BD120 | 412 | near miss 50-90% | `XItemPhysics_BaseScript::DoCollision(EXItemPhysics *, EXCScoop_FaceData *)` |
| 800BD2BC | 148 | near miss under 50% | `XItemPhysics_BaseScript::AddToHitTrack(EXItemPhysics *)` |
| 800BD350 | 80 | near miss 50-90% | `XItemPhysics_BaseScript::RemoveRedundantHits(void)` |
| 800BD3F4 | 336 | library or unnamed, not attempted | `fn_800BD3F4` |
| 800BD880 | 224 | no usable source yet | `XItemPhysics_GrappleLine::GetPlayerPoint(void) const` |
| 800BD960 | 360 | near miss 50-90% | `XItemPhysics_GrappleLine::GetTargetPoint(void) const` |
| 800BDAC8 | 44 | library or unnamed, not attempted | `fn_800BDAC8` |
| 800BDAF8 | 604 | near miss 50-90% | `XItemHandler_Player::DoInventory(Inventory *, unsigned long)` |
| 800BDDBC | 316 | near miss 90%+ | `Inventory::FindValidInvCycle(int, long, unsigned long, unsigned long, unsigned long)` |
| 800BDEF8 | 312 | near miss 50-90% | `Inventory::FindValidInvItem(int, long, long, unsigned long, unsigned long, unsigned long)` |
| 800BE030 | 604 | near miss 50-90% | `Inventory::ResetCycleForFilter(unsigned long, unsigned long, unsigned long)` |
| 800BE28C | 260 | near miss 90%+ | `Inventory::AddInventory(unsigned long, long)` |
| 800BE390 | 272 | near miss 90%+ | `Inventory::SetAmount(unsigned long, long, InventoryItem *)` |
| 800BE4A0 | 92 | near miss 90%+ | `Inventory::SetMax(unsigned long, unsigned long, InventoryItem *)` |
| 800BE4FC | 68 | near miss 90%+ | `Inventory::GetMax(unsigned long, InventoryItem *)` |
| 800BE540 | 156 | near miss 50-90% | `Inventory::FindItem(unsigned long)` |
| 800BE65C | 564 | near miss 50-90% | `Inventory::GetItem(long)` |
| 800BE8C4 | 488 | near miss 50-90% | `Inventory::operator=(Inventory &)` |
| 800BEC70 | 260 | near miss 90%+ | `Inventory::IncItemAmount(unsigned long, long, InventoryItem *)` |
| 800BED74 | 192 | near miss 50-90% | `Inventory::GetValidItemCount(int)` |
| 800BEE34 | 240 | near miss 50-90% | `Inventory::MoveItem(signed char)` |
| 800BEF24 | 268 | near miss 50-90% | `Inventory::GetItemCountForFilter(unsigned long, unsigned long, unsigned long)` |
| 800BF06C | 280 | near miss 50-90% | `Inventory::LockToItem(signed char, unsigned long)` |
| 800BF20C | 312 | near miss 50-90% | `Inventory::SetCurrentItem(unsigned long)` |
| 800BF3AC | 64 | near miss 90%+ | `XInvStateSave::XInvStateSave(void)` |
| 800BF414 | 272 | near miss 50-90% | `XInvStateSave::operator=(Inventory &)` |
| 800BF524 | 360 | near miss under 50% | `XInvStateSave::SetInventoryUpFromSave(Inventory &)` |
| 800BF68C | 504 | near miss under 50% | `XObjViewWnd::XObjViewWnd(void)` |
| 800BF8E8 | 348 | near miss 50-90% | `XObjViewWnd::MenuSelect(unsigned long)` |
| 800BFA44 | 1292 | near miss 50-90% | `XObjViewWnd::Update(void)` |
| 800BFFA4 | 204 | near miss 50-90% | `XGeoViewerWnd2::~XGeoViewerWnd2(void)` |
| 800C0160 | 316 | near miss 50-90% | `XZoneLink::XZoneLink(signed char, long, long, unsigned short, unsigned short, EXGeoSplitPathLink *)` |
| 800C029C | 176 | no usable source yet | `XZoneNetwork::~XZoneNetwork(void)` |
| 800C03B0 | 532 | near miss 50-90% | `XZoneNetwork::Initialise(void)` |
| 800C05FC | 124 | near miss 50-90% | `XZoneNetwork::DistanceEstimate(EXGeoPathNode *, EXGeoPathNode *)` |
| 800C0678 | 256 | near miss 50-90% | `XZoneNetwork::DistanceEstimate(unsigned long, unsigned long)` |
| 800C0778 | 1108 | near miss under 50% | `XZoneNetwork::CheckLOSRadius(EXVector *, EXVector *, float, unsigned long)` |
| 800C0BCC | 1612 | near miss under 50% | `XZoneNetwork::CheckLOS(EXVector *, EXVector *, unsigned long)` |
| 800C1218 | 1244 | near miss 50-90% | `XZoneNetwork::FindNearestNodeIndex(EXVector *, float, long, signed char, unsigned long, XMapRoute *, unsigned long)` |
| 800C172C | 2140 | no usable source yet | `XMapNetwork::InitialiseMap(signed char)` |
| 800C205C | 536 | near miss 50-90% | `XMapNetwork::ReInitialiseMap(void)` |
| 800C2390 | 1108 | near miss under 50% | `XMapNetwork::CheckLOSRadius(EXVector *, EXVector *, float, unsigned long)` |
| 800C27E4 | 264 | near miss 50-90% | `XMapNetwork::CheckLOS(EXVector *, EXVector *, unsigned long)` |
| 800C28EC | 340 | near miss 50-90% | `XMapNetwork::CheckMidLOS(EXVector *, EXVector *, long, long, unsigned long)` |
| 800C2A40 | 332 | near miss 50-90% | `XMapNetwork::DistanceEstimate(unsigned long, unsigned long, unsigned long, unsigned long)` |
| 800C2C5C | 120 | no usable source yet | `XLevelNetwork::InitialiseMap(signed char)` |
| 800C2D14 | 200 | near miss 50-90% | `XLevelNetwork::CheckLOS(EXVector *, EXVector *, unsigned long)` |
| 800C2EC0 | 2696 | no usable source yet | `XMapRoute::GotoTargetI(EXVector, EXVector *, float)` |
| 800C3948 | 1532 | near miss under 50% | `XMapRoute::CalculateShortTargetPosition(XMapNetwork *, EXVector &, float)` |
| 800C3F44 | 2320 | no usable source yet | `XMapRoute::FindMapAStarRouteI(void)` |
| 800C4884 | 1024 | near miss under 50% | `XMapNetwork::FindNearestNetworkLink(EXVector &, EXMapOn, long &, long &)` |
| 800C4C84 | 296 | near miss 50-90% | `XMapNetwork::OpenZoneLink(EXMapOn, long, signed char)` |
| 800C4DAC | 196 | near miss 50-90% | `XMapNetwork::OpenWithinZoneLink(EXMapOn, long, signed char)` |
| 800C4E70 | 2456 | near miss 50-90% | `XMapRoute::FindZoneAStarRouteI(void)` |
| 800C584C | 3248 | near miss under 50% | `XCubicSplinePath::XCubicSplinePath(unsigned long, unsigned long)` |
| 800C6568 | 1772 | near miss under 50% | `XCubicSplinePath::SplinePos(float, EXVector *)` |
| 800C6C54 | 1988 | near miss under 50% | `XCubicSplinePath::SplinePosRot(float, EXVector *, EXVector *)` |
| 800C7418 | 472 | near miss 50-90% | `XCubicSplinePath::Debug_DrawSpline(void)` |
| 800C777C | 272 | near miss 50-90% | `XItemHandler_Character::DoFootScuffSound(signed char)` |
| 800C7B68 | 392 | near miss 50-90% | `XItemHandler_Character::CreateFootprint(unsigned long, unsigned long, EXGeoFile *, float, float)` |
| 800C7D0C | 120 | near miss 90%+ | `XItemHandler_Character::DoLocalDamage(void)` |
| 800C7D84 | 880 | near miss 50-90% | `XItemHandler_Character::DoEnvironmentalEffects(void)` |
| 800C80F4 | 304 | near miss 50-90% | `XCharacterSpreadsheet::XCharacterSpreadsheet(void)` |
| 800C8224 | 272 | near miss 50-90% | `XCharacterSpreadsheet::Load(void)` |
| 800C847C | 736 | near miss 50-90% | `XItemHandler_Player::XItemHandler_Player(void)` |
| 800C87C8 | 432 | near miss 50-90% | `XItemHandler_Player::ResetAnimators(void)` |
| 800C8978 | 1276 | near miss 50-90% | `XItemHandler_Player::DoCheckpoint(XItem *)` |
| 800C9018 | 184 | near miss 50-90% | `XItemHandler_Player::RestartLevelReset(void)` |
| 800C90D0 | 400 | near miss 90%+ | `XItemHandler_Player::Initialise(void)` |
| 800C9494 | 1040 | near miss 50-90% | `XItemHandler_Hero::CreateHero(EXVector &, EXVector &)` |
| 800C98D8 | 372 | near miss 50-90% | `XItemHandler_Player::CalcAnimMotion(void)` |
| 800C9AB0 | 308 | near miss 50-90% | `XItemHandler_Player::CalcAnimDatum(void)` |
| 800C9BE4 | 128 | no usable source yet | `XItemHandler_Player::GetLocalDatum(unsigned long)` |
| 800C9C64 | 1264 | near miss under 50% | `XItemHandler_Player::CheckClimb(void)` |
| 800CA154 | 1472 | near miss under 50% | `XItemHandler_Player::CheckLedge(signed char, float)` |
| 800CA77C | 2012 | near miss 50-90% | `XItemHandler_Player::SetupLadderGrabPos(void)` |
| 800CB0B4 | 724 | near miss under 50% | `XItemHandler_Player::SetupClimbTopDown(void)` |
| 800CB388 | 1564 | near miss under 50% | `XItemHandler_Player::CheckWallSneak(signed char)` |
| 800CB9A4 | 1148 | near miss 50-90% | `XItemHandler_Player::SetupWallSneakPos(signed char)` |
| 800CBE20 | 772 | near miss under 50% | `XItemHandler_Player::CheckFallGrab(void)` |
| 800CC224 | 172 | no usable source yet | `XItemHandler_Player::GrappleOffset(void)` |
| 800CC2D0 | 160 | near miss 50-90% | `XItemHandler_Player::GrappleOffsetLocal(void)` |
| 800CC370 | 320 | near miss 50-90% | `XItemHandler_Player::GrabOffset(void)` |
| 800CC4B0 | 332 | near miss 50-90% | `XItemHandler_Player::CeilingOffset(void)` |
| 800CC60C | 708 | near miss 50-90% | `XItemHandler_Player::CheckRope(void)` |
| 800CC8D0 | 1316 | near miss 50-90% | `XItemHandler_Player::CheckCeiling(float)` |
| 800CCDF4 | 1172 | near miss 50-90% | `XItemHandler_Player::CheckGasPipe(float, signed char)` |
| 800CD288 | 244 | near miss 90%+ | `XItemHandler_Player::Danger(void)` |
| 800CD3EC | 1472 | near miss 50-90% | `XItemHandler_Player::AutoTarget(float, float, float, signed char)` |
| 800CDA30 | 660 | near miss 50-90% | `XItemHandler_Player::GetNewIdleAnim(IdleData *)` |
| 800CDCD0 | 160 | near miss 90%+ | `XItemHandler_Player::DoBtnCheck(void)` |
| 800CDDB4 | 360 | near miss 50-90% | `XItemHandler_Player::RotateAboutPoint(EXVector &, EXVector &)` |
| 800CDF1C | 272 | near miss 50-90% | `XItemHandler_Player::RotateAboutGrabPoint(EXVector &, EXVector &, EXVector &)` |
| 800CE11C | 1616 | near miss under 50% | `XItemHandler_Player::SetupGrabPos(void)` |
| 800CE76C | 940 | near miss 50-90% | `XItemHandler_Player::SetupRopeGrabPos(void)` |
| 800CEB18 | 256 | near miss 90%+ | `XItemHandler_Player::Player_PostReactionCallback(XItem *, XReaction *)` |
| 800CF050 | 972 | no usable source yet | `XItemHandler_Player::DoTeleportOut(void)` |
| 800CF41C | 712 | near miss 90%+ | `XItemHandler_Player::TakeDamage(unsigned long, float, signed char)` |
| 800CF8A0 | 816 | no usable source yet | `XItemHandler_Player::DoPickupCollisionItem(XItem *)` |
| 800CFBD0 | 404 | no usable source yet | `XItemHandler_Player::GetPickUp(unsigned long, long)` |
| 800CFD64 | 820 | near miss 50-90% | `XItemHandler_Player::UpdateContextButtons(void)` |
| 800D0244 | 120 | near miss 50-90% | `XItemHandler_Player::CheckNotStuck(void)` |
| 800D03E0 | 28 | no usable source yet | `XItemHandler_Player::IsDoingAbilityRotatorInteraction(void)` |
| 800D03FC | 928 | near miss 50-90% | `XItemHandler_Player::DoAbilityMenuHandler(void)` |
| 800D079C | 252 | near miss 50-90% | `XItemHandler_Player::ForceModeChange(unsigned long)` |
| 800D0898 | 280 | near miss 50-90% | `XItemHandler_Player::CheckModeChange(unsigned long)` |
| 800D09B0 | 400 | near miss 50-90% | `XItemHandler_Player::GetDerotation(EXQuaternion &, EXVector &)` |
| 800D0B40 | 288 | near miss 50-90% | `XItemHandler_Player::ApplyDerotation(EXQuaternion &, EXVector &)` |
| 800D0CFC | 2600 | near miss 50-90% | `XItemHandler_Player::DoFindContextDest(signed char)` |
| 800D17EC | 288 | near miss 90%+ | `XItemHandler_Player::ExitCutScene(unsigned long)` |
| 800D195C | 1144 | near miss 50-90% | `XItemHandler_Player::DoFindHeadLookAt(void)` |
| 800D1DD4 | 3228 | no usable source yet | `XItemHandler_Player::HeadTracking(EXItemRender_SkinAnim *)` |
| 800D2ACC | 760 | near miss 50-90% | `XItemHandler_Player::DisplayState(void)` |
| 800D30A4 | 340 | near miss 50-90% | `XGameController_Player::GetAnalog0(float *, float *)` |
| 800D31F8 | 216 | near miss 50-90% | `XGameController_Player::GetAnalog1(float *, float *)` |
| 800D341C | 584 | no usable source yet | `XGameController_WalkToExit::GetGamePad(void)` |
| 800D37EC | 580 | near miss under 50% | `XItemHandler_Player::SetupCeilingPos(void)` |
| 800D3A30 | 1692 | near miss under 50% | `XItemHandler_Player::SetupClimbPos(void)` |
| 800D410C | 100 | near miss 50-90% | `XItemHandler_Player::UpdateTempPlatform(void)` |
| 800D4170 | 196 | near miss 50-90% | `XItemHandler_Player::GetSideLine(EXGrabPointTemp *, EXVector &)` |
| 800D4234 | 196 | near miss 50-90% | `XItemHandler_Player::GetSideFace(EXGrabPointTemp *, EXVector &)` |
| 800D42F8 | 272 | near miss 90%+ | `XItemHandler_Player::GenerateInvestigateReaction(float, signed char)` |
| 800D4638 | 524 | near miss 50-90% | `XItemHandler_Hero::XItemHandler_Hero(void)` |
| 800D4844 | 372 | near miss 50-90% | `XItemHandler_Hero::~XItemHandler_Hero(void)` |
| 800D49B8 | 2092 | no usable source yet | `XItemHandler_Hero::Initialise(void)` |
| 800D51E4 | 1568 | near miss 50-90% | `XItemHandler_Hero::ReInitialise(void)` |
| 800D5804 | 1392 | no usable source yet | `XItemHandler_Hero::InitInventory(void)` |
| 800D5E9C | 7220 | no usable source yet | `XItemHandler_Hero::DoUpdate(void)` |
| 800D7BE8 | 508 | near miss 50-90% | `XItemHandler_Hero::ButtonSix(void)` |
| 800D7DE4 | 612 | near miss under 50% | `XItemHandler_Hero::UpdateDeltaMove(void)` |
| 800D8048 | 564 | near miss 90%+ | `XItemHandler_Hero::CheckCombat(void)` |
| 800D827C | 420 | near miss 50-90% | `XItemHandler_Hero::CheckTurn(void)` |
| 800D8584 | 1608 | near miss under 50% | `XItemHandler_Hero::SetupPipePos(void)` |
| 800D8BCC | 784 | no usable source yet | `XItemHandler_Hero::CheckSide(unsigned long)` |
| 800D8EDC | 352 | near miss 90%+ | `XItemHandler_Hero::DoStackBlend(void)` |
| 800D903C | 864 | near miss under 50% | `XItemHandler_Hero::CheckPipe(void)` |
| 800D939C | 164 | no usable source yet | `XItemHandler_Hero::UpdateHealthDisplay(void)` |
| 800D94AC | 300 | near miss 50-90% | `XItemHandler_Hero::DoShadowOnOff(void)` |
| 800D95D8 | 812 | near miss 50-90% | `XItemHandler_Hero::SetHeroHeightWidth(void)` |
| 800D990C | 1372 | near miss 50-90% | `XItemHandler_Hero::MoveNormal(void)` |
| 800D9E68 | 292 | near miss 50-90% | `XItemHandler_Hero::MoveGrab(void)` |
| 800D9F8C | 104 | near miss 90%+ | `XItemHandler_Hero::MoveAttack(void)` |
| 800D9FF4 | 304 | near miss 50-90% | `XItemHandler_Hero::MoveKick(void)` |
| 800DA124 | 340 | near miss 50-90% | `XItemHandler_Hero::MoveClimb(void)` |
| 800DA384 | 580 | not attempted | `XItemHandler_Hero::MoveRope(void)` |
| 800DA5C8 | 448 | near miss 50-90% | `XItemHandler_Hero::MoveCeiling(void)` |
| 800DA788 | 316 | near miss 50-90% | `XItemHandler_Hero::MoveWallSneak(void)` |
| 800DA8C4 | 324 | near miss 50-90% | `XItemHandler_Hero::MoveCombatJumpX(void)` |
| 800DAA08 | 388 | near miss 50-90% | `XItemHandler_Hero::MoveCombatJumpZ(void)` |
| 800DAB8C | 384 | near miss 90%+ | `XItemHandler_Hero::MoveGasPipe(void)` |
| 800DAD0C | 324 | near miss 50-90% | `XItemHandler_Hero::MoveGasPipeStealth(void)` |
| 800DAE50 | 852 | near miss 90%+ | `XItemHandler_Hero::MoveStrafe(void)` |
| 800DB1A4 | 712 | near miss 90%+ | `XItemHandler_Hero::MoveCombat(void)` |
| 800DB5F4 | 144 | near miss 50-90% | `XItemHandler_Hero::SetPlrRotX(float)` |
| 800DB698 | 220 | near miss 50-90% | `XItemHandler_Hero::SetPlrRotYR(float)` |
| 800DB774 | 144 | near miss 50-90% | `XItemHandler_Hero::SetPlrRotZ(float)` |
| 800DB844 | 416 | near miss 50-90% | `XItemHandler_Hero::CheckFallDamage(void)` |
| 800DBAB0 | 2184 | near miss 50-90% | `XItemHandler_Hero::DoAnimEvent(void)` |
| 800DC338 | 5072 | no usable source yet | `XItemHandler_Hero::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 800DD708 | 460 | near miss under 50% | `XItemHandler_Hero::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 800DD8D4 | 212 | near miss 90%+ | `XItemHandler_Hero::AttackBlocked(XItemHandler *, unsigned char)` |
| 800DD9A8 | 896 | near miss 50-90% | `XItemHandler_Hero::HitZoneCollision(XReaction_HitZoneCollision &)` |
| 800DDDD0 | 532 | no usable source yet | `XItemHandler_Hero::DoFootStepSound(signed char)` |
| 800DE0A4 | 780 | no usable source yet | `XItemHandler_Hero::DoCounters(void)` |
| 800DE3FC | 240 | near miss 50-90% | `XItemHandler_Hero::ExitPlayerControl(void)` |
| 800DE4EC | 312 | near miss 50-90% | `XItemHandler_Hero::MatOffset7(void)` |
| 800DE680 | 1052 | near miss 50-90% | `XItemHandler_Hero::SetupGasPipePos(signed char)` |
| 800DEBBC | 3052 | near miss 50-90% | `XItemHandler_Hero::UpdateIndContextButton(unsigned long &, unsigned long &, int)` |
| 800DFB2C | 8172 | no usable source yet | `XItemHandler_Hero::DoContext(unsigned long)` |
| 800E22E4 | 200 | near miss 50-90% | `XItemHandler_Hero::GameState_LevelLoaded(void)` |
| 800E23AC | 200 | near miss 50-90% | `XItemHandler_Hero::GameState_LevelDeLoading(void)` |
| 800E2474 | 200 | near miss 50-90% | `XItemHandler_Hero::DoPostUpdate(void)` |
| 800E253C | 224 | near miss 50-90% | `XItemHandler_Hero::HitByObject(XItemHandler *, float, signed char, signed char, signed char)` |
| 800E261C | 1232 | near miss 50-90% | `XItemHandler_Hero::ExitCutScene(unsigned long)` |
| 800E2AEC | 1492 | near miss 50-90% | `XItemHandler_Hero::Player_ProcessReaction(XItem *, XReaction *, void *)` |
| 800E30C0 | 560 | near miss 50-90% | `XItemHandler_Hero::RepositionPlayer(void)` |
| 800E3344 | 1168 | near miss 50-90% | `XItemHandler_Hero::DoEnemyMarker(void)` |
| 800E37D4 | 204 | near miss 50-90% | `XItemHandler_Hero::ForceModeChange(unsigned long)` |
| 800E38A0 | 204 | near miss 50-90% | `XItemHandler_Hero::CheckModeChange(unsigned long)` |
| 800E39B0 | 1484 | near miss under 50% | `XItemHandler_Hero::CheckStandingRoom(void)` |
| 800E3F7C | 736 | near miss 50-90% | `XItemHandler_Hero::MaintainSoundEffects(void)` |
| 800E425C | 836 | near miss 50-90% | `XItemHandler_Hero::GetCharacterFadeValue(void)` |
| 800E4688 | 304 | near miss 50-90% | `XItemHandler_Hero::DoFootScuffSound(signed char)` |
| 800E47B8 | 576 | near miss 50-90% | `XItemHandler_Hero::GetGroundFlags(void)` |
| 800E4C78 | 288 | near miss 90%+ | `XBatCape::Initialise(void)` |
| 800E4D98 | 624 | near miss 50-90% | `XBatCape::Setup(XItem *)` |
| 800E50F8 | 1608 | near miss 50-90% | `XBatCape::UpdateLockedVertices(EXItemRender_SkinAnim *)` |
| 800E5740 | 896 | near miss 50-90% | `XBatCape::InitLockedVertices(void)` |
| 800E5AE0 | 1312 | near miss under 50% | `XBatCape::LockBones(signed char, signed char, float, unsigned long)` |
| 800E6034 | 880 | near miss 50-90% | `XBatCape::DoCollision(void)` |
| 800E63A4 | 464 | near miss 50-90% | `XBatCape::AddCollisionObjects(EXDatumTempArray &)` |
| 800E67A8 | 96 | near miss 90%+ | `XBatCape::ResetMovement(signed char)` |
| 800E6A98 | 88 | near miss under 50% | `XBatCape::UpdateCurrentCapeID(unsigned long)` |
| 800E6BCC | 660 | near miss under 50% | `XBatCape::SetWind(EXVector &)` |
| 800E6E60 | 88 | near miss 50-90% | `XBatCape::ToggleConstraint(signed char, unsigned long)` |
| 800E6EB8 | 180 | near miss 50-90% | `XBatCape::ResetVelocities(void)` |
| 800E6F6C | 576 | near miss 50-90% | `XBatCape::UpdateVelocities(void)` |
| 800E7274 | 2464 | near miss under 50% | `XBatCape::Tweak_Track_Update(void)` |
| 800E7D44 | 276 | near miss 90%+ | `XBatCape::Tweak_Track_Init(void)` |
| 800E7E8C | 808 | near miss 50-90% | `XBatCape::ResetParticleVelocities(float)` |
| 800E81B4 | 1160 | near miss under 50% | `XBatCape::UpdateWindModel(void)` |
| 800E863C | 108 | near miss 50-90% | `XBatCape::SetNewWindModel(unsigned long)` |
| 800E86E0 | 896 | near miss 90%+ | `XBatCape::CapeModeFromPlayerMode(long)` |
| 800E93E4 | 276 | near miss 90%+ | `XBatCape::OneOffInitialiseModeTrack(void)` |
| 800E9A94 | 220 | near miss under 50% | `XBatCape::InitialiseCombatKickShort(void)` |
| 800E9B70 | 220 | near miss under 50% | `XBatCape::InitialiseCombatPunchShort3b(void)` |
| 800E9C50 | 220 | near miss under 50% | `XBatCape::InitialiseModeCombatJumpXZ(long)` |
| 800E9F00 | 580 | near miss 50-90% | `XBatCape::ChangeAnimFallLand(long, signed char)` |
| 800EA224 | 24 | no usable source yet | `XBatCape::IsRopeSlideAnim(unsigned long)` |
| 800EA240 | 220 | near miss under 50% | `XBatCape::InitialiseModeClimbVault(void)` |
| 800EA354 | 236 | near miss 50-90% | `XBatCape::InitialiseModeWallSneak(long)` |
| 800EB178 | 272 | near miss 90%+ | `XBatCape::UpdatePlatformMove(void)` |
| 800EB288 | 248 | near miss 50-90% | `XTweakTrack::XTweakTrack(void)` |
| 800EB434 | 1128 | near miss 50-90% | `XItemHandler_Hero::DoIdle(void)` |
| 800EBB88 | 1464 | near miss 50-90% | `XItemHandler_Hero::DoMove(void)` |
| 800EC140 | 1656 | no usable source yet | `XItemHandler_Hero::DoSJump(void)` |
| 800EC7B8 | 1660 | no usable source yet | `XItemHandler_Hero::DoStandDoubleJump(void)` |
| 800ECE34 | 1096 | no usable source yet | `XItemHandler_Hero::DoLedgeJump(void)` |
| 800ED27C | 3256 | near miss under 50% | `XItemHandler_Hero::DoFall(void)` |
| 800EE058 | 812 | near miss 50-90% | `XItemHandler_Hero::DoDrop(void)` |
| 800EE384 | 1428 | near miss under 50% | `XItemHandler_Hero::DoLand(void)` |
| 800EE9F8 | 500 | near miss 50-90% | `XItemHandler_Hero::DoAirAttack(void)` |
| 800EEBEC | 820 | near miss 50-90% | `XItemHandler_Hero::DoSlam(void)` |
| 800EF008 | 588 | near miss 50-90% | `XItemHandler_Hero::DoCombatIdle(void)` |
| 800EF48C | 804 | near miss 50-90% | `XItemHandler_Hero::DoEnemyJump(void)` |
| 800EF7B0 | 384 | near miss 90%+ | `XItemHandler_Hero::DoCombatJump(void)` |
| 800EF930 | 360 | near miss 50-90% | `XItemHandler_Hero::DoCombatJumpX(void)` |
| 800EFA98 | 480 | near miss 50-90% | `XItemHandler_Hero::DoCombatJumpZ(void)` |
| 800EFC78 | 652 | near miss 90%+ | `XItemHandler_Hero::DoJumpPunch(void)` |
| 800EFF04 | 292 | near miss 90%+ | `XItemHandler_Hero::DoJumpPunchLand(void)` |
| 800F0028 | 652 | near miss 90%+ | `XItemHandler_Hero::DoJumpKick(void)` |
| 800F02B4 | 292 | near miss 90%+ | `XItemHandler_Hero::DoJumpKickLand(void)` |
| 800F03D8 | 284 | near miss 90%+ | `XItemHandler_Hero::DoRollAttack(void)` |
| 800F06EC | 468 | near miss 50-90% | `XItemHandler_Hero::DoQuickFinal(void)` |
| 800F08C0 | 268 | near miss 90%+ | `XItemHandler_Hero::DoUnblockableAttack(void)` |
| 800F0A04 | 176 | near miss 50-90% | `XItemHandler_Hero::DoBlocked(void)` |
| 800F0AB4 | 524 | near miss 90%+ | `XItemHandler_Hero::DoRoll(void)` |
| 800F0CC0 | 328 | near miss 90%+ | `XItemHandler_Hero::RepositionEnemy(void)` |
| 800F0E08 | 328 | near miss 90%+ | `XItemHandler_Hero::RepositionEnemyGrapple(void)` |
| 800F14E8 | 552 | near miss 50-90% | `XItemHandler_Hero::DoBatarang(void)` |
| 800F1710 | 172 | near miss 50-90% | `XItemHandler_Hero::DoFlashBang(void)` |
| 800F184C | 412 | no usable source yet | `XItemHandler_Hero::DoDieing(void)` |
| 800F1AD8 | 728 | near miss 50-90% | `XItemHandler_Hero::DoLedgeIdle(void)` |
| 800F2194 | 748 | near miss under 50% | `XItemHandler_Hero::DoCeilingGrab(void)` |
| 800F2480 | 772 | near miss under 50% | `XItemHandler_Hero::DoCeilingIdleL(void)` |
| 800F2784 | 780 | near miss under 50% | `XItemHandler_Hero::DoCeilingIdleR(void)` |
| 800F2A90 | 852 | no usable source yet | `XItemHandler_Hero::DoCeilingMoveL(void)` |
| 800F2DE4 | 852 | no usable source yet | `XItemHandler_Hero::DoCeilingMoveR(void)` |
| 800F3138 | 800 | near miss under 50% | `XItemHandler_Hero::DoCeilingStartL(void)` |
| 800F3458 | 800 | near miss under 50% | `XItemHandler_Hero::DoCeilingStartR(void)` |
| 800F39B8 | 508 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeMoveL(void)` |
| 800F3BB4 | 508 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeMoveR(void)` |
| 800F3EE8 | 788 | no usable source yet | `XItemHandler_Hero::DoBatarangGasPipeL(void)` |
| 800F41FC | 788 | no usable source yet | `XItemHandler_Hero::DoBatarangGasPipeR(void)` |
| 800F4510 | 760 | near miss 50-90% | `XItemHandler_Hero::DoBatarangRopeL(void)` |
| 800F4808 | 760 | near miss 50-90% | `XItemHandler_Hero::DoBatarangRopeR(void)` |
| 800F4B4C | 332 | near miss 50-90% | `XItemHandler_Hero::DoGasPipeStealthIdleL(void)` |
| 800F4C98 | 332 | near miss 50-90% | `XItemHandler_Hero::DoGasPipeStealthIdleR(void)` |
| 800F4DE4 | 668 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveL(void)` |
| 800F5080 | 668 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveR(void)` |
| 800F531C | 668 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveBackL(void)` |
| 800F55B8 | 668 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveBackR(void)` |
| 800F5854 | 664 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveSlow(void)` |
| 800F5AEC | 664 | near miss 90%+ | `XItemHandler_Hero::DoGasPipeStealthMoveSlowBack(void)` |
| 800F5E84 | 280 | near miss 50-90% | `XItemHandler_Hero::DoClimb(void)` |
| 800F61B4 | 1168 | near miss 50-90% | `XItemHandler_Hero::DoClimbUp(void)` |
| 800F6644 | 1100 | near miss 50-90% | `XItemHandler_Hero::DoClimbUpSmall(void)` |
| 800F6E10 | 1052 | near miss under 50% | `XItemHandler_Hero::DoClimbTop(void)` |
| 800F722C | 808 | near miss under 50% | `XItemHandler_Hero::DoClimbVault(void)` |
| 800F764C | 264 | near miss 50-90% | `XItemHandler_Hero::DoPipe(void)` |
| 800F77BC | 1112 | no usable source yet | `XItemHandler_Hero::DoPipeUpL(void)` |
| 800F7C14 | 1104 | no usable source yet | `XItemHandler_Hero::DoPipeUpR(void)` |
| 800F82E8 | 1324 | near miss under 50% | `XItemHandler_Hero::DoPipeTop(void)` |
| 800F8854 | 1684 | near miss under 50% | `XItemHandler_Hero::DoPipeTopDown(void)` |
| 800F8EE8 | 408 | near miss 50-90% | `XItemHandler_Hero::DoPipeSlideDown(void)` |
| 800F9490 | 340 | near miss 50-90% | `XItemHandler_Hero::DoRopeDownL(void)` |
| 800F95E4 | 340 | near miss 50-90% | `XItemHandler_Hero::DoRopeDownR(void)` |
| 800F9738 | 468 | near miss 50-90% | `XItemHandler_Hero::SetupWallSneakStart(void)` |
| 800F990C | 1208 | near miss under 50% | `XItemHandler_Hero::DoWallSneakStart(void)` |
| 800FA29C | 236 | near miss 50-90% | `XItemHandler_Hero::SetupWallSneakEnd(void)` |
| 800FA3F4 | 360 | near miss 50-90% | `XItemHandler_Hero::SetupWallPeek(void)` |
| 800FA674 | 2208 | near miss 50-90% | `XItemHandler_Hero::DoContextMove(void)` |
| 800FB0AC | 1372 | near miss 50-90% | `XItemHandler_Hero::DoGrappleStartGround(void)` |
| 800FB608 | 1464 | near miss 50-90% | `XItemHandler_Hero::DoGrappleStartFromRope(void)` |
| 800FBBC0 | 1488 | near miss 50-90% | `XItemHandler_Hero::DoGrappleStartFromGasPipe(void)` |
| 800FC190 | 1368 | near miss 50-90% | `XItemHandler_Hero::DoGrappleStartFromWallSneak(void)` |
| 800FC6E8 | 2292 | no usable source yet | `XItemHandler_Hero::DoGrapple(void)` |
| 800FCFDC | 428 | near miss under 50% | `XItemHandler_Hero::SetupGrapplePos(void)` |
| 800FD20C | 548 | near miss 50-90% | `XItemHandler_Hero::DoBatarangGrapple(void)` |
| 800FD580 | 284 | near miss 50-90% | `XItemHandler_Hero::DoLadder(void)` |
| 800FDA38 | 456 | near miss 50-90% | `XItemHandler_Hero::DoLadderSlideDown(void)` |
| 800FDD88 | 1040 | near miss under 50% | `XItemHandler_Hero::DoLadderTop(void)` |
| 800FE298 | 764 | near miss under 50% | `XItemHandler_Hero::SetupLadderIdleL(void)` |
| 800FE594 | 764 | near miss under 50% | `XItemHandler_Hero::SetupLadderIdleR(unsigned long)` |
| 800FE890 | 840 | near miss under 50% | `XItemHandler_Hero::SetupLadderUpL(void)` |
| 800FEBD8 | 848 | near miss under 50% | `XItemHandler_Hero::SetupLadderUpR(void)` |
| 800FEF28 | 820 | near miss under 50% | `XItemHandler_Hero::SetupLadderDownL(void)` |
| 800FF25C | 812 | near miss under 50% | `XItemHandler_Hero::SetupLadderDownR(void)` |
| 800FF588 | 284 | near miss 90%+ | `XItemHandler_Hero::SetupLadder(unsigned long)` |
| 800FF6A4 | 760 | near miss under 50% | `XItemHandler_Hero::SetupLadderStart(void)` |
| 800FF99C | 696 | near miss 50-90% | `XItemHandler_Hero::SetupLadderTop(void)` |
| 800FFC54 | 1012 | near miss under 50% | `XItemHandler_Hero::SetupLadderTopDown(void)` |
| 80100048 | 888 | near miss under 50% | `XItemHandler_Hero::LadderRungPos(void)` |
| 801003C0 | 608 | near miss 90%+ | `XItemHandler_Hero::DoHackCamera(void)` |
| 801008E4 | 188 | near miss 90%+ | `XItemHandler_Hero::SetupIdleAnim(void)` |
| 80100A74 | 240 | near miss 50-90% | `XItemHandler_Hero::SetupJogStop(void)` |
| 80100BE8 | 156 | near miss 50-90% | `XItemHandler_Hero::SetupMoveAnim(void)` |
| 80100C84 | 32 | near miss 50-90% | `XItemHandler_Hero::GetMoveIndex(void)` |
| 80101564 | 656 | near miss 50-90% | `XItemHandler_Hero::SetupLand(void)` |
| 801017F4 | 664 | near miss 90%+ | `XItemHandler_Hero::SetupAttacks(long)` |
| 80101C74 | 792 | near miss 50-90% | `XItemHandler_Hero::GetComboRange(int (*)[8])` |
| 80101FE8 | 96 | near miss 50-90% | `XItemHandler_Hero::CalcAnimDist(float)` |
| 801020CC | 540 | near miss 50-90% | `XItemHandler_Hero::SetupNewCombatMove(long)` |
| 801022E8 | 324 | near miss 50-90% | `XItemHandler_Hero::SetupCombatStrafe(void)` |
| 80102608 | 932 | near miss 50-90% | `XItemHandler_Hero::SetupCombatJump2(void)` |
| 80102F00 | 228 | near miss 50-90% | `XItemHandler_Hero::SetupMultAttack(void)` |
| 80102FE4 | 232 | near miss 50-90% | `XItemHandler_Hero::SetupQuickFinal(void)` |
| 80103360 | 368 | near miss 50-90% | `XItemHandler_Hero::SetupInterrogateGrab(unsigned long)` |
| 801036D8 | 108 | near miss 50-90% | `XItemHandler_Hero::SetupNewQuestionAnim(void)` |
| 80103A44 | 108 | near miss 50-90% | `XItemHandler_Hero::SetupNewGrappleQuestionAnim(void)` |
| 80103DB0 | 108 | near miss 50-90% | `XItemHandler_Hero::SetupNewPipeQuestionAnim(void)` |
| 80103F14 | 644 | near miss 50-90% | `XItemHandler_Hero::SetupBatarang(unsigned long)` |
| 801042EC | 1760 | near miss 90%+ | `XItemHandler_Hero::SetupHit(XItemHandler *, XReaction_HitZoneCollision &)` |
| 8010541C | 300 | near miss 50-90% | `XItemHandler_Hero::SetupGasPipeGrab(void)` |
| 80105DA0 | 728 | near miss under 50% | `XItemHandler_Hero::SetupClimbStart(void)` |
| 8010643C | 688 | near miss 50-90% | `XItemHandler_Hero::SetupClimbTop(void)` |
| 801066EC | 756 | near miss 50-90% | `XItemHandler_Hero::SetupClimbVault(void)` |
| 80106A0C | 764 | near miss under 50% | `XItemHandler_Hero::SetupPipeIdleL(void)` |
| 80106D08 | 764 | near miss under 50% | `XItemHandler_Hero::SetupPipeIdleR(unsigned long)` |
| 80107004 | 832 | near miss under 50% | `XItemHandler_Hero::SetupPipeUpL(void)` |
| 80107344 | 840 | near miss under 50% | `XItemHandler_Hero::SetupPipeUpR(void)` |
| 8010768C | 816 | near miss under 50% | `XItemHandler_Hero::SetupPipeDownL(void)` |
| 801079BC | 824 | near miss under 50% | `XItemHandler_Hero::SetupPipeDownR(void)` |
| 80107DE0 | 268 | near miss 90%+ | `XItemHandler_Hero::SetupPipe(unsigned long)` |
| 80107EEC | 760 | near miss under 50% | `XItemHandler_Hero::SetupPipeStart(void)` |
| 801081E4 | 892 | near miss 50-90% | `XItemHandler_Hero::SetupPipeTop(void)` |
| 80108560 | 1012 | near miss under 50% | `XItemHandler_Hero::SetupPipeTopDown(void)` |
| 80108C28 | 248 | near miss 50-90% | `XItemHandler_Hero::SetupRopeDownL(void)` |
| 801093C8 | 572 | near miss 50-90% | `XItemHandler_Hero::SetupUseItemSelect(void)` |
| 80109A9C | 952 | near miss under 50% | `XItemHandler_Hero::SetupGrappleStartGround(void)` |
| 80109F94 | 840 | near miss 50-90% | `XItemHandler_Hero::SetupGrappleStartFromGasPipe(void)` |
| 8010A2DC | 416 | near miss 50-90% | `XItemHandler_Hero::SetupGrappleStartFromWallSneak(void)` |
| 8010A56C | 108 | near miss under 50% | `XItemHandler_Hero::SetupGrappleRelease(void)` |
| 8010A768 | 604 | near miss 50-90% | `XItemHandler_Hero::SetupHackCamera(void)` |
| 8010AB14 | 432 | near miss 90%+ | `XItemHandler_Hero::LocalAbilities(void)` |
| 8010AE94 | 704 | near miss 50-90% | `XItemHandler_Hero::InitAbilityEffect(unsigned long, float)` |
| 8010B1D8 | 368 | near miss 50-90% | `XCheatSystem::DoUpdate(void)` |
| 8010B348 | 172 | near miss under 50% | `XCheatSystem::CheckCheats(void)` |
| 8010B3F4 | 188 | library or unnamed, not attempted | `fn_8010B3F4` |
| 8010B774 | 484 | library or unnamed, not attempted | `fn_8010B774` |
| 8010B958 | 1188 | near miss under 50% | `Racing_ResolveVector(EXVector &, EXVector &, EXVector &, EXVector &)` |
| 8010C000 | 316 | no usable source yet | `Misc_GetRandomHash(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned...` |
| 8010C13C | 140 | near miss 50-90% | `Misc_AxisAlignRotatePoint(EXVector &, float)` |
| 8010C1F4 | 252 | near miss 90%+ | `XItemPhysics_RacingPhysics::XItemPhysics_RacingPhysics(void)` |
| 8010C364 | 164 | near miss 90%+ | `XItemPhysics_RacingPhysics::InitialiseUserChangable(void)` |
| 8010C408 | 2300 | near miss under 50% | `XItemPhysics_RacingPhysics::Initialise(EXGeoBaseEntity *)` |
| 8010CD04 | 2240 | near miss under 50% | `XItemPhysics_RacingPhysics::DoUpdate(void)` |
| 8010D5C4 | 6936 | no usable source yet | `XItemPhysics_RacingPhysics::ProcessWheels(void)` |
| 8010F1CC | 900 | near miss under 50% | `XItemPhysics_RacingPhysics::GetApproxGroundNormalFromWheels(void)` |
| 8010F550 | 676 | near miss 50-90% | `XItemPhysics_RacingPhysics::GetGroundHeightBelowFlyingCar(void)` |
| 8010F7F4 | 1420 | near miss under 50% | `XItemPhysics_RacingPhysics::ManageCarHeight(void)` |
| 8010FD80 | 1140 | near miss 50-90% | `XItemPhysics_RacingPhysics::DoSteering(void)` |
| 801101F4 | 1348 | near miss under 50% | `XItemPhysics_RacingPhysics::OrientateCar(void)` |
| 80110738 | 804 | near miss under 50% | `XItemPhysics_RacingPhysics::ApplyHillGravity(void)` |
| 80110A5C | 464 | near miss 50-90% | `XItemPhysics_RacingPhysics::DoAcceleration(void)` |
| 80110C2C | 1124 | near miss 50-90% | `XItemPhysics_RacingPhysics::DoBraking(void)` |
| 80111090 | 832 | near miss under 50% | `XItemPhysics_RacingPhysics::MoveCarOnwards(void)` |
| 801113D0 | 2004 | near miss under 50% | `XItemPhysics_RacingPhysics::MakeCarMoveInFacingDirection(void)` |
| 80111BA4 | 336 | near miss 50-90% | `XItemPhysics_RacingPhysics::ApplyBodyRoll(void)` |
| 80111DE8 | 5640 | no usable source yet | `XItemPhysics_RacingPhysics::InterObjectScoopCallback(EXInterObjectTemp &)` |
| 801133F0 | 4528 | no usable source yet | `XItemPhysics_RacingPhysics::CollideWithVehicle(EXInterObjectTemp &, XItem *)` |
| 801145A0 | 1432 | near miss under 50% | `XItemPhysics_RacingPhysics::SwitchToRealCrash(EXInterObjectTemp &, XItem *, float, float)` |
| 80114B38 | 6560 | no usable source yet | `XItemPhysics_RacingPhysics::BatmobileChasingCarCollision(EXInterObjectTemp &, XItemHandler_ChasingCar *)` |
| 801164D8 | 1156 | no usable source yet | `XItemPhysics_RacingPhysics::CreateSparks(signed char, EXVector)` |
| 801169F0 | 572 | near miss 50-90% | `XItemPhysics_RacingPhysics::CollisionObject(unsigned long, EXCollisionType &, float)` |
| 80116C2C | 5456 | no usable source yet | `XItemPhysics_RacingPhysics::CheckCollision(void)` |
| 8011817C | 724 | near miss 50-90% | `XItemPhysics_RacingPhysics::EnterImpactRecord(float, EXVector, EXVector)` |
| 80118450 | 308 | near miss 50-90% | `XItemPhysics_RacingPhysics::Debug(void)` |
| 80118584 | 196 | near miss 50-90% | `XItemPhysics_RacingPhysics::GetFacingAngle(void)` |
| 80118648 | 496 | near miss 50-90% | `XItemPhysics_RacingPhysics::CheckForHardLanding(void)` |
| 80118838 | 336 | near miss 50-90% | `XItemPhysics_RacingPhysics::HandleHardLanding(void)` |
| 80118A00 | 240 | near miss 50-90% | `XItemHandler_PhysicsCar::XItemHandler_PhysicsCar(void)` |
| 80118BF4 | 216 | near miss 50-90% | `XItemHandler_PhysicsCar::StoreStartPosition(void)` |
| 80118CCC | 152 | near miss 50-90% | `XItemHandler_PhysicsCar::MoveToStartPosition(void)` |
| 80118D64 | 332 | near miss 50-90% | `XItemHandler_PhysicsCar::Initialise(void)` |
| 80118F20 | 396 | near miss 50-90% | `GetFromSoundChart(int, float)` |
| 801190AC | 4060 | no usable source yet | `XItemHandler_PhysicsCar::UpdateCarSounds(void)` |
| 8011A124 | 1052 | near miss 50-90% | `XItemHandler_PhysicsCar::GetVehicleInfo(EX6DVehicleInfo &, EX6DWheelInfo *, eRacingCarType, EX6DVehicle *)` |
| 8011A540 | 1016 | near miss 50-90% | `XItemHandler_PhysicsCar::InitialiseCar(eRacingCarType, unsigned long, float)` |
| 8011A938 | 412 | near miss 50-90% | `XItemHandler_PhysicsCar::Debug(void)` |
| 8011AAD4 | 1664 | near miss 50-90% | `XItemHandler_PhysicsCar::DoUpdate(void)` |
| 8011B154 | 316 | near miss 50-90% | `XItemHandler_PhysicsCar::CreateBatmobile(EXVector &, EXVector &)` |
| 8011B290 | 304 | near miss 50-90% | `XItemHandler_PhysicsCar::CreateEnemyCar(EXVector &, EXVector &, unsigned long)` |
| 8011B3C0 | 304 | near miss 50-90% | `XItemHandler_PhysicsCar::CreateChaseCar(EXVector &, EXVector &, unsigned long)` |
| 8011B4F0 | 1876 | near miss under 50% | `XItemHandler_PhysicsCar::RescueCar(signed char)` |
| 8011BC44 | 520 | near miss 50-90% | `XItemHandler_PhysicsCar::SwitchToDriving(void)` |
| 8011BE4C | 2928 | no usable source yet | `XItemHandler_PhysicsCar::SwitchToCrashed(int)` |
| 8011C9F4 | 124 | near miss 50-90% | `XItemHandler_PhysicsCar::GetSpeedMPH(void)` |
| 8011CA70 | 272 | near miss 50-90% | `XItemHandler_PhysicsCar::GetSpeedMPHXZ(void)` |
| 8011CB80 | 56 | near miss 50-90% | `XItemHandler_PhysicsCar::IsInAir(void)` |
| 8011CBB8 | 52 | near miss 50-90% | `XItemHandler_PhysicsCar::IsReversing(void)` |
| 8011CC2C | 264 | near miss 50-90% | `XItemHandler_PhysicsCar::GetVelocityMS(void)` |
| 8011CD34 | 176 | near miss 50-90% | `XItemHandler_PhysicsCar::GetRevsAtSpeedInCurrentGear(void)` |
| 8011CDE4 | 248 | near miss 90%+ | `XItemHandler_PhysicsCar::HandleGears(void)` |
| 8011D2BC | 236 | near miss 50-90% | `XItemHandler_PhysicsCar::TriggerBodyPartLoss(int)` |
| 8011D3A8 | 116 | near miss 50-90% | `XItemHandler_PhysicsCar::TriggerDamageIcon(void)` |
| 8011D41C | 2936 | no usable source yet | `XItemHandler_PhysicsCar::DoAutoDrive(void)` |
| 8011DF94 | 340 | near miss 50-90% | `XItemHandler_PhysicsCar::TriggerBmobBumSparks(void)` |
| 8011E220 | 568 | near miss 50-90% | `XItemHandler_Batmobile::Initialise(void)` |
| 8011E458 | 3316 | no usable source yet | `XItemHandler_Batmobile::DoUpdate(void)` |
| 8011F154 | 3472 | no usable source yet | `XItemHandler_Batmobile::DoDriving(void)` |
| 8011FFA8 | 968 | no usable source yet | `XItemHandler_Batmobile::Do18Wheeler(void)` |
| 80120370 | 204 | near miss 50-90% | `XItemHandler_Batmobile::FireMissile(void)` |
| 801204C4 | 440 | near miss 50-90% | `XItemHandler_Batmobile::Create18WheelerMissile(EXVector &, EXVector &, signed char)` |
| 8012067C | 432 | near miss 50-90% | `XItemHandler_Batmobile::CreateMissile(EXVector &, EXVector &, signed char)` |
| 8012082C | 320 | near miss 50-90% | `XItemHandler_Batmobile::HandleFlaps(void)` |
| 8012096C | 708 | near miss 50-90% | `XItemHandler_Batmobile::Debug(void)` |
| 80120C30 | 244 | near miss 50-90% | `XItemHandler_Batmobile::AddBodyPart(int)` |
| 80120D24 | 544 | near miss 50-90% | `XItemHandler_Batmobile::HandleBodyParts(void)` |
| 8012100C | 508 | near miss 50-90% | `XItemHandler_Batmobile::RemoveBodyPart(void)` |
| 80121208 | 332 | near miss 50-90% | `XItemHandler_Batmobile::BodyPartBashEffect(int)` |
| 80121354 | 1104 | near miss under 50% | `XItemHandler_Batmobile::RemoveBodyPart(int)` |
| 801217A4 | 2868 | no usable source yet | `XItemHandler_Batmobile::ClearBodyParts(void)` |
| 80122358 | 800 | no usable source yet | `XItemHandler_Batmobile::RepositionBatmobile(EXVector *, EXVector *, signed char)` |
| 80122760 | 1860 | near miss 90%+ | `XItemHandler_Batmobile::DoWaterEffects(void)` |
| 80122EA4 | 544 | near miss 50-90% | `cRacingManager::cRacingManager(void)` |
| 80123174 | 124 | library or unnamed, not attempted | `fn_80123174` |
| 801231F0 | 1044 | near miss 50-90% | `cRacingManager::Init(void)` |
| 80123604 | 512 | near miss 50-90% | `cRacingManager::ReInit(void)` |
| 80123804 | 364 | no usable source yet | `cRacingManager::Shutdown(void)` |
| 80123970 | 368 | near miss 50-90% | `cRacingManager::SetHelicopterLightShadow(void)` |
| 80123AE0 | 52 | near miss 50-90% | `cRacingManager::FreeHelicopterLightShadow(signed char)` |
| 80123BE0 | 324 | near miss 90%+ | `cRacingManager::SetRacingGameState(eRacingGameState)` |
| 80123D74 | 188 | near miss 50-90% | `cRacingManager::UpdateRachelTimer(void)` |
| 80123E30 | 792 | near miss under 50% | `cRacingManager::UpdateThreatIndicator(void)` |
| 80124258 | 940 | no usable source yet | `cRacingManager::CalcHelicopterLightOnBatmobile(EXVector &, EXVector &)` |
| 80124604 | 400 | near miss 50-90% | `cRacingManager::GetNearestHelicopterToBatmobile(XItemHandler_Helicopter *)` |
| 80124898 | 332 | near miss 50-90% | `cRacingManager::GetClosestCarOnPath(XItemHandler_DroneCar *)` |
| 801249E4 | 344 | near miss 50-90% | `cRacingManager::GetClosestCarOnPathNotInState(XItemHandler_DroneCar *, eAiCarStatus)` |
| 80124BAC | 404 | near miss 50-90% | `cRacingManager::ResetBatMobileOnTrack(void)` |
| 80124FD4 | 268 | near miss 50-90% | `cRacingManager::TriggerSuccessFailCutscene(signed char, signed char)` |
| 80125394 | 6020 | no usable source yet | `cRacingManager::Update(void)` |
| 80126E8C | 1072 | near miss 50-90% | `cRacingManager::ReOrderChasingCarList(int)` |
| 801272BC | 144 | near miss 50-90% | `cRacingManager::RemoveCarFromArray(int)` |
| 8012784C | 204 | near miss 50-90% | `cRacingManager::InitialiseRedBarrierFunction(void)` |
| 801283A8 | 248 | no usable source yet | `cRacingManager::NewTimeAttackLeg(int)` |
| 801284A0 | 68 | near miss under 50% | `cRacingManager::ShowTimeAttackSplitTime(void)` |
| 801284E4 | 668 | near miss 50-90% | `cRacingManager::TimeAttackOver(void)` |
| 801287CC | 160 | near miss 50-90% | `cRacingManager::CreateLevelBarrier(int)` |
| 8012886C | 96 | near miss 50-90% | `cRacingManager::SetSafeToDrive(signed char)` |
| 80128918 | 284 | near miss 50-90% | `CreateTimeStr(EXWString &, float, signed char)` |
| 80128A34 | 884 | no usable source yet | `ExtraRaceHUDWnd::MagicPrint(EXWnd *, unsigned short, unsigned short *, float)` |
| 80128DA8 | 168 | near miss 50-90% | `ExtraRaceHUDWnd::DrawCrashBorders(void)` |
| 80128E50 | 620 | near miss 50-90% | `ExtraRaceHUDWnd::DrawRacingText(float, float, EXWString, float)` |
| 801290BC | 3348 | no usable source yet | `ExtraRaceHUDWnd::Draw(void)` |
| 8012A034 | 96 | near miss 50-90% | `PathMaster::ClearList(void)` |
| 8012A160 | 548 | near miss under 50% | `SXI_PathBASE::NearestNode(EXVector &)` |
| 8012A4E4 | 320 | near miss 50-90% | `SXI_Path::InitRunningTotals(void)` |
| 8012A624 | 136 | near miss 50-90% | `SXI_Path::GetNextNodeIndex(long)` |
| 8012A6AC | 216 | near miss 50-90% | `SXI_Path::MoveToNextNode(void)` |
| 8012A7D8 | 2112 | near miss 50-90% | `SXI_Path::MoveAlongPath(float, signed char)` |
| 8012B140 | 152 | near miss 50-90% | `SXI_Path::MoveToNearestNode(EXVector, EXItem *)` |
| 8012B220 | 716 | near miss under 50% | `ClosestPointOnLine(EXVector &, EXVector &, EXVector &)` |
| 8012B4EC | 1964 | no usable source yet | `SXI_Path::ClosestPointOnPath(EXVector, EXVector *)` |
| 8012BC98 | 272 | near miss 50-90% | `SXI_Path::GetStartPosAndRot(EXVector3 &, EXVector3 &)` |
| 8012BDD4 | 216 | near miss 90%+ | `XItemHandler_DroneCar::XItemHandler_DroneCar(void)` |
| 8012BF44 | 588 | near miss 50-90% | `XItemHandler_DroneCar::InitialiseDroneCarSetting(unsigned long, float, unsigned long)` |
| 8012C278 | 1412 | near miss 50-90% | `XItemHandler_DroneCar::MoveCar(float)` |
| 8012CAE8 | 272 | near miss 50-90% | `XItemHandler_DroneCar::Do_Patrol(void)` |
| 8012CBF8 | 608 | near miss 50-90% | `XItemHandler_DroneCar::InitialisePatrolAvoid(void)` |
| 8012CE58 | 348 | near miss 50-90% | `XItemHandler_DroneCar::Do_PatrolAvoid(void)` |
| 8012CFB4 | 200 | near miss 50-90% | `XItemHandler_DroneCar::Do_Patrol_DOE(void)` |
| 8012D07C | 140 | near miss 50-90% | `XItemHandler_DroneCar::Do_CollisionAction(void)` |
| 8012D19C | 608 | near miss 50-90% | `XItemHandler_DroneCar::Do_Wait_TrafficLights(void)` |
| 8012D424 | 212 | near miss 50-90% | `XItemHandler_DroneCar::Do_GoThru_TrafficLights(void)` |
| 8012D4F8 | 316 | near miss 50-90% | `XItemHandler_DroneCar::CheckForTrafficLights(void)` |
| 8012D634 | 1664 | near miss under 50% | `XItemHandler_DroneCar::CheckToAvoidBatMobileCar(float)` |
| 8012DCB4 | 1336 | near miss under 50% | `XItemHandler_DroneCar::CheckToAvoidChasingCar(XItemHandler_ChasingCar *, float)` |
| 8012E1EC | 1068 | no usable source yet | `XItemHandler_DroneCar::CarBeenHit(signed char, EXVector)` |
| 8012E618 | 1016 | near miss 50-90% | `XItemHandler_DroneCar::DoUpdate(void)` |
| 8012EAEC | 460 | near miss 50-90% | `DroneCarController::CreateNewCar(void)` |
| 8012EF9C | 1076 | no usable source yet | `DroneCarController::DoUpdate(void)` |
| 8012F500 | 140 | near miss 90%+ | `XItemHandler_RacingObject::SetupObjectFlags(unsigned long, XTrigger_OB_RacingObject *)` |
| 8012F58C | 464 | near miss 50-90% | `XItemHandler_RacingObject::TestVerticalCylinderWithBatmobile(XItemHandler *, EXVector)` |
| 8012F75C | 1032 | near miss 50-90% | `XItemHandler_RacingObject::SpecialZoneCollision(XReaction_SpecialZoneCollision &)` |
| 8012FB64 | 444 | near miss 50-90% | `XItemHandler_RacingObject::DoPickUp(void)` |
| 8012FEF4 | 160 | near miss 50-90% | `XItemHandler_RacingObject::ForceToWaitHit(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 8012FF94 | 224 | near miss 50-90% | `XItemHandler_RacingObject::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 80130074 | 488 | near miss 50-90% | `XItemHandler_RacingObject::DoUpdate(void)` |
| 80130288 | 184 | near miss 50-90% | `XItemHandler_HelicopterLight::XItemHandler_HelicopterLight(void)` |
| 80130370 | 284 | near miss 90%+ | `XItemHandler_HelicopterLight::CreateHelicopterLight(EXVector &)` |
| 8013048C | 264 | no usable source yet | `XItemHandler_HelicopterLight::Initialise(signed char)` |
| 80130594 | 736 | library or unnamed, not attempted | `fn_80130594` |
| 80130874 | 2764 | near miss under 50% | `XItemHandler_HelicopterLight::PositionAndAimToTarget(EXVector &)` |
| 8013137C | 204 | near miss 50-90% | `XItemHandler_Helicopter::XItemHandler_Helicopter(void)` |
| 801314B0 | 288 | near miss 90%+ | `XItemHandler_Helicopter::CreateHelicopter(EXVector &, EXVector &, unsigned long)` |
| 801315D0 | 328 | near miss 50-90% | `XItemHandler_Helicopter::Initialise(unsigned long, float, float, float)` |
| 80131844 | 332 | near miss 50-90% | `XItemHandler_Helicopter::CheckForAttackNode(void)` |
| 801319F0 | 1300 | no usable source yet | `XItemHandler_Helicopter::DoFlying(void)` |
| 80131F14 | 1296 | no usable source yet | `XItemHandler_Helicopter::DoFlyingSideways(void)` |
| 80132424 | 272 | near miss 50-90% | `XItemHandler_Helicopter::AddLift(void)` |
| 80132534 | 1232 | near miss 50-90% | `XItemHandler_Helicopter::DoUpdate(void)` |
| 80132A9C | 184 | near miss 50-90% | `XItemHandler_RedBarrier::CreateRedBarrier(EXVector &, signed char)` |
| 80132B54 | 140 | near miss 50-90% | `XItemHandler_RedBarrier::InitialiseBarrier(void)` |
| 80132C14 | 264 | near miss 50-90% | `XItemHandler_ChasingCar::XItemHandler_ChasingCar(void)` |
| 80132DCC | 764 | near miss 50-90% | `XItemHandler_ChasingCar::InitialiseChasingCar(unsigned long)` |
| 801333B4 | 200 | near miss 50-90% | `XItemHandler_ChasingCar::CheckToOffsetPath(void)` |
| 8013347C | 1272 | near miss 50-90% | `XItemHandler_ChasingCar::CheckForPathChange(void)` |
| 80133974 | 2232 | near miss 50-90% | `XItemHandler_ChasingCar::MoveCar(float)` |
| 8013422C | 744 | near miss 50-90% | `XItemHandler_ChasingCar::CheckToAvoidCar(void)` |
| 80134514 | 176 | near miss 50-90% | `XItemHandler_ChasingCar::GetCarPartsTable(void)` |
| 801345C4 | 1356 | no usable source yet | `XItemHandler_ChasingCar::CarBeenHit(signed char)` |
| 80134B10 | 288 | near miss 50-90% | `XItemHandler_ChasingCar::AddBodyPart(int)` |
| 80134C30 | 800 | near miss 50-90% | `XItemHandler_ChasingCar::RemoveBodyPart(int)` |
| 80134F50 | 296 | near miss 50-90% | `XItemHandler_ChasingCar::RemoveNearestBodyPart(void)` |
| 80135078 | 312 | near miss 50-90% | `XItemHandler_ChasingCar::AttachCarPart(unsigned long, unsigned long, unsigned long)` |
| 801351B0 | 576 | near miss 50-90% | `XItemHandler_ChasingCar::DoStartup(void)` |
| 80135408 | 312 | near miss under 50% | `XItemHandler_ChasingCar::DoChase(void)` |
| 80135550 | 940 | near miss 50-90% | `XItemHandler_ChasingCar::DoCatchUp(void)` |
| 8013590C | 288 | near miss 50-90% | `XItemHandler_ChasingCar::DoFollow(void)` |
| 80135A2C | 976 | near miss 50-90% | `XItemHandler_ChasingCar::DoGetInfrontBatmobile(void)` |
| 80135EE8 | 780 | near miss 50-90% | `XItemHandler_ChasingCar::BatmobileHitsCar(XItemHandler_Batmobile *, EXVector, signed char)` |
| 801361F4 | 2312 | near miss 50-90% | `XItemHandler_ChasingCar::DoUpdate(void)` |
| 80136B64 | 152 | near miss 50-90% | `XItemHandler_BatmobileMissile::Initialise(void)` |
| 80136BFC | 1192 | near miss 50-90% | `XItemHandler_BatmobileMissile::InitialiseAfter(int, signed char)` |
| 801370A4 | 3368 | no usable source yet | `XItemHandler_BatmobileMissile::AimMissile(EXVector, float, signed char)` |
| 80137DCC | 408 | near miss 50-90% | `XItemHandler_BatmobileMissile::DoUpdate(void)` |
| 80138100 | 140 | near miss 50-90% | `XItemHandler_BatmobileMissile::RotatePointY(EXVector &, float)` |
| 8013818C | 212 | near miss 90%+ | `XItemHandler_BatmobileMissile::LinearDistanceBehindCar(EXVector, EXVector &, float)` |
| 80138308 | 384 | near miss 50-90% | `XItemHandler_WheelerMissile::DoUpdate(void)` |
| 80138488 | 84 | near miss 50-90% | `XItemHandler_WheelerMissile::SetLastFrame(void)` |
| 80138508 | 332 | near miss 90%+ | `XItemHandler_WheelerCar::XItemHandler_WheelerCar(void)` |
| 801386A8 | 756 | near miss 50-90% | `XItemHandler_WheelerCar::DoUpdate(void)` |
| 8013899C | 340 | near miss 50-90% | `XItemHandler_WheelerCar::GetFacingAngle(void)` |
| 80138AF0 | 252 | near miss 90%+ | `XItemHandler_WheelerCar::GetTargetPoint(int, signed char *)` |
| 80138C68 | 372 | near miss 50-90% | `XItemHandler_WheelerCar::CarReachedBlackMarket(void)` |
| 80138DDC | 212 | near miss 50-90% | `XItemHandler_WheelerCar::CarDestroyed(void)` |
| 80138EB0 | 672 | no usable source yet | `XItemHandler_WheelerCar::ThrowBodyPart(int)` |
| 80139150 | 612 | near miss 50-90% | `XItemHandler_WheelerCar::AttachTrailer(void)` |
| 801393B4 | 324 | near miss 50-90% | `XItemHandler_WheelerCar::AttachWheels(void)` |
| 801394F8 | 184 | near miss 50-90% | `XItemHandler_WheelerCar::RemoveWheel(int)` |
| 801395B8 | 456 | near miss 50-90% | `XItemHandler_WheelerCar::AttachSparks(int)` |
| 80139780 | 364 | near miss 50-90% | `XItemHandler_WheelerCar::ShakeScreen(void)` |
| 801399B4 | 132 | near miss 90%+ | `XItemHandler_WheelerCar::HideBits(void)` |
| 80139D70 | 168 | library or unnamed, not attempted | `fn_80139D70` |
| 8013A018 | 44 | library or unnamed, not attempted | `fn_8013A018` |
| 8013A128 | 464 | near miss 50-90% | `XGameScriptMain::DoReaction(XReaction *)` |
| 8013A2F8 | 260 | near miss 90%+ | `XGameScriptMain::SpecificConstructs(EXScriptHeader *)` |
| 8013A448 | 4 | no usable source yet | `XGameScriptMain::PopulateProfileWnd(EXGameScriptInstance *, unsigned long long)` |
| 8013A450 | 276 | near miss 50-90% | `XGameScriptMain::InterpretTimeSlice(EXGameScriptInstance *)` |
| 8013A564 | 4888 | near miss 90%+ | `XGameScriptMain::ProcessAIInstructions(EXFinalCompile *, unsigned long &)` |
| 8013BC60 | 440 | near miss 50-90% | `XGameSideInstructions::SetAnim(EXFinalCompile *, XGameScriptMain *)` |
| 8013BE18 | 172 | near miss 50-90% | `XGameSideInstructions::SetBlendDepth(EXFinalCompile *, XGameScriptMain *)` |
| 8013BF68 | 288 | near miss 50-90% | `XGameSideInstructions::GetDistanceToLink(EXFinalCompile *, XGameScriptMain *)` |
| 8013C088 | 288 | near miss 50-90% | `XGameSideInstructions::SetPositionToThatOfLink(EXFinalCompile *, XGameScriptMain *)` |
| 8013C1A8 | 284 | near miss 50-90% | `XGameSideInstructions::SetLinkToThisPosition(EXFinalCompile *, XGameScriptMain *)` |
| 8013C408 | 164 | near miss 50-90% | `XGameSideInstructions::EnableLinkedItem(EXFinalCompile *, XGameScriptMain *)` |
| 8013C4AC | 156 | near miss 50-90% | `XGameSideInstructions::DisableLinkedItem(EXFinalCompile *, XGameScriptMain *)` |
| 8013C548 | 208 | near miss 50-90% | `XGameSideInstructions::IsLinkActive(EXFinalCompile *, XGameScriptMain *)` |
| 8013C668 | 864 | near miss 50-90% | `XGameSideInstructions::PrintMessageFinal(EXFinalCompile *, XGameScriptMain *, signed char)` |
| 8013CA94 | 1464 | near miss 90%+ | `XGameSideInstructions::SetCameraTweak(EXFinalCompile *, XGameScriptMain *)` |
| 8013D04C | 564 | near miss 50-90% | `XGameSideInstructions::LockControls(EXFinalCompile *, XGameScriptMain *)` |
| 8013D280 | 196 | near miss 50-90% | `XGameSideInstructions::SendHashCode(EXFinalCompile *, XGameScriptMain *)` |
| 8013D8D0 | 296 | no usable source yet | `XGameSideInstructions::User02(EXFinalCompile *, XGameScriptMain *)` |
| 8013D9F8 | 452 | near miss 50-90% | `XGameSideInstructions::User03(EXFinalCompile *, XGameScriptMain *)` |
| 8013DBBC | 144 | near miss 90%+ | `XGameSideInstructions::User04(EXFinalCompile *, XGameScriptMain *)` |
| 8013DCEC | 740 | near miss 50-90% | `XGameSideInstructions::User07(EXFinalCompile *, XGameScriptMain *)` |
| 8013DFD0 | 4296 | near miss 50-90% | `XGameSideInstructions::User08(EXFinalCompile *, XGameScriptMain *)` |
| 8013F308 | 208 | near miss 90%+ | `XGameSideInstructions::User16(EXFinalCompile *, XGameScriptMain *)` |
| 8013F454 | 632 | near miss 50-90% | `XGameSideInstructions::User18(EXFinalCompile *, XGameScriptMain *)` |
| 8013F7F8 | 280 | near miss 50-90% | `XGameSideInstructions::User21(EXFinalCompile *, XGameScriptMain *)` |
| 8013F910 | 160 | near miss 50-90% | `XGameSideInstructions::User22(EXFinalCompile *, XGameScriptMain *)` |
| 8013F9B0 | 164 | near miss 90%+ | `XGameSideInstructions::User23(EXFinalCompile *, XGameScriptMain *)` |
| 8013FE50 | 404 | near miss 50-90% | `XGameSideInstructions::User33(EXFinalCompile *, XGameScriptMain *)` |
| 8013FFE4 | 396 | near miss 90%+ | `XGameSideInstructions::User34(EXFinalCompile *, XGameScriptMain *)` |
| 801409E4 | 656 | near miss 50-90% | `XGameSideInstructions::User50(EXFinalCompile *, XGameScriptMain *)` |
| 80140F00 | 244 | near miss 50-90% | `XGameSideInstructions::User55(EXFinalCompile *, XGameScriptMain *)` |
| 80140FF4 | 424 | near miss 50-90% | `XGameSideInstructions::User56(EXFinalCompile *, XGameScriptMain *)` |
| 8014119C | 656 | near miss 50-90% | `XGameSideInstructions::User57(EXFinalCompile *, XGameScriptMain *)` |
| 801414A0 | 408 | near miss 90%+ | `XGameSideInstructions::User60(EXFinalCompile *, XGameScriptMain *)` |
| 80141A64 | 128 | near miss 50-90% | `XGameSideInstructions::User71(EXFinalCompile *, XGameScriptMain *)` |
| 80141B84 | 132 | near miss 50-90% | `XGameSideInstructions::User74(EXFinalCompile *, XGameScriptMain *)` |
| 80141D50 | 584 | near miss 50-90% | `XGameSideInstructions::User78(EXFinalCompile *, XGameScriptMain *)` |
| 80142230 | 204 | near miss 90%+ | `XGameSideInstructions::User88(EXFinalCompile *, XGameScriptMain *)` |
| 80142470 | 108 | near miss 50-90% | `XGameSideInstructions::GS_GetItemFlag(unsigned long, XGameScriptMain *)` |
| 801424DC | 3436 | near miss under 50% | `XGameSideInstructions::SetCameraMode(EXFinalCompile *, XGameScriptMain *)` |
| 80143330 | 68 | near miss 50-90% | `XGameSideInstructions::GetAnimLeftRight(unsigned long &, unsigned long &, XGameScriptMain *)` |
| 80143374 | 1544 | near miss 50-90% | `XGameSideInstructions::HighLevelCommand(int, XGameScriptMain *, int)` |
| 80143A18 | 224 | near miss 50-90% | `XGameSideInstructions::SetLinkVar(EXFinalCompile *, XGameScriptMain *)` |
| 80143AF8 | 292 | near miss 50-90% | `XGameSideInstructions::CallRemote(EXFinalCompile *, XGameScriptMain *)` |
| 80143DC4 | 84 | library or unnamed, not attempted | `fn_80143DC4` |
| 80143E18 | 44 | library or unnamed, not attempted | `fn_80143E18` |
| 80143E74 | 264 | near miss 50-90% | `RumbleEvent::Set(float, float, float, float, float, XItem *, unsigned char, unsigned char)` |
| 80143F7C | 188 | near miss 50-90% | `RumbleEvent::GetStrength(void)` |
| 801441EC | 264 | near miss 50-90% | `Rumble::Add(signed char, float, float, float, float, float, XItem *, unsigned char)` |
| 801443F8 | 1684 | no usable source yet | `Rumble::Update(void)` |
| 80144AA0 | 528 | near miss 50-90% | `XSurfaceTypes::Init(void)` |
| 80144DE8 | 216 | near miss 90%+ | `XMusic::Initialise(void)` |
| 80144EC0 | 220 | near miss 50-90% | `XMusic::InitLevel(void)` |
| 80145118 | 380 | near miss 90%+ | `XMusic::CheckStartMusic(unsigned long, unsigned long, long, long)` |
| 801453AC | 472 | near miss 90%+ | `XMusic::NewUpdateMusic(void)` |
| 8014569C | 432 | near miss 90%+ | `XMusic::SetupEnemyMusic(unsigned long)` |
| 801460D8 | 92 | near miss under 50% | `XMusic::SetSfxVolume(long)` |
| 80146134 | 544 | near miss 50-90% | `XMusic::DoMusicDucker(void)` |
| 80146580 | 504 | near miss 50-90% | `XMusic::DoMode_Sting(void)` |
| 80146778 | 568 | near miss 50-90% | `XMusic::SetupCutsceneMusic(GEOSCRIPT_EVENT *)` |
| 801469B0 | 544 | near miss 50-90% | `XMusic::SetupCutsceneMusicBaseScript(GEOSCRIPT_EVENT *)` |
| 80146D18 | 544 | near miss 50-90% | `XSpeech::GetNewSlot(unsigned long, unsigned long, XItem *)` |
| 80147044 | 812 | near miss 90%+ | `XSpeech::StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long)` |
| 80147398 | 272 | near miss 50-90% | `XSpeech::StopSpeech(unsigned long)` |
| 801476DC | 128 | near miss 90%+ | `XSpeech::IsSpeechPlaying(unsigned long)` |
| 8014775C | 132 | near miss 90%+ | `XSpeech::IsHelpWindowTextPlaying(void)` |
| 801477E0 | 352 | near miss 50-90% | `XSpeech::UpdateSpeech(void)` |
| 801479AC | 572 | near miss 90%+ | `XSoundFades::FadeSoundStart(unsigned long, float, float, float, XItem *)` |
| 80147C90 | 624 | near miss 50-90% | `XSoundFades::UpdateSounds(void)` |
| 80148078 | 380 | near miss 50-90% | `XSoundFades::GlobalFXStart(unsigned long, float, float, float, float, float)` |
| 801481F4 | 384 | near miss 50-90% | `XSoundFades::UpdateGlobalFX(void)` |
| 80148374 | 108 | library or unnamed, not attempted | `fn_80148374` |
| 801483E0 | 44 | library or unnamed, not attempted | `fn_801483E0` |
| 80148410 | 168 | near miss 50-90% | `XDisplay::OpenDefault(void)` |
| 801484B8 | 820 | near miss under 50% | `XDisplay::IsOnScreen(EXVector)` |
| 801487EC | 824 | near miss under 50% | `XDisplay::WorldToDispSafe(EXVector &) const` |
| 80148B24 | 392 | near miss 50-90% | `XApp::XApp(void)` |
| 80148D9C | 104 | near miss 50-90% | `XApp::InitInstance(void)` |
| 80148E04 | 1004 | near miss 50-90% | `XApp::InitGame(void)` |
| 801491F0 | 92 | near miss 50-90% | `XApp::SetUpLanguage(long, signed char)` |
| 8014924C | 584 | near miss 50-90% | `XApp::ExitGame(void)` |
| 80149494 | 124 | near miss 50-90% | `XApp::UpdatePads(void)` |
| 80149830 | 80 | near miss 90%+ | `XApp::ClrSubFile(void)` |
| 80149880 | 212 | near miss 50-90% | `XApp::DoSubFile(void)` |
| 801499B0 | 48 | near miss 90%+ | `XApp::SetTriggerSpawnPos(EXVector &)` |
| 80149AB0 | 568 | near miss 50-90% | `XApp::UpdateNormalGame(void)` |
| 80149D58 | 408 | near miss 50-90% | `XApp::UpdateMovie(void)` |
| 80149EF0 | 528 | near miss 50-90% | `XApp::StartNewGame(unsigned long)` |
| 8014A100 | 284 | near miss 50-90% | `XApp::UpdateSaveGame(void)` |
| 8014A320 | 220 | near miss 90%+ | `XApp::StartZoneLoadWait(EXMapOn, long)` |
| 8014A3FC | 300 | near miss 50-90% | `XApp::UpdateZoneLoadWait(void)` |
| 8014A658 | 176 | near miss 50-90% | `XApp::CreateFrontEnd(void)` |
| 8014A8B8 | 156 | near miss 50-90% | `XApp::JumpingToNewLevel(unsigned long)` |
| 8014A954 | 1232 | near miss 50-90% | `XApp::CreateTallyScreen(unsigned char)` |
| 8014AF1C | 292 | near miss 50-90% | `XApp::CreateDeathScreenMenu(void)` |
| 8014B288 | 532 | near miss 50-90% | `XApp::HandleHudScriptWndExit(XHudScriptWnd *)` |
| 8014B55C | 312 | near miss 50-90% | `XApp::SetGameLanguage(unsigned char, signed char)` |
| 8014B718 | 168 | near miss 50-90% | `XApp::SetAudioLanguage(unsigned char)` |
| 8014B808 | 228 | near miss 50-90% | `XApp::LockPlayerControls(signed char, unsigned long)` |
| 8014BC9C | 360 | near miss 50-90% | `XApp::IsRacingLevel(unsigned long)` |
| 8014BE5C | 96 | near miss 50-90% | `XApp::SetPressStartString(void)` |
| 8014BEBC | 312 | near miss 50-90% | `XApp::DrawPressStartString(EXWnd *)` |
| 8014C338 | 228 | near miss 50-90% | `XItemEnv::XItemEnv(unsigned long, unsigned long)` |
| 8014C4D0 | 632 | near miss 50-90% | `XItemEnv::InitTriggers(EXItemAnimator_Map *, unsigned long (*)(XTrigger **, EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short))` |
| 8014C77C | 172 | near miss 50-90% | `XItemEnv::ProcessTriggers(void)` |
| 8014CA40 | 280 | near miss 50-90% | `XItemEnv::FreeTriggers(void)` |
| 8014CCC8 | 348 | near miss 50-90% | `XItemEnv::BuildBaseTriggerIndex(void)` |
| 8014CF4C | 204 | near miss 90%+ | `XItemEnv::DoTriggerLinks(XTrigger *)` |
| 8014D1D0 | 336 | near miss 50-90% | `XItemEnv::FindNearest(unsigned long, XItem *)` |
| 8014D320 | 116 | near miss 90%+ | `XItemEnv::UpdateItems_Physics(void)` |
| 8014D394 | 56 | library or unnamed, not attempted | `fn_8014D394` |
| 8014D3DC | 1136 | near miss under 50% | `XItemEnv::DoCollisionScoopToMap(EXCollisionScoopTemp &, signed char) const` |
| 8014D91C | 76 | near miss 50-90% | `XItem::MoveWithParent(void)` |
| 8014D9C0 | 164 | no usable source yet | `XItemEnv::CalcLightsV(EXLightInfo *, int, EXVector &, EXVector &, signed char, EXMapOn) const` |
| 8014DAA4 | 424 | near miss 50-90% | `XItemEnv::DoRayCastToMaps(EXRayCastTemp &, unsigned long) const` |
| 8014DD24 | 1160 | near miss under 50% | `XItemEnv::DoCameraRayCastToContoured(EXRayCastTemp &, XItem *)` |
| 8014E1AC | 500 | near miss 50-90% | `XItemEnv::DoShadowCastToMap(EXShadowTemp &)` |
| 8014E3E8 | 676 | near miss 50-90% | `XItemEnv::PreScoopToContoured(void)` |
| 8014E68C | 848 | no usable source yet | `XItemEnv::DoCollisionScoopToContoured(EXCollisionScoopTemp &, XItem *)` |
| 8014E9DC | 628 | near miss 50-90% | `XItemEnv::DisablePathNode(unsigned long, unsigned long, signed char)` |
| 8014ECF8 | 132 | no usable source yet | `XItemEnv::GetZoneOn(signed char, EXVector &)` |
| 8014F208 | 376 | near miss 90%+ | `XItem::DoItemUpdate(void)` |
| 8014F440 | 476 | near miss 90%+ | `XItem::GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *) const` |
| 8014F61C | 880 | near miss under 50% | `XItem::GetAnimatorDatum(unsigned long, EXDatumTempArray &, unsigned long) const` |
| 8014FC4C | 56 | near miss 90%+ | `XGameController_Player::CreateObject(void)` |
| 8014FC84 | 512 | near miss under 50% | `XItemHandler::XItemHandler(void)` |
| 801503CC | 152 | near miss 50-90% | `XItemHandler::RandomiseCurrentAnimFrame(unsigned long)` |
| 80150464 | 340 | near miss 90%+ | `XItemHandler::SetCurrentAnimFrame(float, signed char, signed char)` |
| 801505B8 | 172 | near miss 90%+ | `XItemHandler::GetCurrentAnimFrame(void)` |
| 8015092C | 228 | near miss 50-90% | `XItemHandler::LightItem(signed char)` |
| 80150A10 | 588 | near miss 90%+ | `XItemHandler::ApplyLighting(void)` |
| 80150C64 | 336 | near miss 50-90% | `XItemHandler::SetInitialLighting(XLightingSetting *)` |
| 80150DB4 | 704 | near miss 50-90% | `XItemHandler::GetGroundFlags(signed char)` |
| 801510F0 | 1020 | near miss 50-90% | `XItemHandler::CentrePos(XItem *, signed char)` |
| 80151650 | 280 | near miss 50-90% | `XItemHandler::DoScriptCmdObject(GEOSCRIPT_BASECMD *, EXItemAnimator *)` |
| 80151768 | 340 | near miss 50-90% | `XItemHandler::CreateSwoosh(unsigned long, unsigned long, XItem *, long)` |
| 80151C00 | 916 | near miss 50-90% | `XItemHandler::HitZoneCollision(XReaction_HitZoneCollision &)` |
| 80151F94 | 328 | near miss under 50% | `XItemLightInfo::XItemLightInfo(void)` |
| 80152104 | 5084 | near miss under 50% | `XItemLightInfo::ApplyLighting(XLightingSetting *, float, XItem *)` |
| 801534E0 | 12 | near miss 90%+ | `XItemLightInfo::ApplyRacingLighting(XLightingSetting *, float, XItem *)` |
| 801534EC | 1772 | near miss 50-90% | `XItemLightInfo::LightItem(XLightingSetting *, EXVector &, XItem *)` |
| 80153BD8 | 4132 | near miss under 50% | `XItemLightInfo::LightRacingItem(XLightingSetting *, EXVector &, XItem *)` |
| 80154BFC | 144 | near miss 90%+ | `XItemLightInfo::Clear(void)` |
| 80154D44 | 452 | near miss 90%+ | `XDatumCache::Create(XItem *, unsigned long)` |
| 801551DC | 240 | near miss 50-90% | `XDatumCache::UpdatePositionList(void)` |
| 801552CC | 724 | near miss 50-90% | `XDatumCache::GetCollisionDatumDelta(XItem *, unsigned long)` |
| 801555A0 | 180 | near miss 50-90% | `XDatumCache::AddCustomCollisionDatum(EXDatumTemp)` |
| 80155654 | 168 | near miss 50-90% | `XDatumCache::UpdateCustomCollisionDatumPos(EXVector)` |
| 801556FC | 256 | no usable source yet | `XGameWnd::XGameWnd(void)` |
| 80155AA0 | 164 | near miss 50-90% | `XGameWnd::SetUpSubZoneLoadArea(void)` |
| 80155B44 | 716 | near miss 50-90% | `XGameWnd::ReleaseLevel(void)` |
| 80156034 | 1384 | near miss 50-90% | `XGameWnd::Draw(void)` |
| 80156624 | 712 | no usable source yet | `XGameWnd::Debug_DrawTriggerMarkers(void)` |
| 801568F4 | 812 | no usable source yet | `XGameWnd::Debug_DrawRayCastMarker(void)` |
| 80156C24 | 3644 | no usable source yet | `XGameWnd::MenuSelect(unsigned long)` |
| 80157A60 | 588 | no usable source yet | `XGameWnd::UpdateLevelMenu(void)` |
| 80157CAC | 68 | near miss 50-90% | `XGameWnd::StoreProgButtons(void)` |
| 80157DC8 | 528 | near miss 50-90% | `XGameWnd::AfterPlayerInitialisation(void)` |
| 80158214 | 176 | near miss under 50% | `XGameWnd::InitialiseButtonDistribution(void)` |
| 801582C4 | 2676 | near miss under 50% | `XBaseGameWnd::DrawShadow(void)` |
| 80158D38 | 204 | near miss 50-90% | `XGameWnd::CheckPadMissing(signed char)` |
| 80158E04 | 320 | near miss 50-90% | `XGameWnd::CheckPadPause(void)` |
| 80158F44 | 516 | near miss 50-90% | `XGameWnd::GamePlayIdle(void)` |
| 80159148 | 2872 | no usable source yet | `XGameWnd::PreDebugMenuVariableInitialisation(void)` |
| 80159C80 | 200 | near miss 50-90% | `XGameWnd::PostDebugMenuVariableInitialisation(void)` |
| 80159D4C | 192 | near miss 50-90% | `XGameWnd::LoadCorrectBatcape(void)` |
| 80159E0C | 340 | near miss under 50% | `XGameWnd::InitialiseBootLoadIcon(void)` |
| 8015A1BC | 1064 | near miss 50-90% | `XGameWnd::SetupWatcherForInventory(void)` |
| 8015A610 | 1664 | near miss 50-90% | `XApp::UpdateGameBoot(void)` |
| 8015AF0C | 4280 | no usable source yet | `XApp::UpdateLevelChange(void)` |
| 8015C008 | 4024 | near miss 50-90% | `XGameWnd::InitialiseLevel(void)` |
| 8015D27C | 164 | near miss 90%+ | `XReaction::XReaction(void)` |
| 8015D640 | 88 | near miss 50-90% | `XReactionManager::RegisterSystem(XItem *)` |
| 8015D698 | 196 | near miss 50-90% | `XReactionManager::DeRegisterSystem(unsigned long)` |
| 8015D7E4 | 600 | no usable source yet | `XReactionManager::DoUpdate(void)` |
| 8015DAC4 | 708 | near miss 50-90% | `XReactionManager::PostReaction(XReaction *)` |
| 8015DD88 | 772 | near miss 50-90% | `XReactionManager::UpdateReaction(XReaction &)` |
| 8015E1A0 | 256 | near miss 50-90% | `XReactionSystem::DoUpdate(void)` |
| 8015E2A0 | 148 | near miss 50-90% | `XReactionSystem::GameScript_ProcessReaction(XItem *, XReaction *)` |
| 8015E448 | 408 | near miss 90%+ | `XReactionSystem_ProcessReaction(XItem *, XReaction *, void *)` |
| 8015E618 | 168 | near miss 50-90% | `XFileSectionList::Add(unsigned long, unsigned long, signed char)` |
| 8015E71C | 160 | near miss 50-90% | `XFileSectionList::AddObject(EXGeoHeader *, unsigned long, signed char)` |
| 8015E978 | 60 | near miss 90%+ | `XFileInfo::XFileInfo(void)` |
| 8015EAE4 | 580 | no usable source yet | `XFileInfo::CheckForSubFiles(signed char)` |
| 8015ED28 | 276 | near miss 50-90% | `XFileInfo::UpdateDynamicSubFiles(void)` |
| 8015EE3C | 264 | near miss 50-90% | `XFileInfo::Debug_ShowSubfileUsage(void)` |
| 8015EFA8 | 84 | near miss 90%+ | `XSubFileInfo::SetUsedFlag(signed char, unsigned long)` |
| 8015F044 | 596 | near miss 50-90% | `XGeoFilesManager::InitMap(signed char)` |
| 8015F3A8 | 304 | near miss 50-90% | `XGeoFilesManager::ReleaseMap(signed char)` |
| 8015F730 | 332 | near miss 50-90% | `XGeoFilesManager::GetMapSectionsLoaded(signed char)` |
| 8015F9A4 | 648 | near miss under 50% | `XGeoFilesManager::GetFile(unsigned long, unsigned long)` |
| 8015FC2C | 476 | near miss 50-90% | `XGeoFilesManager::GetSubFile(unsigned long, unsigned long, unsigned long)` |
| 8015FE08 | 396 | near miss 50-90% | `XGeoFilesManager::GetFileObject(unsigned long, unsigned long)` |
| 80160044 | 300 | near miss 50-90% | `XGeoFilesManager::ReleaseFile(unsigned long, unsigned long)` |
| 80160278 | 236 | near miss 50-90% | `XGeoFilesManager::ReleaseFileObject(unsigned long, unsigned long)` |
| 801604A0 | 160 | near miss 50-90% | `XDatumTemp::SetDatumSphere(unsigned long, EXVector &, float, unsigned short)` |
| 801605AC | 396 | near miss 50-90% | `XDatumTemp::SetDatumCapsuleDirection(EXVector &)` |
| 80160794 | 268 | near miss 50-90% | `XItemAnimator_Datum::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)` |
| 801608A0 | 276 | near miss 50-90% | `XItemAnimator_Datum::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)` |
| 80160A24 | 320 | near miss 50-90% | `CutScene_ActorInfo::CutScene_ActorInfo(void)` |
| 80160BBC | 168 | near miss 90%+ | `CutScene_ActorInfo::SetControlFlags(unsigned long)` |
| 80160C64 | 2804 | no usable source yet | `CutScene_ActorInfo::DestroyActorInfo(void)` |
| 80161758 | 1680 | no usable source yet | `CutScene_ActorInfo::SetupAnimators(EXItemCtrl_SnapShot *)` |
| 80161DE8 | 392 | near miss 50-90% | `CutScene_ActorInfo::ApplySnapshotToInGameCharacter(XItem *, EXItemCtrl_SnapShot *)` |
| 80161F70 | 2072 | near miss 50-90% | `CutScene_ActorInfo::CreateActor(unsigned long, unsigned long, EXItemAnimator *, XItemAnimator_CutScene *)` |
| 801627B4 | 524 | near miss 50-90% | `CutScene_ActorInfo::DoEnvironmentalEffects(void)` |
| 80162A58 | 76 | near miss 50-90% | `CutScene_ActorInfo::GetSubFile(unsigned long, unsigned long)` |
| 80162AA4 | 308 | no usable source yet | `CutScene_ActorInfo::ResetDePositionerAnimator(void)` |
| 80162BD8 | 684 | near miss 50-90% | `CutScene_ActorInfo::GenerateSnapshot(XItem *)` |
| 80162ED0 | 188 | near miss 50-90% | `CutScene_ActorInfo::ReleaseObject(EXItemAnimator *, unsigned long)` |
| 80162F8C | 480 | near miss under 50% | `CutScene_ActorInfo::GetFloorPosition(EXVector &)` |
| 80163238 | 180 | near miss 50-90% | `XItemAnimator_CutScene::XItemAnimator_CutScene(void)` |
| 801632EC | 1120 | near miss 50-90% | `XItemAnimator_CutScene::~XItemAnimator_CutScene(void)` |
| 8016374C | 412 | near miss 50-90% | `XItemAnimator_CutScene::Initialise(EXGeoFile *, unsigned long)` |
| 80163904 | 72 | near miss 50-90% | `XItemAnimator_CutScene::RemoveCamera(EXItemAnimator_Camera *)` |
| 8016394C | 1876 | no usable source yet | `XItemAnimator_CutScene::DisableInGameCharacter(CutScene_ActorInfo &)` |
| 801640A0 | 168 | near miss 50-90% | `XItemAnimator_CutScene::DoUpdate(void)` |
| 80164148 | 872 | near miss 50-90% | `XItemAnimator_CutScene::UpdateGroups(void)` |
| 801644B0 | 1176 | near miss 50-90% | `XItemAnimator_CutScene::UpdateCamera(void)` |
| 80164948 | 3428 | near miss under 50% | `XItemAnimator_CutScene::UpdateActor(CutScene_ActorInfo &)` |
| 80165754 | 1368 | near miss 50-90% | `XItemAnimator_CutScene::LoadSubFiles(EXGeoFile *, unsigned long, signed char, XFileSectionList *, XItemAnimator_CutScene *)` |
| 80165D40 | 336 | near miss 90%+ | `XItemAnimator_CutScene::LoadSubFiles_Stage2(EXGeoScript *, signed char, XFileSectionList *, XItemAnimator_CutScene *)` |
| 80165E90 | 1672 | near miss 50-90% | `XItemAnimator_CutScene::LoadSubFiles_Stage3(EXGeoScript *, signed char, XFileSectionList *, XItemAnimator_CutScene *, XTrigger *)` |
| 80166518 | 244 | near miss 50-90% | `XItemAnimator_CutScene::LoadSubFiles_Stage4(signed char, XFileSectionList *, XItemAnimator_CutScene *, XTrigger *)` |
| 8016660C | 244 | near miss 50-90% | `XItemAnimator_CutScene::LoadSubFiles_Stage5(signed char, XFileSectionList *, XItemAnimator_CutScene *, XTrigger *)` |
| 80166700 | 1712 | no usable source yet | `XItemAnimator_CutScene::ScriptAnimator_Create(XItemAnimator_CutScene *, EXScriptThread *, EXGeoScript *, GEOSCRIPT_REFCMD *)` |
| 80166DB0 | 220 | near miss 50-90% | `XItemAnimator_CutScene::ScriptAnimator_EngineCreate(XItemAnimator_CutScene *, EXScriptThread *, EXGeoScript *, GEOSCRIPT_REFCMD *)` |
| 80166E8C | 376 | near miss 50-90% | `XItemAnimator_CutScene::ScriptAnimator_Delete(XItemAnimator_CutScene *, EXScriptThread *)` |
| 80167004 | 1240 | near miss 50-90% | `XItemAnimator_CutScene::DelinkActorFromAnimator(CutScene_ActorInfo &)` |
| 8016753C | 180 | near miss 50-90% | `XItemAnimator_CutScene::ReleaseActor(XItem *)` |
| 801675F0 | 260 | near miss 50-90% | `XItemAnimator_CutScene::ReleaseAllActors(unsigned long)` |
| 801676F4 | 152 | near miss 50-90% | `XItemAnimator_CutScene::CheckCloseDown(void)` |
| 8016778C | 80 | near miss 50-90% | `XItemAnimator_CutScene::FindActor(XItem *, unsigned long &)` |
| 80167A0C | 236 | near miss 90%+ | `XItemAnimator_CutScene::_FinalHitPlaying(signed char, signed char)` |
| 80167AF8 | 88 | near miss 50-90% | `XItemAnimator_CutScene::EnableFrameBlends(signed char)` |
| 80167C44 | 668 | no usable source yet | `XItemHandler_CutScene::Destroy(void)` |
| 80168100 | 9088 | no usable source yet | `XItemHandler_CutScene::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 8016A568 | 160 | near miss 50-90% | `XItemHandler_CutScene::LoadFinalHitSet(long)` |
| 8016A680 | 192 | near miss 90%+ | `XItemHandler_CutScene::RemoveRagDolls(void)` |
| 8016A740 | 640 | no usable source yet | `CutScene_ProcessReaction(XItem *, XReaction *, void *)` |
| 8016A9EC | 720 | near miss 50-90% | `XBullet::Create(EXVector &, EXVector &, unsigned long, unsigned long, XGunInfo *)` |
| 8016AD1C | 168 | no usable source yet | `XItemHandler_Bullet::Initialise(void)` |
| 8016ADC4 | 1440 | near miss under 50% | `XItemHandler_Bullet::DoUpdate(void)` |
| 8016B548 | 160 | near miss 50-90% | `XGameStats::UpdateTimers(void)` |
| 8016BAD4 | 540 | near miss under 50% | `XDebug::InitDebugWindows(void)` |
| 8016BCF4 | 232 | near miss under 50% | `XDebug::InitVersionWnd(void)` |
| 8016C028 | 388 | near miss 90%+ | `XStaticFiles::GameLoadStart(unsigned long)` |
| 8016C1AC | 224 | near miss under 50% | `XStaticFiles::IsFileStaticFile(unsigned long)` |
| 8016C28C | 192 | near miss 50-90% | `XStaticFiles::DeloadAllSubfileForFile(EXGeoFile *)` |
| 8016C448 | 408 | near miss 50-90% | `XStaticFiles::ReloadStaticFile(unsigned long)` |
| 8016C5E0 | 324 | library or unnamed, not attempted | `fn_8016C5E0` |
| 8016C878 | 44 | library or unnamed, not attempted | `fn_8016C878` |
| 8016CFC8 | 256 | near miss 50-90% | `XItemHandler_ScriptBase::CreateEffect(unsigned long, unsigned long, XItem *, unsigned long)` |
| 8016D988 | 964 | no usable source yet | `XItemHandler::CreateShockwave(int, unsigned long, float, int, unsigned long, signed char)` |
| 8016DD9C | 136 | near miss 90%+ | `XItemHandler_ScriptShockwave::DoUpdate(void)` |
| 8016E06C | 424 | near miss under 50% | `XItemHandler_ScriptFlashBang::DoUpdate(void)` |
| 8016E260 | 260 | near miss 50-90% | `XItemHandler_ScriptFlashBang::AttackBlocked(XItemHandler *, unsigned char)` |
| 8016E478 | 260 | near miss 50-90% | `XItemHandler_ScriptGrenadeFlashBang::AttackBlocked(XItemHandler *, unsigned char)` |
| 8016E624 | 764 | no usable source yet | `XItemHandler_ScriptHangTrap::CreateHangTrap(XItem *, EXVector, EXVector, signed char)` |
| 8016E97C | 516 | near miss 90%+ | `XItemHandler_ScriptHangTrap::DoWait(void)` |
| 8016EB80 | 696 | no usable source yet | `XItemHandler_ScriptHangTrap::SetupCapture(XItem *)` |
| 8016EF78 | 848 | no usable source yet | `XItemHandler_HangTrapRope::DoUpdate(void)` |
| 8016F2F4 | 172 | near miss 90%+ | `XItemHandler_BaseScript::XItemHandler_BaseScript(void)` |
| 8016F8A4 | 276 | near miss 50-90% | `XItemHandler_BaseScript::JumpToStateMarker(long)` |
| 8016F9FC | 3896 | near miss 50-90% | `XItemHandler_BaseScript::DoScriptCmdEvent(GEOSCRIPT_EVENT *, EXItemAnimator *)` |
| 801709EC | 224 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_HitJump(XGeoScriptEvent_HitJump *, EXItemAnimator *)` |
| 80170C18 | 360 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_StateMarker(void)` |
| 80170F58 | 272 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_CameraShake(XGeoScriptEvent_CameraShake *)` |
| 80171068 | 2084 | no usable source yet | `XItemHandler_BaseScript::DoEvent_SpawnRigidBody(XGeoScriptEvent_SpawnRigidBody *, EXItemAnimator *)` |
| 80171974 | 660 | near miss 50-90% | `XItemHandler_BaseScript::HitZoneCollision(XReaction_HitZoneCollision &)` |
| 80172060 | 256 | no usable source yet | `XItemHandler_BaseScript::DoEvent_WaitOnObjective(XGeoScriptEvent_WaitOnObjective *)` |
| 8017220C | 440 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_OpenPortal(void)` |
| 80172648 | 236 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_RepeatUntilAnyMessage(GEOSCRIPT_EVENT *)` |
| 80172A20 | 192 | near miss 50-90% | `XItemHandler_BaseScript::GetFreeRepeat(float)` |
| 80172AE0 | 644 | near miss 50-90% | `XItemHandler_BaseScript::UpdateRepeats(void)` |
| 80172D64 | 212 | no usable source yet | `XItemHandler_BaseScript::ObjectiveComparison(unsigned long, unsigned long, unsigned long)` |
| 80172E38 | 252 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_SendTriggerMessageLink(XGeoScriptEvent_SendTriggerMessageLink *)` |
| 80173420 | 308 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_CreateReaction(XGeoScriptEvent_CreateReaction *)` |
| 80173554 | 304 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_CreateReactionInvestigate(XGeoScriptEvent_CreateReaction_Investigate *)` |
| 80173684 | 240 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_CreateReactionBlinded(XGeoScriptEvent_CreateReaction_Blinded *)` |
| 80173C3C | 628 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_WaitForBatarang(XGeoScriptEvent_WaitForBatarang *)` |
| 80173EB0 | 416 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_CreatePhysicsExplosion(XGeoScriptEvent_CreatePhysicsExplosion *)` |
| 801742A0 | 636 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_BreakOnBatarang(XGeoScriptEvent_BreakOnBatarang *)` |
| 801745A0 | 156 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_SetRefraction(XGeoScriptEvent_SetRefraction *)` |
| 80174718 | 176 | near miss 50-90% | `XItemHandler_BaseScript::DoEvent_SetHandyCam(XGeoScriptEvent_SetHandyCam *)` |
| 80174828 | 528 | near miss 90%+ | `XItemHandler_BaseScript::DoEvent_CutSceneText(GEOSCRIPT_EVENT *, XItem *, signed char, EXItemAnimator *)` |
| 80174AAC | 268 | no usable source yet | `XItemHandler_BaseScript::DoEvent_Flash(XGeoScriptEvent_Flash *)` |
| 801750F8 | 364 | near miss 50-90% | `XItemHandler_BaseScript::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 80175800 | 180 | near miss 50-90% | `XItemHandler_PathTrigger::XItemHandler_PathTrigger(void)` |
| 801758B4 | 120 | near miss 50-90% | `XItemHandler_PathTrigger::~XItemHandler_PathTrigger(void)` |
| 80175974 | 1132 | near miss 50-90% | `XItemHandler_PathTrigger::InitPath(void)` |
| 80176048 | 184 | near miss 50-90% | `XItemHandler_PathTrigger::RestartPath(void)` |
| 80176100 | 336 | near miss 50-90% | `XItemHandler_PathTrigger::GotoPathNode(unsigned long)` |
| 80176250 | 500 | near miss 50-90% | `XItemHandler_PathTrigger::UpdateBaseRotationMtx(void)` |
| 80176444 | 2960 | no usable source yet | `XItemHandler_PathTrigger::DoUpdate(void)` |
| 80176FD4 | 728 | near miss under 50% | `XItemHandler_PathTrigger::CalcPathPosRot(float, EXVector *, EXVector *)` |
| 801772AC | 1344 | near miss 50-90% | `XItemHandler_PathTrigger::GetPathPosRot(EXVector &, EXVector &)` |
| 80177A4C | 828 | near miss 50-90% | `XItemHandler_PathTrigger::ProcessPathEvent(long)` |
| 80177D88 | 240 | no usable source yet | `XItemHandler_PathTrigger::WaitOnObjective(void)` |
| 80177FF0 | 200 | near miss 50-90% | `XItemHandler_Pushable::Initialise(void)` |
| 80178144 | 192 | near miss 90%+ | `XItemHandler_Pushable::EnvCollision(signed char)` |
| 80178204 | 2504 | near miss 50-90% | `XItemHandler_Pushable::DoUpdate(void)` |
| 80178BCC | 80 | no usable source yet | `XItemHandler_Pushable::CheckFall(void)` |
| 80178C1C | 36 | near miss under 50% | `XItemHandler_Pushable::SetupIdle(void)` |
| 80178C40 | 344 | near miss 50-90% | `XItemHandler_Pushable::SetupFall(void)` |
| 80178E00 | 332 | near miss 90%+ | `XItemHandler_Pushable::AttackZoneCollision(XReaction_AttackZoneCollision &)` |
| 80178F70 | 432 | near miss 50-90% | `XItemHandler_Pushable::DoEvent_EndOfScript(void)` |
| 80179120 | 772 | near miss 50-90% | `XItemHandler_Pushable::InitPath(void)` |
| 80179424 | 4100 | near miss under 50% | `XItemHandler_Pushable::DoPush(EXVector &)` |
| 8017A428 | 244 | near miss 50-90% | `XItemHandler_Pushable::ProcessPathNodeEvent(long)` |
| 8017A51C | 1832 | near miss under 50% | `XItemHandler_Pushable::GetPushDistance(EXVector &, EXVector &)` |
| 8017AC44 | 1692 | near miss under 50% | `XItemHandler_Pushable::DoImpassableCollision(void)` |
| 8017B340 | 168 | near miss 50-90% | `XItemHandler_RotatingLever::Initialise(void)` |
| 8017B3E8 | 668 | near miss 50-90% | `XItemHandler_RotatingLever::DoPush(EXVector)` |
| 8017B684 | 1064 | near miss 50-90% | `XItemHandler_RotatingLever::DoUpdate(void)` |
| 8017BB7C | 3560 | no usable source yet | `XItemHandler_Rotator::DoUpdate(void)` |
| 8017CA44 | 320 | near miss 50-90% | `XItemHandler_Rotator::SetObjRotation(float)` |
| 8017CB84 | 1768 | near miss under 50% | `XItemHandler_Rotator::SetRotationAxis(EXVector)` |
| 8017D2C4 | 656 | near miss 50-90% | `XItemHandler_Tilt::DoUpdate(void)` |
| 8017D7B4 | 1804 | near miss under 50% | `XItemHandler_ObjectDoor::DoUpdate(void)` |
| 8017E048 | 324 | near miss 90%+ | `BatmanTriggerInit(XTrigger **, EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 8017E18C | 5240 | no usable source yet | `XTrigger::newTrigger(unsigned long, unsigned long, unsigned long *)` |
| 8017F750 | 264 | near miss 50-90% | `XTrigger::~XTrigger(void)` |
| 8017F858 | 1056 | near miss 50-90% | `XTrigger::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 8017FC78 | 176 | near miss 50-90% | `XTrigger::InitTriggerLinks(void)` |
| 8017FD4C | 356 | near miss 50-90% | `XTrigger::Activated(void)` |
| 8017FF1C | 152 | near miss 50-90% | `XTrigger::Update(void)` |
| 8017FFB4 | 288 | near miss 90%+ | `XTrigger::GameScriptCMD_FacingPlayer(float, float *)` |
| 801800D4 | 396 | near miss under 50% | `XTrigger::GameScriptCMD_FacingTrigger(XTrigger *, float *)` |
| 80180260 | 136 | near miss 90%+ | `XTrigger::GameScriptCMD_FacingPathNode(EXGeoPath *, unsigned long, float *)` |
| 80180358 | 480 | near miss 50-90% | `XTrigger::GameScriptCMD_GetDistanceToPlayer(void)` |
| 801806A0 | 572 | near miss under 50% | `XTrigger::GameScriptCMD_GetDistanceVectorToLink(long, EXVector &)` |
| 801808DC | 676 | near miss under 50% | `XTrigger::GameScriptCMD_GetDistanceToLink(long)` |
| 80180B80 | 968 | near miss 50-90% | `XTrigger::ProcessActivationMessage(unsigned long)` |
| 80180F48 | 728 | near miss under 50% | `XTrigger::CheckCollisionShape(EXVector &)` |
| 80181220 | 972 | near miss 50-90% | `XTrigger::CheckCollisionShapeIntersection(XItem *)` |
| 801815EC | 296 | near miss 90%+ | `XTrigger::CheckDistance(float *)` |
| 80181714 | 260 | near miss 50-90% | `XTrigger::CheckSubFileActive(void)` |
| 80181818 | 1140 | near miss 50-90% | `XTrigger::CheckDistance(unsigned long)` |
| 80181C8C | 792 | near miss 50-90% | `XTrigger::CheckIntersection(unsigned long)` |
| 80182058 | 468 | near miss 90%+ | `XTrigger::CheckContextNPCTrigger(void)` |
| 8018222C | 508 | near miss 50-90% | `XTrigger::DoUpdateLighting(signed char)` |
| 80182428 | 500 | near miss 50-90% | `XTrigger::PlayerInCollisionArea(XItem *, unsigned long, XItem *)` |
| 80182688 | 664 | near miss 50-90% | `XTrigger::PlayerInsideZone(XItem *, signed char)` |
| 80182BDC | 276 | near miss 50-90% | `XTrigger::SetDistanceFade(float)` |
| 80182CF0 | 1168 | near miss 50-90% | `XTrigger::CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char)` |
| 80183180 | 1160 | near miss under 50% | `XTrigger::SetupParentLink(XTrigger *)` |
| 801836CC | 16 | near miss 50-90% | `XTrigger::GetLinkTrigger(unsigned long) const` |
| 801836DC | 1108 | near miss under 50% | `XTrigger::DoUpdateCurrPosition(void)` |
| 80183E74 | 212 | near miss 50-90% | `XTrigger_TR_Timer::ResetTimer(void)` |
| 80183F48 | 264 | near miss 90%+ | `XTrigger_TR_Distance::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 80184474 | 668 | near miss 50-90% | `XTrigger_TR_DistanceAction::DoDistanceEffects(void)` |
| 80184CD8 | 952 | near miss 50-90% | `XTrigger_TR_Camera::Active_DoUpdate(void)` |
| 80185138 | 2688 | no usable source yet | `XTrigger_TR_Camera::CreateItem(void)` |
| 80185BB8 | 2040 | no usable source yet | `XTrigger_TR_Camera::DeleteItem(void)` |
| 8018650C | 1160 | near miss 50-90% | `XTrigger_TR_LoadLevel::DoTeleport(void)` |
| 80186994 | 504 | near miss 50-90% | `XTrigger_TR_LoadLevel::Suspend_DoUpdate(void)` |
| 80186C44 | 192 | near miss 50-90% | `XTrigger_TR_LoadLevel::MakeInvincible(void)` |
| 80186D9C | 544 | near miss 90%+ | `XTrigger_TR_TempAbility::Suspend_DoUpdate(void)` |
| 801872CC | 924 | near miss 50-90% | `XTrigger_TR_Hurtzone::Active_DoUpdate(void)` |
| 801876E4 | 1836 | no usable source yet | `XTrigger_TR_Killzone::Active_DoUpdate(void)` |
| 80187E64 | 552 | near miss 50-90% | `XTrigger_TR_Duplicator::HandleMessages(unsigned long)` |
| 8018808C | 112 | near miss 50-90% | `XTrigger_TR_Duplicator::Active_DoUpdate(void)` |
| 80188498 | 212 | near miss 50-90% | `XTrigger_TR_HelpText::IsPlayerCloseToActivation(void)` |
| 8018856C | 352 | near miss 50-90% | `XTrigger_TR_HelpText::IsPlayerOutsideToDeactivation(void)` |
| 80188738 | 212 | near miss 50-90% | `XTrigger_TR_MovePlayer::IsPlayerCloseToActivation(void)` |
| 8018880C | 280 | near miss 50-90% | `XTrigger_TR_MovePlayer::Suspend_DoUpdate(void)` |
| 80188A20 | 740 | near miss 50-90% | `XTrigger_TR_CoverPoint::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 80188FF8 | 648 | no usable source yet | `XTrigger_TR_Visible::DoVisibleCheck(void)` |
| 8018944C | 148 | near miss 50-90% | `XTrigger_TR_SecurityCamera::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 801894E0 | 1316 | near miss under 50% | `XTrigger_TR_SecurityCamera::DoVisibleCheck(void)` |
| 80189AD8 | 220 | near miss 50-90% | `XTrigger_TR_SecurityCamera::Active_DoUpdate(void)` |
| 8018A04C | 644 | near miss 50-90% | `XTrigger_TR_LOSBox::CheckLOSDistance(void)` |
| 8018A2D0 | 636 | near miss 50-90% | `XTrigger_TR_LOSBox::Active_DoUpdate(void)` |
| 8018A5C0 | 588 | near miss 50-90% | `XTrigger_TR_LOSBox::LineIntersect(EXLineSeg &)` |
| 8018A80C | 476 | near miss 50-90% | `XTrigger_TR_LOSBox::ScanForIntersect(EXVector *, EXVector *, unsigned long)` |
| 8018AF7C | 228 | near miss 50-90% | `XTrigger_TR_RedBarrier::Suspend_DoUpdate(void)` |
| 8018B1B8 | 176 | near miss 50-90% | `XTrigger_TR_RacingLevelBarrier::Suspend_DoUpdate(void)` |
| 8018B300 | 380 | near miss 50-90% | `XTrigger_TR_RaceCheckPoint::Suspend_DoUpdate(void)` |
| 8018B47C | 372 | near miss under 50% | `XTrigger_TR_RaceCheckPoint::Active_DoUpdate(void)` |
| 8018B7F8 | 528 | near miss 50-90% | `XTrigger_TR_Preload::QueueFiles(void)` |
| 8018BCA0 | 692 | near miss 50-90% | `XTrigger_TR_PreloadCutscene::DoPreload(void)` |
| 8018C12C | 124 | near miss 50-90% | `XTrigger_TR_PreloadCutscene::AddCharacter(unsigned long)` |
| 8018C4D4 | 764 | near miss 50-90% | `XTrigger_TR_PreloadCharacter::DoPreload(void)` |
| 8018CB64 | 424 | near miss 50-90% | `XTrigger_TR_PreloadPlayer::GetAnimationSection(unsigned long)` |
| 8018CD0C | 136 | near miss 90%+ | `XTrigger_TR_PreloadPlayer::LoadAnimationSection(unsigned long, signed char)` |
| 8018CD94 | 112 | near miss 50-90% | `XTrigger_TR_ReleasePlayer::UpdateSubfiles(void)` |
| 8018CF4C | 156 | near miss 50-90% | `XTrigger_TR_KillzoneGun::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 8018D07C | 1868 | near miss under 50% | `XTrigger_TR_KillzoneGun::Active_DoUpdate(void)` |
| 8018D7C8 | 388 | near miss 50-90% | `XTrigger_TR_KillzoneGun::CreateObject(void)` |
| 8018DA30 | 204 | near miss 50-90% | `XTrigger_TR_MapSoundBank::Suspend_DoUpdate(void)` |
| 8018DAFC | 164 | near miss 90%+ | `XTrigger_OB_Path::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 8018DD4C | 672 | near miss 50-90% | `XTrigger_OB_Path::Active_DoUpdate(void)` |
| 8018E18C | 284 | near miss 50-90% | `XTrigger_OB_Helicopter::CreateObject(void)` |
| 8018E2D0 | 572 | near miss 50-90% | `XTrigger_OB_Helicopter::Suspend_DoUpdate(void)` |
| 8018E5C4 | 556 | near miss 50-90% | `XTrigger_OB_RacingFireMissile::Suspend_DoUpdate(void)` |
| 8018E8E8 | 544 | near miss 50-90% | `XTrigger_OB_RacingState::SetLevel(void)` |
| 8018EB7C | 548 | near miss 50-90% | `XTrigger_OB_RacingState::Active_DoUpdate(void)` |
| 8018EDA0 | 1620 | near miss 50-90% | `XTrigger_OB_RacingState::Suspend_DoUpdate(void)` |
| 8018F4D8 | 560 | near miss 50-90% | `XTrigger_OB_RachelTimer::Suspend_DoUpdate(void)` |
| 8018F780 | 372 | near miss 50-90% | `XTrigger_OB_DroneCar::CreateObject(void)` |
| 8018F91C | 552 | near miss 50-90% | `XTrigger_OB_DroneCar::Suspend_DoUpdate(void)` |
| 8018FE08 | 212 | near miss 50-90% | `XTrigger_OB_DroneCarController::CreateObject(void)` |
| 8018FF60 | 60 | near miss 50-90% | `XTrigger_OB_RacingObject::CreateObject(void)` |
| 8018FF9C | 628 | no usable source yet | `XTrigger_OB_RacingObject::Active_DoUpdate(void)` |
| 80190230 | 664 | no usable source yet | `XTrigger_OB_RacingObject::Suspend_DoUpdate(void)` |
| 801904C8 | 648 | near miss 50-90% | `XTrigger_OB_RacingObject::CreateObjectWhenActive(void)` |
| 801907C8 | 356 | near miss 50-90% | `XTrigger_OB_ChasingCar::CreateObject(void)` |
| 80190954 | 552 | near miss 50-90% | `XTrigger_OB_ChasingCar::Suspend_DoUpdate(void)` |
| 80190B7C | 344 | near miss 90%+ | `XTrigger_OB_Static::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 801911A4 | 716 | near miss 50-90% | `XTrigger_OB_Static_Effect::Active_DoUpdate(void)` |
| 80191554 | 360 | near miss 90%+ | `XTrigger_OB_Pickup::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 801916BC | 284 | near miss 90%+ | `XTrigger_OB_Pickup::HandleMessages(unsigned long)` |
| 801917D8 | 640 | near miss 50-90% | `XTrigger_OB_Pickup::CreateObject(void)` |
| 80191CB4 | 428 | near miss 50-90% | `XTrigger_OB_Rotator::CreateObject(void)` |
| 80191FE4 | 224 | near miss 50-90% | `XTrigger_OB_Cutscene::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 801920C4 | 588 | no usable source yet | `XTrigger_OB_Cutscene::Active_DoUpdate(void)` |
| 801923B8 | 840 | near miss 50-90% | `XTrigger_OB_Cutscene::CreateObject(void)` |
| 801927A8 | 2076 | near miss 50-90% | `XTrigger_OB_Cutscene::StartEnemyCutscene(XItem *, unsigned long, EXVector *, float)` |
| 80193004 | 904 | near miss 50-90% | `XTrigger_OB_RacingCutscene::Active_DoUpdate(void)` |
| 8019338C | 580 | near miss 50-90% | `XTrigger_OB_RacingCutscene::CreateObject(void)` |
| 801936EC | 2792 | no usable source yet | `XTrigger_OB_Rope::CreateObject(void)` |
| 801941F4 | 344 | near miss 90%+ | `XTrigger_OB_Rope::Active_DoUpdate(void)` |
| 8019434C | 1308 | near miss 50-90% | `XTrigger_OB_Rope::Suspend_DoUpdate(void)` |
| 80194D5C | 344 | near miss 90%+ | `XTrigger_MO_Enemy::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 80194EB4 | 1848 | no usable source yet | `XTrigger_MO_Enemy::HandleMessages(unsigned long)` |
| 801955EC | 1388 | near miss 50-90% | `XTrigger_MO_Enemy::CreateObject(void)` |
| 80195C1C | 2492 | no usable source yet | `XTrigger_MO_Enemy::Active_DoUpdate(void)` |
| 801965D8 | 592 | near miss 50-90% | `XTrigger_MO_Enemy::CheckEnemyContext(void)` |
| 80196828 | 592 | near miss 90%+ | `XTrigger_MO_Enemy::Suspend_DoUpdate(void)` |
| 80196C1C | 1256 | near miss 50-90% | `XTrigger_PL_Batman::CreatePlayer(void)` |
| 80197310 | 396 | near miss 50-90% | `XTrigger_PL_Batmobile::CreatePlayer(void)` |
| 80197580 | 1496 | no usable source yet | `XTrigger_CO::CheckContextTrigger(void)` |
| 80197CA4 | 516 | near miss 90%+ | `XTrigger_CO_Generic::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 80198698 | 584 | near miss 50-90% | `XTrigger_CO_Pickup::CreateObject(void)` |
| 80198970 | 704 | near miss 50-90% | `XTrigger_CO_Optic::Use(void)` |
| 80198CB4 | 764 | near miss 50-90% | `XTrigger_CO_Optic::CheckContextTrigger(void)` |
| 80199128 | 304 | near miss under 50% | `XTrigger_CO_HackingElectronics::StartHack(void)` |
| 80199288 | 1332 | near miss under 50% | `XTrigger_CO_HackingElectronics::DoHack(void)` |
| 80199810 | 2408 | no usable source yet | `XTrigger_CO_HackingElectronics::DrawBinaryReels(void)` |
| 8019A394 | 268 | near miss 50-90% | `XTrigger_CO_HackingCamera::StartHack(void)` |
| 8019A4A0 | 576 | near miss 50-90% | `XTrigger_CO_HackingCamera::DoHack(void)` |
| 8019A750 | 892 | no usable source yet | `XTrigger_CO_HackingCamera::DrawCameraHackBar(void)` |
| 8019AC34 | 1092 | near miss 50-90% | `XTrigger_CO_HackingLock::StartHack(void)` |
| 8019B164 | 440 | near miss 50-90% | `XTrigger_CO_HackingLock::PressButton(void)` |
| 8019B4A4 | 1724 | near miss 50-90% | `XTrigger_CO_HackingLock::SpinWheels(void)` |
| 8019BD8C | 1820 | near miss 50-90% | `XTrigger_CO_Crane::DoCraneSounds(EXVector2 &)` |
| 8019C4A8 | 232 | near miss 50-90% | `XTrigger_CO_Crane::KillCraneSounds(void)` |
| 8019C590 | 632 | near miss 50-90% | `XTrigger_CO_Crane::MoveCrane(EXVector2 &)` |
| 8019C9C8 | 348 | near miss 90%+ | `XTrigger_FX_Precipitation::Suspend_DoUpdate(void)` |
| 8019CD2C | 152 | near miss 50-90% | `XTrigger_FX_LensFlare::CreateObject(void)` |
| 8019CE0C | 48 | near miss 90%+ | `XTrigger_Phs::GetTriggerLink(unsigned char)` |
| 8019CF90 | 364 | near miss 50-90% | `XTrigger_Phs_CollisionGroup::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)` |
| 8019D120 | 44 | near miss under 50% | `XTrigger_Phs_CollisionGroup::AssignGroupIDForThisCollision(void)` |
| 8019D4A4 | 872 | near miss 50-90% | `XTrigger_Phs_Cloth::CreateClothObject(signed char)` |
| 8019D984 | 100 | near miss 50-90% | `XTrigger_Phs_Cloth::Suspend_DoUpdate(void)` |
| 8019DAD4 | 664 | near miss 50-90% | `XTrigger_Phs_Cloth::DoBatmanCollisionTest(signed char)` |
| 8019DE04 | 512 | near miss 50-90% | `XTrigger_Phs_Wind::GetWind(EXVector *, float *)` |
| 8019E168 | 528 | near miss 50-90% | `XTrigger_Phs_Wind::TestForChanges(void)` |
| 8019E3E4 | 212 | near miss 50-90% | `XTrigger_Phs_Explosion::IsPlayerCloseToTrigger(void)` |
| 8019E6C8 | 392 | near miss 50-90% | `XTrigger_Phs_Explosion::DoExplosion(void)` |
| 8019EAE8 | 152 | near miss 50-90% | `XTrigger_Phs_BatcapeCol::UpdateCheck(void)` |
| 8019EC14 | 1768 | near miss 50-90% | `XHighlightTriggers::ProcessHighlightTriggers(void)` |
| 8019F388 | 796 | near miss 50-90% | `XHighlightTriggers::DoAutomaticSwitching(void)` |
| 8019F6A4 | 1756 | near miss 50-90% | `XHighlightTriggers::DoManualSwitching(void)` |
| 8019FDD0 | 940 | no usable source yet | `XHighlightTriggers::RegisterHighlightTrigger(XTrigger *)` |
| 801A06E0 | 1248 | near miss 50-90% | `XNearbyHighlightTrigger::IsInLineOfSight(void)` |
| 801A0BC0 | 272 | near miss 50-90% | `XNearbyHighlightTrigger::GetShape(void)` |
| 801A0CEC | 940 | near miss 50-90% | `XNearbyHighlightTrigger::GetIconPosition(float *)` |
| 801A1098 | 1020 | near miss 50-90% | `XNearbyHighlightTrigger::GetMidPoint(EXVector &, float *)` |
| 801A1538 | 80 | near miss 90%+ | `XObjectives::GetObjective(unsigned long) const` |
| 801A16F8 | 740 | near miss 50-90% | `XObjectives::ResetObjectives(signed char)` |
| 801A19DC | 552 | near miss 50-90% | `XObjectives::OptionObjective(unsigned short) const` |
| 801A1C04 | 268 | near miss 50-90% | `XObjectives::BackupObjectives(void)` |
| 801A1D10 | 240 | near miss 50-90% | `XObjectives::BackupOptionObjectives(void)` |
| 801A1E00 | 208 | near miss 50-90% | `XObjectives::RestoreObjectives(XOptionChange)` |
| 801A1F18 | 688 | near miss 50-90% | `XRestartPoint::RestoreData(signed char, XOptionChange)` |
| 801A2254 | 1384 | no usable source yet | `XRestartPoint::RecordRestartPoint(long, unsigned long)` |
| 801A29FC | 196 | near miss 50-90% | `XDataScreen_Objs::BackupDataObjectives(void)` |
| 801A2AC0 | 208 | near miss 50-90% | `XDataScreen_Objs::RestoreDataObjectives(void)` |
| 801A2B90 | 184 | near miss 50-90% | `XRestartPoint::SetBestTimeFrom3BFromSave(unsigned short)` |
| 801A2C48 | 204 | near miss 50-90% | `XRestartPoint::SetBestTimeFrom5BFromSave(unsigned short)` |
| 801A3020 | 364 | near miss 50-90% | `XItemHandler_Pickup::GetSpawnPoint(XItem *)` |
| 801A32CC | 108 | near miss 50-90% | `XItemHandler_Pickup::Initialise(void)` |
| 801A3338 | 272 | no usable source yet | `XItemHandler_Pickup::DoUpdate(void)` |
| 801A3448 | 212 | near miss 90%+ | `XItemHandler_Pickup::ShowHelpMessage(void)` |
| 801A351C | 140 | near miss 50-90% | `XItemHandler_Pickup::HasHelpMessage(void) const` |
| 801A35A8 | 700 | near miss 50-90% | `XItemHandler_PickupCollecting::DoUpdate(void)` |
| 801A3864 | 476 | near miss 50-90% | `XItemHandler_PickupCollecting::Initialise(XItem *)` |
| 801A3A90 | 116 | library or unnamed, not attempted | `fn_801A3A90` |
| 801A3E4C | 48 | near miss 90%+ | `XItemHandler_ObjectDoor::~XItemHandler_ObjectDoor(void)` |
| 801A3E88 | 44 | library or unnamed, not attempted | `fn_801A3E88` |
| 801A3EC0 | 376 | library or unnamed, not attempted | `fn_801A3EC0` |
| 801A4038 | 100 | library or unnamed, not attempted | `EnableMetroTRKInterrupts` |
| 801A409C | 592 | library or unnamed, not attempted | `SNDebugInit` |
| 801A42EC | 296 | library or unnamed, not attempted | `SNDebugBoot` |
| 801A4414 | 212 | library or unnamed, not attempted | `cmdNop` |
| 801A44E8 | 156 | library or unnamed, not attempted | `cmdRecvMem` |
| 801A4584 | 768 | library or unnamed, not attempted | `cmdSendMem` |
| 801A4884 | 80 | library or unnamed, not attempted | `cmdReset` |
| 801A48D4 | 8 | library or unnamed, not attempted | `tunerprotocol` |
| 801A48DC | 24 | library or unnamed, not attempted | `fn_801A48DC` |
| 801A48F4 | 352 | library or unnamed, not attempted | `fn_801A48F4` |
| 801A4A54 | 436 | library or unnamed, not attempted | `cmdGo` |
| 801A4C08 | 36 | library or unnamed, not attempted | `proviewtty` |
| 801A4C2C | 64 | library or unnamed, not attempted | `fn_801A4C2C` |
| 801A4C6C | 68 | library or unnamed, not attempted | `fn_801A4C6C` |
| 801A4CB0 | 448 | library or unnamed, not attempted | `fn_801A4CB0` |
| 801A4E70 | 448 | library or unnamed, not attempted | `fn_801A4E70` |
| 801A5030 | 588 | library or unnamed, not attempted | `fn_801A5030` |
| 801A527C | 176 | library or unnamed, not attempted | `fn_801A527C` |
| 801A532C | 688 | library or unnamed, not attempted | `fn_801A532C` |
| 801A55DC | 64 | library or unnamed, not attempted | `checkexternal` |
| 801A561C | 404 | library or unnamed, not attempted | `fn_801A561C` |
| 801A57B0 | 24 | library or unnamed, not attempted | `ISIentry` |
| 801A57C8 | 300 | library or unnamed, not attempted | `DSIentry` |
| 801A58F4 | 16 | library or unnamed, not attempted | `snIsSNTDEV` |
| 801A5904 | 296 | library or unnamed, not attempted | `fn_801A5904` |
| 801A5A2C | 300 | library or unnamed, not attempted | `fn_801A5A2C` |
| 801A5B58 | 56 | library or unnamed, not attempted | `fn_801A5B58` |
| 801A5B90 | 920 | library or unnamed, not attempted | `fn_801A5B90` |
| 801A5F30 | 512 | library or unnamed, not attempted | `snFileserver` |
| 801A6130 | 240 | library or unnamed, not attempted | `snInitFileserver` |
| 801A6220 | 8 | library or unnamed, not attempted | `PCinit` |
| 801A6228 | 8 | library or unnamed, not attempted | `PCcreat` |
| 801A6230 | 8 | library or unnamed, not attempted | `PCopen` |
| 801A6238 | 8 | library or unnamed, not attempted | `PCclose` |
| 801A6240 | 8 | library or unnamed, not attempted | `PCread` |
| 801A6248 | 8 | library or unnamed, not attempted | `PCwrite` |
| 801A6250 | 16 | library or unnamed, not attempted | `PClseek` |
| 801A6260 | 8 | library or unnamed, not attempted | `PCreadAsync` |
| 801A6268 | 8 | library or unnamed, not attempted | `PCwriteAsync` |
| 801A6270 | 8 | library or unnamed, not attempted | `PCreadAsync2` |
| 801A6278 | 8 | library or unnamed, not attempted | `PCwriteAsync2` |
| 801A6280 | 340 | library or unnamed, not attempted | `SNInitComm` |
| 801A63D4 | 72 | library or unnamed, not attempted | `SNInitInterrupts` |
| 801A641C | 136 | library or unnamed, not attempted | `SNQueryData` |
| 801A64A4 | 444 | library or unnamed, not attempted | `SNRead` |
| 801A6660 | 408 | library or unnamed, not attempted | `SNWrite` |
| 801A67F8 | 4 | library or unnamed, not attempted | `SNOpen` |
| 801A67FC | 88 | library or unnamed, not attempted | `SNClose` |
| 801A6854 | 24 | library or unnamed, not attempted | `fn_801A6854` |
| 801A686C | 20 | library or unnamed, not attempted | `fn_801A686C` |
| 801A6880 | 40 | library or unnamed, not attempted | `fn_801A6880` |
| 801A68A8 | 20 | library or unnamed, not attempted | `fn_801A68A8` |
| 801A68BC | 64 | library or unnamed, not attempted | `fn_801A68BC` |
| 801A68FC | 52 | library or unnamed, not attempted | `fn_801A68FC` |
| 801A6930 | 60 | library or unnamed, not attempted | `fn_801A6930` |
| 801A696C | 48 | library or unnamed, not attempted | `fn_801A696C` |
| 801A699C | 80 | library or unnamed, not attempted | `SNDVDRead_init` |
| 801A69EC | 112 | library or unnamed, not attempted | `SNDVDReadAsync_next` |
| 801A6A5C | 104 | library or unnamed, not attempted | `SNDVDReadSync_next` |
| 801A6AC4 | 100 | library or unnamed, not attempted | `SNDVDWrite_init` |
| 801A6B28 | 112 | library or unnamed, not attempted | `SNDVDWriteAsync_next` |
| 801A6B98 | 104 | library or unnamed, not attempted | `SNDVDWriteSync_next` |
| 801A6C00 | 164 | library or unnamed, not attempted | `SNDVDWriteNoDMA_next` |
| 801A6CA4 | 72 | library or unnamed, not attempted | `__cvt_fp2unsigned` |
| 801A6CEC | 4 | library or unnamed, not attempted | `__shr2u` |
| 801A6CF0 | 4 | library or unnamed, not attempted | `__div2i` |
| 801A6CF4 | 4 | library or unnamed, not attempted | `__shl2i` |
| 801A6CF8 | 4 | library or unnamed, not attempted | `__mod2i` |
| 801A6CFC | 4 | library or unnamed, not attempted | `__shr2i` |
| 801A6D00 | 4 | library or unnamed, not attempted | `__div2u` |
| 801A6D04 | 4 | library or unnamed, not attempted | `__mod2u` |
| 801A6D08 | 244 | library or unnamed, not attempted | `__va_arg` |
| 801A6DFC | 8 | library or unnamed, not attempted | `PCwriteAsyncInit` |
| 801A6E04 | 140 | library or unnamed, not attempted | `fn_801A6E04` |
| 801A6E90 | 92 | library or unnamed, not attempted | `fn_801A6E90` |
| 801A6EEC | 140 | library or unnamed, not attempted | `fn_801A6EEC` |
| 801A6F78 | 164 | library or unnamed, not attempted | `PCreadAsyncInit` |
| 801A701C | 160 | library or unnamed, not attempted | `fn_801A701C` |
| 801A70BC | 388 | library or unnamed, not attempted | `fn_801A70BC` |
| 801A7240 | 168 | library or unnamed, not attempted | `fn_801A7240` |
| 801A72E8 | 216 | library or unnamed, not attempted | `fn_801A72E8` |
| 801A73C0 | 84 | library or unnamed, not attempted | `CompleteAsync` |
| 801A7414 | 116 | library or unnamed, not attempted | `PCrwAsyncNextPh` |
| 801A7488 | 316 | library or unnamed, not attempted | `fn_801A7488` |
| 801A75C4 | 112 | library or unnamed, not attempted | `SNInitEXI2TCHandler` |
| 801A7634 | 32 | library or unnamed, not attempted | `fn_801A7634` |
| 801A7654 | 36 | library or unnamed, not attempted | `fn_801A7654` |
| 801A7678 | 136 | library or unnamed, not attempted | `fn_801A7678` |
| 801A7700 | 196 | library or unnamed, not attempted | `fn_801A7700` |
| 801A77C4 | 212 | library or unnamed, not attempted | `fn_801A77C4` |
| 801A7898 | 628 | library or unnamed, not attempted | `fn_801A7898` |
| 801A7B0C | 32 | library or unnamed, not attempted | `SNDVDEmuInit` |
| 801A7B2C | 124 | library or unnamed, not attempted | `SNDVDEmuInitDSIHandler` |
| 801A7BA8 | 188 | library or unnamed, not attempted | `SNDVDEmuControl` |
| 801A7C64 | 588 | library or unnamed, not attempted | `acosf` |
| 801A7EB0 | 556 | library or unnamed, not attempted | `asinf` |
| 801A80DC | 544 | library or unnamed, not attempted | `atan2f` |
| 801A82FC | 456 | library or unnamed, not attempted | `fmodf` |
| 801A84C4 | 1780 | library or unnamed, not attempted | `powf` |
| 801A8BB8 | 248 | library or unnamed, not attempted | `sqrtf` |
| 801A8CB0 | 528 | library or unnamed, not attempted | `atanf` |
| 801A8EC0 | 220 | library or unnamed, not attempted | `cosf` |
| 801A8F9C | 36 | library or unnamed, not attempted | `fabsf` |
| 801A8FC0 | 220 | library or unnamed, not attempted | `sinf` |
| 801A909C | 128 | library or unnamed, not attempted | `tanf` |
| 801A911C | 160 | library or unnamed, not attempted | `modff` |
| 801A91BC | 284 | library or unnamed, not attempted | `scalbnf` |
| 801A92D8 | 236 | library or unnamed, not attempted | `__kernel_cosf` |
| 801A93C4 | 172 | library or unnamed, not attempted | `__kernel_sinf` |
| 801A9470 | 532 | library or unnamed, not attempted | `__kernel_tanf` |
| 801A9684 | 848 | library or unnamed, not attempted | `__ieee754_rem_pio2f` |
| 801A99D4 | 52 | library or unnamed, not attempted | `copysignf` |
| 801A9A08 | 2180 | library or unnamed, not attempted | `__kernel_rem_pio2f` |
| 801AA28C | 200 | library or unnamed, not attempted | `floorf` |
| 801AA354 | 216 | library or unnamed, not attempted | `sprintf` |
| 801AA42C | 92 | library or unnamed, not attempted | `vsprintf` |
| 801AA488 | 40 | library or unnamed, not attempted | `atol` |
| 801AA4B0 | 164 | library or unnamed, not attempted | `memcpy` |
| 801AA554 | 236 | library or unnamed, not attempted | `memmove` |
| 801AA640 | 148 | library or unnamed, not attempted | `memset` |
| 801AA6D4 | 144 | library or unnamed, not attempted | `strcat` |
| 801AA764 | 156 | library or unnamed, not attempted | `strchr` |
| 801AA800 | 168 | library or unnamed, not attempted | `strcmp` |
| 801AA8A8 | 132 | library or unnamed, not attempted | `strcpy` |
| 801AA92C | 108 | library or unnamed, not attempted | `strlen` |
| 801AA998 | 104 | library or unnamed, not attempted | `strstr` |
| 801AAA00 | 92 | library or unnamed, not attempted | `strround` |
| 801AAA5C | 76 | library or unnamed, not attempted | `strrev` |
| 801AAAA8 | 124 | library or unnamed, not attempted | `itoa` |
| 801AAB24 | 1256 | library or unnamed, not attempted | `fftoa` |
| 801AB00C | 212 | library or unnamed, not attempted | `fn_801AB00C` |
| 801AB0E0 | 216 | library or unnamed, not attempted | `vfprintf` |
| 801AB1B8 | 6128 | library or unnamed, not attempted | `_vfprintf_r` |
| 801AC9A8 | 392 | library or unnamed, not attempted | `add_separators` |
| 801ACB30 | 212 | library or unnamed, not attempted | `fn_801ACB30` |
| 801ACC04 | 5760 | library or unnamed, not attempted | `_vfiprintf_r` |
| 801AE284 | 432 | library or unnamed, not attempted | `_strtol_r` |
| 801AE434 | 56 | library or unnamed, not attempted | `strtol` |
| 801AE46C | 12 | library or unnamed, not attempted | `_localeconv_r` |
| 801AE478 | 36 | library or unnamed, not attempted | `localeconv` |
| 801AE49C | 372 | library or unnamed, not attempted | `sn_floor` |
| 801AE610 | 860 | library or unnamed, not attempted | `sn_fmod` |
| 801AE96C | 764 | library or unnamed, not attempted | `sn_log` |
| 801AEC68 | 328 | library or unnamed, not attempted | `sn_log10` |
| 801AEDB0 | 796 | library or unnamed, not attempted | `_mbtowc_r` |
| 801AF0CC | 192 | library or unnamed, not attempted | `memchr` |
| 801AF18C | 64 | library or unnamed, not attempted | `__ashldi3` |
| 801AF1CC | 64 | library or unnamed, not attempted | `__ashrdi3` |
| 801AF20C | 1404 | library or unnamed, not attempted | `__divdi3` |
| 801AF788 | 64 | library or unnamed, not attempted | `__lshrdi3` |
| 801AF7C8 | 1332 | library or unnamed, not attempted | `__moddi3` |
| 801AFCFC | 1252 | library or unnamed, not attempted | `__udivdi3` |
| 801B01E0 | 1176 | library or unnamed, not attempted | `__umoddi3` |
| 801B0678 | 8 | library or unnamed, not attempted | `PPCMfmsr` |
| 801B0680 | 8 | library or unnamed, not attempted | `PPCMtmsr` |
| 801B0688 | 8 | library or unnamed, not attempted | `PPCMfhid0` |
| 801B0690 | 8 | library or unnamed, not attempted | `PPCMthid0` |
| 801B0698 | 8 | library or unnamed, not attempted | `PPCMfl2cr` |
| 801B06A0 | 8 | library or unnamed, not attempted | `PPCMtl2cr` |
| 801B06A8 | 8 | library or unnamed, not attempted | `PPCMtdec` |
| 801B06B0 | 8 | library or unnamed, not attempted | `PPCSync` |
| 801B06B8 | 20 | library or unnamed, not attempted | `PPCHalt` |
| 801B06CC | 8 | library or unnamed, not attempted | `PPCMtmmcr0` |
| 801B06D4 | 8 | library or unnamed, not attempted | `PPCMtmmcr1` |
| 801B06DC | 8 | library or unnamed, not attempted | `PPCMfpmc1` |
| 801B06E4 | 8 | library or unnamed, not attempted | `PPCMtpmc1` |
| 801B06EC | 8 | library or unnamed, not attempted | `PPCMfpmc2` |
| 801B06F4 | 8 | library or unnamed, not attempted | `PPCMtpmc2` |
| 801B06FC | 8 | library or unnamed, not attempted | `PPCMfpmc3` |
| 801B0704 | 8 | library or unnamed, not attempted | `PPCMtpmc3` |
| 801B070C | 8 | library or unnamed, not attempted | `PPCMfpmc4` |
| 801B0714 | 8 | library or unnamed, not attempted | `PPCMtpmc4` |
| 801B071C | 32 | library or unnamed, not attempted | `PPCMffpscr` |
| 801B073C | 40 | library or unnamed, not attempted | `PPCMtfpscr` |
| 801B0764 | 8 | library or unnamed, not attempted | `PPCMfhid2` |
| 801B076C | 8 | library or unnamed, not attempted | `PPCMthid2` |
| 801B0774 | 12 | library or unnamed, not attempted | `PPCMfwpar` |
| 801B0780 | 8 | library or unnamed, not attempted | `PPCMtwpar` |
| 801B0788 | 40 | library or unnamed, not attempted | `PPCDisableSpeculation` |
| 801B07B0 | 8 | library or unnamed, not attempted | `PPCSetFpNonIEEEMode` |
| 801B07B8 | 296 | library or unnamed, not attempted | `__OSFPRInit` |
| 801B08E0 | 40 | library or unnamed, not attempted | `OSGetConsoleType` |
| 801B0908 | 60 | library or unnamed, not attempted | `fn_801B0908` |
| 801B0944 | 1248 | library or unnamed, not attempted | `OSInit` |
| 801B0E24 | 640 | library or unnamed, not attempted | `fn_801B0E24` |
| 801B10A4 | 36 | library or unnamed, not attempted | `__OSDBINTSTART` |
| 801B10C8 | 4 | library or unnamed, not attempted | `__OSDBINTEND` |
| 801B10CC | 28 | library or unnamed, not attempted | `__OSSetExceptionHandler` |
| 801B10E8 | 20 | library or unnamed, not attempted | `__OSGetExceptionHandler` |
| 801B10FC | 88 | library or unnamed, not attempted | `__OSEVStart` |
| 801B1154 | 16 | library or unnamed, not attempted | `__DBVECTOR` |
| 801B1164 | 48 | library or unnamed, not attempted | `__OSEVSetNumber` |
| 801B1194 | 4 | library or unnamed, not attempted | `__OSEVEnd` |
| 801B1198 | 88 | library or unnamed, not attempted | `OSDefaultExceptionHandler` |
| 801B11F0 | 84 | library or unnamed, not attempted | `__OSPSInit` |
| 801B1244 | 20 | library or unnamed, not attempted | `__OSGetDIConfig` |
| 801B1258 | 44 | library or unnamed, not attempted | `OSRegisterVersion` |
| 801B1284 | 88 | library or unnamed, not attempted | `OSInitAlarm` |
| 801B12DC | 16 | library or unnamed, not attempted | `OSCreateAlarm` |
| 801B12EC | 592 | library or unnamed, not attempted | `fn_801B12EC` |
| 801B153C | 104 | library or unnamed, not attempted | `OSSetAlarm` |
| 801B15A4 | 284 | library or unnamed, not attempted | `OSCancelAlarm` |
| 801B16C0 | 800 | library or unnamed, not attempted | `fn_801B16C0` |
| 801B19E0 | 8 | library or unnamed, not attempted | `OSGetArenaHi` |
| 801B19E8 | 8 | library or unnamed, not attempted | `OSGetArenaLo` |
| 801B19F0 | 8 | library or unnamed, not attempted | `OSSetArenaHi` |
| 801B19F8 | 8 | library or unnamed, not attempted | `OSSetArenaLo` |
| 801B1A00 | 44 | library or unnamed, not attempted | `OSAllocFromArenaLo` |
| 801B1A2C | 444 | library or unnamed, not attempted | `__OSInitAudioSystem` |
| 801B1BE8 | 216 | library or unnamed, not attempted | `__OSStopAudioSystem` |
| 801B1CC0 | 20 | library or unnamed, not attempted | `DCEnable` |
| 801B1CD4 | 44 | library or unnamed, not attempted | `DCInvalidateRange` |
| 801B1D00 | 48 | library or unnamed, not attempted | `DCFlushRange` |
| 801B1D30 | 48 | library or unnamed, not attempted | `DCStoreRange` |
| 801B1D60 | 44 | library or unnamed, not attempted | `DCFlushRangeNoSync` |
| 801B1D8C | 52 | library or unnamed, not attempted | `ICInvalidateRange` |
| 801B1DC0 | 16 | library or unnamed, not attempted | `ICFlashInvalidate` |
| 801B1DD0 | 20 | library or unnamed, not attempted | `ICEnable` |
| 801B1DE4 | 204 | library or unnamed, not attempted | `fn_801B1DE4` |
| 801B1EB0 | 56 | library or unnamed, not attempted | `LCEnable` |
| 801B1EE8 | 40 | library or unnamed, not attempted | `LCDisable` |
| 801B1F10 | 36 | library or unnamed, not attempted | `LCLoadBlocks` |
| 801B1F34 | 172 | library or unnamed, not attempted | `LCLoadData` |
| 801B1FE0 | 20 | library or unnamed, not attempted | `LCQueueWait` |
| 801B1FF4 | 152 | library or unnamed, not attempted | `L2GlobalInvalidate` |
| 801B208C | 352 | library or unnamed, not attempted | `DMAErrorHandler` |
| 801B21EC | 244 | library or unnamed, not attempted | `__OSCacheInit` |
| 801B22E0 | 292 | library or unnamed, not attempted | `fn_801B22E0` |
| 801B2404 | 296 | library or unnamed, not attempted | `fn_801B2404` |
| 801B252C | 8 | library or unnamed, not attempted | `OSSaveFPUContext` |
| 801B2534 | 92 | library or unnamed, not attempted | `OSSetCurrentContext` |
| 801B2590 | 12 | library or unnamed, not attempted | `OSGetCurrentContext` |
| 801B259C | 128 | library or unnamed, not attempted | `OSSaveContext` |
| 801B261C | 216 | library or unnamed, not attempted | `OSLoadContext` |
| 801B26F4 | 8 | library or unnamed, not attempted | `OSGetStackPointer` |
| 801B26FC | 36 | library or unnamed, not attempted | `OSClearContext` |
| 801B2720 | 188 | library or unnamed, not attempted | `OSInitContext` |
| 801B27DC | 680 | library or unnamed, not attempted | `OSDumpContext` |
| 801B2A84 | 132 | library or unnamed, not attempted | `fn_801B2A84` |
| 801B2B08 | 72 | library or unnamed, not attempted | `__OSContextInit` |
| 801B2B50 | 128 | library or unnamed, not attempted | `OSReport` |
| 801B2BD0 | 300 | library or unnamed, not attempted | `OSPanic` |
| 801B2CFC | 536 | library or unnamed, not attempted | `OSSetErrorHandler` |
| 801B2F14 | 744 | library or unnamed, not attempted | `__OSUnhandledException` |
| 801B31FC | 392 | library or unnamed, not attempted | `fn_801B31FC` |
| 801B3384 | 60 | library or unnamed, not attempted | `fn_801B3384` |
| 801B33C0 | 120 | library or unnamed, not attempted | `fn_801B33C0` |
| 801B3438 | 64 | library or unnamed, not attempted | `__OSGetExecParams` |
| 801B3478 | 196 | library or unnamed, not attempted | `fn_801B3478` |
| 801B353C | 1156 | library or unnamed, not attempted | `__OSBootDolSimple` |
| 801B39C0 | 412 | library or unnamed, not attempted | `__OSBootDol` |
| 801B3B5C | 20 | library or unnamed, not attempted | `OSDisableInterrupts` |
| 801B3B70 | 20 | library or unnamed, not attempted | `OSEnableInterrupts` |
| 801B3B84 | 36 | library or unnamed, not attempted | `OSRestoreInterrupts` |
| 801B3BA8 | 28 | library or unnamed, not attempted | `__OSSetInterruptHandler` |
| 801B3BC4 | 20 | library or unnamed, not attempted | `__OSGetInterruptHandler` |
| 801B3BD8 | 116 | library or unnamed, not attempted | `__OSInterruptInit` |
| 801B3C4C | 728 | library or unnamed, not attempted | `fn_801B3C4C` |
| 801B3F24 | 136 | library or unnamed, not attempted | `__OSMaskInterrupts` |
| 801B3FAC | 136 | library or unnamed, not attempted | `__OSUnmaskInterrupts` |
| 801B4034 | 836 | library or unnamed, not attempted | `__OSDispatchInterrupt` |
| 801B4378 | 80 | library or unnamed, not attempted | `fn_801B4378` |
| 801B43C8 | 24 | library or unnamed, not attempted | `__OSModuleInit` |
| 801B43E0 | 424 | library or unnamed, not attempted | `fn_801B43E0` |
| 801B4588 | 24 | library or unnamed, not attempted | `fn_801B4588` |
| 801B45A0 | 280 | library or unnamed, not attempted | `__OSInitMemoryProtection` |
| 801B46B8 | 112 | library or unnamed, not attempted | `__OSReboot` |
| 801B4728 | 20 | library or unnamed, not attempted | `OSGetSaveRegion` |
| 801B473C | 132 | library or unnamed, not attempted | `OSRegisterResetFunction` |
| 801B47C0 | 168 | library or unnamed, not attempted | `__OSCallResetFunctions` |
| 801B4868 | 112 | library or unnamed, not attempted | `fn_801B4868` |
| 801B48D8 | 104 | library or unnamed, not attempted | `fn_801B48D8` |
| 801B4940 | 72 | library or unnamed, not attempted | `__OSDoHotReset` |
| 801B4988 | 512 | library or unnamed, not attempted | `OSResetSystem` |
| 801B4B88 | 56 | library or unnamed, not attempted | `OSGetResetCode` |
| 801B4BC0 | 244 | library or unnamed, not attempted | `__OSResetSWInterruptHandler` |
| 801B4CB4 | 664 | library or unnamed, not attempted | `OSGetResetButtonState` |
| 801B4F4C | 96 | library or unnamed, not attempted | `fn_801B4F4C` |
| 801B4FAC | 280 | library or unnamed, not attempted | `fn_801B4FAC` |
| 801B50C4 | 316 | library or unnamed, not attempted | `__OSInitSram` |
| 801B5200 | 92 | library or unnamed, not attempted | `__OSLockSram` |
| 801B525C | 92 | library or unnamed, not attempted | `__OSLockSramEx` |
| 801B52B8 | 828 | library or unnamed, not attempted | `fn_801B52B8` |
| 801B55F4 | 36 | library or unnamed, not attempted | `__OSUnlockSram` |
| 801B5618 | 36 | library or unnamed, not attempted | `__OSUnlockSramEx` |
| 801B563C | 16 | library or unnamed, not attempted | `__OSSyncSram` |
| 801B564C | 292 | library or unnamed, not attempted | `__OSReadROM` |
| 801B5770 | 128 | library or unnamed, not attempted | `OSGetSoundMode` |
| 801B57F0 | 164 | library or unnamed, not attempted | `OSSetSoundMode` |
| 801B5894 | 112 | library or unnamed, not attempted | `OSGetProgressiveMode` |
| 801B5904 | 164 | library or unnamed, not attempted | `OSSetProgressiveMode` |
| 801B59A8 | 108 | library or unnamed, not attempted | `OSGetLanguage` |
| 801B5A14 | 132 | library or unnamed, not attempted | `OSGetWirelessID` |
| 801B5A98 | 172 | library or unnamed, not attempted | `OSSetWirelessID` |
| 801B5B44 | 112 | library or unnamed, not attempted | `OSGetGbsMode` |
| 801B5BB4 | 184 | library or unnamed, not attempted | `OSSetGbsMode` |
| 801B5C6C | 28 | library or unnamed, not attempted | `__OSSystemCallVectorStart` |
| 801B5C88 | 4 | library or unnamed, not attempted | `__OSSystemCallVectorEnd` |
| 801B5C8C | 100 | library or unnamed, not attempted | `__OSInitSystemCall` |
| 801B5CF0 | 4 | library or unnamed, not attempted | `fn_801B5CF0` |
| 801B5CF4 | 344 | library or unnamed, not attempted | `__OSThreadInit` |
| 801B5E4C | 16 | library or unnamed, not attempted | `OSInitThreadQueue` |
| 801B5E5C | 12 | library or unnamed, not attempted | `OSGetCurrentThread` |
| 801B5E68 | 64 | library or unnamed, not attempted | `OSDisableScheduler` |
| 801B5EA8 | 64 | library or unnamed, not attempted | `OSEnableScheduler` |
| 801B5EE8 | 104 | library or unnamed, not attempted | `fn_801B5EE8` |
| 801B5F50 | 60 | library or unnamed, not attempted | `__OSGetEffectivePriority` |
| 801B5F8C | 448 | library or unnamed, not attempted | `fn_801B5F8C` |
| 801B614C | 80 | library or unnamed, not attempted | `__OSPromoteThread` |
| 801B619C | 552 | library or unnamed, not attempted | `fn_801B619C` |
| 801B63C4 | 48 | library or unnamed, not attempted | `__OSReschedule` |
| 801B63F4 | 488 | library or unnamed, not attempted | `OSCreateThread` |
| 801B65DC | 228 | library or unnamed, not attempted | `OSExitThread` |
| 801B66C0 | 444 | library or unnamed, not attempted | `OSCancelThread` |
| 801B687C | 320 | library or unnamed, not attempted | `OSJoinThread` |
| 801B69BC | 648 | library or unnamed, not attempted | `OSResumeThread` |
| 801B6C44 | 368 | library or unnamed, not attempted | `OSSuspendThread` |
| 801B6DB4 | 236 | library or unnamed, not attempted | `OSSleepThread` |
| 801B6EA0 | 260 | library or unnamed, not attempted | `OSWakeupThread` |
| 801B6FA4 | 172 | library or unnamed, not attempted | `OSClearStack` |
| 801B7050 | 24 | library or unnamed, not attempted | `OSGetTime` |
| 801B7068 | 8 | library or unnamed, not attempted | `OSGetTick` |
| 801B7070 | 100 | library or unnamed, not attempted | `__OSGetSystemTime` |
| 801B70D4 | 32 | library or unnamed, not attempted | `__init_user` |
| 801B70F4 | 84 | library or unnamed, not attempted | `fn_801B70F4` |
| 801B7148 | 32 | library or unnamed, not attempted | `abort` |
| 801B7168 | 84 | library or unnamed, not attempted | `exit` |
| 801B71BC | 32 | library or unnamed, not attempted | `_ExitProcess` |
| 801B71DC | 56 | library or unnamed, not attempted | `OSInitMutex` |
| 801B7214 | 220 | library or unnamed, not attempted | `OSLockMutex` |
| 801B72F0 | 200 | library or unnamed, not attempted | `OSUnlockMutex` |
| 801B73B8 | 112 | library or unnamed, not attempted | `__OSUnlockAllMutex` |
| 801B7428 | 244 | library or unnamed, not attempted | `fn_801B7428` |
| 801B751C | 604 | library or unnamed, not attempted | `EXIImm` |
| 801B7778 | 160 | library or unnamed, not attempted | `EXIImmEx` |
| 801B7818 | 236 | library or unnamed, not attempted | `EXIDma` |
| 801B7904 | 588 | library or unnamed, not attempted | `EXISync` |
| 801B7B50 | 72 | library or unnamed, not attempted | `EXIClearInterrupts` |
| 801B7B98 | 124 | library or unnamed, not attempted | `EXISetExiCallback` |
| 801B7C14 | 372 | library or unnamed, not attempted | `fn_801B7C14` |
| 801B7D88 | 128 | library or unnamed, not attempted | `EXIProbe` |
| 801B7E08 | 180 | library or unnamed, not attempted | `EXIProbeEx` |
| 801B7EBC | 268 | library or unnamed, not attempted | `EXIAttach` |
| 801B7FC8 | 188 | library or unnamed, not attempted | `EXIDetach` |
| 801B8084 | 300 | library or unnamed, not attempted | `EXISelect` |
| 801B81B0 | 272 | library or unnamed, not attempted | `EXIDeselect` |
| 801B82C0 | 944 | library or unnamed, not attempted | `fn_801B82C0` |
| 801B8670 | 468 | library or unnamed, not attempted | `EXIInit` |
| 801B8844 | 244 | library or unnamed, not attempted | `EXILock` |
| 801B8938 | 220 | library or unnamed, not attempted | `EXIUnlock` |
| 801B8A14 | 24 | library or unnamed, not attempted | `EXIGetState` |
| 801B8A2C | 40 | library or unnamed, not attempted | `fn_801B8A2C` |
| 801B8A54 | 944 | library or unnamed, not attempted | `EXIGetID` |
| 801B8E04 | 396 | library or unnamed, not attempted | `fn_801B8E04` |
| 801B8F90 | 444 | library or unnamed, not attempted | `__OSEnableBarnacle` |
| 801B914C | 112 | library or unnamed, not attempted | `InitializeUART` |
| 801B91BC | 512 | library or unnamed, not attempted | `WriteUARTN` |
| 801B93BC | 32 | library or unnamed, not attempted | `SIBusy` |
| 801B93DC | 60 | library or unnamed, not attempted | `SIIsChanBusy` |
| 801B9418 | 1600 | library or unnamed, not attempted | `fn_801B9418` |
| 801B9A58 | 152 | library or unnamed, not attempted | `fn_801B9A58` |
| 801B9AF0 | 204 | library or unnamed, not attempted | `SIRegisterPollingHandler` |
| 801B9BBC | 244 | library or unnamed, not attempted | `SIUnregisterPollingHandler` |
| 801B9CB0 | 180 | library or unnamed, not attempted | `SIInit` |
| 801B9D64 | 524 | library or unnamed, not attempted | `fn_801B9D64` |
| 801B9F70 | 124 | library or unnamed, not attempted | `SIGetStatus` |
| 801B9FEC | 20 | library or unnamed, not attempted | `SISetCommand` |
| 801BA000 | 16 | library or unnamed, not attempted | `SITransferCommands` |
| 801BA010 | 108 | library or unnamed, not attempted | `SISetXY` |
| 801BA07C | 156 | library or unnamed, not attempted | `SIEnablePolling` |
| 801BA118 | 108 | library or unnamed, not attempted | `SIDisablePolling` |
| 801BA184 | 212 | library or unnamed, not attempted | `fn_801BA184` |
| 801BA258 | 196 | library or unnamed, not attempted | `SIGetResponse` |
| 801BA31C | 140 | library or unnamed, not attempted | `fn_801BA31C` |
| 801BA3A8 | 364 | library or unnamed, not attempted | `SITransfer` |
| 801BA514 | 664 | library or unnamed, not attempted | `fn_801BA514` |
| 801BA7AC | 452 | library or unnamed, not attempted | `SIGetType` |
| 801BA970 | 316 | library or unnamed, not attempted | `SIGetTypeAsync` |
| 801BAAAC | 228 | library or unnamed, not attempted | `SISetSamplingRate` |
| 801BAB90 | 36 | library or unnamed, not attempted | `SIRefreshSamplingRate` |
| 801BABB4 | 40 | library or unnamed, not attempted | `DBInit` |
| 801BABDC | 72 | library or unnamed, not attempted | `__DBExceptionDestinationAux` |
| 801BAC24 | 16 | library or unnamed, not attempted | `__DBExceptionDestination` |
| 801BAC34 | 28 | library or unnamed, not attempted | `__DBIsExceptionMarked` |
| 801BAC50 | 80 | library or unnamed, not attempted | `DBPrintf` |
| 801BACA0 | 208 | library or unnamed, not attempted | `C_MTXPerspective` |
| 801BAD70 | 152 | library or unnamed, not attempted | `C_MTXOrtho` |
| 801BAE08 | 52 | library or unnamed, not attempted | `PSMTX44Identity` |
| 801BAE3C | 260 | library or unnamed, not attempted | `PSMTX44Concat` |
| 801BAF40 | 100 | library or unnamed, not attempted | `PSMTX44Transpose` |
| 801BAFA4 | 52 | library or unnamed, not attempted | `PSMTX44Scale` |
| 801BAFD8 | 36 | library or unnamed, not attempted | `PSVECSubtract` |
| 801BAFFC | 68 | library or unnamed, not attempted | `PSVECNormalize` |
| 801BB040 | 68 | library or unnamed, not attempted | `PSVECMag` |
| 801BB084 | 60 | library or unnamed, not attempted | `PSVECCrossProduct` |
| 801BB0C0 | 56 | library or unnamed, not attempted | `__DVDFSInit` |
| 801BB0F8 | 756 | library or unnamed, not attempted | `DVDConvertPathToEntrynum` |
| 801BB3EC | 200 | library or unnamed, not attempted | `DVDOpen` |
| 801BB4B4 | 36 | library or unnamed, not attempted | `DVDClose` |
| 801BB4D8 | 352 | library or unnamed, not attempted | `fn_801BB4D8` |
| 801BB638 | 196 | library or unnamed, not attempted | `DVDGetCurrentDir` |
| 801BB6FC | 192 | library or unnamed, not attempted | `DVDReadAsyncPrio` |
| 801BB7BC | 52 | library or unnamed, not attempted | `fn_801BB7BC` |
| 801BB7F0 | 216 | library or unnamed, not attempted | `DVDInit` |
| 801BB8C8 | 276 | library or unnamed, not attempted | `fn_801BB8C8` |
| 801BB9DC | 172 | library or unnamed, not attempted | `fn_801BB9DC` |
| 801BBA88 | 52 | library or unnamed, not attempted | `fn_801BBA88` |
| 801BBABC | 40 | library or unnamed, not attempted | `fn_801BBABC` |
| 801BBAE4 | 1012 | library or unnamed, not attempted | `fn_801BBAE4` |
| 801BBED8 | 360 | library or unnamed, not attempted | `fn_801BBED8` |
| 801BC040 | 224 | library or unnamed, not attempted | `fn_801BC040` |
| 801BC120 | 52 | library or unnamed, not attempted | `fn_801BC120` |
| 801BC154 | 156 | library or unnamed, not attempted | `fn_801BC154` |
| 801BC1F0 | 832 | library or unnamed, not attempted | `fn_801BC1F0` |
| 801BC530 | 212 | library or unnamed, not attempted | `fn_801BC530` |
| 801BC604 | 148 | library or unnamed, not attempted | `fn_801BC604` |
| 801BC698 | 276 | library or unnamed, not attempted | `fn_801BC698` |
| 801BC7AC | 744 | library or unnamed, not attempted | `fn_801BC7AC` |
| 801BCA94 | 2456 | library or unnamed, not attempted | `fn_801BCA94` |
| 801BD42C | 220 | library or unnamed, not attempted | `DVDReadAbsAsyncPrio` |
| 801BD508 | 208 | library or unnamed, not attempted | `DVDReadAbsAsyncForBS` |
| 801BD5D8 | 212 | library or unnamed, not attempted | `DVDReadDiskID` |
| 801BD6AC | 188 | library or unnamed, not attempted | `DVDCancelStreamAsync` |
| 801BD768 | 208 | library or unnamed, not attempted | `DVDInquiryAsync` |
| 801BD838 | 68 | library or unnamed, not attempted | `DVDReset` |
| 801BD87C | 76 | library or unnamed, not attempted | `DVDGetCommandBlockStatus` |
| 801BD8C8 | 172 | library or unnamed, not attempted | `DVDGetDriveStatus` |
| 801BD974 | 16 | library or unnamed, not attempted | `DVDSetAutoInvalidation` |
| 801BD984 | 80 | library or unnamed, not attempted | `DVDResume` |
| 801BD9D4 | 636 | library or unnamed, not attempted | `DVDCancelAsync` |
| 801BDC50 | 172 | library or unnamed, not attempted | `DVDCancel` |
| 801BDCFC | 36 | library or unnamed, not attempted | `fn_801BDCFC` |
| 801BDD20 | 8 | library or unnamed, not attempted | `DVDGetCurrentDiskID` |
| 801BDD28 | 248 | library or unnamed, not attempted | `DVDCheckDisk` |
| 801BDE20 | 284 | library or unnamed, not attempted | `__DVDPrepareResetAsync` |
| 801BDF3C | 56 | library or unnamed, not attempted | `__DVDTestAlarm` |
| 801BDF74 | 56 | library or unnamed, not attempted | `__DVDClearWaitingQueue` |
| 801BDFAC | 104 | library or unnamed, not attempted | `__DVDPushWaitingQueue` |
| 801BE014 | 160 | library or unnamed, not attempted | `__DVDPopWaitingQueue` |
| 801BE0B4 | 88 | library or unnamed, not attempted | `__DVDCheckWaitingQueue` |
| 801BE10C | 96 | library or unnamed, not attempted | `__DVDDequeueWaitingQueue` |
| 801BE16C | 284 | library or unnamed, not attempted | `fn_801BE16C` |
| 801BE288 | 124 | library or unnamed, not attempted | `__DVDStoreErrorCode` |
| 801BE304 | 248 | library or unnamed, not attempted | `DVDCompareDiskID` |
| 801BE3FC | 128 | library or unnamed, not attempted | `DVDGenerateDiskID` |
| 801BE47C | 48 | library or unnamed, not attempted | `__DVDPrintFatalMessage` |
| 801BE4AC | 216 | library or unnamed, not attempted | `fn_801BE4AC` |
| 801BE584 | 360 | library or unnamed, not attempted | `__fstLoad` |
| 801BE6EC | 64 | library or unnamed, not attempted | `__DVDInitWA` |
| 801BE72C | 736 | library or unnamed, not attempted | `__DVDInterruptHandler` |
| 801BEA0C | 244 | library or unnamed, not attempted | `fn_801BEA0C` |
| 801BEB00 | 272 | library or unnamed, not attempted | `fn_801BEB00` |
| 801BEC10 | 128 | library or unnamed, not attempted | `fn_801BEC10` |
| 801BEC90 | 664 | library or unnamed, not attempted | `DVDLowRead` |
| 801BEF28 | 148 | library or unnamed, not attempted | `DVDLowSeek` |
| 801BEFBC | 44 | library or unnamed, not attempted | `DVDLowWaitCoverClose` |
| 801BEFE8 | 164 | library or unnamed, not attempted | `DVDLowReadDiskID` |
| 801BF08C | 140 | library or unnamed, not attempted | `DVDLowStopMotor` |
| 801BF118 | 140 | library or unnamed, not attempted | `DVDLowRequestError` |
| 801BF1A4 | 156 | library or unnamed, not attempted | `DVDLowInquiry` |
| 801BF240 | 152 | library or unnamed, not attempted | `DVDLowAudioStream` |
| 801BF2D8 | 140 | library or unnamed, not attempted | `DVDLowRequestAudioStatus` |
| 801BF364 | 156 | library or unnamed, not attempted | `DVDLowAudioBufferConfig` |
| 801BF400 | 188 | library or unnamed, not attempted | `DVDLowReset` |
| 801BF4BC | 20 | library or unnamed, not attempted | `DVDLowBreak` |
| 801BF4D0 | 28 | library or unnamed, not attempted | `DVDLowClearCallback` |
| 801BF4EC | 68 | library or unnamed, not attempted | `__DVDLowSetWAType` |
| 801BF530 | 56 | library or unnamed, not attempted | `__DVDLowTestAlarm` |
| 801BF568 | 628 | library or unnamed, not attempted | `fn_801BF568` |
| 801BF7DC | 68 | library or unnamed, not attempted | `VISetPostRetraceCallback` |
| 801BF820 | 168 | library or unnamed, not attempted | `fn_801BF820` |
| 801BF8C8 | 516 | library or unnamed, not attempted | `__VIInit` |
| 801BFACC | 1200 | library or unnamed, not attempted | `VIInit` |
| 801BFF7C | 84 | library or unnamed, not attempted | `VIWaitForRetrace` |
| 801BFFD0 | 724 | library or unnamed, not attempted | `fn_801BFFD0` |
| 801C02A4 | 416 | library or unnamed, not attempted | `fn_801C02A4` |
| 801C0444 | 2056 | library or unnamed, not attempted | `VIConfigure` |
| 801C0C4C | 304 | library or unnamed, not attempted | `VIFlush` |
| 801C0D7C | 108 | library or unnamed, not attempted | `VISetNextFrameBuffer` |
| 801C0DE8 | 124 | library or unnamed, not attempted | `VISetBlack` |
| 801C0E64 | 60 | library or unnamed, not attempted | `fn_801C0E64` |
| 801C0EA0 | 104 | library or unnamed, not attempted | `fn_801C0EA0` |
| 801C0F08 | 156 | library or unnamed, not attempted | `VIGetNextField` |
| 801C0FA4 | 152 | library or unnamed, not attempted | `VIGetCurrentLine` |
| 801C103C | 104 | library or unnamed, not attempted | `VIGetTvFormat` |
| 801C10A4 | 60 | library or unnamed, not attempted | `VIGetDTVStatus` |
| 801C10E0 | 540 | library or unnamed, not attempted | `__VIDisplayPositionToXY` |
| 801C12FC | 96 | library or unnamed, not attempted | `__VIGetCurrentPosition` |
| 801C135C | 2168 | library or unnamed, not attempted | `fn_801C135C` |
| 801C1BD4 | 272 | library or unnamed, not attempted | `PADReset` |
| 801C1CE4 | 276 | library or unnamed, not attempted | `PADRecalibrate` |
| 801C1DF8 | 336 | library or unnamed, not attempted | `PADInit` |
| 801C1F48 | 768 | library or unnamed, not attempted | `PADRead` |
| 801C2248 | 184 | library or unnamed, not attempted | `PADControlMotor` |
| 801C2300 | 96 | library or unnamed, not attempted | `PADSetSpec` |
| 801C2360 | 2164 | library or unnamed, not attempted | `fn_801C2360` |
| 801C2BD4 | 84 | library or unnamed, not attempted | `PADSetSamplingCallback` |
| 801C2C28 | 124 | library or unnamed, not attempted | `__PADDisableRecalibration` |
| 801C2CA4 | 68 | library or unnamed, not attempted | `AIRegisterDMACallback` |
| 801C2CE8 | 136 | library or unnamed, not attempted | `AIInitDMA` |
| 801C2D70 | 24 | library or unnamed, not attempted | `AIStartDMA` |
| 801C2D88 | 24 | library or unnamed, not attempted | `AIStopDMA` |
| 801C2DA0 | 216 | library or unnamed, not attempted | `AISetStreamPlayState` |
| 801C2E78 | 16 | library or unnamed, not attempted | `AIGetStreamPlayState` |
| 801C2E88 | 224 | library or unnamed, not attempted | `AISetDSPSampleRate` |
| 801C2F68 | 20 | library or unnamed, not attempted | `AIGetDSPSampleRate` |
| 801C2F7C | 212 | library or unnamed, not attempted | `fn_801C2F7C` |
| 801C3050 | 16 | library or unnamed, not attempted | `AIGetStreamSampleRate` |
| 801C3060 | 28 | library or unnamed, not attempted | `AISetStreamVolLeft` |
| 801C307C | 16 | library or unnamed, not attempted | `AIGetStreamVolLeft` |
| 801C308C | 28 | library or unnamed, not attempted | `AISetStreamVolRight` |
| 801C30A8 | 16 | library or unnamed, not attempted | `AIGetStreamVolRight` |
| 801C30B8 | 364 | library or unnamed, not attempted | `AIInit` |
| 801C3224 | 296 | library or unnamed, not attempted | `fn_801C3224` |
| 801C334C | 88 | library or unnamed, not attempted | `fn_801C334C` |
| 801C33A4 | 484 | library or unnamed, not attempted | `fn_801C33A4` |
| 801C3588 | 4 | library or unnamed, not attempted | `EXI2_Init` |
| 801C358C | 4 | library or unnamed, not attempted | `EXI2_EnableInterrupts` |
| 801C3590 | 8 | library or unnamed, not attempted | `EXI2_Poll` |
| 801C3598 | 8 | library or unnamed, not attempted | `EXI2_ReadN` |
| 801C35A0 | 8 | library or unnamed, not attempted | `EXI2_WriteN` |
| 801C35A8 | 4 | library or unnamed, not attempted | `EXI2_Reserve` |
| 801C35AC | 4 | library or unnamed, not attempted | `EXI2_Unreserve` |
| 801C35B0 | 4 | library or unnamed, not attempted | `DBClose` |
| 801C35B4 | 4 | library or unnamed, not attempted | `DBOpen` |
| 801C35B8 | 608 | library or unnamed, not attempted | `DBWrite` |
| 801C3818 | 140 | library or unnamed, not attempted | `DBRead` |
| 801C38A4 | 156 | library or unnamed, not attempted | `DBQueryData` |
| 801C3940 | 84 | library or unnamed, not attempted | `DBInitInterrupts` |
| 801C3994 | 120 | library or unnamed, not attempted | `DBInitComm` |
| 801C3A0C | 124 | library or unnamed, not attempted | `fn_801C3A0C` |
| 801C3A88 | 172 | library or unnamed, not attempted | `fn_801C3A88` |
| 801C3B34 | 220 | library or unnamed, not attempted | `fn_801C3B34` |
| 801C3C10 | 220 | library or unnamed, not attempted | `fn_801C3C10` |
| 801C3CEC | 172 | library or unnamed, not attempted | `fn_801C3CEC` |
| 801C3D98 | 664 | library or unnamed, not attempted | `fn_801C3D98` |
| 801C4030 | 280 | near miss 90%+ | `EXAnimCache::GetCacheStats(unsigned long &, unsigned long &, unsigned long &, unsigned long &, unsigned long &, unsigned long &, unsigned long &)` |
| 801C41D0 | 116 | near miss 50-90% | `EXAnimCacheEntry::RemoveSeqFromMainCache(void)` |
| 801C4258 | 308 | near miss 50-90% | `EXAnimCacheEntry::GetValidPtrToData(EXAnimStreamInfo &)` |
| 801C43DC | 256 | near miss 50-90% | `EXAnimCache::AllocateMainCache(unsigned long, unsigned long)` |
| 801C4548 | 540 | near miss 50-90% | `EXAnimCache::AddSeqToMainCache(unsigned char *, unsigned long, unsigned long, unsigned long, EXAnimCacheEntry *&)` |
| 801C47B8 | 596 | no usable source yet | `EXAnimCache::DefragMainCache(void)` |
| 801C4BC8 | 388 | near miss 50-90% | `EXAnimCache::AddSeqToSubCache(EXAnimCacheEntry *, long, long)` |
| 801C4DA0 | 428 | no usable source yet | `EXAnimCache::DefragSubCache(void)` |
| 801C5070 | 120 | library or unnamed, not attempted | `fn_801C5070` |
| 801C50E8 | 44 | library or unnamed, not attempted | `fn_801C50E8` |
| 801C5114 | 176 | near miss 50-90% | `EXBaseApp::EXBaseApp(void)` |
| 801C51C4 | 92 | near miss 50-90% | `EXBaseApp::~EXBaseApp(void)` |
| 801C57B4 | 312 | near miss 50-90% | `EXBaseApp::Update(void)` |
| 801C5A24 | 176 | near miss under 50% | `EXBaseApp::UpdateFrameRate(unsigned long)` |
| 801C5AF8 | 56 | near miss under 50% | `EXBaseApp::UpdateRenderFrameRate(void)` |
| 801C5B3C | 440 | near miss 50-90% | `EXBoundsBox::Set(EXVector &, float)` |
| 801C5CF4 | 148 | near miss under 50% | `EXBoundsBox::Accumulate(EXBoundsBox &)` |
| 801C5D88 | 432 | near miss under 50% | `EXBoundsBox::CentreAndRadius(EXVector &) const` |
| 801C5F38 | 412 | near miss under 50% | `EXBoundsBox::CentreAndRadiusSquared(EXVector &) const` |
| 801C60D4 | 60 | near miss 90%+ | `EXBoundsBox3::Set(EXBoundsBox &)` |
| 801C6220 | 812 | near miss under 50% | `EXBoundsBox3::Intersect(EXVector &, EXVector &) const` |
| 801C664C | 440 | near miss under 50% | `EXBaseCamera::EXBaseCamera(void)` |
| 801C6838 | 388 | near miss under 50% | `EXBaseProjector::EXBaseProjector(void)` |
| 801C6AC4 | 1588 | near miss under 50% | `EXCollisionType::Distance(EXTriangle &, float &, EXVector &, EXVector &) const` |
| 801C70F8 | 1624 | near miss under 50% | `EXCollisionType::Intersection(EXTriangle &, float &, EXVector &, EXVector &) const` |
| 801C7750 | 680 | near miss under 50% | `EXCollisionType::NearestTo(EXVector &, EXVector &) const` |
| 801C79F8 | 100 | near miss 50-90% | `EXCollisionType::Origin(void) const` |
| 801C7AD0 | 496 | near miss 50-90% | `EXCollisionType::Intersection(EXCollisionType &, EXVector &, EXVector &, float &) const` |
| 801C7CC0 | 220 | near miss 50-90% | `EXCollisionLayer::CalcCollisionEntity(EXGeoBaseEntity *&) const` |
| 801C7D9C | 304 | near miss 50-90% | `EXCollisionLayer::CalcGrabpointEntity(EXGeoBaseEntity *&) const` |
| 801C7ECC | 1296 | near miss 50-90% | `EXCollisionScoopTemp::CalcBounds(EXMatrix &, unsigned char)` |
| 801C83DC | 2184 | near miss under 50% | `EXCollisionScoopTemp::UpdateRadius(EXVector &, EXMatrix &)` |
| 801C8C64 | 80 | near miss 90%+ | `EXCollisionScoopTemp::Initialise(void)` |
| 801C8CB4 | 952 | near miss under 50% | `EXCollisionScoopTemp::CalculateFaceArray(void)` |
| 801C906C | 1756 | near miss under 50% | `EXCollisionScoopTemp::CalculateFaceTypes(signed char)` |
| 801C9748 | 2348 | no usable source yet | `EXCollisionScoopTemp::CalculateCollisionResponse(EXItemPhysics &, EXVector &, unsigned short &, unsigned long, void (*)(EXCScoop_FaceData *, EXItemPhysics &))` |
| 801CA094 | 112 | near miss 50-90% | `EXShadowTemp::Set(EXVector &, float, float, unsigned long, unsigned long)` |
| 801CA104 | 164 | near miss 90%+ | `EXRayCastTemp::Set(EXVector &, EXVector &, unsigned long, unsigned long, unsigned long, unsigned long)` |
| 801CA1A8 | 748 | near miss under 50% | `EXRayCastTemp::CalcBounds(void)` |
| 801CA494 | 732 | near miss under 50% | `EXRayCastTemp::CalcBoundsTemp(void)` |
| 801CA798 | 64 | library or unnamed, not attempted | `fn_801CA798` |
| 801CA7D8 | 44 | library or unnamed, not attempted | `fn_801CA7D8` |
| 801CA8D4 | 552 | near miss under 50% | `EXCapsule::GetBoundsBox(EXBoundsBox &) const` |
| 801CAAFC | 268 | near miss 50-90% | `EXLozenge::ApplyXForm(EXMatrix &)` |
| 801CAC08 | 1216 | near miss under 50% | `EXLozenge::GetBoundsBox(EXBoundsBox &) const` |
| 801CB0C8 | 48 | near miss 50-90% | `EXBox::Radius(void) const` |
| 801CB1D0 | 3668 | no usable source yet | `EXBox::ComputeVertices(EXFixedArray<EXMaths::vec_xyzw, 8> &) const` |
| 801CC024 | 320 | no usable source yet | `EXBox::GetBoundsBox(EXBoundsBox &) const` |
| 801CC164 | 1104 | near miss 50-90% | `EXDatumTemp::ApplyXForm(EXMatrix &)` |
| 801CC5B4 | 304 | near miss 50-90% | `EXDatumTemp::Set(EXGeoBaseDatum *, EXVector &)` |
| 801CC6E4 | 1268 | near miss 50-90% | `EXDatumTemp::Set(EXGeoBaseDatum *, EXVector &, EXMatrix &)` |
| 801CCC04 | 416 | near miss under 50% | `EXDatumTemp::Get(EXCapsule &) const` |
| 801CCDA4 | 740 | near miss under 50% | `EXDatumTemp::Get(EXLozenge &) const` |
| 801CD088 | 384 | near miss 50-90% | `EXDatumTemp::Get(EXBox &) const` |
| 801CD208 | 188 | near miss 50-90% | `EXDebugTree::EXDebugTree(unsigned long, unsigned long)` |
| 801CD324 | 264 | near miss 90%+ | `EXDebugTree::SectionHandle(char *, unsigned long)` |
| 801CD42C | 404 | near miss 50-90% | `EXDebugTree::AddSection(char *, unsigned long, EXDebugTree::ADD_DUPLICATE_ACTION)` |
| 801CD734 | 232 | near miss 50-90% | `EXDebugTree::ItemHandle(char *, unsigned long)` |
| 801CD81C | 424 | near miss 50-90% | `EXDebugTree::AddItem(char *, unsigned long, unsigned long, EXDebugTree::ADD_DUPLICATE_ACTION)` |
| 801CDA74 | 192 | near miss 50-90% | `EXDebugTree::DelSection(EXDebugTreeSection *)` |
| 801CDB34 | 104 | near miss 50-90% | `EXDebugTree::DelItem(EXDebugTreeItem *)` |
| 801CDCAC | 108 | near miss 50-90% | `EXInfoTree::AddInfoItem(char *, unsigned long, unsigned long, signed char, EXDebugTree::ADD_DUPLICATE_ACTION)` |
| 801CDD18 | 160 | near miss 50-90% | `EXInfoTree::AddInfoItem(char *, unsigned long, char *, signed char, EXDebugTree::ADD_DUPLICATE_ACTION)` |
| 801CDEA0 | 232 | near miss 50-90% | `EXWatchWnd::EXWatchWnd(void)` |
| 801CDF88 | 96 | near miss 90%+ | `EXWatchWnd::Update(void)` |
| 801CDFE8 | 1000 | near miss 50-90% | `EXWatchWnd::Draw(void)` |
| 801CE3D0 | 748 | no usable source yet | `EXWatchWnd::DrawSection(EXDebugTreeSection *, unsigned short, unsigned char)` |
| 801CE6BC | 2728 | no usable source yet | `EXWatchWnd::DrawItem(EXDebugTreeItem *, unsigned short, unsigned char, unsigned char)` |
| 801CF3F8 | 440 | near miss under 50% | `EXWatchWnd::ButtonDown(unsigned long)` |
| 801CF5EC | 948 | near miss 50-90% | `EXStatsWnd::EXStatsWnd(void)` |
| 801CFD4C | 196 | near miss 50-90% | `EXStatsWnd::ButtonDown(unsigned long)` |
| 801CFE4C | 240 | near miss 50-90% | `EXInfoTreeWnd::EXInfoTreeWnd(void)` |
| 801CFFB8 | 964 | near miss 50-90% | `EXInfoTreeWnd::Draw(void)` |
| 801D037C | 748 | no usable source yet | `EXInfoTreeWnd::DrawSection(EXDebugTreeSection *, unsigned short, unsigned char)` |
| 801D0668 | 640 | near miss 90%+ | `EXInfoTreeWnd::DrawItem(EXDebugTreeItem *, unsigned short, unsigned char, unsigned char)` |
| 801D0A44 | 384 | near miss under 50% | `EXInfoTreeWnd::ButtonDown(unsigned long)` |
| 801D0C8C | 336 | near miss 50-90% | `EXDebugWnd::SaveState(void)` |
| 801D0DE4 | 236 | near miss 50-90% | `EXDebugWnd::Draw(void)` |
| 801D0F24 | 252 | near miss under 50% | `EXDebugWnd::ButtonDown(unsigned long)` |
| 801D10E0 | 484 | near miss 50-90% | `EXDebugWndMgr::Init(EXDebugWndMgr *)` |
| 801D1300 | 156 | near miss 50-90% | `EXDebugWndMgr::MenuSelect(unsigned long) const` |
| 801D139C | 508 | near miss under 50% | `EXDebugWndMgr::NewDebugWnd(EXString &, unsigned char, EXRect &, ex::RGBA, EXDebugWnd *)` |
| 801D15D0 | 116 | near miss 50-90% | `EXDebugWndMgr::UpdateMenu(void)` |
| 801D1644 | 540 | near miss under 50% | `EXBaseDisplay::EXBaseDisplay(void)` |
| 801D1940 | 112 | near miss under 50% | `EXBaseDisplay::RegisterWatcherVars(void)` |
| 801D19F8 | 280 | near miss 50-90% | `EXBaseDisplay::AddWnd(EXWnd *)` |
| 801D1B10 | 64 | near miss 50-90% | `EXBaseDisplay::DelWnd(EXWnd *)` |
| 801D1F50 | 156 | near miss 90%+ | `EXBaseDisplay::UpdateWindows(void)` |
| 801D215C | 300 | no usable source yet | `EXBaseDisplay::SetupSafeFrame(void)` |
| 801D2288 | 712 | near miss under 50% | `EXBaseDisplay::WorldToDisp(EXVector &)` |
| 801D267C | 68 | library or unnamed, not attempted | `fn_801D267C` |
| 801D26CC | 44 | library or unnamed, not attempted | `fn_801D26CC` |
| 801D26F8 | 1288 | library or unnamed, not attempted | `fn_801D26F8` |
| 801D2C00 | 332 | library or unnamed, not attempted | `fn_801D2C00` |
| 801D2D4C | 536 | library or unnamed, not attempted | `fn_801D2D4C` |
| 801D2F64 | 240 | library or unnamed, not attempted | `fn_801D2F64` |
| 801D3054 | 256 | library or unnamed, not attempted | `fn_801D3054` |
| 801D3154 | 1360 | near miss under 50% | `EXSqrDistance(EXLine &, EXBox &, float *, float *, float *, float *)` |
| 801D36A4 | 504 | near miss under 50% | `EXSqrDistance(EXLineSeg &, EXBox &, float *, float *, float *, float *)` |
| 801D389C | 572 | near miss under 50% | `EXSqrDistance(EXLine &, EXLine &, float *, float *)` |
| 801D3AD8 | 1668 | near miss under 50% | `EXSqrDistance(EXLineSeg &, EXLineSeg &, float *, float *)` |
| 801D415C | 10236 | near miss under 50% | `EXSqrDistance(EXLineSeg &, EXRectangle &, float *, float *, float *)` |
| 801D6958 | 9344 | near miss under 50% | `EXSqrDistance(EXLineSeg &, EXTriangle &, float *, float *, float *)` |
| 801D8DD8 | 1448 | near miss under 50% | `EXSqrDistance(EXTriangle &, EXRectangle &, float *, float *, float *, float *)` |
| 801D9380 | 1524 | near miss under 50% | `EXSqrDistance(EXRectangle &, EXRectangle &, float *, float *, float *, float *)` |
| 801D9974 | 764 | near miss under 50% | `EXSqrDistance(EXMaths::vec_xyzw &, EXBox &, float *, float *, float *)` |
| 801D9C70 | 448 | near miss under 50% | `EXSqrDistance(EXMaths::vec_xyzw &, EXLine &, float *)` |
| 801D9E30 | 580 | near miss under 50% | `EXSqrDistance(EXMaths::vec_xyzw &, EXLineSeg &, float *)` |
| 801DA074 | 500 | near miss under 50% | `EXSqrDistance(EXMaths::vec_xyzw &, EXRectangle &, float *, float *)` |
| 801DA268 | 1128 | near miss under 50% | `EXSqrDistance(EXMaths::vec_xyzw &, EXTriangle &, float *, float *)` |
| 801DA6D0 | 144 | near miss 50-90% | `EXEffectsSys::EXEffectsSys(void)` |
| 801DA844 | 88 | near miss 50-90% | `EXEffectsSysTag::DetatchSystems(void) const` |
| 801DAE58 | 56 | near miss 50-90% | `MXFile::Initialise(unsigned long, unsigned long)` |
| 801DB024 | 44 | near miss 50-90% | `EXFile::Initalise(void)` |
| 801DB44C | 124 | near miss 50-90% | `EXFileSys::EXFileSys(void)` |
| 801DB4C8 | 220 | near miss 50-90% | `EXFileSys::~EXFileSys(void)` |
| 801DB5A4 | 320 | near miss 50-90% | `EXFileSys::RegisterWatcherVars(void) const` |
| 801DB8F8 | 252 | near miss 90%+ | `EXFileSys::GetSysFileInfo(MXFile *, char *) const` |
| 801DB9F4 | 148 | near miss 90%+ | `EXFileSys::OnQueueFile(EXFile *, unsigned long, signed char)` |
| 801DBB18 | 328 | near miss 50-90% | `EXFileSys::RemoveFile(EXFile *)` |
| 801DBC60 | 196 | near miss 90%+ | `EXFileSys::AsyncReadFile(MXFile *, unsigned long)` |
| 801DBD54 | 516 | near miss 50-90% | `EXFileSys::Poll(void)` |
| 801DBF58 | 156 | near miss 50-90% | `EXFileSys::WaitForFileCompletion(EXFile *) const` |
| 801DBFF4 | 136 | near miss 50-90% | `EXFileSys::WaitSyncOnFile(EXFile *, signed char)` |
| 801DC1B8 | 1460 | no usable source yet | `EXFileList::EXFileList(EXFILE &)` |
| 801DCA44 | 1096 | near miss 50-90% | `EXFileLoadActivity::Update(EXWnd *)` |
| 801DCE8C | 100 | library or unnamed, not attempted | `fn_801DCE8C` |
| 801DCEF0 | 44 | library or unnamed, not attempted | `fn_801DCEF0` |
| 801DCF1C | 244 | near miss under 50% | `EXBaseGamePad::EXBaseGamePad(void)` |
| 801DD08C | 240 | near miss under 50% | `EXBaseGamePad::UpdateActions(void)` |
| 801DD17C | 64 | near miss 50-90% | `EXBaseGamePad::SetActionMap(unsigned char, unsigned char, EXPadActionMap *)` |
| 801DD268 | 624 | near miss 50-90% | `EXGameScriptMain::EXGameScriptMain(unsigned char *, unsigned long *, EXBaseTrigger *, void *, long, EXVector &)` |
| 801DD6C4 | 740 | near miss 90%+ | `EXGameScriptMain::RunScript(long)` |
| 801DD9A8 | 364 | near miss 50-90% | `EXGameScriptMain::PollScripts(void)` |
| 801DDC2C | 200 | near miss 50-90% | `EXGameScriptMain::ValidateScriptData(void)` |
| 801DDCF4 | 336 | near miss 50-90% | `EXGameScriptMain::InitiateEXGameScriptInstance(unsigned long, unsigned long)` |
| 801DE178 | 5624 | near miss under 50% | `EXGameScriptMain::ProcessOneLine(unsigned long &, EXGameScriptInstance *, unsigned char)` |
| 801DF7FC | 276 | near miss 50-90% | `EXGameScriptMain::InterpretTimeSlice(EXGameScriptInstance *)` |
| 801DF94C | 52 | near miss 50-90% | `EXGameScriptMain::RunCollision(EXBaseTrigger *)` |
| 801DFA88 | 4 | no usable source yet | `EXGameScriptMain::PopulateProfileWnd(EXGameScriptInstance *, unsigned long long)` |
| 801DFA9C | 516 | near miss 50-90% | `EXGeoBaseAnimSkin::GetTextureHashList(EXGeoHeader *, EXu32Array &) const` |
| 801DFCA0 | 72 | near miss 50-90% | `EXGeoBaseAnim::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)` |
| 801DFCE8 | 108 | near miss 50-90% | `EXGeoBaseAnim::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)` |
| 801DFDD0 | 1132 | near miss 50-90% | `EXGeoBaseAnim::StripMotionData(EXMotionData &, EXVector &, EXQuaternion &, unsigned long, signed char) const` |
| 801E023C | 720 | near miss under 50% | `EXGeoBaseAnim::DecompressFrame(long, EXGeoSkinAnimFrame *, ex::EXBit128 &) const` |
| 801E050C | 808 | near miss 50-90% | `EXGeoBaseAnim::DecompressMotion(long, EXMotionData &, unsigned char, unsigned long) const` |
| 801E0834 | 1076 | near miss under 50% | `EXGeoBaseAnim::DecompressMotionInterp(float, EXMotionData &, unsigned char, unsigned long) const` |
| 801E0C68 | 384 | near miss 50-90% | `EXGeoBaseAnim::DecompressMotion_StripMotion(EXMotionData &, unsigned char, unsigned long) const` |
| 801E0DE8 | 456 | near miss 50-90% | `EXGeoBaseAnim::DecompressMotion_StripMotion2(EXGeoSkinAnimFrame *, unsigned long) const` |
| 801E0FB0 | 680 | near miss 50-90% | `EXGeoBaseAnim::DecompressDatumInterp(float, long, EXMotionData &, unsigned long) const` |
| 801E1258 | 648 | near miss 50-90% | `EXGeoBaseAnim::DecompressDatum(long, long, EXMotionData &, unsigned long) const` |
| 801E14E0 | 156 | near miss 50-90% | `EXGeoBaseAnim::DecompressMorph(long, float *) const` |
| 801E157C | 448 | near miss 50-90% | `EXGeoBaseAnim::AllocSeqMemory(EXGeoHeader *, long) const` |
| 801E173C | 132 | near miss 50-90% | `EXGeoBaseAnim::ValidSeqMemoryPtr(EXGeoHeader *, long) const` |
| 801E17C0 | 460 | no usable source yet | `EXGeoBaseAnim::DecodeFrame(long, unsigned long, ex::EXBit128) const` |
| 801E1A28 | 148 | near miss under 50% | `EXGeoBaseAnim::Debug_SeqMemCallBack(void *, EXMcmds)` |
| 801E1ABC | 284 | near miss 50-90% | `EXGeoAnimSkinHeader::CalcAnimSkinLod(EXGeoComplexRefObject &, unsigned char &, unsigned long, unsigned long, float)` |
| 801E1D68 | 212 | near miss 50-90% | `_EXGeoCommonObjectDef::_EXGeoCommonObjectDef(_EXGEOCOMMONOBJECTDEF)` |
| 801E1E3C | 216 | near miss 50-90% | `_EXGeoCommonObjectDef::Create(void *, unsigned long)` |
| 801E1F2C | 328 | near miss 50-90% | `EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long)` |
| 801E2074 | 228 | near miss 50-90% | `EXGeoCommonArray_FindIndex2(unsigned long, void *, unsigned long)` |
| 801E2158 | 428 | near miss 50-90% | `EXGeoCommonArray_UpdatePtrs(EXGeoHeader *, EXGeoObjectArray *, int, int)` |
| 801E2304 | 232 | near miss 50-90% | `EXGeoCommonArray_SetPtrs(EXGeoHeader *, EXGeoObjectArray *, int)` |
| 801E23EC | 300 | near miss 90%+ | `EXGeoCommonArray_OnDelete(EXGeoHeader *, EXGeoObjectArray *, int, int)` |
| 801E2518 | 288 | near miss 50-90% | `EXGeoCommonArray_OnSectionDelete(EXGeoHeader *, EXGeoObjectArray *, int)` |
| 801E2638 | 108 | near miss 50-90% | `EXGeoCommonArray_DeletePtrs(EXGeoHeader *, EXGeoObjectArray *, int, int)` |
| 801E26FC | 36 | near miss 50-90% | `EXGeoDebugHeader::GetDebug(unsigned long) const` |
| 801E2780 | 472 | library or unnamed, not attempted | `fn_801E2780` |
| 801E2964 | 44 | library or unnamed, not attempted | `fn_801E2964` |
| 801E29D4 | 136 | no usable source yet | `EXGeoEntity_Info::Set(EXGeoBaseEntity *, EXGDiData *, EXMatrix &)` |
| 801E2B64 | 320 | near miss 50-90% | `EXGeoEntity_InfoArray::CalcRandomUsage(int)` |
| 801E2CA4 | 440 | near miss 50-90% | `EXGeoEntity_InfoArray::GetRandomVertexArray(EXVector *, int, unsigned long)` |
| 801E2FDC | 136 | library or unnamed, not attempted | `fn_801E2FDC` |
| 801E3184 | 752 | near miss under 50% | `EXGeoBaseEntity::DoEntityScoop_Sphere(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long)` |
| 801E3474 | 748 | near miss under 50% | `EXGeoBaseEntity::DoEntityScoop_Shape(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long)` |
| 801E3A68 | 212 | near miss 90%+ | `EXGeoSplitEntity::BuildEntityInfoArray(EXGeoEntity_InfoArray &, EXGDiData *)` |
| 801E3C34 | 244 | no usable source yet | `EXGeoSplitEntity::TreeDraw(EXGeoTreeEntity_Node *, EXGDiData *, signed char, unsigned long)` |
| 801E3F14 | 332 | near miss 50-90% | `EXGeoSplitEntity::DoShadowCast_GetNodeList(EXGeoTreeEntity_Node *, EXShadowTemp &, EXNodeListTemp *)` |
| 801E4060 | 312 | near miss 50-90% | `EXGeoSplitEntity::DoShadowCast(EXShadowTemp &)` |
| 801E42E8 | 956 | near miss under 50% | `EXGeoSplitEntity::DoEntityScoop_Sphere(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long)` |
| 801E46A4 | 956 | near miss under 50% | `EXGeoSplitEntity::DoEntityScoop_Shape(EXCScoopTemp &, EXGDiData *, unsigned long, unsigned long)` |
| 801E4A60 | 192 | near miss 50-90% | `EXGeoSplitEntity::OnCreateNodes(EXGeoTreeEntity_Node *, EXGeoHeader *, EXGeoObjectHeader *)` |
| 801E4B20 | 196 | near miss under 50% | `EXGeoMapZoneEntity::OnDelete(EXGeoHeader *)` |
| 801E4F10 | 64 | library or unnamed, not attempted | `fn_801E4F10` |
| 801E4F74 | 44 | library or unnamed, not attempted | `fn_801E4F74` |
| 801E4FA0 | 952 | no usable source yet | `ExNavCostBase::CalculateCost(EXGeoNavMeshBaseEntity *, long, long, long)` |
| 801E5358 | 904 | no usable source yet | `ExNavCostBase::EstimateCost(EXGeoNavMeshBaseEntity *, long, long)` |
| 801E5838 | 944 | no usable source yet | `EXGeoNavMeshBaseEntity::RayCast(EXVector &, EXVector &, float, long) const` |
| 801E5BE8 | 960 | no usable source yet | `EXGeoNavMeshBaseEntity::RayCastNearest(EXVector &, EXVector &, float, long) const` |
| 801E5FA8 | 892 | no usable source yet | `EXGeoNavMeshBaseEntity::GetTriangle(EXVector &, EXVector &, long, EXVector &)` |
| 801E6324 | 328 | near miss 50-90% | `EXGeoNavMeshBaseEntity::GetTriangle(EXVector &, EXVector &, long, EXVector &, long, long, long)` |
| 801E6474 | 68 | library or unnamed, not attempted | `fn_801E6474` |
| 801E64C0 | 44 | library or unnamed, not attempted | `fn_801E64C0` |
| 801E6B44 | 164 | near miss 50-90% | `EXGeoHeader::Deload(void)` |
| 801E6BE8 | 224 | near miss 50-90% | `EXGeoHeader::InitialiseTextureArray(void)` |
| 801E6FCC | 496 | no usable source yet | `EXGeoHeader::InitialiseExternalReferences(void)` |
| 801E71BC | 156 | near miss 50-90% | `EXGeoHeader::UpdateExternalReferences(void) const` |
| 801E7398 | 856 | near miss 50-90% | `EXGeoHeader::GeoObjectHeader(unsigned long) const` |
| 801E76F0 | 224 | near miss 90%+ | `EXGeoHeader::GeoObjectStructSize(unsigned long) const` |
| 801E78FC | 116 | near miss 50-90% | `EXGeoHeader::GeoObjectHashIndex(unsigned long) const` |
| 801E7A84 | 252 | near miss 90%+ | `EXGeoHeader::SectionLoadAddr(unsigned long, signed char) const` |
| 801E7C98 | 196 | near miss 50-90% | `EXGeoHeader::UpdateDeloadSectionFiles(void)` |
| 801E7D5C | 492 | near miss 90%+ | `EXGeoHeader::UpdateSectionFiles(signed char)` |
| 801E805C | 412 | near miss 50-90% | `EXGeoHeader::LoadSectionFile(unsigned long, signed char, unsigned long)` |
| 801E8390 | 232 | near miss 90%+ | `EXGeoHeader::_DeLoadSectionFiles(void)` |
| 801E86F0 | 384 | near miss 50-90% | `EXGeoSectionFile::OnLoaded(void)` |
| 801E8CA8 | 160 | near miss 50-90% | `EXGeoAnimLoadArray::CalculateNextLoad(unsigned long, unsigned long &, unsigned long &)` |
| 801E8D48 | 208 | near miss 90%+ | `EXGeoAnimLoadArray::DownloadAnims(EXGeoHeader *, unsigned char *)` |
| 801E9038 | 296 | near miss 50-90% | `EXGeoFile::OnLoaded(void)` |
| 801E9428 | 264 | near miss 50-90% | `EXGeoFile::_LoadFile(signed char, unsigned long)` |
| 801E9594 | 148 | near miss 50-90% | `EXGeoFile::_DeLoadFile(signed char)` |
| 801E9628 | 156 | near miss 50-90% | `EXGeoFile::GetGeoFile(unsigned long)` |
| 801E9748 | 192 | near miss 50-90% | `EXGeoFile::AddFileToUpdateList(void)` |
| 801E98FC | 292 | near miss 50-90% | `EXGeoFile::Update(signed char)` |
| 801EA428 | 88 | library or unnamed, not attempted | `fn_801EA428` |
| 801EA48C | 44 | library or unnamed, not attempted | `fn_801EA48C` |
| 801EA4B8 | 72 | near miss 90%+ | `EXGrabPointTemp::Set(EXVector &, float, EXGrabPointTemp::GRABFITYPE)` |
| 801EA588 | 1668 | near miss under 50% | `EXGeoGrabPoint::GetBoundsBox(EXBoundsBox &) const` |
| 801EAC0C | 4444 | no usable source yet | `EXGeoGrabPoint::DoGrabPoint(EXMatrix &, EXGrabPointTemp &) const` |
| 801EBD68 | 4168 | no usable source yet | `EXGeoGrabPoint::DoGrabPoint(EXMatrix &, EXGrabPointArrayTemp &) const` |
| 801ECDB0 | 596 | near miss under 50% | `DoCollision_CollisionSpheres(EXGeoColSphere_NodeList *, EXBoundsSphere *, EXVector &, float)` |
| 801ED004 | 564 | near miss under 50% | `DoRayCast_CollisionSpheres(EXGeoColSphere_NodeList *, EXBoundsSphere *, EXLineSeg &)` |
| 801ED238 | 284 | no usable source yet | `DoRayCast_PlacementTree(EXGeoPlacementTree *, EXRayCastTemp &, EXDataArray<unsigned long, unsigned long> &)` |
| 801ED354 | 276 | no usable source yet | `DoCollision_PlacementTree(EXGeoPlacementTree *, EXVector &, float, EXDataArray<unsigned long, unsigned long> &)` |
| 801ED468 | 636 | near miss under 50% | `EXGeoMap::Initialise_PlacementTree(EXGeoPlacementTree *, EXGeoHeader *, EXBoundsBox &)` |
| 801ED6E4 | 664 | near miss 50-90% | `EXGeoMap::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)` |
| 801ED97C | 324 | near miss under 50% | `EXGeoMap::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)` |
| 801EDAC0 | 3168 | no usable source yet | `EXGeoMap::DrawZone(EXMapZoneInfoTable *, EXMapZoneInfo *, EXRenderInfo &)` |
| 801EE720 | 736 | near miss 50-90% | `EXGeoMap::DrawZone_XtraRender(EXGeoPlacement *, float) const` |
| 801EEA00 | 1280 | near miss 50-90% | `EXGeoMap::DrawPortals(EXMapZoneInfo *, EXRenderInfo &)` |
| 801EEF00 | 296 | near miss under 50% | `EXGeoMap::BoundsBox(EXGeoHeader *) const` |
| 801EF18C | 40 | near miss 50-90% | `EXGeoMap::GetZoneIdentifier(long) const` |
| 801EF1FC | 360 | no usable source yet | `EXGeoMap::GetMapZoneList(EXVector &, float, unsigned long *) const` |
| 801EF364 | 164 | near miss 90%+ | `EXGeoMap::GetPortalIndex(EXVector &) const` |
| 801EF478 | 656 | near miss 50-90% | `EXGeoMap::ClipPortal(EXViewPortal &, EXBoundsBox &, EXMatrix &)` |
| 801EF708 | 1308 | no usable source yet | `EXGeoMap::CalcLightsV(EXLightInfo *, int, EXVector &, EXVector &, signed char, long)` |
| 801EFC24 | 440 | near miss 50-90% | `EXGeoLight::Attenuate_LinearAttenuator(EXVector &, EXVector &) const` |
| 801EFDDC | 300 | near miss 50-90% | `EXGeoLight::Attenuate_DirectionAttenuator(EXVector &, EXVector &, EXVector &) const` |
| 801EFF08 | 236 | near miss under 50% | `EXGeoLight::Attenuate_ParallelAttenuator(EXVector &, EXVector &, EXVector &) const` |
| 801EFFF4 | 408 | near miss 50-90% | `EXGeoLight::Attenuate_BeamAttenuator(EXVector &, EXVector &) const` |
| 801F018C | 424 | near miss 50-90% | `EXGeoLight::Attenuate(EXVector &, EXVector &, signed char) const` |
| 801F0334 | 760 | near miss 50-90% | `EXGeoPlacement::CalcMatrix(void) const` |
| 801F062C | 116 | no usable source yet | `EXGeoBspTree::WhichNode(EXMaths::vec_xyzw) const` |
| 801F0728 | 1444 | near miss under 50% | `EXGeoBspTree::CheckNodes(EXMaths::vec_xyzw, EXMaths::vec_xyzw, short *, EXGeoBspTree::Shape, float) const` |
| 801F0CCC | 516 | near miss under 50% | `EXGeoPath::GetPathNode(EXVector &) const` |
| 801F0F08 | 2572 | near miss under 50% | `EXGeoPortal::DistanceTo(EXVector &, EXVector &) const` |
| 801F1914 | 284 | near miss 50-90% | `EXGeoPortal::AccumalateVerticies(EXVector &) const` |
| 801F1B3C | 608 | no usable source yet | `EXGeoScript::DecodeScriptCmd(GEOSCRIPT_CMD *, EXScriptDecodeStruct *, int, int) const` |
| 801F1DA8 | 244 | near miss 50-90% | `EXGeoSpreadSheet::FindTextItem(unsigned long, EXGeoFile *) const` |
| 801F1E9C | 36 | near miss 50-90% | `EXGeoSpreadSheet::DataSheetSize(unsigned long) const` |
| 801F1EC0 | 36 | near miss 50-90% | `EXGeoSpreadSheet::DataSheetData(unsigned long) const` |
| 801F1F48 | 180 | near miss 50-90% | `EXGeoTexture::Region(unsigned long) const` |
| 801F2024 | 1464 | near miss under 50% | `EXGeoViewerWnd::EXGeoViewerWnd(void)` |
| 801F2700 | 6252 | no usable source yet | `EXGeoViewerWnd::Update(void)` |
| 801F40C4 | 312 | near miss under 50% | `EXGeoViewerWnd::RegisterWatcherVars(void)` |
| 801F43E4 | 520 | no usable source yet | `EXGeoViewerWnd::Draw_DebugInfo(EXGeoHeader *, unsigned long)` |
| 801F45EC | 344 | near miss 50-90% | `EXGeoViewerWnd::Draw_GeoObject(EXGeoFile *, unsigned long)` |
| 801F4744 | 328 | near miss 50-90% | `EXGeoViewerWnd::Draw_Entity(EXGeoFile *)` |
| 801F488C | 324 | near miss 50-90% | `EXGeoViewerWnd::Draw_Script(EXGeoFile *)` |
| 801F49D0 | 504 | no usable source yet | `EXGeoViewerWnd::Draw_Map(EXGeoFile *)` |
| 801F4BC8 | 200 | near miss 50-90% | `EXGeoViewerWnd::Draw_Particle(EXGeoFile *)` |
| 801F4C90 | 200 | near miss 50-90% | `EXGeoViewerWnd::Draw_Swoosh(EXGeoFile *)` |
| 801F4D58 | 1032 | near miss 50-90% | `EXGeoViewerWnd::Draw_Anim(EXGeoFile *)` |
| 801F5160 | 924 | near miss 50-90% | `EXGeoViewerWnd::Draw_Texture(EXGeoFile *)` |
| 801F54FC | 2912 | no usable source yet | `EXGeoViewerWnd::Draw(void)` |
| 801F605C | 868 | near miss 50-90% | `EXGeoViewerWnd::MenuSelect(unsigned long)` |
| 801F63C0 | 528 | near miss 50-90% | `EXGeoViewerWnd::MenuSelect_LoadFile(unsigned long, signed char)` |
| 801F65D0 | 940 | near miss 50-90% | `EXGeoViewerWnd::ResetView(void)` |
| 801F697C | 3096 | near miss 50-90% | `EXGeoViewerWnd::UpdateViewTypeMenu(void)` |
| 801F7594 | 1032 | near miss 50-90% | `EXGeoViewerWnd::UpdateFileMenu(void) const` |
| 801F79F4 | 396 | no usable source yet | `EXGeoViewerWnd::LoadFileHistory(void)` |
| 801F7B80 | 188 | no usable source yet | `EXGeoViewerWnd::SaveFileHistory(void)` |
| 801F7C3C | 152 | near miss 50-90% | `EXGeoViewerWnd::AddFileHistory(unsigned long)` |
| 801F7DB8 | 208 | near miss 50-90% | `EXGeoViewerWnd::CreateEdbInfoTree(void)` |
| 801F7E88 | 1408 | near miss 50-90% | `EXGeoViewerWnd::UpdateEdbInfoTree2(EXGeoHeader *, unsigned long, EXInfoTree *, int)` |
| 801F8408 | 3032 | near miss 50-90% | `EXGeoViewerWnd::UpdateEdbInfoTree(void)` |
| 801F8FFC | 196 | near miss 50-90% | `EXGeoViewerWnd::CreateObjInfoTree(void)` |
| 801F9158 | 160 | near miss 50-90% | `EXGeoViewerWnd::EntityLightSetCount(EXGeoBaseEntity *, EXGDiData *)` |
| 801F91F8 | 2788 | no usable source yet | `EXGeoViewerWnd::UpdateObjInfoTree(EXGeoHeader *, unsigned long)` |
| 801F9D78 | 516 | near miss 90%+ | `EXGeoViewerWnd2::Callback_AllFiles(EXWidget *, unsigned long)` |
| 801FA2E8 | 324 | near miss 90%+ | `EXGeoViewerWnd2::Callback_Speed(EXWidget *, unsigned long)` |
| 801FA694 | 224 | near miss 50-90% | `EXGeoViewerWnd2::Callback_CloseWindow(EXWidget *, unsigned long)` |
| 801FA774 | 380 | library or unnamed, not attempted | `fn_801FA774` |
| 801FAA04 | 1000 | near miss 50-90% | `EXGeoViewerWnd2::GetCurSel(void)` |
| 801FADEC | 1244 | near miss 50-90% | `EXGeoViewerWnd2::SetVisible(void)` |
| 801FB2C8 | 180 | near miss 50-90% | `EXGeoViewerWnd2::GetObjBounds(void)` |
| 801FB37C | 1772 | near miss 50-90% | `EXGeoViewerWnd2::RotObject(EXVector &)` |
| 801FBA68 | 1020 | near miss under 50% | `EXGeoViewerWnd2::TransCamera(EXVector &)` |
| 801FBE64 | 956 | near miss 50-90% | `EXGeoViewerWnd2::ReCreateObject(void)` |
| 801FC220 | 488 | near miss 50-90% | `EXGeoViewerWnd2::ResetCamera(void)` |
| 801FC408 | 376 | near miss under 50% | `EXGeoViewerWnd2::ResetCameraU(void)` |
| 801FC580 | 376 | near miss under 50% | `EXGeoViewerWnd2::ResetCameraD(void)` |
| 801FC6F8 | 364 | near miss under 50% | `EXGeoViewerWnd2::ResetCameraL(void)` |
| 801FC864 | 364 | near miss under 50% | `EXGeoViewerWnd2::ResetCameraR(void)` |
| 801FC9D0 | 360 | near miss under 50% | `EXGeoViewerWnd2::EXGeoViewerWnd2(void)` |
| 801FCBE4 | 5652 | near miss 50-90% | `EXGeoViewerWnd2::InitialUpdate(void)` |
| 801FE1F8 | 2572 | no usable source yet | `EXGeoViewerWnd2::Update(void)` |
| 801FEC0C | 320 | near miss 90%+ | `EXGeoViewerWnd2::Draw_Entity(void)` |
| 801FED4C | 536 | near miss 90%+ | `EXGeoViewerWnd2::Draw_Script(void)` |
| 801FF040 | 532 | near miss 90%+ | `EXGeoViewerWnd2::Draw_Swoosh(void)` |
| 801FF254 | 448 | near miss 90%+ | `EXGeoViewerWnd2::Draw_Anim(void)` |
| 801FF414 | 764 | near miss 50-90% | `EXGeoViewerWnd2::Draw_Texture(void)` |
| 801FF710 | 1968 | near miss 50-90% | `EXGeoViewerWnd2::Draw(void)` |
| 801FFEC0 | 3864 | no usable source yet | `EXGeoViewerWnd2::UpdateViewTypeMenu(void)` |
| 80200DD8 | 652 | near miss under 50% | `EXGeoViewerWnd2::UpdateFileMenu(void)` |
| 80201064 | 640 | near miss 50-90% | `EXGeoViewerWnd2::UpdateSoundbankMenu(void)` |
| 802012E4 | 160 | near miss 50-90% | `EXGeoViewerWnd2::EntityLightSetCount(EXGeoBaseEntity *, EXGDiData *)` |
| 8020138C | 280 | near miss 50-90% | `EXIntersection(EXSphere &, EXSphere &)` |
| 802014A4 | 120 | near miss 50-90% | `EXIntersection(EXSphere &, EXCapsule &)` |
| 8020151C | 124 | near miss 50-90% | `EXIntersection(EXSphere &, EXLozenge &)` |
| 80201694 | 1604 | no usable source yet | `EXFindIntersection(EXVector &, EXVector &, EXCapsule &, float *)` |
| 80201CD8 | 140 | library or unnamed, not attempted | `fn_80201CD8` |
| 80201D64 | 368 | library or unnamed, not attempted | `fn_80201D64` |
| 80201ED4 | 844 | near miss under 50% | `EXFindIntersection(EXVector &, EXVector &, EXBox &, float *)` |
| 80202220 | 836 | near miss 50-90% | `EXFindIntersection(EXSphere &, EXSphere &, EXVector &, EXVector &, float &)` |
| 80202564 | 1040 | near miss under 50% | `EXFindIntersection(EXSphere &, EXCapsule &, EXVector &, EXVector &, float &)` |
| 80202974 | 1240 | near miss under 50% | `EXFindIntersection(EXSphere &, EXLozenge &, EXVector &, EXVector &, float &)` |
| 80202E4C | 1368 | near miss under 50% | `EXFindIntersection(EXCapsule &, EXCapsule &, EXVector &, EXVector &, float &)` |
| 802033A4 | 1540 | near miss under 50% | `EXFindIntersection(EXCapsule &, EXLozenge &, EXVector &, EXVector &, float &)` |
| 802039A8 | 1764 | near miss under 50% | `EXFindIntersection(EXLozenge &, EXLozenge &, EXVector &, EXVector &, float &)` |
| 8020408C | 2792 | near miss under 50% | `EXFindIntersection(EXSphere &, EXBox &, EXVector &, EXVector &, float &)` |
| 80204B74 | 1696 | near miss under 50% | `EXFindIntersection(EXCapsule &, EXBox &, EXVector &, EXVector &, float &)` |
| 80205214 | 484 | library or unnamed, not attempted | `fn_80205214` |
| 802053F8 | 13308 | no usable source yet | `EXFindIntersection(EXBox &, EXBox &, EXVector &, EXVector &, float &)` |
| 802087F4 | 224 | near miss 90%+ | `SeparatingAxisTestNormal(float, float, EXVector &, int, EXSeparatingAxisTemp &)` |
| 802088D4 | 232 | near miss 50-90% | `SeparatingAxisTestFace(float, float, float, float, float, EXVector, int, EXSeparatingAxisTemp &)` |
| 802089BC | 316 | near miss 50-90% | `SeparatingAxisTestEdge(float, float, float, float, EXVector, int, EXSeparatingAxisTemp &)` |
| 80208AF8 | 5960 | no usable source yet | `TestSeparatingAxes(EXBox &, EXTriangle &, EXSeparatingAxisTemp &)` |
| 8020A240 | 460 | near miss 50-90% | `ClipPolyToPlane(EXVector *, int, EXVector *, int &, EXVector &)` |
| 8020A40C | 7792 | near miss under 50% | `FindContactPoint(EXBox &, EXTriangle &, EXSeparatingAxisTemp &, EXVector &)` |
| 8020C27C | 304 | near miss 50-90% | `EXFindIntersection(EXBox &, EXTriangle &, EXVector &, EXVector &, float &)` |
| 8020C4B4 | 392 | near miss 50-90% | `EXPlacementItem::EXPlacementItem(void)` |
| 8020C83C | 240 | near miss 50-90% | `EXPlacementItem::GetExtRenderInfo(void)` |
| 8020C92C | 120 | near miss 90%+ | `EXPlacementItem::SetTexSwapInfo(void)` |
| 8020C9A4 | 980 | near miss 50-90% | `EXPlacementItem::CalcMatrix_Vap(EXMatrix &, EXMatrix &, unsigned long) const` |
| 8020CD78 | 364 | near miss 50-90% | `EXPlacementItem::CalcMatrix_InPlaceParent(void)` |
| 8020CEE4 | 884 | near miss 50-90% | `EXPlacementItem::CalcMatrix(EXMatrix &) const` |
| 8020D258 | 1008 | near miss under 50% | `EXPlacementItem::CalcMatrix_InPlace(EXMatrix &, unsigned long &)` |
| 8020D648 | 972 | near miss 50-90% | `EXPlacementItem::CalcMatrix_Remote(EXMaths::mat_44 &, EXMatrix &) const` |
| 8020DA14 | 380 | near miss 90%+ | `EXPlacementItem::CalcMatrix_Scale(EXMaths::mat_44 &) const` |
| 8020DB90 | 272 | near miss 50-90% | `EXItem::EXItem(void)` |
| 8020DD80 | 236 | near miss 90%+ | `EXItem::UpdateGroups(EXItemEnv *, unsigned long)` |
| 8020E03C | 52 | near miss 50-90% | `EXItem::GetAnimator(unsigned long) const` |
| 8020E198 | 316 | near miss under 50% | `EXItem::DoItemPreRender(void)` |
| 8020E3D4 | 344 | near miss 90%+ | `EXItem::DoItemCollisionScoop(EXMatrix &, EXItem *, EXCollisionScoopTemp &)` |
| 8020E5A0 | 324 | near miss 50-90% | `EXItem::DoItemRayCast(EXMatrix &, EXRayCastTemp &)` |
| 8020E7A0 | 504 | near miss under 50% | `EXItem::GetAnimatorDatum(unsigned long, EXDatumTempArray &, unsigned long) const` |
| 8020E998 | 404 | near miss 50-90% | `EXItem::GetAnimatorBoundsBox(EXBoundsBox &, unsigned long) const` |
| 8020EE4C | 152 | near miss 50-90% | `EXItemAnimator::GetOwnerHandler(void) const` |
| 8020F0DC | 92 | near miss 50-90% | `EXItemAnimator::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)` |
| 8020F338 | 152 | near miss 50-90% | `EXItemAnimator::DoRayCast_ChildLink(EXMatrix &, EXRayCastTemp &, unsigned long) const` |
| 8020F470 | 116 | near miss 50-90% | `EXItemAnimator::GetBoundsBox(EXBoundsBox &, unsigned long)` |
| 8020F4E4 | 276 | near miss under 50% | `EXItemAnimator::UpdateBoundsBox(signed char)` |
| 8020F5F8 | 172 | near miss under 50% | `EXItemAnimator::ApplyMatrixBoundsBox(EXBoundsBox &, EXBoundsBox &, unsigned long) const` |
| 8020F8B8 | 104 | near miss 50-90% | `EXItemAnimator::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 8020FBB8 | 68 | library or unnamed, not attempted | `fn_8020FBB8` |
| 8020FC4C | 44 | library or unnamed, not attempted | `fn_8020FC4C` |
| 8020FCA4 | 192 | near miss 50-90% | `EXItemAnimator_Anim::EXItemAnimator_Anim(void)` |
| 8020FDEC | 148 | near miss 50-90% | `EXItemAnimator_Anim::CleanInitialise(void)` |
| 8020FF48 | 604 | near miss 50-90% | `EXItemAnimator_Anim::Initialise(EXGeoRefObject &, EXGeoRefObject &)` |
| 802101FC | 164 | near miss 50-90% | `EXItemAnimator_Anim::BuildSkel(unsigned long)` |
| 802102A0 | 24 | near miss under 50% | `EXItemAnimator_Anim::InitControllerStack(unsigned long, unsigned long, unsigned long)` |
| 80210328 | 272 | near miss 90%+ | `EXItemAnimator_Anim::NewController(unsigned long, unsigned long, unsigned long)` |
| 80210588 | 288 | near miss 50-90% | `EXItemAnimator_Anim::ConvertToSnapShotMulti(unsigned long)` |
| 80210748 | 388 | near miss 50-90% | `EXItemAnimator_Anim::BlendToAnimSet(EXGeoAnimSetHeader *, unsigned long, unsigned long, unsigned long)` |
| 802108CC | 260 | near miss 90%+ | `EXItemAnimator_Anim::ChangeToAnimSet(EXGeoAnimSetHeader *, unsigned long)` |
| 802109D0 | 224 | near miss 50-90% | `EXItemAnimator_Anim::DeleteUnusedStacks(EXGeoAnimSetHeader *)` |
| 80210B38 | 304 | near miss 50-90% | `EXItemAnimator_Anim::ChangeToAnimMode(unsigned long, unsigned long, unsigned long)` |
| 80210C68 | 748 | near miss 50-90% | `EXItemAnimator_Anim::ChangeToAnimMode(EXGeoAnimModeHeader *, long, EXGeoHeader *)` |
| 80210F54 | 584 | near miss 50-90% | `EXItemAnimator_Anim::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 8021119C | 404 | near miss 50-90% | `EXItemAnimator_Anim::DoRender_ControllerObjects(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 80211330 | 216 | near miss 50-90% | `EXItemAnimator_Anim::UpdateControllers(void)` |
| 80211458 | 480 | near miss 50-90% | `EXItemAnimator_Anim::UpdateRenderHierarchy(void)` |
| 80211638 | 980 | near miss 50-90% | `EXItemAnimator_Anim::BlendStacks(EXItemCtrlStack *) const` |
| 80211A0C | 168 | near miss 50-90% | `EXItemAnimator_Anim::ForceUpdate(void)` |
| 80211AB4 | 1316 | near miss under 50% | `EXItemAnimator_Anim::CalcTotalMotion(EXMotionData &) const` |
| 80211FD8 | 664 | no usable source yet | `EXItemAnimator_Anim::CalcMotionData_CtrlStacks(EXMotionData *, unsigned long, unsigned long *, int) const` |
| 80212270 | 1508 | near miss 50-90% | `EXItemAnimator_Anim::CalcMotionData(EXMotionData &, unsigned long, unsigned long) const` |
| 80212854 | 68 | near miss 50-90% | `EXItemAnimator_Anim::ParticleSys(void) const` |
| 802128D0 | 408 | near miss 50-90% | `EXItemAnimator_Anim::GetFrameDatum_CtrlStack(EXItemCtrlStack *, unsigned long, EXDatumTemp &, unsigned long)` |
| 80212A68 | 472 | near miss under 50% | `EXItemAnimator_Anim::GetFrameDatum(unsigned long, EXDatumTemp &, unsigned long)` |
| 80212E64 | 92 | near miss 90%+ | `EXItemAnimator_Anim::GetNearestDatum(EXVector &, EXDatumTemp &, unsigned long)` |
| 80212F64 | 360 | near miss 50-90% | `EXItemAnimator_Anim::_GetBoundsBox(EXBoundsBox &, unsigned long)` |
| 80213224 | 228 | near miss 50-90% | `EXItemAnimator_Anim::CalculateLodDetails(void)` |
| 8021338C | 224 | near miss 50-90% | `EXItemAnimator_Anim::DoEntityScoop(EXMatrix &, EXCollisionScoopTemp &, unsigned long)` |
| 8021346C | 144 | near miss 50-90% | `EXItemAnimator_Anim::ApplyCtrlFunction(unsigned long (*)(EXItemCtrl *, void *), void *)` |
| 802134FC | 152 | near miss 90%+ | `EXItemAnimator_Anim::SetObjectFrame(float)` |
| 80213594 | 156 | near miss 90%+ | `EXItemAnimator_Anim::SetObjectTime(float)` |
| 80213630 | 176 | near miss 50-90% | `EXItemAnimator_Anim::UpdateObjectTime(float)` |
| 80213A04 | 384 | no usable source yet | `EXSpineModifier::EXSpineModifier(void)` |
| 80213BE8 | 900 | near miss 50-90% | `EXSpineModifier::AdjustLeg(EXItemRender_SkinAnimSection *, float, EXMatrix &) const` |
| 80213F6C | 1184 | near miss 50-90% | `EXSpineModifier::RecursivelyRotate(EXItemRender_SkinAnimSection *, unsigned long, float, EXMatrix &)` |
| 80214448 | 1608 | near miss 50-90% | `EXSpineModifier::Update(EXItemRender_SkinAnim *)` |
| 80214A90 | 1416 | near miss under 50% | `EXSpineModifier::GetAngle(EXVector &, float, float, signed char &)` |
| 80215018 | 344 | near miss 50-90% | `EXHeadTracking::Reset(void)` |
| 802151C8 | 1756 | no usable source yet | `EXHeadTracking::FindAndRotate(EXItemRender_SkinAnimSection *, float, EXVector &, EXMatrix, unsigned long &)` |
| 802158A4 | 3528 | no usable source yet | `EXHeadTracking::Update(EXItemRender_SkinAnim *, signed char)` |
| 8021666C | 492 | near miss 50-90% | `EXHeadTracking::ReturnAngles(float &, float &) const` |
| 8021687C | 3068 | near miss under 50% | `EXPhysicsIK::RecursiveSearch(EXMatrix &, EXMatrix &, EXItemRender_SkinAnimSection *)` |
| 80217478 | 204 | near miss 50-90% | `EXPhysicsIK::UpdateAnimator(EXItemAnimator_Anim *)` |
| 80217544 | 1340 | no usable source yet | `EXPhysicsIK::RecursiveReset(EXMatrix, EXItemRender_SkinAnimSection *, EXItemCtrl_SnapShot *)` |
| 80217A80 | 1572 | no usable source yet | `EXPhysicsIK::RecursiveResetVelocities(EXMatrix, EXItemRender_SkinAnimSection *, EXItemCtrl_SnapShot *, float)` |
| 802180A4 | 492 | near miss 50-90% | `EXPhysicsIK::ResetPositions(EXItemAnimator_AnimModifier *, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)` |
| 8021832C | 208 | near miss 90%+ | `EXLegAdjuster::Reset(void)` |
| 802183FC | 644 | near miss 50-90% | `EXLegAdjuster::FindHeadMatrix(EXItemRender_SkinAnimSection *, EXMatrix &, EXMatrix &)` |
| 80218680 | 644 | near miss 50-90% | `EXLegAdjuster::FindPositions(EXItemRender_SkinAnimSection *, EXMatrix &)` |
| 80218904 | 9532 | no usable source yet | `EXLegAdjuster::Update(EXItemAnimator_Anim *)` |
| 8021AE40 | 400 | near miss 50-90% | `EXHeightAdjuster::Update(EXItemAnimator_Anim *, float)` |
| 8021AFD0 | 116 | near miss 50-90% | `EXItemAnimator_AnimModifier::EXItemAnimator_AnimModifier(void)` |
| 8021B044 | 172 | near miss 50-90% | `EXItemAnimator_AnimModifier::~EXItemAnimator_AnimModifier(void)` |
| 8021B0F0 | 296 | near miss 90%+ | `EXItemAnimator_AnimModifier::DoUpdate(void)` |
| 8021B828 | 344 | near miss 50-90% | `EXItemAnimator_AnimModifier::AddModifier(unsigned char)` |
| 8021BBA4 | 212 | near miss 50-90% | `EXItemAnimator_AnimModifier::SwapRootBone(EXItemRender_SkinAnim *, unsigned long) const` |
| 8021BC78 | 124 | near miss 90%+ | `EXItemAnimator_AnimModifier::SwapBone(EXItemRender_SkinAnim *, unsigned long) const` |
| 8021BCF4 | 240 | near miss 50-90% | `EXItemAnimator_AnimModifier::SwapLeftRightBones(EXItemRender_SkinAnim *, unsigned long, unsigned long) const` |
| 8021BDE4 | 200 | near miss 50-90% | `EXItemAnimator_AnimModifier::Flip(void)` |
| 8021C43C | 36 | near miss 50-90% | `EXItemAnimator_DynLight::CleanInitialise(void)` |
| 8021C468 | 1060 | near miss under 50% | `EXItemAnimator_DynLight::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 8021C88C | 124 | near miss 50-90% | `EXItemAnimator_DynLight::AttachDynLight(EXDynLight *)` |
| 8021CA00 | 144 | near miss 50-90% | `EXItemAnimator_Entity::~EXItemAnimator_Entity(void)` |
| 8021CBA0 | 160 | near miss 90%+ | `EXItemAnimator_Entity::Initialise(EXGeoFile *, unsigned long)` |
| 8021CC40 | 1388 | no usable source yet | `EXItemAnimator_Entity::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 8021D1AC | 740 | near miss under 50% | `EXItemAnimator_Entity::DoRayCast(EXMatrix &, EXRayCastTemp &, unsigned long)` |
| 8021D490 | 292 | near miss 50-90% | `EXItemAnimator_Entity::DoGrabPoint(EXMatrix &, EXGrabPointTemp &, unsigned long)` |
| 8021D5B4 | 264 | near miss 50-90% | `EXItemAnimator_Entity::DoGrabPoint(EXMatrix &, EXGrabPointArrayTemp &, unsigned long)` |
| 8021D6BC | 136 | near miss 50-90% | `EXItemAnimator_Entity::DoShadowCast(EXShadowTemp &)` |
| 8021D744 | 400 | near miss 50-90% | `EXItemAnimator_Entity::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)` |
| 8021D8D4 | 328 | near miss 50-90% | `EXItemAnimator_Entity::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)` |
| 8021DA1C | 200 | near miss under 50% | `EXItemAnimator_Entity::GetGeoBoundsBox(EXBoundsBox &)` |
| 8021DCA4 | 324 | near miss 50-90% | `EXItemAnimator_Entity::DoEntityScoop(EXMatrix &, EXCollisionScoopTemp &, unsigned long)` |
| 8021DEF4 | 276 | near miss 50-90% | `EXItemAnimator_Map::Initialise(EXGeoFile *, unsigned long)` |
| 8021E014 | 188 | near miss under 50% | `EXItemAnimator_Map::GetGeoBoundsBox(EXBoundsBox &)` |
| 8021E120 | 1496 | no usable source yet | `EXItemAnimator_Map::DoRayCast(EXMatrix &, EXRayCastTemp &, unsigned long)` |
| 8021E6F8 | 508 | near miss 50-90% | `EXItemAnimator_Map::DoGrabPoint(EXMatrix &, EXGrabPointTemp &, unsigned long)` |
| 8021E8F4 | 496 | near miss 50-90% | `EXItemAnimator_Map::DoGrabPoint(EXMatrix &, EXGrabPointArrayTemp &, unsigned long)` |
| 8021EAE4 | 1500 | no usable source yet | `EXItemAnimator_Map::DoShadowCast(EXShadowTemp &)` |
| 8021F0C0 | 1004 | no usable source yet | `EXItemAnimator_Map::DoEntityScoop(EXMatrix &, EXCollisionScoopTemp &, unsigned long)` |
| 8021F4AC | 208 | near miss 90%+ | `EXMapZoneInfoTable::EXMapZoneInfoTable(void)` |
| 8021F57C | 320 | no usable source yet | `EXMapZoneInfoTable::~EXMapZoneInfoTable(void)` |
| 8021F6BC | 692 | near miss 50-90% | `EXMapZoneInfoTable::Initialise(EXGeoFile *, unsigned long)` |
| 8021F970 | 156 | near miss 50-90% | `EXMapZoneInfoTable::ViewInitialise(void)` |
| 8021FA0C | 148 | near miss 50-90% | `EXMapZoneInfoTable::ViewReset(void)` |
| 8021FB94 | 620 | near miss 50-90% | `EXMapZoneInfoTable::UpdateMapZoneLoaded(EXGeoHeader *, EXGeoMap *)` |
| 8021FE00 | 248 | near miss 90%+ | `EXMapZoneInfoTable::InitialiseMapZonePlacements(EXGeoHeader *, EXGeoZone *, long)` |
| 8021FEF8 | 708 | no usable source yet | `EXMapZoneInfoTable::AddISound(EXGeoMap *, EXGeoPortal *, EXMapOn, unsigned long, int)` |
| 802201BC | 576 | near miss 50-90% | `EXMapZoneInfoTable::UpdateISound(EXGeoSound *, EXISoundTag &, EXVector, signed char) const` |
| 80220438 | 1488 | no usable source yet | `EXMapZoneInfoTable::UpdateZoneSounds(EXGeoMap *, EXGeoZone *, unsigned long)` |
| 80220A08 | 716 | no usable source yet | `EXMapZoneInfoTable::CalculateVolumePortal(EXGeoSound *, EXVector &) const` |
| 80220CD4 | 240 | near miss 50-90% | `EXMapZoneInfoTable::UpdateSounds(void)` |
| 80221004 | 192 | near miss under 50% | `EXMapPlacement::EXMapPlacement(void)` |
| 802210C4 | 108 | near miss 50-90% | `EXMapPlacement::~EXMapPlacement(void)` |
| 80221130 | 240 | near miss 50-90% | `EXMapPlacement::Initialise(EXGeoHeader *, EXGeoPlacement *, int)` |
| 802212B0 | 568 | near miss under 50% | `EXMapPlacement::Initialise_BoundsBox(EXGeoHeader *)` |
| 80221718 | 68 | near miss 50-90% | `EXItemAnimator_Particle::ParticleSys(void) const` |
| 80221794 | 216 | near miss 50-90% | `EXItemAnimator_Particle::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 80221928 | 224 | near miss 90%+ | `EXScriptThread::ResetThread(EXItemAnimator_Script *, EXGeoScript *, GEOSCRIPT_CMD *, signed char)` |
| 80221A08 | 1192 | near miss 90%+ | `EXScriptThread::UpdateThreadControllers(EXItemAnimator_Script *, EXGeoScript *, float)` |
| 80221FB0 | 260 | near miss 90%+ | `EXItemAnimator_Script::UpdateThreads(EXGeoScript *)` |
| 80222124 | 260 | near miss 90%+ | `EXItemAnimator_Script::CleanInitialise(void)` |
| 80222228 | 500 | near miss 50-90% | `EXItemAnimator_Script::Initialise(EXGeoFile *, unsigned long)` |
| 8022241C | 400 | near miss 50-90% | `EXItemAnimator_Script::CleanItemThread(EXScriptThread *)` |
| 802225AC | 276 | near miss 50-90% | `EXItemAnimator_Script::AddItemThread(EXItemAnimator *, GEOSCRIPT_CMD *)` |
| 80222824 | 288 | near miss 50-90% | `EXItemAnimator_Script::CreateThreadObject(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_GEOOBJECT *) const` |
| 80222944 | 300 | near miss 50-90% | `EXItemAnimator_Script::CreateThreadScript(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_GEOOBJECT *)` |
| 80222A70 | 564 | near miss 50-90% | `EXItemAnimator_Script::CreateThreadAnim(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_ANIM *)` |
| 80222CA4 | 388 | near miss 50-90% | `EXItemAnimator_Script::CreateThreadSound(EXGeoScript *, EXScriptThread *, GEOSCRIPT_SOUND *) const` |
| 80222E28 | 256 | near miss 50-90% | `EXItemAnimator_Script::CreateThreadLight(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_LIGHT *) const` |
| 80223088 | 268 | near miss 50-90% | `EXItemAnimator_Script::DoUpdate_ScriptCamera(EXGeoScript *, GEOSCRIPT_CMD *, EXScriptThread *)` |
| 80223194 | 220 | near miss 50-90% | `EXItemAnimator_Script::DoUpdate_InitialiseThread(EXGeoScript *, GEOSCRIPT_CMD *, EXScriptThread *)` |
| 80223270 | 744 | near miss 50-90% | `EXItemAnimator_Script::DoUpdate_ScriptCmds(float)` |
| 80223678 | 464 | near miss 90%+ | `EXItemAnimator_Script::DoUpdate_ScriptCmdsReverse(float)` |
| 80223848 | 824 | near miss 50-90% | `EXItemAnimator_Script::SetScriptFrame(float)` |
| 80223B80 | 496 | near miss 50-90% | `EXItemAnimator_Script::SetScriptOffset(unsigned long)` |
| 80223FC4 | 216 | near miss 50-90% | `EXItemAnimator_Script::UpdateThreads_EndThread(EXGeoScript *, GEOSCRIPT_CMD *, EXScriptThread *)` |
| 802240E4 | 260 | near miss 50-90% | `EXItemAnimator_Script::DoRender(EXMatrix &, EXRenderInfo &, unsigned long)` |
| 80224340 | 208 | no usable source yet | `EXItemAnimator_Script::DoRayCast(EXMatrix &, EXRayCastTemp &, unsigned long)` |
| 80224410 | 292 | near miss 50-90% | `EXItemAnimator_Script::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)` |
| 80224534 | 316 | near miss 50-90% | `EXItemAnimator_Script::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)` |
| 8022472C | 188 | near miss 50-90% | `EXItemAnimator_Script::GetGeoBoundsBox(EXBoundsBox &)` |
| 802248F8 | 188 | near miss 50-90% | `EXItemAnimator_Script::DoEntityScoop(EXMatrix &, EXCollisionScoopTemp &, unsigned long)` |
| 802249B4 | 132 | near miss 90%+ | `EXItemAnimator_Script::SetRenderState(unsigned long, signed char)` |
| 80224A38 | 132 | near miss 90%+ | `EXItemAnimator_Script::ApplyFunction(unsigned long (*)(EXItemAnimator *, void *), void *)` |
| 80224D90 | 156 | library or unnamed, not attempted | `fn_80224D90` |
| 80224E2C | 156 | library or unnamed, not attempted | `fn_80224E2C` |
| 80224EC8 | 216 | library or unnamed, not attempted | `fn_80224EC8` |
| 80224FA0 | 292 | no usable source yet | `EXScriptController::UpdateThread_FloatController(EXGeoScriptControllerHeader *, EXScriptController *, float, float &)` |
| 802250C4 | 556 | no usable source yet | `EXScriptController::UpdateThread_VectorController(EXGeoScriptControllerHeader *, EXScriptController *, float, EXVector &)` |
| 802252F0 | 496 | no usable source yet | `EXScriptController::UpdateThread_QuatController(EXGeoScriptControllerHeader *, EXScriptController *, float, EXVector &)` |
| 802254E0 | 356 | no usable source yet | `EXScriptController::UpdateThread_FloatController(EXGeoScriptControllerHeader *, EXScriptController *, float, float *, int)` |
| 80225644 | 96 | near miss 50-90% | `EXScriptController::UpdateThread_TimeControllers(EXGeoScriptControllerHeader *, EXScriptController *, float, unsigned long)` |
| 80225960 | 764 | no usable source yet | `EXScriptThread::UpdateThread_LightSetController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 80225C5C | 548 | no usable source yet | `EXScriptThread::UpdateThread_VertexSetController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 80225E80 | 220 | near miss 50-90% | `EXScriptThread::UpdateThread_TextureSwapController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 80225F5C | 332 | near miss 90%+ | `EXScriptThread::UpdateThread_TextureAnimController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 802260A8 | 176 | near miss 50-90% | `EXScriptThread::UpdateThread_ScreenFadeController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 80226244 | 216 | near miss 90%+ | `EXScriptThread::UpdateThread_LightRadiusController(EXGeoScriptControllerHeader *&, EXScriptController *&, float)` |
| 8022631C | 396 | near miss 50-90% | `EXScriptThread::UpdateThread_CameraControllers(EXGeoScriptControllerHeader *&, EXScriptController *&, float, unsigned long)` |
| 80226598 | 480 | near miss 50-90% | `EXItemAnimator_Sound::UpdateSound(signed char)` |
| 802268E0 | 96 | near miss 50-90% | `EXItemCtrl::CreateObject(void)` |
| 80226940 | 140 | near miss 90%+ | `EXItemCtrl_Anim::CreateObject(void)` |
| 80226D9C | 436 | no usable source yet | `EXItemCtrl::GetSplineBlend(void) const` |
| 80226F6C | 100 | library or unnamed, not attempted | `fn_80226F6C` |
| 80227014 | 44 | library or unnamed, not attempted | `fn_80227014` |
| 802270C4 | 204 | near miss 90%+ | `EXAnimBaseInfo::GeoAnim(EXGeoHeader *)` |
| 80227190 | 228 | near miss 90%+ | `EXItemCtrl_Anim::EXItemCtrl_Anim(EXGeoFile *, unsigned long)` |
| 802272FC | 108 | no usable source yet | `EXItemCtrl_Anim::SetFrameRateMult(float)` |
| 80227580 | 600 | near miss under 50% | `EXItemCtrl_Anim::SetFromScriptAnimCmd(EXGeoHeader *, _GEOSCRIPT_ANIM *)` |
| 802277D8 | 560 | near miss 50-90% | `EXItemCtrl_Anim::CalcFrameInfo(float &, float &) const` |
| 80227A08 | 336 | near miss 50-90% | `EXItemCtrl_Anim::CalcFrameRate(void) const` |
| 80227B58 | 416 | no usable source yet | `EXItemCtrl_Anim::UpdateFrame(EXItemAnimator_Anim *)` |
| 80227CF8 | 228 | no usable source yet | `EXItemCtrl_Anim::UpdateAnimSounds(EXItemAnimator_Anim *, float)` |
| 80227DDC | 632 | near miss 50-90% | `EXItemCtrl_Anim::UpdateAnimSound(EXItemAnimator_Anim *, long, EXAnimMotionMorph *, EXGeoAnim *)` |
| 80228054 | 340 | near miss under 50% | `EXItemCtrl_Anim::CalcFrameDepth(float &) const` |
| 802281DC | 3312 | no usable source yet | `EXItemCtrl_Anim::CalcMotionData(EXMotionData *, EXCalcMotionTemp &)` |
| 80228ECC | 1520 | near miss under 50% | `EXItemCtrl_Anim::GetFrameDatum(EXItemAnimator_Anim *, unsigned long, EXDatumTemp &, unsigned long)` |
| 802294BC | 1256 | near miss under 50% | `EXItemCtrl_Anim::GetBoundsBox(EXBoundsBox &, unsigned long)` |
| 802299A4 | 1880 | near miss under 50% | `EXItemCtrl_Anim::UpdateCtrlOnStack(EXItemAnimator_Anim *, EXItemCtrlStack *, EXRotPosInfo *, int)` |
| 8022A0FC | 796 | no usable source yet | `EXItemCtrl_Anim::UpdateMorphStack(EXRotPosInfo *, EXItemAnimator_Anim *, int)` |
| 8022A554 | 116 | no usable source yet | `EXItemCtrl_AnimScript::SetFrameRateMult(float)` |
| 8022A5D4 | 160 | near miss 50-90% | `EXItemCtrl_AnimScript::SetObjectTime(float, signed char)` |
| 8022A674 | 152 | near miss 50-90% | `EXItemCtrl_AnimScript::SetObjectFrame(float)` |
| 8022A764 | 1200 | no usable source yet | `EXItemCtrl_AnimScript::UpdateScript(EXItemAnimator_Anim *, signed char)` |
| 8022AC90 | 1888 | no usable source yet | `EXItemCtrl_AnimScript::UpdateScript_ObjectsEngine(EXItemAnimator_Anim *, EXGeoScript *, float, float, float)` |
| 8022B5EC | 424 | near miss 90%+ | `EXItemCtrl_AnimScript::UpdateFrame(EXItemAnimator_Anim *)` |
| 8022B794 | 64 | library or unnamed, not attempted | `fn_8022B794` |
| 8022B7EC | 44 | library or unnamed, not attempted | `fn_8022B7EC` |
| 8022B844 | 128 | near miss 50-90% | `EXItemCtrl_AnimModifier::EXItemCtrl_AnimModifier(void)` |
| 8022B944 | 1480 | no usable source yet | `EXItemCtrl_AnimModifier::RecursiveSearch(EXMatrix, EXItemRender_SkinAnimSection *, EXMotionData *)` |
| 8022BF0C | 364 | near miss 50-90% | `EXItemCtrl_AnimModifier::UpdateCtrlOnStack(EXItemAnimator_Anim *, EXItemCtrlStack *, EXRotPosInfo *, int)` |
| 8022C0A0 | 1344 | no usable source yet | `EXItemCtrl_AnimModifier::RecursiveReset(EXMatrix, EXItemRender_SkinAnimSection *, EXItemCtrl_SnapShot *)` |
| 8022C5E0 | 1584 | no usable source yet | `EXItemCtrl_AnimModifier::RecursiveResetVelocities(EXMatrix, EXItemRender_SkinAnimSection *, EXItemCtrl_SnapShot *, float)` |
| 8022CC10 | 488 | no usable source yet | `EXItemCtrl_AnimModifier::ResetPositions(EXItemAnimator_AnimModifier *, EXItemCtrl_SnapShot *, EXItemCtrl_SnapShot *, float)` |
| 8022CFA4 | 172 | near miss 90%+ | `EXItemCtrl_SnapShot::Clone(EXItemCtrl_SnapShot *)` |
| 8022D118 | 412 | near miss 50-90% | `EXItemCtrl_SnapShot::Create(EXItemAnimator_Anim *)` |
| 8022D2B4 | 452 | near miss 90%+ | `EXItemCtrl_SnapShot::Create(EXItemAnimator_Anim *, EXItemCtrlStack *, EXItemCtrl *)` |
| 8022D478 | 404 | near miss 50-90% | `EXItemCtrl_SnapShot::ApplyXForm(EXVector &, EXQuaternion &)` |
| 8022D69C | 208 | near miss 90%+ | `EXItemCtrl_SnapShot::GetFrameDatum(EXItemAnimator_Anim *, unsigned long, EXDatumTemp &, unsigned long)` |
| 8022D76C | 128 | near miss 50-90% | `EXItemCtrl_SnapShot::CalcMotionData(EXMotionData *, EXCalcMotionTemp &)` |
| 8022D868 | 196 | near miss 50-90% | `EXItemEnvView::EXItemEnvView(signed char)` |
| 8022D92C | 188 | near miss 50-90% | `EXItemEnvView::~EXItemEnvView(void)` |
| 8022DA64 | 512 | near miss 50-90% | `EXItemEnv::EXItemEnv(unsigned long, unsigned long)` |
| 8022DC64 | 316 | near miss under 50% | `EXItemEnv::~EXItemEnv(void)` |
| 8022DE30 | 152 | near miss 50-90% | `EXItemEnv::AddItem(EXItem *, unsigned long, unsigned long)` |
| 8022DF10 | 104 | near miss 50-90% | `EXItemEnv::RemoveAllAddedItems(void)` |
| 8022DF78 | 124 | near miss 50-90% | `EXItemEnv::RemoveAllNonPersistentItems(void)` |
| 8022E068 | 132 | no usable source yet | `EXItemEnv::ReleaseEnvView(EXItemEnvView *)` |
| 8022E0EC | 344 | near miss 50-90% | `EXItemEnv::AddGeoMap(EXGeoHeader *, EXGeoMap *)` |
| 8022E244 | 496 | near miss 50-90% | `EXItemEnv::AddMap(EXGeoFile *, unsigned long, EXItemAnimator_Map *)` |
| 8022E434 | 344 | near miss 50-90% | `EXItemEnv::RemoveMap(EXGeoFile *, unsigned long)` |
| 8022E58C | 168 | near miss 50-90% | `EXItemEnv::RemoveAllMaps(void)` |
| 8022E634 | 188 | near miss 50-90% | `EXItemEnv::FindMap(EXGeoFile *, unsigned long)` |
| 8022E7CC | 76 | near miss 50-90% | `EXItemEnv::GetGeoMap(signed char) const` |
| 8022E818 | 76 | near miss 50-90% | `EXItemEnv::GetGeoMap(EXVector &) const` |
| 8022E864 | 204 | no usable source yet | `EXItemEnv::GetMapOn(EXVector &) const` |
| 8022E930 | 200 | near miss 50-90% | `EXItemEnv::GetPath(long) const` |
| 8022EABC | 160 | near miss 50-90% | `EXItemEnv::GetLightFlareData(long, EXGeoFlareData &) const` |
| 8022EB5C | 172 | near miss 50-90% | `EXItemEnv::GetLightFlareIndex(unsigned long) const` |
| 8022EC84 | 144 | near miss 50-90% | `EXItemEnv::IsZoneVisible(EXMapOn) const` |
| 8022ED14 | 144 | near miss 50-90% | `EXItemEnv::IsZoneSoundable(EXMapOn) const` |
| 8022EDA4 | 144 | near miss 50-90% | `EXItemEnv::IsZoneLoaded(EXMapOn) const` |
| 8022F050 | 268 | near miss 50-90% | `EXItemEnv::UpdateEnvView(EXItemEnvView *, EXCamera &, EXMatrix &)` |
| 8022F228 | 288 | near miss under 50% | `EXItemEnv::Render(EXItemEnvView *)` |
| 8022F348 | 1560 | near miss 50-90% | `EXItemEnv::RenderItems(void)` |
| 8022F960 | 348 | near miss 50-90% | `EXItemEnv::RenderShadows(void) const` |
| 8022FABC | 1956 | no usable source yet | `EXItemEnv::RenderReflections(void) const` |
| 80230260 | 792 | near miss under 50% | `EXItemEnv::RenderMaps(EXItemEnvView *)` |
| 80230578 | 684 | near miss 50-90% | `EXItemEnv::RenderSkys(EXItemEnvView *, EXMapZoneInfo *) const` |
| 80230850 | 296 | near miss under 50% | `EXItemEnv::CreateSky(EXItemAnimator_Map *, unsigned long, EXMapZoneInfo *) const` |
| 80230978 | 224 | near miss 50-90% | `EXItemEnv::ProcessSkys(void)` |
| 80230B58 | 164 | near miss 90%+ | `EXItemEnv::UpdateItems_Collision(void) const` |
| 80230BFC | 1488 | no usable source yet | `EXItemEnv::UpdateItems_InterObjCollision(void)` |
| 80231608 | 244 | near miss under 50% | `EXItemEnv::DoRayCastToContoured(EXRayCastTemp &) const` |
| 80231744 | 596 | no usable source yet | `EXItemEnv::DoShadowCastToContoured(EXShadowTemp &) const` |
| 802319F4 | 108 | near miss 90%+ | `EXItemEnv::NewPointDynLight(ex::XRGBA, float, float)` |
| 80231A60 | 116 | near miss 90%+ | `EXItemEnv::NewDirPointDynLight(ex::XRGBA, EXVector &, float, float)` |
| 80231B64 | 112 | near miss 50-90% | `EXItemEnv::InitialiseViewTables(void)` |
| 80231C9C | 132 | near miss 50-90% | `EXItemEnv::ResetEnvViewTables(void)` |
| 80231D20 | 304 | near miss 50-90% | `EXItemEnv::MinDistanceToItemViews(EXVector &)` |
| 80231EA8 | 760 | near miss 50-90% | `EXItemEnv::CalculatePortalVisability(EXItemEnvView *)` |
| 802321A0 | 1868 | near miss under 50% | `EXItemEnv::CheckPortalToView(EXGeoPortal *, EXGeoPortalInfo *, EXViewPortal &, EXViewPortal &) const` |
| 802328EC | 1484 | no usable source yet | `EXItemEnv::RecursePortal(EXItemAnimator_Map *, EXMapZoneInfo *, EXViewPortal &, int)` |
| 80232EB8 | 264 | near miss 50-90% | `EXItemEnv::GetConnectingMapOn(EXItemAnimator_Map *, EXGeoPortal *) const` |
| 802330B0 | 4140 | no usable source yet | `EXItemEnv::ProcessMapZones(signed char)` |
| 802340DC | 352 | near miss 50-90% | `EXItemEnv::CalculatePortalSoundability(void)` |
| 8023423C | 612 | no usable source yet | `EXItemEnv::RecurseSfxPortals(EXItemAnimator_Map *, EXMapZoneInfo *, int, unsigned long)` |
| 802344A0 | 4 | library or unnamed, not attempted | `fn_802344A0` |
| 802344A4 | 44 | library or unnamed, not attempted | `fn_802344A4` |
| 802348BC | 112 | near miss under 50% | `EXItemRender_SkinAnimSection::Initialise(void)` |
| 80234984 | 124 | near miss 90%+ | `EXItemRender_SkinInfo::Initialise(void)` |
| 80234A48 | 496 | near miss under 50% | `EXItemRender_SkinAnim::EXItemRender_SkinAnim(void)` |
| 80234D3C | 592 | near miss 50-90% | `EXItemRender_SkinAnim::Create(EXGeoRefObject &)` |
| 80234FC0 | 544 | near miss 50-90% | `EXItemRender_SkinAnim::AssignSkin(int)` |
| 802351E0 | 432 | near miss 50-90% | `EXItemRender_SkinAnim::FindAttachedEntity(unsigned long, EXGDiData *&, signed char)` |
| 80235420 | 312 | near miss 50-90% | `EXItemRender_SkinAnim::BuildSkinGDiArray(EXGeoHeader *, EXGeoAnimSkinHeader *)` |
| 80235558 | 680 | near miss 50-90% | `EXItemRender_SkinAnim::BuildSkinRenderStateFlags(void)` |
| 802358A0 | 452 | near miss 50-90% | `EXItemRender_SkinAnim::BuildRemapTable(EXGeoAnimSkin *, EXGeoAnimSkin *, unsigned char *, ex::EXBit128 &, signed char) const` |
| 80235A64 | 408 | near miss 90%+ | `EXItemRender_SkinAnim::BuildSkinRemapTable(EXGeoHeader *, EXGeoAnimSkinHeader *)` |
| 80235BFC | 420 | near miss 50-90% | `EXItemRender_SkinAnim::DoRender(EXMatrix &, EXRenderInfo &)` |
| 80235DA0 | 1988 | near miss 50-90% | `EXItemRender_SkinAnim::RenderSkin(EXMatrix &)` |
| 80236564 | 1584 | no usable source yet | `EXItemRender_SkinAnim::BuildHierData_Motion(EXRotPosInfo *, EXItemRender_SkinAnimInfo *, ex::EXBit128)` |
| 80236B94 | 636 | near miss 50-90% | `EXItemRender_SkinAnim::BuildHierData_Morph(EXRotPosInfo *, EXItemRender_SkinAnimInfo *, EXGeoAnimSkin *, signed char)` |
| 80236E10 | 2204 | no usable source yet | `EXItemRender_SkinAnim::BuildHierData2_Motion(EXRotPosInfo *, EXItemRender_SkinAnimInfo *, ex::EXBit128)` |
| 802376AC | 764 | near miss 50-90% | `EXItemRender_SkinAnim::BuildHierData2_Morph(EXRotPosInfo *, EXItemRender_SkinAnimInfo *)` |
| 802379A8 | 136 | near miss 50-90% | `EXItemRender_SkinAnim::BuildHierData_ModifyMorph(EXRotPosInfo *, float)` |
| 80237A30 | 444 | near miss 50-90% | `EXItemRender_SkinAnim::UpdateRenderEnd(void)` |
| 80237BEC | 260 | near miss 50-90% | `EXItemRender_SkinAnim::InitBlendStack(EXRotPosInfo *, signed char)` |
| 80237CF0 | 1048 | near miss 50-90% | `EXItemRender_SkinAnim::GetDatum_CalcMatrixSP(EXGeoAnimSkelDatum *, unsigned long, EXMatrix *, ex::EXBit128 *) const` |
| 80238108 | 1096 | no usable source yet | `EXItemRender_SkinAnim::GetDatum_CalcMatrix(EXGeoAnimSkelDatum *, unsigned long)` |
| 80238550 | 840 | near miss 50-90% | `EXItemRender_SkinAnim::GetDatum_CalcMatrix(EXItemRender_SkinAnimSection *, unsigned long) const` |
| 80238898 | 880 | near miss 50-90% | `EXItemRender_SkinAnim::GetDatum_SkelDatum(unsigned long, EXDatumTempArray &, unsigned long)` |
| 80238C08 | 548 | near miss 50-90% | `EXItemRender_SkinAnim::GetDatum_SkelDatum(unsigned long, EXDatumTemp &, void *&, unsigned long)` |
| 80238E2C | 188 | near miss 50-90% | `EXItemRender_SkinAnim::GetDatum_AnimBoneDatum(unsigned long, EXDatumTemp &, unsigned long) const` |
| 80238EE8 | 176 | near miss 90%+ | `EXItemRender_SkinAnim::GetDatum_AnimBoneDatum(EXVector &, EXDatumTemp &, unsigned long) const` |
| 80238F98 | 1180 | near miss 50-90% | `EXItemRender_SkinAnim::BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &) const` |
| 80239500 | 172 | near miss under 50% | `EXItemRender_SkinAnim::UpdateSkinTables(void)` |
| 80239788 | 324 | near miss 50-90% | `EXItemRender_SkinAnim::CalculateSkinUsageBits(unsigned long) const` |
| 8023999C | 916 | near miss 50-90% | `EXItemRender_SkinAnim::CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *, EXItemRender_SkinAnimSectionTemp *)` |
| 80239D30 | 204 | near miss 50-90% | `EXItemRender_SkinAnim::GetAnimBoneSection(unsigned long, unsigned long) const` |
| 80239DFC | 340 | near miss 50-90% | `EXItemRender_SkinAnim::GetAnimBoneSection(EXVector &, unsigned long) const` |
| 80239F50 | 228 | near miss 50-90% | `EXItemRender_SkinAnim::BuildSkin(int)` |
| 8023A034 | 1016 | near miss 50-90% | `EXItemRender_SkinAnim::DoEntityScoop(EXMatrix &, EXCollisionScoopTemp &, unsigned long)` |
| 8023A42C | 160 | near miss 50-90% | `EXItemRender_SkinAnim::AddCloneSkin(EXGeoRefObject &)` |
| 8023A4CC | 232 | near miss 50-90% | `EXItemRender_SkinAnim::CreateClone(EXGeoRefObject &, EXItemRender_SkinAnim *)` |
| 8023A5C0 | 316 | near miss 50-90% | `EXItemRender_Entity::Initialise(EXGeoHeader *, unsigned long)` |
| 8023A73C | 276 | near miss 90%+ | `EXItemRender_Entity::CalcEntityLod(EXLodInfo *, EXGeoEntityHeader *, unsigned long, unsigned long, float)` |
| 8023A850 | 600 | near miss 50-90% | `EXItemRender_Entity::CalcEntityAlphaLod(EXLodInfo *, EXGeoEntityLod *, EXGeoEntityHeader *, unsigned long, unsigned long, float)` |
| 8023AAA8 | 132 | near miss 50-90% | `EXItemRender_Entity::CalcEntityGeoMorph(EXLodInfo *, EXGeoEntityLod *, float)` |
| 8023ABB4 | 332 | near miss 50-90% | `EXLightFlareManager::NewLightFlare(EXGeoFlareData &)` |
| 8023AD0C | 88 | near miss 90%+ | `EXLightFlareManager::RemoveAllLightFlares(void)` |
| 8023AD64 | 500 | near miss 50-90% | `EXLightFlareManager::RenderAllLightFlares(void)` |
| 8023AF58 | 44 | library or unnamed, not attempted | `fn_8023AF58` |
| 8023AF84 | 248 | near miss 50-90% | `EXFlare::SetData(EXGeoHeader *, EXGeoFlareItem *)` |
| 8023B07C | 228 | near miss 50-90% | `EXLightFlare::SetData(EXGeoFlareData &)` |
| 8023B160 | 1496 | near miss 50-90% | `EXLightFlare::Render(EXWnd *, EXVector &, EXVector &)` |
| 8023B738 | 264 | near miss 50-90% | `EXDynLight::SetPointLight(ex::XRGBA, float, float)` |
| 8023B840 | 308 | near miss under 50% | `EXDynLight::SetDirPointLight(ex::XRGBA, EXVector &, float, float)` |
| 8023BA2C | 164 | near miss 90%+ | `EXLightManager::EXLightManager(void)` |
| 8023BB1C | 360 | near miss 50-90% | `EXLightManager::NewDynLight(void)` |
| 8023BCF0 | 596 | no usable source yet | `EXLightManager::UpdateLightInMapZoneTable(EXGeoMap *)` |
| 8023BF44 | 200 | near miss 50-90% | `EXLightManager::SetupMapZoneLights(unsigned long)` |
| 8023C00C | 648 | near miss under 50% | `EXLightManager::SetRenderEnvLights(EXBoundsBox &)` |
| 8023C294 | 796 | near miss under 50% | `EXLineSeg::NearestTo(EXVector &, EXVector &) const` |
| 8023CC68 | 196 | near miss 50-90% | `EXMemBlock::Debug_CheckSentinels(void) const` |
| 8023CD2C | 412 | near miss 50-90% | `EXMemBlock::Debug_MemBlockDump(unsigned long *, long, char *)` |
| 8023CEC8 | 252 | near miss 90%+ | `EXMemBlock::Debug_MemDump(void) const` |
| 8023CFC4 | 96 | near miss 90%+ | `EXMemBlock::Debug_CalculateUsedPercentage(void) const` |
| 8023D024 | 156 | near miss 50-90% | `EXMemBlock::Init(unsigned int)` |
| 8023D1D4 | 200 | near miss 90%+ | `EXMemBlock::Split(unsigned int, signed char)` |
| 8023D29C | 372 | near miss 50-90% | `EXMemHeap::Init(void *, unsigned int, long, char *)` |
| 8023D410 | 132 | near miss 50-90% | `EXMemHeap::SplitAlignMemory(EXMemBlock *, unsigned int) const` |
| 8023D494 | 144 | near miss 50-90% | `EXMemHeap::SplitAlignMemory2(EXMemBlock *, unsigned int, unsigned int) const` |
| 8023D524 | 84 | near miss 50-90% | `EXMemHeap::CompactMemHiAlignMemory(EXMemBlock *, unsigned int, unsigned int) const` |
| 8023D578 | 160 | near miss 50-90% | `EXMemHeap::AddFreeList2(EXMemBlock *)` |
| 8023D618 | 456 | near miss 90%+ | `EXMemHeap::AddFreeList(EXMemBlock *)` |
| 8023D85C | 112 | near miss 50-90% | `EXMemHeap::_FindLargestFree(void) const` |
| 8023D964 | 172 | near miss 50-90% | `EXMemHeap::_FindFree(unsigned int) const` |
| 8023DA10 | 776 | no usable source yet | `EXMemHeap::AllocBlock(unsigned int, unsigned long)` |
| 8023DF58 | 720 | near miss 50-90% | `EXMemHeap::_sysRealloc(void *, unsigned int)` |
| 8023E294 | 136 | near miss 90%+ | `EXMemHeap::UpdateFirstLastFree(void)` |
| 8023E31C | 852 | near miss 50-90% | `EXMemHeap::CompactMemLo(EXMemBlock *)` |
| 8023E670 | 648 | near miss 50-90% | `EXMemHeap::CompactMemHi(EXMemBlock *)` |
| 8023EA4C | 148 | near miss 50-90% | `EXMemHeap::UpdateAllHeaps(unsigned long, long)` |
| 8023EC24 | 152 | near miss 50-90% | `EXMemHeap::Debug_ValidateHeap(void) const` |
| 8023ED98 | 296 | near miss under 50% | `EXMemHeap::RegisterMallocVars(void)` |
| 8023EEC0 | 148 | near miss 90%+ | `EXMemCacheArray::Get(void)` |
| 8023F0CC | 44 | near miss 50-90% | `EXMemHeap::RemoveCache(EXMemBlock *) const` |
| 8023F190 | 348 | near miss 50-90% | `EXMemHeap::AgeCacheMem(void)` |
| 8023F338 | 244 | near miss 50-90% | `EXMemHeap::_FindFreeCacheMem(unsigned int)` |
| 8023F42C | 156 | library or unnamed, not attempted | `fn_8023F42C` |
| 8023F4C8 | 44 | library or unnamed, not attempted | `fn_8023F4C8` |
| 8023F4F4 | 308 | near miss 50-90% | `AngleDiff(float, float)` |
| 8023F860 | 100 | near miss under 50% | `EXScaleMatrix::EXScaleMatrix(float, float, float)` |
| 8023F8C4 | 288 | near miss 50-90% | `EXMatrix::GetRotationXYZ(EXVector &) const` |
| 8023F9E4 | 284 | near miss 50-90% | `EXMatrix::GetRotationXZY(EXVector &) const` |
| 8023FB00 | 284 | near miss 50-90% | `EXMatrix::GetRotationYXZ(EXVector &) const` |
| 8023FC1C | 288 | near miss 50-90% | `EXMatrix::GetRotationYZX(EXVector &) const` |
| 8023FD3C | 288 | near miss 50-90% | `EXMatrix::GetRotationZXY(EXVector &) const` |
| 8023FE5C | 288 | near miss 50-90% | `EXMatrix::GetRotationZYX(EXVector &) const` |
| 80240100 | 580 | near miss 50-90% | `EXMatrix::AlignToDir(EXVector &, EXVector &, EXVector &)` |
| 80240344 | 136 | near miss 50-90% | `EXBaseMemCard::EXBaseMemCard(void)` |
| 802404D4 | 116 | near miss 90%+ | `EXBaseMemCard::ShowDlg(unsigned long, unsigned long)` |
| 80240818 | 104 | near miss 50-90% | `EXMemCardDlgWnd::Draw(void)` |
| 80240928 | 1284 | near miss under 50% | `EXMemCardDlg::ShowDlg(EXMemCardDlgData &)` |
| 80240E8C | 64 | library or unnamed, not attempted | `fn_80240E8C` |
| 80240EDC | 44 | library or unnamed, not attempted | `fn_80240EDC` |
| 8024121C | 36 | no usable source yet | `EXAllocSetFunc(void *, signed char (*)(void *, EXMcmds))` |
| 8024135C | 168 | near miss 50-90% | `EXMenu::~EXMenu(void)` |
| 802416B8 | 468 | near miss 50-90% | `EXMenu::Open(EXWnd *, long, long)` |
| 8024190C | 440 | near miss 90%+ | `EXMenuWnd::EXMenuWnd(EXMenu *)` |
| 80241B30 | 1616 | near miss 50-90% | `EXMenuWnd::Update(void)` |
| 80242180 | 672 | near miss 50-90% | `EXMenuWnd::Draw(void)` |
| 80242420 | 952 | near miss 50-90% | `EXMenuWnd::ButtonDown(unsigned long)` |
| 80242850 | 232 | near miss 50-90% | `EXMenuWnd::ProcessItem(EXMenuItem *, EXRect &)` |
| 80242938 | 68 | library or unnamed, not attempted | `fn_80242938` |
| 8024297C | 44 | library or unnamed, not attempted | `fn_8024297C` |
| 80242CD4 | 288 | near miss 50-90% | `EXParticleSysMgr::CreateSystem(unsigned long, EXRuntimeClass *, EXItemAnimator *)` |
| 80242FD4 | 628 | near miss 50-90% | `EXParticleSysMgr::Update(void)` |
| 80243248 | 628 | near miss 90%+ | `EXParticleSysMgr::Draw(int)` |
| 802434F0 | 116 | near miss 90%+ | `EXBaseParticleSys::EXBaseParticleSys(void)` |
| 80243564 | 436 | no usable source yet | `EXBaseParticleSys::~EXBaseParticleSys(void)` |
| 80243718 | 380 | near miss 50-90% | `EXBaseParticleSys::CalculateEmitterPosition(EXItemAnimator *)` |
| 80243894 | 876 | near miss 50-90% | `EXBaseParticleSys::CheckVisibility(void)` |
| 80243D68 | 404 | near miss 50-90% | `EXBaseParticleSys::Initialize(EXGeoFile *, unsigned long)` |
| 80244090 | 288 | near miss 50-90% | `EXBaseParticleSys::Update(EXItemAnimator *)` |
| 802441B0 | 340 | near miss 50-90% | `EXBaseParticleSys::GetParticles(unsigned long, EXParticle **)` |
| 80244304 | 2372 | near miss 50-90% | `EXBaseParticleSys::CreateEXEmitter(EXGeoParticle *)` |
| 80244C48 | 1756 | near miss 50-90% | `EXBaseParticleSys::Update(EXItemAnimator *, EXGeoParticle *)` |
| 80245324 | 3408 | no usable source yet | `EXBaseParticleSys::UpdateParticles(EXGeoParticle *)` |
| 80246074 | 348 | near miss 50-90% | `EXBaseParticleSys::CalculateMipSettings(void)` |
| 802461D0 | 1388 | no usable source yet | `EXBaseParticleSys::CreateParticles(EXItemAnimator *, EXGeoParticle *)` |
| 8024675C | 1796 | near miss under 50% | `EXBaseParticleSys::BaseCreateParticle(EXVector &, EXMatrix &)` |
| 802470C0 | 168 | near miss 50-90% | `EXBaseParticleSys::BaseUpdateEmitterLife(EXGeoParticle *)` |
| 80247168 | 892 | near miss 50-90% | `EXBaseParticleSys::BaseUpdateParticleLifetimeNoColour(EXParticle *, EXGeoParticle *) const` |
| 802474E4 | 964 | near miss 50-90% | `EXBaseParticleSys::BaseUpdateParticleLifetime(EXParticle *, EXGeoParticle *) const` |
| 802478A8 | 944 | near miss under 50% | `EXBaseParticleSys::UpdateParticleLifetime(EXParticle *, EXGeoParticle *) const` |
| 80247C58 | 616 | near miss 50-90% | `EXBaseParticleSys::EmitParticles(EXMatrix &, unsigned long, unsigned long)` |
| 80247EC0 | 2964 | near miss under 50% | `EXBaseParticleSys::CreateParticleWithDir(EXVector &, EXVector &, EXMatrix &)` |
| 80248A54 | 724 | near miss 50-90% | `EXBaseParticleSys::CalculateInitialRotation(EXParticle *, EXVector &) const` |
| 80248D28 | 64 | library or unnamed, not attempted | `fn_80248D28` |
| 80248D80 | 1568 | near miss 50-90% | `EXBaseParticleSys::CalculateStandardParticleSettings(EXParticle *)` |
| 802493A0 | 840 | near miss 50-90% | `EXBaseParticleSys::CalculateInitialColour(EXParticle *)` |
| 802496E8 | 44 | library or unnamed, not attempted | `fn_802496E8` |
| 80249770 | 116 | near miss 50-90% | `EXEmitter::CalculateEmittedLife(EXGeoParticle *, EXBaseParticleSys *) const` |
| 802497E4 | 100 | near miss 50-90% | `EXEmitter::CalculateEmittedVelocity(EXGeoParticle *, EXBaseParticleSys *) const` |
| 80249848 | 216 | near miss 50-90% | `EXEmitter::CalculateEmitterColour(EXGeoParticle *, float, EXVector *) const` |
| 80249920 | 280 | near miss 50-90% | `EXEmitter::CalculateGradientColourTime(EXBaseParticleSys *) const` |
| 80249BA0 | 396 | near miss 50-90% | `EXEmitter_NR::Update(EXBaseParticleSys *, EXItemAnimator *, EXGeoParticle *)` |
| 80249D2C | 484 | near miss 90%+ | `EXEmitter_NR::UpdateParticles(EXBaseParticleSys *, EXGeoParticle *)` |
| 80249F10 | 1252 | near miss under 50% | `EXEmitter_NR::BaseUpdateParticle(EXParticle_NR *, EXBaseParticleSys *) const` |
| 8024A3F4 | 1404 | near miss under 50% | `EXEmitter_NR::BaseUpdateParticleWithFade(EXParticle_NR *, EXBaseParticleSys *) const` |
| 8024A970 | 356 | near miss 90%+ | `EXEmitter_NR::BaseUpdateParticleLifetime(EXParticle_NR *, EXGeoParticle *, EXBaseParticleSys *) const` |
| 8024AAD4 | 1552 | near miss 50-90% | `EXEmitter_NR::CreateParticles(EXItemAnimator *, EXGeoParticle *, EXBaseParticleSys *)` |
| 8024B0E4 | 668 | near miss 50-90% | `EXEmitter_NR::CalculateInitialColour(EXParticle_NR *, EXBaseParticleSys *) const` |
| 8024B42C | 456 | near miss 50-90% | `EXEmitter_NR::EmitParticles(EXBaseParticleSys *, EXMatrix &, unsigned long, unsigned long)` |
| 8024B5F4 | 2444 | near miss under 50% | `EXEmitter_NR::CreateParticleWithDir(EXBaseParticleSys *, EXVector &, EXVector &, EXMatrix &)` |
| 8024BF80 | 2636 | no usable source yet | `EXEmitter_NR::BaseCreateParticle(EXBaseParticleSys *, EXVector &, EXMatrix &)` |
| 8024CB04 | 396 | near miss 50-90% | `EXEmitter_NRNS::Update(EXBaseParticleSys *, EXItemAnimator *, EXGeoParticle *)` |
| 8024CC90 | 484 | near miss 90%+ | `EXEmitter_NRNS::UpdateParticles(EXBaseParticleSys *, EXGeoParticle *)` |
| 8024CE74 | 1572 | near miss 50-90% | `EXEmitter_NRNS::CreateParticles(EXItemAnimator *, EXGeoParticle *, EXBaseParticleSys *)` |
| 8024D498 | 640 | near miss 50-90% | `EXEmitter_NRNS::BaseUpdateParticleLifetime(EXParticle_NRNS *, EXGeoParticle *, EXBaseParticleSys *) const` |
| 8024D718 | 1068 | near miss under 50% | `EXEmitter_NRNS::BaseUpdateParticle(EXParticle_NRNS *, EXBaseParticleSys *) const` |
| 8024DB44 | 1220 | near miss under 50% | `EXEmitter_NRNS::BaseUpdateParticleWithFade(EXParticle_NRNS *, EXBaseParticleSys *) const` |
| 8024E008 | 1152 | near miss 50-90% | `EXEmitter_NRNS::BaseCreateParticle(EXBaseParticleSys *, EXVector &, EXMatrix &)` |
| 8024E488 | 456 | near miss 50-90% | `EXEmitter_NRNS::EmitParticles(EXBaseParticleSys *, EXMatrix &, unsigned long, unsigned long)` |
| 8024E73C | 852 | near miss 50-90% | `EXEmitter_NRNS::CreateParticleWithDir(EXBaseParticleSys *, EXVector &, EXVector &, EXMatrix &)` |
| 8024EA90 | 1652 | near miss under 50% | `EXEmitter_NRNS::SetupParticle(EXBaseParticleSys *, EXParticle_NRNS *, EXMatrix &) const` |
| 8024F104 | 668 | near miss 50-90% | `EXEmitter_NRNS::CalculateInitialColour(EXParticle_NRNS *, EXBaseParticleSys *) const` |
| 8024F498 | 396 | near miss 50-90% | `EXEmitter_NRNC::Update(EXBaseParticleSys *, EXItemAnimator *, EXGeoParticle *)` |
| 8024F624 | 484 | near miss 90%+ | `EXEmitter_NRNC::UpdateParticles(EXBaseParticleSys *, EXGeoParticle *)` |
| 8024F808 | 1072 | near miss under 50% | `EXEmitter_NRNC::BaseUpdateParticle(EXParticle_NRNC *, EXBaseParticleSys *) const` |
| 8024FC38 | 1236 | near miss under 50% | `EXEmitter_NRNC::BaseUpdateParticleWithFade(EXParticle_NRNC *, EXBaseParticleSys *) const` |
| 8025010C | 348 | near miss 90%+ | `EXEmitter_NRNC::BaseUpdateParticleLifetime(EXParticle_NRNC *, EXGeoParticle *, EXBaseParticleSys *) const` |
| 80250268 | 1480 | near miss 50-90% | `EXEmitter_NRNC::CreateParticles(EXItemAnimator *, EXGeoParticle *, EXBaseParticleSys *)` |
| 80250830 | 632 | near miss 50-90% | `EXEmitter_NRNC::CalculateInitialColour(EXParticle_NRNC *, EXBaseParticleSys *) const` |
| 80250B54 | 456 | near miss 50-90% | `EXEmitter_NRNC::EmitParticles(EXBaseParticleSys *, EXMatrix &, unsigned long, unsigned long)` |
| 80250D1C | 1520 | near miss under 50% | `EXEmitter_NRNC::SetupParticle(EXBaseParticleSys *, EXParticle_NRNC *, EXMatrix &) const` |
| 8025130C | 852 | near miss 50-90% | `EXEmitter_NRNC::CreateParticleWithDir(EXBaseParticleSys *, EXVector &, EXVector &, EXMatrix &)` |
| 80251660 | 1152 | near miss 50-90% | `EXEmitter_NRNC::BaseCreateParticle(EXBaseParticleSys *, EXVector &, EXMatrix &)` |
| 80251B20 | 64 | library or unnamed, not attempted | `fn_80251B20` |
| 80251B60 | 44 | library or unnamed, not attempted | `fn_80251B60` |
| 80251C10 | 172 | near miss 50-90% | `EX6DBodyGroup::CreateObject(void)` |
| 80251E1C | 368 | near miss 50-90% | `EX6DDamageArea::Hit(float)` |
| 802520D4 | 112 | near miss 50-90% | `EX6DCollisionBody::~EX6DCollisionBody(void)` |
| 80252144 | 1308 | near miss under 50% | `EX6DCollisionBody::CalcDeltas(void)` |
| 80252660 | 11436 | no usable source yet | `EX6DCollisionBody::DoCollisionFaceCheck(EXCollisionScoopTemp &, float)` |
| 8025530C | 2140 | no usable source yet | `EX6DCollisionBody::CalcBounds(unsigned long)` |
| 80255B68 | 1796 | no usable source yet | `EX6DCollisionBody::CheckBounds(EXVector &, float &, EXVector &)` |
| 8025626C | 312 | no usable source yet | `EX6DContactGroup::MergeGroup(EX6DContactGroup *)` |
| 80256450 | 28 | near miss under 50% | `EX6DContactGroup::FindRoot(void)` |
| 8025646C | 156 | near miss 90%+ | `EX6DContactGroup::RecurseLevels(unsigned long)` |
| 80256508 | 208 | near miss 90%+ | `EX6DContactGroup::CheckDeactivation(void)` |
| 80256654 | 272 | near miss 50-90% | `EX6DContactGroup::CleanupLinks(void)` |
| 80256764 | 316 | near miss 50-90% | `EX6DParticleBase::EX6DParticleBase(void)` |
| 802568A0 | 144 | near miss 50-90% | `EX6DParticleBase::~EX6DParticleBase(void)` |
| 80256A50 | 1648 | near miss under 50% | `EX6DParticleBase::UpdateMovement(float)` |
| 802570C0 | 656 | near miss 50-90% | `EX6DParticleBase::FindCollisionBounds(EXCollisionScoopTemp &, unsigned long)` |
| 80257350 | 384 | near miss 50-90% | `EX6DParticleBase::DoEnvironmentCollisions(float)` |
| 802574D0 | 692 | near miss 50-90% | `EX6DParticleBase::Syncronise(void)` |
| 80257784 | 52 | near miss 90%+ | `EX6DParticleBase::SetMass(float)` |
| 80257858 | 216 | near miss 50-90% | `EX6DParticleBase::SetActive(signed char)` |
| 802579F4 | 1952 | no usable source yet | `EX6DParticleBase::SatisfyWorldCollision(EX6DWorldCollisionInfo &, float)` |
| 80258194 | 156 | near miss 50-90% | `EX6DParticleBase::SetTemporaryFixed(signed char, long)` |
| 80258230 | 240 | near miss 50-90% | `EX6DParticleBase::CollisionObject(unsigned long, EXCollisionType &, float)` |
| 802583D4 | 264 | near miss 90%+ | `EX6DRigidBody::EX6DRigidBody(void)` |
| 802584DC | 300 | near miss 90%+ | `EX6DRigidBody::SetInertiaTweak(float)` |
| 80258754 | 3504 | near miss under 50% | `EX6DRigidBody::UpdateMovement(float)` |
| 80259504 | 1096 | near miss under 50% | `EX6DRigidBody::AddWorldForceAtPoint(EXVector &, EXVector &)` |
| 8025994C | 1128 | near miss under 50% | `EX6DRigidBody::AddWorldImpulseAtPoint(EXVector &, EXVector &)` |
| 80259DB4 | 684 | near miss 90%+ | `EX6DRigidBody::FindCollisionBounds(EXCollisionScoopTemp &, unsigned long)` |
| 8025A060 | 1160 | near miss 50-90% | `EX6DRigidBody::Syncronise(void)` |
| 8025A4E8 | 176 | near miss 50-90% | `EX6DRigidBody::TakeMoveSample(void)` |
| 8025A598 | 5220 | no usable source yet | `EX6DRigidBody::SatisfyWorldCollision(EX6DWorldCollisionInfo &, float)` |
| 8025BAD8 | 224 | near miss 50-90% | `EX6DRigidBody::SetInertiaFromSides(float, float, float)` |
| 8025BBB8 | 264 | near miss 90%+ | `EX6DRigidBody::SetSphereInertia(void)` |
| 8025BCC0 | 248 | near miss 50-90% | `EX6DRigidBody::AddWorldTorque(EXVector &)` |
| 8025BE28 | 540 | near miss under 50% | `EX6DRigidBody::DoCollision(EXItemPhysics *, EXCScoop_FaceData *)` |
| 8025C044 | 244 | near miss 50-90% | `EX6DRigidBody::CollisionObject(unsigned long, EXCollisionType &, float)` |
| 8025C138 | 740 | near miss 50-90% | `EX6DRigidBody::InterObjectScoopCallback(EXInterObjectTemp &)` |
| 8025C4C8 | 652 | near miss under 50% | `EX6DBodyGroup::FindCollisionBounds(EXCollisionScoopTemp &, unsigned long)` |
| 8025C754 | 536 | near miss 50-90% | `EX6DBodyGroup::UpdateMovement(float)` |
| 8025C96C | 548 | near miss 50-90% | `EX6DBodyGroup::DoEnvironmentCollisions(float)` |
| 8025CB90 | 876 | near miss under 50% | `EX6DBodyGroup::DoCollision(EXItemPhysics *, EXCScoop_FaceData *)` |
| 8025CF78 | 864 | near miss 50-90% | `EX6DBodyGroup::Syncronise(void)` |
| 8025D2D8 | 116 | near miss 90%+ | `EX6DBodyGroup::AddBody(EX6DParticleBase *)` |
| 8025D444 | 156 | near miss 50-90% | `EX6DBodyGroup::InitDefaultDeactivation(void)` |
| 8025D680 | 1704 | near miss under 50% | `EX6DRigid::Initialise(EXGeoBaseEntity *, signed char, unsigned long)` |
| 8025DD28 | 2240 | near miss 50-90% | `EX6DRigid::Initialise(EXGeoScript *, signed char, unsigned long)` |
| 8025E63C | 284 | near miss 50-90% | `EX6DRigid::UpdateMovement(float)` |
| 8025E758 | 128 | near miss 50-90% | `EX6DRigid::GetEnclosingCollisionObject(EXCollisionType &)` |
| 8025E7D8 | 184 | no usable source yet | `EX6DAnim::EX6DAnim(void)` |
| 8025E8E0 | 5876 | no usable source yet | `EX6DAnim::RecurseInfoInit(EX6DAnimInitInfo *, EXItemRender_SkinAnimSection *, EXMatrix, EXMatrix &, EXItemRender_SkinAnimSection *, EXGeoBaseAnimSkin *, unsigned long, signed char &)` |
| 8025FFD4 | 1276 | no usable source yet | `EX6DAnim::Initialise(EX6DAnimInitInfo *)` |
| 802605A8 | 1044 | no usable source yet | `EX6DPinConstraint::SetWorldSpace(EX6DRigidBody *, EX6DParticleBase *, EXVector &)` |
| 802609BC | 16988 | near miss under 50% | `EX6DPinConstraint::SatisfyConstraint(void)` |
| 80264C18 | 444 | near miss 50-90% | `EX6DAngleConstraint::Set(EX6DRigidBody *, EX6DRigidBody *, EXVector &, EXVector &)` |
| 80264DD4 | 2976 | near miss under 50% | `EX6DAngleConstraint::SatisfyConstraint(void)` |
| 80265974 | 1744 | near miss 50-90% | `EX6DFastWorldCollisionConstraint::SatisfyConstraint(float)` |
| 80266044 | 1236 | near miss 50-90% | `EX6DWorldCollisionConstraint::SatisfyConstraint(float)` |
| 80266518 | 10304 | near miss under 50% | `EX6DInterCollisionConstraint::SatisfyConstraint(float)` |
| 8026905C | 388 | near miss 50-90% | `EX6DManager::RemoveBody(EX6DObject *)` |
| 8026927C | 264 | near miss 50-90% | `EX6DManager::RemoveConstraints(EX6DObject *)` |
| 802695D0 | 484 | near miss 50-90% | `EX6DManager::FindContactGroups(void)` |
| 802697B4 | 40 | no usable source yet | `EX6DManager::QSortFn_SortByLevel(void *, void *)` |
| 802697DC | 500 | near miss 50-90% | `EX6DManager::FindLevels(void)` |
| 80269A0C | 256 | near miss 50-90% | `EX6DManager::CheckDeactivation(float)` |
| 80269C0C | 600 | near miss 50-90% | `EX6DManager::SatisfyConstraints(float)` |
| 8026A198 | 168 | near miss 50-90% | `EXCloth2Base::CreateObject(void)` |
| 8026A240 | 180 | near miss 50-90% | `EXCloth2::CreateObject(void)` |
| 8026A380 | 556 | near miss under 50% | `EXPParticle::QuickUpdatePosition(void)` |
| 8026A730 | 468 | near miss 50-90% | `EXPClothCollisionConstraint::SatisfyConstraints(void)` |
| 8026A904 | 304 | near miss 90%+ | `EXPCloth::EXPCloth(void)` |
| 8026AB14 | 532 | near miss 50-90% | `EXPCloth::ScoreEdges(long, long, EXVector &) const` |
| 8026AD28 | 472 | no usable source yet | `EXPCloth::InitialiseExtraEdges(EXGeoEntity *)` |
| 8026AF00 | 2752 | no usable source yet | `EXPCloth::Initialise(EXGeoEntity *, unsigned char)` |
| 8026B9C8 | 1608 | no usable source yet | `EXPCloth::SyncWithVerts(EXGeoBaseEntity *, EXGDiData *, signed char)` |
| 8026C0A0 | 528 | near miss 50-90% | `EXPCloth::KeepAllVertsAway(unsigned long, EXMatrix &)` |
| 8026C2B0 | 2728 | near miss under 50% | `EXPCloth::VerletUpdate(float)` |
| 8026CF84 | 400 | near miss 50-90% | `EXPCloth::SetWind(EXVector)` |
| 8026D218 | 956 | near miss 50-90% | `EXPCloth::DoCollision(EXGeoEntity *, EXCScoop_FaceData *)` |
| 8026D5D4 | 1864 | no usable source yet | `EXPCloth::DoReset(EXGeoEntity *, float, EXMatrix &)` |
| 8026DD1C | 352 | near miss 50-90% | `EXPCloth::DoClothCollision(EXItem *, EXCollisionType *, unsigned long, EXGeoBaseEntity *, EXGDiData *)` |
| 8026DE7C | 188 | near miss 50-90% | `EXPCloth::DoClothCollision(EXCollisionType *, unsigned long)` |
| 8026DF38 | 108 | near miss 90%+ | `EXPAttachedClothWS::EXPAttachedClothWS(void)` |
| 8026DFA4 | 220 | near miss 50-90% | `EXPAttachedClothWS::GetEntity(EXGeoBaseEntity *&, EXGDiData *&)` |
| 8026E080 | 908 | near miss 50-90% | `EXPAttachedClothWS::Initialise(unsigned long, unsigned char)` |
| 8026E41C | 2232 | near miss under 50% | `EXPAttachedClothWS::Syncronise(void)` |
| 8026ECD4 | 2080 | near miss under 50% | `EXPAttachedClothWS::PauseSync(void)` |
| 8026F4F4 | 104 | near miss 50-90% | `EXPAttachedClothWS::DoCollision(EXItemPhysics *, EXCScoop_FaceData *)` |
| 8026F55C | 2848 | no usable source yet | `EXPAttachedClothWS::SyncWithVerts(EXGeoBaseEntity *, EXGDiData *)` |
| 8027007C | 500 | near miss 50-90% | `EXPAttachedClothWS::ResetClothLengths(EXGeoEntity *, float)` |
| 802704D0 | 172 | near miss 50-90% | `EX6DWheelInfo::EX6DWheelInfo(void)` |
| 80270734 | 444 | near miss 50-90% | `EX6DWheel::Syncornise(void)` |
| 802708F0 | 300 | near miss 50-90% | `EX6DWheel::SetUpAndForwards(EXVector &, EXVector &, float)` |
| 80270B0C | 1100 | near miss 50-90% | `EX6DVehicle::Initialise(EXGeoBaseEntity *, EX6DVehicleInfo &, EX6DWheelInfo *)` |
| 80270F58 | 344 | near miss 90%+ | `EX6DVehicle::ResetInfo(EX6DVehicleInfo &, EX6DWheelInfo *)` |
| 802710B0 | 1588 | near miss under 50% | `EX6DVehicle::UpdateMovement(float)` |
| 802716E4 | 732 | near miss 50-90% | `EX6DVehicle::HandleAcceleration(float)` |
| 802719C0 | 9080 | near miss under 50% | `EX6DVehicle::SatisfyWorldCollision(EX6DWorldCollisionInfo &, float)` |
| 80273D44 | 616 | near miss under 50% | `EXPlane::EXPlane(EXVector &, EXVector &, EXVector &)` |
| 80273FAC | 292 | near miss 50-90% | `EXPlane::EXPlane(EXVector &, EXVector &)` |
| 80274138 | 208 | near miss 50-90% | `EXQuaternion::SetRotation(EXAngleAxis &)` |
| 80274208 | 772 | near miss under 50% | `EXQuaternion::SetRotation(EXMatrix &)` |
| 8027450C | 400 | near miss under 50% | `EXQuaternion::GetRotation(EXAngleAxis &) const` |
| 8027469C | 592 | near miss under 50% | `EXQuaternion::GetRotation(EXMatrix &) const` |
| 80274A10 | 772 | near miss under 50% | `EXQuaternion::MakeQuaternion(EXVector, EXVector)` |
| 80274DA0 | 44 | library or unnamed, not attempted | `fn_80274DA0` |
| 80274DCC | 44 | library or unnamed, not attempted | `fn_80274DCC` |
| 80274E80 | 232 | near miss 50-90% | `EXTexSwapInfo::SetSwap(unsigned long, unsigned long, unsigned long)` |
| 80274F68 | 232 | near miss 50-90% | `EXTexSwapInfo::SetSwap(unsigned long, EXGeoFile *, unsigned long)` |
| 80275050 | 232 | near miss 50-90% | `EXTexSwapInfo::SetSwap(unsigned long, EXTexture *)` |
| 80275270 | 380 | near miss 50-90% | `EXTexSwapInfo::SwappedTexture(EXTexture *)` |
| 802753EC | 504 | near miss 90%+ | `EXRenderInfo::Merge(EXRenderInfo &, EXRenderInfo &, EXRenderInfo &)` |
| 802755E4 | 196 | near miss under 50% | `EXBaseRenderEnv::EXBaseRenderEnv(void)` |
| 802756DC | 1024 | near miss 50-90% | `EXBaseRenderEnv::SetRenderInfo(EXRenderInfo &)` |
| 80275B2C | 252 | near miss 50-90% | `EXBaseRenderEnv::Update(void)` |
| 80275C28 | 316 | library or unnamed, not attempted | `fn_80275C28` |
| 80275D68 | 44 | library or unnamed, not attempted | `fn_80275D68` |
| 80275D94 | 84 | near miss 50-90% | `EXScratchPad::Claim(unsigned long)` |
| 80275E10 | 48 | library or unnamed, not attempted | `fn_80275E10` |
| 80275E40 | 44 | library or unnamed, not attempted | `fn_80275E40` |
| 802763C4 | 540 | near miss under 50% | `EXSoundListener::UpdatePosition(EXVector &, EXVector &, EXMatrix &)` |
| 802768DC | 116 | near miss 50-90% | `EXBaseSoundManager::RemoveListener(EXSoundListener *)` |
| 80276950 | 76 | near miss 50-90% | `EXBaseSoundManager::SfxRemoveAll(signed char)` |
| 80276A00 | 116 | near miss 50-90% | `EXBaseSoundManager::SoundDetails(unsigned long) const` |
| 80276C78 | 304 | near miss 90%+ | `EXBaseSoundManager::SfxIsValidRange(EXVector &, float)` |
| 80276DA8 | 216 | near miss 50-90% | `EXBaseSoundManager::BuildSoundFileList(void)` |
| 80276E80 | 248 | near miss 90%+ | `EXBaseSoundManager::GetXFileFromHash(XFileHandle *, unsigned long, long) const` |
| 80276F78 | 284 | near miss 50-90% | `EXBaseSoundManager::EXBaseSoundManager(void)` |
| 80277094 | 264 | no usable source yet | `EXBaseSoundManager::~EXBaseSoundManager(void)` |
| 8027719C | 388 | near miss 90%+ | `EXBaseSoundManager::Update(void)` |
| 802773B8 | 276 | near miss 90%+ | `EXBaseSoundManager::_StartSound(unsigned long, EXVector &, float, float, long, long)` |
| 802774FC | 200 | near miss 90%+ | `EXBaseSoundManager::_StartSound(unsigned long, EXVector &, long, long)` |
| 802775C4 | 496 | near miss 50-90% | `EXSoundHandle::UpdateTrackingSound(EXVector &)` |
| 80277CF8 | 204 | near miss 50-90% | `EXBaseSoundManager::StartMusic(unsigned long, long, long, signed char, signed char, signed char, signed char)` |
| 80277DC4 | 240 | near miss under 50% | `EXBaseSoundManager::SfxIsPlaying(EXSoundHandle *) const` |
| 80277EB8 | 216 | near miss 90%+ | `EXBaseSoundManager::SendCommandBlock(int)` |
| 80278188 | 252 | near miss 90%+ | `EXBaseSoundManager::Start3D(long, EXVector &, void *, long, long, long, long)` |
| 802782C4 | 84 | near miss 90%+ | `EXBaseSoundManager::SetVolumeOverRide(EXSoundHandle *, long)` |
| 80278318 | 80 | near miss 50-90% | `EXBaseSoundManager::SetPitchOverRide(EXSoundHandle *, long)` |
| 802784C4 | 252 | near miss 50-90% | `EXBaseSoundManager::CommandUpdate(unsigned long)` |
| 8027892C | 88 | near miss 90%+ | `EXBaseSoundManager::SFXAddToRequestedList(long, void *)` |
| 802789F4 | 32 | near miss 50-90% | `EXBaseSoundManager::GetFileStatus(int) const` |
| 80278A18 | 104 | library or unnamed, not attempted | `fn_80278A18` |
| 80278A80 | 44 | library or unnamed, not attempted | `fn_80278A80` |
| 80278C2C | 80 | library or unnamed, not attempted | `fn_80278C2C` |
| 80278C7C | 44 | library or unnamed, not attempted | `fn_80278C7C` |
| 80278CA8 | 44 | near miss 50-90% | `EXBaseStats::EXBaseStats(void)` |
| 80278D08 | 68 | no usable source yet | `EXBaseStats::FrameUpdate(signed char)` |
| 80278D4C | 216 | near miss 50-90% | `EXHistogram::EXHistogram(long *)` |
| 80278E24 | 104 | near miss 50-90% | `EXHistogram::Reset(void)` |
| 802790BC | 108 | library or unnamed, not attempted | `fn_802790BC` |
| 80279128 | 44 | library or unnamed, not attempted | `fn_80279128` |
| 80279154 | 36 | near miss 50-90% | `Wcslen(unsigned short *)` |
| 80279218 | 44 | near miss under 50% | `Wcsncpy(unsigned short *, unsigned char *, unsigned long)` |
| 80279244 | 60 | near miss 50-90% | `Wcschr(unsigned short *, unsigned short)` |
| 80279280 | 228 | near miss 50-90% | `Wcsstr(unsigned short *, unsigned short *)` |
| 80279374 | 56 | near miss 50-90% | `Write_Multi_Char(unsigned short *, unsigned short, unsigned long, unsigned long)` |
| 802793AC | 64 | near miss under 50% | `Write_String(unsigned short *, unsigned short *, unsigned long, unsigned long)` |
| 802793EC | 2880 | no usable source yet | `WOutput(unsigned short *, unsigned short *, __va_list_tag *)` |
| 80279F2C | 56 | near miss 50-90% | `WVsprintf(unsigned short *, unsigned short *, __va_list_tag *)` |
| 80279F64 | 92 | near miss 50-90% | `EXString::Debug_AllocCallbackFunc(void *, EXMcmds)` |
| 8027A064 | 104 | near miss 50-90% | `EXString::GetBuffer(unsigned short)` |
| 8027A2E4 | 96 | no usable source yet | `operator+(char *, EXString &)` |
| 8027A344 | 104 | no usable source yet | `operator+(EXString &, char *)` |
| 8027A444 | 112 | near miss 90%+ | `EXString::ToUpper(void)` |
| 8027A4B4 | 264 | near miss 50-90% | `EXString::AllocMem(unsigned short, signed char)` |
| 8027A5BC | 280 | near miss 50-90% | `EXString::ReallocMem(unsigned short)` |
| 8027A74C | 152 | near miss 90%+ | `EXString::MakeUnique(void)` |
| 8027A7F8 | 372 | near miss 50-90% | `EXString::Tokenise(EXStringArray &, EXString &, signed char) const` |
| 8027A96C | 1732 | no usable source yet | `EXString::Format(char *,...)` |
| 8027B030 | 40 | library or unnamed, not attempted | `fn_8027B030` |
| 8027B058 | 76 | library or unnamed, not attempted | `fn_8027B058` |
| 8027B15C | 332 | near miss 50-90% | `EXStringArray::SetSize(int, int)` |
| 8027B8A4 | 508 | near miss 50-90% | `EXSwooshSysMgr::Update(void)` |
| 8027BAA0 | 552 | near miss 90%+ | `EXSwooshSysMgr::Draw(void)` |
| 8027BDE0 | 116 | near miss 50-90% | `EXBaseSwooshSys::GetHashEntry(unsigned long)` |
| 8027BE8C | 1008 | no usable source yet | `EXBaseSwooshSys::Create(EXGeoFile *, unsigned long, long, signed char, long)` |
| 8027C2D4 | 256 | near miss 50-90% | `EXBaseSwooshSys::Update(EXSwooshSysMgr *)` |
| 8027C594 | 736 | near miss 50-90% | `EXBaseSwooshSys::UpdateVoosh(void)` |
| 8027C874 | 2828 | no usable source yet | `EXBaseSwooshSys::UpdateSwoosh(void)` |
| 8027D3C0 | 4 | library or unnamed, not attempted | `fn_8027D3C0` |
| 8027D3D0 | 44 | library or unnamed, not attempted | `fn_8027D3D0` |
| 8027D3FC | 92 | near miss 50-90% | `EXBaseTexture::EXBaseTexture(void)` |
| 8027D48C | 292 | near miss 50-90% | `EXBaseTexture::SetScrollRate(float, float)` |
| 8027D5D0 | 152 | near miss 90%+ | `EXBaseTexture::ResetScrollRate(void)` |
| 8027D680 | 232 | near miss under 50% | `EXBaseTexture::RestartAnimation(unsigned char)` |
| 8027D78C | 104 | near miss 50-90% | `EXBaseTexture::UpdatePtrs(EXGeoTextureHeader *, signed char)` |
| 8027D7F4 | 288 | near miss 50-90% | `EXTextureArray::Init(unsigned long)` |
| 8027D914 | 240 | near miss 50-90% | `EXTextureArray::Release(void)` |
| 8027DA04 | 484 | near miss 50-90% | `EXTextureArray::InitBlockUse(void)` |
| 8027DBE8 | 656 | near miss 50-90% | `EXTextureArray::NewTexture(void)` |
| 8027DE78 | 148 | no usable source yet | `EXTextureArray::DeleteTexture(unsigned long)` |
| 8027DF0C | 104 | near miss 50-90% | `EXTextureArray::FindTextureIndex(EXTexture *) const` |
| 8027DFA8 | 352 | near miss 50-90% | `EXVector::GenerateOrthonormalBasis(EXVector &, EXVector &, EXVector &, signed char)` |
| 8027E108 | 928 | near miss 50-90% | `EXTriangle::MinPointSquared(EXVector &, float &, float &) const` |
| 8027E5F4 | 216 | near miss 50-90% | `EXWatcher::AddSectionFunc(char *, unsigned long)` |
| 8027E7AC | 140 | near miss 90%+ | `EXWatcher::EnableItemEdit(unsigned long, signed char)` |
| 8027E838 | 148 | near miss 90%+ | `EXWatcher::EnableItemEdit(unsigned long, ex::EXVar32 &, ex::EXVar32 &, ex::EXVar32 &, signed char)` |
| 8027E978 | 372 | near miss 50-90% | `EXWatcher::RestoreItemValue(unsigned long)` |
| 8027EAEC | 276 | near miss 90%+ | `EXWidget::SetUVs(unsigned long, unsigned long &)` |
| 8027EC00 | 40 | library or unnamed, not attempted | `fn_8027EC00` |
| 8027EC78 | 292 | near miss 50-90% | `EXWidget::EXWidget(EXBaseWnd *, unsigned long, unsigned long, EXSprite2D *, unsigned short)` |
| 8027EF70 | 924 | near miss under 50% | `EXWidget::SendMsg(unsigned long, long, long, long, long)` |
| 8027F30C | 300 | near miss 50-90% | `EXWidgetText::EXWidgetText(EXBaseWnd *, unsigned long, char *, unsigned long, unsigned long, ex::XRGBA &)` |
| 8027F438 | 232 | no usable source yet | `EXWidgetText::FitInToRect(EXRect &) const` |
| 8027F520 | 148 | near miss 50-90% | `EXWidgetText::SetCaption(char *)` |
| 8027F690 | 440 | near miss 90%+ | `EXWidgetText::SendMsg(unsigned long, long, long, long, long)` |
| 8027F960 | 532 | near miss 50-90% | `EXWidgetWindow::HitTest(EXPoint &)` |
| 8027FB74 | 1528 | near miss 50-90% | `EXWidgetWindow::SetRect(EXRect &)` |
| 80280208 | 400 | near miss 50-90% | `EXWidgetWindow::Draw(void)` |
| 80280398 | 768 | no usable source yet | `EXWidgetWindow::SendMsg(unsigned long, long, long, long, long)` |
| 802806F4 | 204 | no usable source yet | `EXWidgetButton::SetState(signed char, signed char)` |
| 802807C0 | 400 | no usable source yet | `EXWidgetButton::SendMsg(unsigned long, long, long, long, long)` |
| 802809A8 | 156 | near miss 90%+ | `EXWidgetCheckBox::SetState(signed char, signed char)` |
| 80280B10 | 760 | near miss 50-90% | `EXWidgetScroll::SetTracker(void)` |
| 80280E08 | 440 | near miss 50-90% | `EXWidgetScroll::EXWidgetScroll(EXBaseWnd *, unsigned long, signed char, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)` |
| 80281040 | 916 | near miss 50-90% | `EXWidgetScroll::SetRect(EXRect &)` |
| 80281420 | 684 | no usable source yet | `EXWidgetScroll::ThumbTrack(EXPoint &)` |
| 802816CC | 248 | near miss 90%+ | `EXWidgetScroll::SetTrack(long, signed char, signed char)` |
| 80281844 | 1512 | near miss 50-90% | `EXWidgetScroll::SendMsg(unsigned long, long, long, long, long)` |
| 80281E2C | 1028 | near miss 50-90% | `EXWidgetListBox::RecalculateContents(long, long)` |
| 8028225C | 524 | near miss under 50% | `EXWidgetListBox::BroadcastMsg2Contents(unsigned long, long, long, long, long, signed char)` |
| 80282468 | 348 | near miss 50-90% | `EXWidgetListBox::EXWidgetListBox(EXBaseWnd *, unsigned long, signed char, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)` |
| 802825C4 | 328 | no usable source yet | `EXWidgetListBox::~EXWidgetListBox(void)` |
| 80282850 | 648 | near miss 50-90% | `EXWidgetListBox::SetRect(EXRect &)` |
| 80282AD8 | 532 | near miss 50-90% | `EXWidgetListBox::Draw(void)` |
| 80282CEC | 328 | near miss under 50% | `EXWidgetListBox::AddItem(EXWidget *, void *)` |
| 80282EBC | 328 | near miss 90%+ | `EXWidgetListBox::SetCurSel(long, signed char)` |
| 802830C4 | 1120 | near miss 50-90% | `EXWidgetListBox::SendMsg(unsigned long, long, long, long, long)` |
| 80283524 | 32 | library or unnamed, not attempted | `fn_80283524` |
| 802835BC | 768 | no usable source yet | `EXWidgetPage::FocusChange(unsigned long)` |
| 802838BC | 284 | near miss 50-90% | `EXWidgetPage::EXWidgetPage(EXBaseWnd *, unsigned long, unsigned short)` |
| 80283BCC | 232 | near miss 50-90% | `EXWidgetPage::Move(EXPoint &)` |
| 80283F0C | 156 | near miss 50-90% | `EXWidgetPage::SetMouseInput(signed char, signed char, EXPoint &)` |
| 80283FA8 | 936 | near miss 50-90% | `EXWidgetPage::Update(float, signed char)` |
| 80284350 | 984 | near miss 50-90% | `EXWidgetPage::SendMsg(unsigned long, unsigned long, long, long, long, long)` |
| 80284728 | 84 | library or unnamed, not attempted | `fn_80284728` |
| 802848B4 | 10556 | library or unnamed, not attempted | `fn_802848B4` |
| 80287240 | 68 | near miss 50-90% | `EXWidget::SetRect(long, long, long, long)` |
| 80287284 | 48 | no usable source yet | `EXWidget::GetRect(void) const` |
| 8028734C | 56 | near miss 50-90% | `EXWidgetText::SetTextScale(float)` |
| 8028746C | 68 | near miss 50-90% | `EXWidgetWindow::SetRect(long, long, long, long)` |
| 802874F0 | 60 | near miss 50-90% | `EXWidgetWindow::SetTextScale(float)` |
| 802875F4 | 96 | near miss 90%+ | `EXWidgetButton::~EXWidgetButton(void)` |
| 8028765C | 96 | near miss 90%+ | `EXWidgetCheckBox::~EXWidgetCheckBox(void)` |
| 802876C4 | 244 | no usable source yet | `EXWidgetScroll::~EXWidgetScroll(void)` |
| 802877D0 | 160 | near miss 50-90% | `EXWidgetScroll::Move(EXPoint &)` |
| 80287870 | 68 | near miss 50-90% | `EXWidgetScroll::SetRect(long, long, long, long)` |
| 80287914 | 60 | near miss 50-90% | `EXWidgetScroll::SetTextScale(float)` |
| 802879DC | 68 | near miss 50-90% | `EXWidgetListBox::SetRect(long, long, long, long)` |
| 80287B44 | 68 | near miss 50-90% | `EXWidgetPage::SetRect(long, long, long, long)` |
| 80287B88 | 44 | library or unnamed, not attempted | `fn_80287B88` |
| 80287BB4 | 780 | near miss under 50% | `EXBaseWnd::EXBaseWnd(void)` |
| 8028801C | 252 | near miss 50-90% | `EXBaseWnd::SetRect(EXRect &)` |
| 80288118 | 148 | near miss 50-90% | `EXBaseWnd::AddChild(EXWnd *)` |
| 802882F4 | 384 | near miss under 50% | `EXBaseWnd::CalcPrimRects(void)` |
| 80288680 | 280 | near miss 50-90% | `EXBaseWnd::DrawWindow(void)` |
| 802887D8 | 208 | near miss 90%+ | `EXBaseWnd::ContainsPrimPoint(EXPoint &)` |
| 80289014 | 136 | near miss 50-90% | `EXBaseWnd::DbgClear(void)` |
| 8028909C | 104 | near miss 50-90% | `EXBaseWnd::SetDbgPos(unsigned short, unsigned short)` |
| 80289104 | 752 | no usable source yet | `EXBaseWnd::DbgPrint(char *,...)` |
| 80289488 | 476 | near miss 50-90% | `EXBaseWnd::CreateDbgMem(void)` |
| 80289724 | 220 | near miss 50-90% | `EXBaseWnd::ClearSprite2DData(void)` |
| 8028994C | 480 | no usable source yet | `EXBaseWnd::FontTextSize(char *, float) const` |
| 80289B2C | 488 | no usable source yet | `EXBaseWnd::FontTextSize(unsigned short *, float) const` |
| 80289D14 | 212 | no usable source yet | `EXBaseWnd::FontTextSize(char *, EXRect &, float) const` |
| 80289DE8 | 212 | no usable source yet | `EXBaseWnd::FontTextSize(unsigned short *, EXRect &, float) const` |
| 80289EBC | 300 | no usable source yet | `EXBaseWnd::FontCharSize(char, float) const` |
| 80289FE8 | 304 | no usable source yet | `EXBaseWnd::FontCharSize(unsigned short, float) const` |
| 8028A118 | 708 | near miss 50-90% | `EXBaseWnd::CalculateAlignment(unsigned long, EXRect &, EXStringInfo *, EXW::TextAlign, float) const` |
| 8028A3DC | 1804 | near miss under 50% | `EXBaseWnd::GetStringProperties(char *, EXRect &, EXStringInfo *, EXW::TextAlign, float) const` |
| 8028AAE8 | 1820 | near miss 50-90% | `EXBaseWnd::GetStringProperties(unsigned short *, EXRect &, EXStringInfo *, EXW::TextAlign, float) const` |
| 8028B204 | 360 | near miss 50-90% | `EXBaseWnd::FontPrint(char *, EXRect &, float, EXW::TextAlign, signed char, EXStringInfo *)` |
| 8028B36C | 712 | near miss 50-90% | `EXBaseWnd::RenderFont(char *, EXLineInfo &, unsigned short, float)` |
| 8028B634 | 816 | near miss 50-90% | `EXBaseWnd::RenderFont(unsigned short *, EXLineInfo &, unsigned short, float)` |
| 8028B964 | 396 | near miss 50-90% | `EXBaseWnd::FontPrint(unsigned short, unsigned short, unsigned short *, float, EXW::TextAlign, signed char, EXStringInfo *)` |
| 8028BAF0 | 744 | no usable source yet | `EXBaseWnd::FontPrint(unsigned short, unsigned short, unsigned short, float, EXW::TextAlign, signed char)` |
| 8028BF34 | 104 | near miss 50-90% | `EXWString::GetBuffer(unsigned short)` |
| 8028C224 | 168 | no usable source yet | `operator+(EXWString &, EXWString &)` |
| 8028C3B8 | 272 | near miss 90%+ | `EXWString::AllocMem(unsigned short, signed char)` |
| 8028C4C8 | 292 | near miss 90%+ | `EXWString::ReallocMem(unsigned short)` |
| 8028C644 | 32 | near miss 50-90% | `EXWString::IncRefCount(void)` |
| 8028C678 | 1720 | no usable source yet | `EXWString::Format(unsigned short *,...)` |
| 8028CD9C | 188 | near miss 50-90% | `GCX_Set_Language_At_Init(void)` |
| 8028CF60 | 996 | near miss 50-90% | `GC_Mem_Stats(void)` |
| 8028D3A4 | 976 | no usable source yet | `EXApp::MainUpdate(void)` |
| 8028D774 | 308 | library or unnamed, not attempted | `main` |
| 8028D8A8 | 92 | library or unnamed, not attempted | `fn_8028D8A8` |
| 8028D904 | 44 | library or unnamed, not attempted | `fn_8028D904` |
| 8028D948 | 436 | near miss 50-90% | `GC_SFXCalculate3D(psiSFX *)` |
| 8028DBC8 | 288 | near miss 50-90% | `EXAudio::psiSFXSetupListener(SFXPoint3 *, SFXPoint3 *, SFXPoint3 *, SFXPoint3 *, SFXPoint3 *)` |
| 8028DD74 | 172 | near miss 90%+ | `EXAudio::psiLoadSoundBank(XFileHandle *, unsigned long)` |
| 8028DEE8 | 260 | near miss 90%+ | `EXAudio::psiRequestVoiceHandle(SampleHeaderData *, long)` |
| 8028E09C | 100 | library or unnamed, not attempted | `fn_8028E09C` |
| 8028E258 | 88 | library or unnamed, not attempted | `fn_8028E258` |
| 8028E2B0 | 716 | near miss 50-90% | `EXAudio::psiUpdateSound(psiSFX *)` |
| 8028E85C | 156 | near miss under 50% | `Init_Streams(void)` |
| 8028E8F8 | 460 | near miss 50-90% | `psiStreamCreatePlaybackBuffer(long, long, long, long, long)` |
| 8028EB74 | 164 | near miss 90%+ | `psiStreamPlay(long, long)` |
| 8028ED78 | 148 | near miss 50-90% | `psiSetStreamFrequency(long, long)` |
| 8028EE0C | 232 | near miss 50-90% | `psiStreamMemCpy(long, long, char *, long, long)` |
| 8028EEFC | 108 | near miss 50-90% | `psiStreamGetPlayPos(long)` |
| 8028EF68 | 76 | no usable source yet | `EXAudio::psiSFXGetTimer(void)` |
| 8028EFFC | 132 | near miss 50-90% | `AsyncReadFile(XFileHandle *, char *, unsigned long, unsigned long)` |
| 8028F0CC | 400 | near miss 50-90% | `MXBoundsBox::_ApplyXForm(EXMaths::mat_44 &)` |
| 8028F370 | 824 | near miss under 50% | `MXBoundsBox::_Intersect(EXMaths::vec_xyzw &, EXMaths::vec_xyzw &) const` |
| 8028F72C | 604 | not attempted | `GC_Setup_Camera(EXVector &, EXVector, EXVector, float, float, EXMatrix &)` |
| 8028F9D4 | 704 | near miss 50-90% | `GC_Setup_Camera_PCL(EXVector &, EXVector &, EXVector &, EXVector &)` |
| 8028FC94 | 4068 | no usable source yet | `EXCamera::UpdateDisplay(unsigned int)` |
| 80290CFC | 196 | near miss 50-90% | `EXProjector::UpdateDisplay(unsigned int)` |
| 80290DC4 | 4 | library or unnamed, not attempted | `fn_80290DC4` |
| 80290DC8 | 44 | library or unnamed, not attempted | `fn_80290DC8` |
| 80290F10 | 124 | no usable source yet | `EXClusterArray::RemoveAll(void)` |
| 80290FFC | 1232 | no usable source yet | `Create_Collision(EXGeoEntity *, EXGDiData *, gc_sg_aabb_enum)` |
| 802914CC | 976 | no usable source yet | `Add_New_Collision(EXTriangle &, EXMatrix &, EXCScoop_FaceData **, EXCScoop_EntityInfo &, unsigned long, unsigned long, unsigned short, unsigned long, unsigned long *, void **)` |
| 8029189C | 3452 | no usable source yet | `EXCollisionScoopTemp::DoCollisionPlatform(EXCScoop_EntityInfo &)` |
| 80292760 | 352 | near miss 90%+ | `EXGeoEntity_FaceRef::GetTextureColourV(void) const` |
| 802928C0 | 1656 | near miss 50-90% | `EXGeoEntity_FaceRef::GetFaceVertexColourV(EXVector &) const` |
| 80292F38 | 316 | near miss under 50% | `EXGeoEntity_FaceRef::GetFaceColourV(unsigned long, EXVector &) const` |
| 802930A4 | 276 | no usable source yet | `EXGeoEntity_FaceRef::GetFaceVertexInfo(EXFixedArray<EXVector, 3> &, EXFixedArray<EXVector2, 3> &) const` |
| 802931B8 | 72 | library or unnamed, not attempted | `fn_802931B8` |
| 80293200 | 44 | library or unnamed, not attempted | `fn_80293200` |
| 802932C0 | 120 | near miss 50-90% | `EXDisplay::OpenDefault(void)` |
| 802933B0 | 1728 | no usable source yet | `EXDisplay::UpdateTransforms(void)` |
| 80293AB4 | 228 | no usable source yet | `EXDisplay::EndDraw(void)` |
| 80293CC4 | 220 | near miss 90%+ | `EXDisplay::InitDebugFont(void)` |
| 80293DA0 | 488 | near miss under 50% | `EXDisplay::RenderDebugChar(unsigned char, EXVector &, ex::RGBA &)` |
| 80293F88 | 160 | near miss 50-90% | `EXDisplay::CullBox(float *, EXMaths::mat_44 &)` |
| 80294028 | 560 | near miss 50-90% | `EXDisplay::CullSphere(EXBoundsSphere &, EXMaths::mat_44 &)` |
| 80294258 | 4 | library or unnamed, not attempted | `fn_80294258` |
| 80294268 | 44 | library or unnamed, not attempted | `fn_80294268` |
| 80294324 | 84 | no usable source yet | `GCResSqrtf(float)` |
| 80294378 | 88 | no usable source yet | `GCSqrtf(float)` |
| 802943D0 | 380 | near miss under 50% | `Cephes_Sinf(float)` |
| 8029454C | 372 | near miss 50-90% | `Cephes_Cosf(float)` |
| 80294838 | 176 | near miss 90%+ | `GCFileManager::FileOpen(AsyncFileData *)` |
| 80294958 | 64 | library or unnamed, not attempted | `fn_80294958` |
| 80294BF8 | 64 | library or unnamed, not attempted | `fn_80294BF8` |
| 80294C50 | 44 | library or unnamed, not attempted | `fn_80294C50` |
| 80294D0C | 1212 | near miss under 50% | `EXGamePad::Update(void)` |
| 8029538C | 140 | near miss 50-90% | `EXGamePad::RumbleUpdate(unsigned char)` |
| 8029553C | 2836 | no usable source yet | `EXGeoBaseAnim::DecompressData(unsigned char *, long, long, ex::EXBit128 &, ex::EXBit128 &, EXMaths::vec_xyzw *, EXMaths::vec_xyzw *, EXAnimStreamInfo &, signed char) const` |
| 80296050 | 4936 | no usable source yet | `EXGeoBaseAnim::DecompressData(unsigned char *, long, float, ex::EXBit128 &, ex::EXBit128 &, EXMaths::vec_xyzw *, EXMaths::vec_xyzw *, EXAnimStreamInfo &, signed char) const` |
| 80297398 | 1428 | near miss under 50% | `EXGeoBaseAnim::DecompressMorphData(unsigned char *, long, long, ex::EXBit128 &, float *, EXAnimStreamInfo &, signed char) const` |
| 80297B48 | 160 | near miss 50-90% | `Geo_Get_SFlags(EXGeoEntity_TriStrip &, char *)` |
| 80297BE8 | 392 | near miss 50-90% | `cl_strips_count::Display_Strip_Info(void)` |
| 80297E0C | 528 | no usable source yet | `EXGeoEntity::GetVertexBuffer(EXGDiData *, signed char)` |
| 8029817C | 6712 | no usable source yet | `Test_Draw_New(void *, gxp_entity *, float *, float *, void *, void *, void *, void *, unsigned short)` |
| 80299BB4 | 400 | near miss 50-90% | `EXGeoEntity::BuildTextureRemap(EXGeoHeader *, EXGDiData *)` |
| 80299DF4 | 756 | near miss 50-90% | `EXGeoEntity::Compute_Lightset(EXGDiData *, unsigned short, unsigned short, float, unsigned long)` |
| 8029A0E8 | 436 | near miss 50-90% | `EXGeoEntity::Blend_VertexSets(EXGDiData *, unsigned long)` |
| 8029A29C | 180 | near miss 90%+ | `Entity_Draw_Delayed(void *, float *, float *)` |
| 8029A350 | 100 | near miss 90%+ | `Convert_Mat(EXMatrix &, float (*)[3])` |
| 8029A3B4 | 5492 | no usable source yet | `EXGeoEntity::Draw(EXGDiData *, unsigned long)` |
| 8029B9C4 | 72 | near miss 50-90% | `EXGeoEntity::XtraData(unsigned char) const` |
| 8029BA0C | 2944 | no usable source yet | `EXGeoEntity::GetRandomVertexArray(EXGeoEntity_Info *, EXVector *, int, unsigned long)` |
| 8029C58C | 1312 | near miss under 50% | `EXGeoEntity::GetFaceNormalsBuffer(EXGDiData *)` |
| 8029CAAC | 1960 | no usable source yet | `EXGeoEntity::DoShadowCast(EXShadowTemp &)` |
| 8029D254 | 1812 | near miss under 50% | `EXGeoEntity::_DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long)` |
| 8029D968 | 324 | near miss under 50% | `EXGeoEntity::DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long)` |
| 8029DB10 | 2412 | no usable source yet | `EXItemRender_SkinAnim::ApplySkin(signed char)` |
| 8029E47C | 152 | library or unnamed, not attempted | `fn_8029E47C` |
| 8029E520 | 44 | library or unnamed, not attempted | `fn_8029E520` |
| 8029E54C | 72 | near miss 50-90% | `EXItemRender_SkinAnim::TempMtxArray(long) const` |
| 8029E660 | 208 | library or unnamed, not attempted | `_initalize_heap_memory` |
| 8029E7E8 | 264 | no usable source yet | `EXMaths::mat_44::transpose(void) const` |
| 8029E9F4 | 2160 | no usable source yet | `EXMaths::mat_44::inverse(void) const` |
| 8029F264 | 640 | no usable source yet | `EXMaths::mat_44::inverse3(void) const` |
| 8029F4E4 | 360 | no usable source yet | `EXMaths::mat_44::fastinverse(void) const` |
| 8029F64C | 224 | near miss under 50% | `EXMaths::mat_44::set_rotate_quat(EXMaths::vec_xyzw &)` |
| 8029F72C | 228 | near miss 50-90% | `EXMaths::mat_44::set_rotate_axis(EXMaths::vec_xyzw &)` |
| 8029F810 | 1616 | near miss under 50% | `EXMaths::mat_44::set_rotate(EXMaths::vec_xyzw &, unsigned char)` |
| 8029FE60 | 128 | near miss 50-90% | `MC_Alloc_Buffer(unsigned long)` |
| 8029FFD0 | 116 | near miss 50-90% | `MC_Use_Cache(unsigned char *, unsigned char)` |
| 802A0044 | 468 | near miss 50-90% | `Convert_MC_msg(unsigned long, char **)` |
| 802A0218 | 604 | no usable source yet | `EXMemCard::Display_Dialog(void)` |
| 802A06E0 | 100 | near miss 50-90% | `EXMemCard::CardChanged(signed char &)` |
| 802A0744 | 336 | near miss 50-90% | `EXMemCard::CheckSavePossible(unsigned long)` |
| 802A0894 | 496 | near miss 50-90% | `EXMemCard::SavesPresent(unsigned char &, unsigned long)` |
| 802A0A84 | 400 | near miss 50-90% | `EXMemCard::Save(unsigned char, void *, unsigned long)` |
| 802A0E98 | 276 | near miss 50-90% | `Create_SinCos_Tbl(void)` |
| 802A0FAC | 1232 | no usable source yet | `EXParticleSys::Create_Quad_Particles(float *, void *, bool, bool)` |
| 802A147C | 980 | near miss under 50% | `EXParticleSys::Create_Quad_Particles_MT(float *, void *, pcl_sorted *, bool)` |
| 802A19AC | 396 | near miss 50-90% | `GC_Pcl_Render(gxp_entity *)` |
| 802A1B38 | 1124 | no usable source yet | `Create_Game_Mtx(float (*)[3], bool, bool, bool, EXVector &, bool, EXVector &)` |
| 802A1F9C | 260 | near miss 50-90% | `EXParticleSys::Sort_MultiTexPcl(void *, unsigned long, unsigned long)` |
| 802A20A0 | 1120 | no usable source yet | `EXParticleSys::Draw(unsigned long)` |
| 802A2500 | 2704 | near miss 50-90% | `EXParticleSys::DrawEntityParticles(EXGeoHeader *)` |
| 802A2F9C | 860 | near miss under 50% | `EXPVarClothEdge::SatisfyConstraints(void)` |
| 802A32F8 | 668 | no usable source yet | `EXPParticle::KeepAwayFromCapsules(EXCollisionType *, unsigned short)` |
| 802A3594 | 296 | near miss 50-90% | `EXPParticle::KeepAwayFromSpheres(EXCollisionType *, unsigned short)` |
| 802A36BC | 2668 | no usable source yet | `EXPCloth::FindNormals(EXGeoEntity *, EXGeoEntity_VtxData *)` |
| 802A4128 | 72 | library or unnamed, not attempted | `fn_802A4128` |
| 802A4170 | 44 | library or unnamed, not attempted | `fn_802A4170` |
| 802A419C | 1276 | near miss under 50% | `EXMaths::quat_xyzw::SetRotation(EXMaths::vec_xyzw &, unsigned char)` |
| 802A4698 | 608 | near miss 50-90% | `EXMaths::quat_xyzw::slerp(EXMaths::quat_xyzw &, float) const` |
| 802A48F8 | 188 | near miss under 50% | `EXMaths::quat_xyzw::MultiplyVector(EXMaths::vec_xyzw &) const` |
| 802A4A8C | 168 | no usable source yet | `EXSoundManager::EXSoundManager(void)` |
| 802A4B64 | 88 | library or unnamed, not attempted | `fn_802A4B64` |
| 802A4BBC | 52 | library or unnamed, not attempted | `fn_802A4BBC` |
| 802A4BF0 | 240 | no usable source yet | `EXSoundManager::OpenSoundManager(void)` |
| 802A4CE0 | 120 | near miss 50-90% | `EXSoundManager::TransferCommandBlock(int)` |
| 802A4F60 | 516 | near miss under 50% | `EXSwooshSys::Build_Swoosh(gc_swoosh_vtx *)` |
| 802A5164 | 412 | near miss 50-90% | `EXSwooshSys::Draw(unsigned long)` |
| 802A5420 | 256 | near miss 50-90% | `GC_SWH_Render(gxp_entity *)` |
| 802A5520 | 72 | library or unnamed, not attempted | `fn_802A5520` |
| 802A5574 | 604 | no usable source yet | `EXSwooshSys::EXSwooshSplinePos(SwooshVTX_Data *, SwooshVTX_Data *, SwooshVTX_Data *, SwooshVTX_Data *, gc_swoosh_vtx *)` |
| 802A57D0 | 44 | library or unnamed, not attempted | `fn_802A57D0` |
| 802A590C | 720 | no usable source yet | `EXTexture::Animate(float)` |
| 802A5BDC | 360 | near miss 50-90% | `EXTexture::InitRuntimeTexture(unsigned short, unsigned short, unsigned char, unsigned long)` |
| 802A5D44 | 72 | near miss 50-90% | `Init_Runtime_Tex_Array(void)` |
| 802A5E04 | 124 | near miss 50-90% | `EXTexture::DestroyRuntimeTexture(void)` |
| 802A5E80 | 232 | near miss 50-90% | `EXTexture::Get_Sizes(unsigned short *, unsigned short *)` |
| 802A5F68 | 156 | no usable source yet | `Setup_EnvMap_Mtx(float (&)[2][3], signed char, float, float, float)` |
| 802A6004 | 460 | near miss 50-90% | `GC_GX_Setup_EnvMap_Lock_UV(unsigned short, unsigned short)` |
| 802A61D0 | 1464 | no usable source yet | `EXTexture::Select(void)` |
| 802A6788 | 72 | library or unnamed, not attempted | `fn_802A6788` |
| 802A67D8 | 44 | library or unnamed, not attempted | `fn_802A67D8` |
| 802A6934 | 696 | near miss 50-90% | `EXMaths::vec_xyzw::PointInTriY(EXMaths::vec_xyzw *) const` |
| 802A6FA8 | 1408 | no usable source yet | `EXWnd::BeginDraw(void)` |
| 802A75D4 | 112 | near miss 50-90% | `EXWnd::Movie_Alloc_Mem(void)` |
| 802A76B4 | 348 | near miss 50-90% | `EXWnd::MovieOpen(char *, int, int, int, int)` |
| 802A7A44 | 64 | no usable source yet | `Compute_Debug_Matrix(EXMatrix &, float (&)[2][3])` |
| 802A7A84 | 304 | near miss 50-90% | `EXWnd::_Line3D(ex::RGBA, EXVector &, EXVector &)` |
| 802A7BB4 | 276 | no usable source yet | `EXWnd::_Line3D(ex::RGBA, EXVector *, int)` |
| 802A7CC8 | 304 | no usable source yet | `EXWnd::_TriLine3D(ex::RGBA, EXVector &, EXVector &, EXVector &)` |
| 802A7DF8 | 344 | no usable source yet | `EXWnd::_QuadLine3D(ex::RGBA, EXVector &, EXVector &, EXVector &, EXVector &)` |
| 802A8024 | 1040 | no usable source yet | `EXWnd::DrawDebugText(void)` |
| 802A8434 | 252 | near miss 50-90% | `GC_Line_Render(gxp_entity *)` |
| 802A8610 | 176 | near miss under 50% | `EXWnd::DrawLine(EXPrimVert &, EXPrimVert &)` |
| 802A86F4 | 428 | near miss 90%+ | `GC_Poly_Render(gxp_entity *)` |
| 802A88E0 | 808 | no usable source yet | `EXWnd::DrawTriFan(unsigned long, EXPrimVert *)` |
| 802A8D24 | 636 | no usable source yet | `Flush_Sprite_Data(unsigned short, unsigned long, unsigned long)` |
| 802A8FA0 | 224 | near miss 90%+ | `EXWnd::_SelectSprite2DTexture(EXTexture *, signed char, signed char)` |
| 802A9080 | 364 | near miss 50-90% | `EXWnd::_SetSprite2DClipRect(short, short, unsigned short, unsigned short)` |
| 802A9258 | 348 | near miss 50-90% | `Mouse_Bodge(EXSprite2D &)` |
| 802A93B4 | 464 | near miss under 50% | `EXWnd::_DrawSprite2D(EXSprite2D &)` |
| 802A9584 | 476 | near miss 50-90% | `EXWnd::_DrawSprite2D(EXRotSprite2D &)` |
| 802A9760 | 396 | near miss 90%+ | `EXWnd::_DrawSprite2D(EXFlexiSprite2D &)` |
| 802A9A84 | 28 | near miss 50-90% | `GC2_ARAM_DMA_Wait_Completion(void)` |
| 802A9B64 | 252 | near miss 50-90% | `GC_ARAM_Init(void)` |
| 802A9CAC | 112 | near miss 50-90% | `GC_ARAM_Write_To(unsigned long, void *, unsigned long)` |
| 802A9E18 | 688 | near miss 50-90% | `Blur_Apply(short, short, short, short, float, float, float, float, void *, _GXTexFmt, unsigned short, unsigned short, float)` |
| 802AA0C8 | 448 | library or unnamed, not attempted | `Blur_Compute_Dim__FRsN13_0RfN314_` |
| 802AA288 | 212 | near miss 90%+ | `GC_Blur_Get_Buffer_Size(short, short, short, short)` |
| 802AA35C | 892 | near miss 90%+ | `GC_Blur_Viewport(void *, short, short, short, short, float, bool, float, float, float, float)` |
| 802AA6D8 | 188 | near miss under 50% | `R3Mat_Mat4_x_Vec4(r3_vector4 *, r3_matrix *, r3_vector4 *)` |
| 802AA7C8 | 464 | near miss 50-90% | `R3Bez_Build4(Vec *, r3_vector *, unsigned short)` |
| 802AA998 | 412 | near miss 50-90% | `Compute_DOF_Tbl(void)` |
| 802AAB34 | 428 | near miss under 50% | `Display_DOF_Bezier(Vec *)` |
| 802AAD5C | 3480 | no usable source yet | `GC_DOF(unsigned char *, short, short, short, short, signed char)` |
| 802ABAF4 | 1328 | no usable source yet | `GC_Blur_ColorAdd(unsigned char *, short, short, short, short)` |
| 802AC024 | 336 | no usable source yet | `GC_GX_Draw_2D_Quad5(float, float, float, float, unsigned long, float, float, float, float, float, float, float, float)` |
| 802AC174 | 624 | no usable source yet | `gc_expansion_blur::Draw_Final_Pass_With_Mask(void)` |
| 802AC3E4 | 1872 | no usable source yet | `gc_expansion_blur::Redraw_EB(void)` |
| 802ACB34 | 216 | no usable source yet | `GC_DVD_Get_GameString(unsigned char)` |
| 802ACC78 | 496 | near miss 50-90% | `GC_DVD_Display_Error_Msg(char *)` |
| 802ACE6C | 112 | near miss under 50% | `SH_Request_SH(void)` |
| 802ACEDC | 200 | near miss 50-90% | `GC_FOpen(char *, unsigned long)` |
| 802ACFA4 | 80 | library or unnamed, not attempted | `GC_FExist_C` |
| 802AD028 | 120 | no usable source yet | `GC_FClose(gc_dvd_stream *)` |
| 802AD108 | 224 | near miss 50-90% | `Async_Stream_CallBack(long, DVDFileInfo *)` |
| 802AD1E8 | 392 | near miss 50-90% | `GC_FRead(gc_dvd_stream *, void *, unsigned long, bool, long)` |
| 802AD370 | 360 | near miss 50-90% | `GC_DVD_Error_Check(void)` |
| 802AD4D8 | 56 | library or unnamed, not attempted | `GC_DVD_Error_Check_C` |
| 802AD610 | 104 | near miss 50-90% | `Get_DVD_Str(char *, char *, unsigned char, unsigned char)` |
| 802AD678 | 88 | no usable source yet | `Fudge_Retrace(void)` |
| 802AD6D0 | 200 | near miss 50-90% | `Display_Crash_Text_Status_Bar(unsigned long, unsigned long, unsigned char)` |
| 802AD878 | 1272 | no usable source yet | `Display_Crash_MemDump(unsigned char)` |
| 802ADD70 | 748 | no usable source yet | `Display_Disasm_Crash(unsigned long, unsigned char, unsigned long, unsigned long, unsigned long)` |
| 802AE05C | 524 | near miss 50-90% | `Display_Registers_Names(OSContext *, unsigned char, unsigned long, unsigned char)` |
| 802AE268 | 1064 | no usable source yet | `Display_Registers_3Sec(OSContext *, unsigned char, unsigned long, unsigned char)` |
| 802AE778 | 28 | near miss 50-90% | `Final_Build_Wait_For_Debug_Combo(void)` |
| 802AE794 | 204 | near miss 50-90% | `Final_Build_Check_For_Debug_Combo(void)` |
| 802AE860 | 80 | near miss 50-90% | `GC_Die(char *)` |
| 802AE8B0 | 1108 | near miss 50-90% | `MyDMAErrorHandler(unsigned short, OSContext *, unsigned long, unsigned long)` |
| 802AED04 | 2608 | library or unnamed, not attempted | `fn_802AED04` |
| 802AF7A4 | 352 | near miss 50-90% | `XFONTputString(short, short, char *, unsigned long *, bool)` |
| 802AF930 | 60 | near miss under 50% | `XFONTSetFgColor(unsigned long)` |
| 802AF96C | 116 | near miss 50-90% | `XFONTPaintRow(unsigned long, unsigned long, unsigned long)` |
| 802AF9E0 | 108 | near miss under 50% | `XFONTClearScreen(unsigned long)` |
| 802AFB84 | 136 | near miss 50-90% | `LCLoadData_Cnt(void *, void *, unsigned long)` |
| 802AFC40 | 120 | near miss 50-90% | `GC_memcpy32(void *, void *, unsigned long)` |
| 802AFCB8 | 140 | near miss 50-90% | `gekko_dasm::Find_Ext_Table(unsigned short &, char *)` |
| 802AFD44 | 96 | near miss under 50% | `gekko_dasm::Find_Ext_Opcode(gekko_dasm::ppc_ext_opcode *, unsigned short, unsigned long)` |
| 802AFDA4 | 32 | near miss 50-90% | `Get_Branch_bx_Addr(long, unsigned long)` |
| 802AFDC4 | 140 | near miss 50-90% | `gekko_dasm::Lookup_SPR_Name(char *, unsigned short)` |
| 802AFE50 | 4484 | no usable source yet | `gekko_dasm::Decode_RGS(char *, unsigned long long, unsigned long *, bool, unsigned long, unsigned char *, gc_mapfile *)` |
| 802B0FD4 | 52 | near miss 50-90% | `gekko_dasm::Get_Inst_Count(unsigned long *)` |
| 802B1008 | 212 | no usable source yet | `gekko_dasm::Decode_Opcode(char *, unsigned long, unsigned long long &)` |
| 802B10DC | 328 | no usable source yet | `gekko_dasm::Decode_Fields(char *, char *, unsigned long long, unsigned long, unsigned long *, unsigned char *, gc_mapfile *)` |
| 802B1224 | 888 | no usable source yet | `gekko_dasm::Disasm_To_Buffer(unsigned long *, long, char *, unsigned short, unsigned long, bool, unsigned char *, gc_mapfile *)` |
| 802B159C | 2052 | near miss 50-90% | `Disasm(void)` |
| 802B1DA0 | 492 | near miss under 50% | `GC_GX_Reset_RenderStates(void)` |
| 802B2258 | 52 | near miss 50-90% | `GC_GX_Set_TEV_Num(unsigned char)` |
| 802B228C | 264 | near miss 50-90% | `GC_GX_Set_Tev_Indirect(gx_indtev, unsigned char, unsigned char)` |
| 802B2394 | 3464 | near miss under 50% | `GC_GX_Set_TEV(gx_tev, unsigned char)` |
| 802B311C | 1132 | near miss under 50% | `GC_GX_Set_VtxFmt(gx_vtxfmt, unsigned char, signed char, signed char)` |
| 802B3740 | 656 | no usable source yet | `GC_GX_Set_Texture_Coord(gx_texcoord, unsigned char, unsigned long, float (*)[3], bool)` |
| 802B39D0 | 52 | near miss 50-90% | `GC_GX_Set_TexGen_Num(unsigned char)` |
| 802B3A04 | 248 | near miss 50-90% | `GC_GX_Init_TexObj(_GXTexObj *, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, float)` |
| 802B3AFC | 116 | near miss 50-90% | `GC_GX_Load_Texture(unsigned char, void *, unsigned short, unsigned short, _GXTexFmt, _GXTexWrapMode, _GXTexWrapMode, unsigned char, _GXTexObj *)` |
| 802B3B70 | 196 | library or unnamed, not attempted | `GC_GX_Load_Texture_CI__FUcPvUsUs11_GXCITexFmt14_GXTexWrapModeT5P9_GXTexObjUcT110_GXTlutFmtUs` |
| 802B3CC4 | 840 | near miss 50-90% | `GC_GX_Set_ColorChannel(unsigned char, unsigned char, gx_color_channel, int)` |
| 802B405C | 128 | near miss 90%+ | `GC_GX_Set_Material_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)` |
| 802B412C | 128 | near miss 90%+ | `GC_GX_Set_Ambient_Color(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)` |
| 802B41AC | 284 | near miss 50-90% | `GC_GX_Set_Light_Omni(unsigned char, Vec *, float, unsigned long, float (*)[3])` |
| 802B42C8 | 216 | near miss 50-90% | `GC_GX_Set_Light_Spot(unsigned char, Vec *, Vec *, float, unsigned long, float (*)[3], float (*)[3])` |
| 802B43A0 | 484 | not attempted | `GC_GX_Set_Projection_Mtx(gx_proj_type, float, float, float, float, float, float, gc_aspect)` |
| 802B45C0 | 60 | near miss 50-90% | `GC_GX_Set_IndStage_Off(signed char)` |
| 802B45FC | 180 | near miss 50-90% | `GC_GX_Set_IndTexMtx_INCOMPLETE(gx_indtexmtx_type, float *, float)` |
| 802B46D0 | 192 | near miss 50-90% | `GC_GX_Copy_EFB(unsigned long, void *, bool)` |
| 802B47A8 | 160 | near miss 50-90% | `GC_GX_Cycle_XFBs(bool)` |
| 802B4848 | 76 | near miss 50-90% | `GC_GX_Clear_XFB(unsigned short *, unsigned long)` |
| 802B4894 | 188 | near miss 50-90% | `GC_GX_Allocate_XFBs(unsigned char, unsigned short, unsigned short)` |
| 802B49BC | 212 | near miss 50-90% | `GC_GX_Set_Ortho_Projection(float, float, float, float)` |
| 802B4A90 | 316 | near miss 50-90% | `GC_GX_Set_Scissor(float, float, float, float, bool)` |
| 802B4BCC | 192 | near miss 50-90% | `GC_GX_Set_Viewport(float, float, float, float, long, bool)` |
| 802B4C8C | 244 | not attempted | `Set_2D_Camera_Mtx(float, float, bool)` |
| 802B4DF4 | 176 | no usable source yet | `GC_GX_Set_Fog(bool, float, float, float, float, unsigned long)` |
| 802B5008 | 216 | near miss 50-90% | `GC_GX_Draw_2D_Quad2(float, float, float, float, unsigned long)` |
| 802B50E0 | 224 | near miss 50-90% | `GC_GX_Draw_2D_Quad3(float, float, float, float, unsigned long)` |
| 802B51C0 | 256 | near miss under 50% | `GC_GX_Draw_2D_Quad4(float, float, float, float, unsigned long, float, float, float, float)` |
| 802B53AC | 264 | no usable source yet | `GC_GX_Clear_CB_ZB(unsigned long, bool, bool, bool, float, float, float, float)` |
| 802B54B4 | 252 | near miss 50-90% | `Display_Logo_Icon(void)` |
| 802B55E0 | 268 | near miss 50-90% | `GC_GX_Grab_Texture(void *, short, short, short, short, unsigned short, unsigned short, _GXTexFmt, signed char, bool)` |
| 802B57AC | 160 | near miss 50-90% | `GXP_Get_EFlags(gxp_entity &, char *)` |
| 802B5864 | 184 | near miss under 50% | `RSort32(unsigned char *, unsigned char *, unsigned short, unsigned short, unsigned long)` |
| 802B591C | 264 | near miss 50-90% | `GC_GXP_Set_Scissor(gxp_scissor *)` |
| 802B5A60 | 684 | no usable source yet | `GC_GXPA_Set_Window(float, float, float, float, unsigned long, bool, bool, void *, float, bool, void *, signed char, float, float, float, float, float, float, float, void *, void *, void *, void *)` |
| 802B5D0C | 540 | no usable source yet | `GC_GXP_Set_Window(gxp_window *, bool)` |
| 802B5F28 | 1024 | no usable source yet | `GC_GXPA_Terminate_Window(void *, bool)` |
| 802B6328 | 556 | near miss under 50% | `GXP_Draw_Sprites(gxp_window *)` |
| 802B660C | 140 | near miss 50-90% | `Draw_Sort_Point(gxp_entity *)` |
| 802B6698 | 656 | no usable source yet | `GXP_Draw_Entities(gxp_window *, gxp_scene *)` |
| 802B69AC | 516 | near miss 50-90% | `GC_GXPA_Set_Scene(float (*)[3], float (*)[3], gx_proj_type, float, float, float, float, float (*)[3])` |
| 802B6BB0 | 1036 | no usable source yet | `GC_GXP_Set_Scene_Post_ENT(gxp_window *)` |
| 802B7160 | 456 | near miss under 50% | `GC_GXPA_Add_Entity(float *, gxp_entity *)` |
| 802B7328 | 1132 | no usable source yet | `GC_GXPA_Get_Entity_Struct(gxp_entity_type)` |
| 802B7794 | 192 | near miss 50-90% | `GC_GXPA_Add_Debug_Line(Vec *, Vec *, unsigned long, unsigned long)` |
| 802B7854 | 252 | near miss 50-90% | `GC_GXP_Draw_Debug_Lines(gxp_line *, unsigned short)` |
| 802B7950 | 236 | near miss under 50% | `GC_GXP_Init_Frame(void)` |
| 802B7A3C | 356 | near miss 50-90% | `GC_GXP_Init(void *, unsigned long)` |
| 802B7C20 | 212 | near miss 50-90% | `GC_GXP_Collect_Shadows(bool, float (*)[3], float (*)[3], void *, void *)` |
| 802B7D0C | 944 | no usable source yet | `GC_GXP_Render_Frame(void)` |
| 802B80BC | 92 | library or unnamed, not attempted | `fn_802B80BC` |
| 802B8118 | 44 | library or unnamed, not attempted | `fn_802B8118` |
| 802B8144 | 32 | library or unnamed, not attempted | `_HVQM4Alloc` |
| 802B8164 | 32 | library or unnamed, not attempted | `_HVQM4Free` |
| 802B8184 | 124 | near miss 50-90% | `HVQM_Volume_Control(short *, unsigned long, float)` |
| 802B8200 | 1428 | no usable source yet | `ConvertTexRgba8(unsigned char *, unsigned char *, unsigned long, unsigned long)` |
| 802B8794 | 908 | near miss under 50% | `ConvertTexY8UV8(unsigned char *, unsigned char *, unsigned long, unsigned long)` |
| 802B8B20 | 1020 | library or unnamed, not attempted | `fn_802B8B20` |
| 802B8F1C | 504 | near miss 50-90% | `HVQM_Draw_Pic(short, short, unsigned short, unsigned short, unsigned char *)` |
| 802B9114 | 524 | near miss 50-90% | `HVQM_Play_Frame(bool, unsigned short, unsigned short)` |
| 802B9320 | 188 | library or unnamed, not attempted | `fn_802B9320` |
| 802B93DC | 324 | library or unnamed, not attempted | `fn_802B93DC` |
| 802B9520 | 312 | library or unnamed, not attempted | `fn_802B9520` |
| 802B9658 | 156 | near miss 50-90% | `HVQM_Init(void *, unsigned long)` |
| 802B9700 | 208 | library or unnamed, not attempted | `fn_802B9700` |
| 802B97D4 | 200 | near miss 50-90% | `HVQM_Stop_Play(void)` |
| 802B98D8 | 184 | near miss 50-90% | `HVQM_Init_Play(char *, bool)` |
| 802B9B5C | 28 | no usable source yet | `Mem24MB(void)` |
| 802B9B78 | 116 | library or unnamed, not attempted | `fn_802B9B78` |
| 802B9CE0 | 1272 | no usable source yet | `GC_Init(void)` |
| 802BA5DC | 88 | library or unnamed, not attempted | `fn_802BA5DC` |
| 802BA634 | 888 | near miss 50-90% | `GC_Generic_Loop(char *)` |
| 802BA9AC | 204 | near miss 50-90% | `GC_Set_Language_List(void)` |
| 802BAB18 | 388 | no usable source yet | `Display_Languages(void)` |
| 802BACE0 | 760 | near miss 50-90% | `gc_memorycard::Create_Header(CARDStat *)` |
| 802BB0C4 | 88 | near miss 90%+ | `gc_memorycard::Clear_History(void)` |
| 802BB11C | 184 | near miss 90%+ | `gc_memorycard::Update_History(void)` |
| 802BB3E0 | 92 | near miss 50-90% | `gc_memorycard::Dialog_Box_Ready(void)` |
| 802BB43C | 100 | near miss 90%+ | `gc_memorycard::Set_Dialog_Option_Currently_Selected(unsigned char)` |
| 802BB4A0 | 104 | near miss 50-90% | `gc_memorycard::Set_Current_Option(unsigned long)` |
| 802BB508 | 1360 | near miss 50-90% | `gc_memorycard::Dialog_Box(void)` |
| 802BBA80 | 1624 | no usable source yet | `gc_memorycard::API_Call(gc_memorycard::opstate)` |
| 802BC1DC | 1572 | near miss 50-90% | `gc_memorycard::Update(void)` |
| 802BC800 | 388 | near miss 50-90% | `gc_memorycard::Init(gc_mc_slot, void *)` |
| 802BC984 | 176 | near miss 90%+ | `gc_memorycard::Init_File_Params(unsigned char, unsigned long *)` |
| 802BCB10 | 136 | near miss 90%+ | `gc_memorycard::Is_Present(void)` |
| 802BCDE8 | 148 | near miss 50-90% | `TPL_Init_From_RAM(TEXPalette **, unsigned long, TEXHeader **)` |
| 802BD240 | 60 | library or unnamed, not attempted | `fn_802BD240` |
| 802BD27C | 44 | library or unnamed, not attempted | `fn_802BD27C` |
| 802BD2A8 | 36 | near miss 50-90% | `gc_npatch::Patch_DL_Write_4_Idxs(unsigned short **, unsigned short)` |
| 802BD2CC | 40 | near miss 50-90% | `gc_npatch::Factor(unsigned long)` |
| 802BD2F4 | 548 | near miss under 50% | `gc_npatch::Init_Patch_DL(void)` |
| 802BD5C0 | 92 | library or unnamed, not attempted | `fn_802BD5C0` |
| 802BD61C | 44 | library or unnamed, not attempted | `fn_802BD61C` |
| 802BD650 | 168 | library or unnamed, not attempted | `PADClampCircle` |
| 802BD6F8 | 352 | library or unnamed, not attempted | `fn_802BD6F8` |
| 802BD858 | 52 | library or unnamed, not attempted | `fn_802BD858` |
| 802BD88C | 436 | near miss 50-90% | `GC_Pad_Read(void)` |
| 802BDB24 | 92 | near miss 50-90% | `GC_Pad_Recalibrate_All(void)` |
| 802BDB80 | 284 | near miss 50-90% | `GC_Pad_Display_Info(void)` |
| 802BDC9C | 240 | not attempted | `Print_Str(void *, float, float, char *, unsigned long, unsigned long)` |
| 802BDE64 | 2108 | no usable source yet | `Preset_Modify(preset_user *, unsigned char, double *)` |
| 802BE6BC | 376 | near miss 50-90% | `Convert_Bin(unsigned long, char *, unsigned long, unsigned char)` |
| 802BE834 | 944 | near miss 50-90% | `Preset_Get_Value_Into_String(preset_user *, unsigned long, char *, unsigned long, unsigned char, unsigned char, unsigned char)` |
| 802BEBE4 | 300 | no usable source yet | `Preset_Get_Value(preset_user *)` |
| 802BED10 | 160 | near miss 50-90% | `Preset_Get_Value2(preset_user *, unsigned long)` |
| 802BEDB0 | 240 | near miss under 50% | `PresMan_Init(bool)` |
| 802BEEA0 | 1592 | no usable source yet | `Update_Manager(preset_user_table *)` |
| 802BF4D8 | 584 | near miss 50-90% | `Display_Window_Frame(void *, float, float, unsigned long, unsigned long, char *, unsigned long, unsigned long)` |
| 802BF720 | 776 | near miss 50-90% | `Display_Window_VScrollBar(void *, presman_window *, preset_user_table *)` |
| 802BFA28 | 1664 | no usable source yet | `Display_Window_Content(void *, presman_window *, preset_user_table *, unsigned long, unsigned long)` |
| 802C02DC | 1396 | near miss 50-90% | `PFS_Preset_Manager_Keys(void)` |
| 802C0850 | 392 | near miss 50-90% | `GC_PM_Unpack(gc_mapfile *)` |
| 802C0A50 | 432 | no usable source yet | `GC_PM_Find_Closest_Addr(unsigned long, unsigned long *, unsigned long *)` |
| 802C0D30 | 316 | near miss 50-90% | `GC_PM_Init(void)` |
| 802C0E6C | 96 | near miss 50-90% | `cl_gc_ticks_var::cl_gc_ticks_var(char *)` |
| 802C0F90 | 1040 | no usable source yet | `GC_Ticks_Display(bool)` |
| 802C141C | 100 | no usable source yet | `GC_TC_Init(void)` |
| 802C1480 | 124 | no usable source yet | `GC_TC_New_Frame(void)` |
| 802C14FC | 184 | no usable source yet | `GC_TC_Current_Frame_Percent(void)` |
| 802C15B4 | 124 | near miss 50-90% | `GC_Reset_PerfCounters(void)` |
| 802C1630 | 296 | near miss 50-90% | `GC_Read_PerfCounters(void)` |
| 802C1758 | 452 | no usable source yet | `Display_Counter(unsigned short, perf_counter0 *, unsigned short, unsigned short &, unsigned short, gc_txp_attributes *)` |
| 802C191C | 652 | near miss 50-90% | `GC_Display_PerfCounters(unsigned short, unsigned short)` |
| 802C1CE4 | 32 | near miss under 50% | `gc_profile::PRF_Get_Branch_bx_Addr(long, unsigned long)` |
| 802C1D04 | 468 | near miss 50-90% | `MyHWBPErrorHandler(unsigned short, OSContext *, unsigned long, unsigned long)` |
| 802C1ED8 | 532 | no usable source yet | `gc_profile::PRF_Get_Profiled_Data(unsigned long, unsigned long, float &, unsigned long &)` |
| 802C20EC | 2316 | near miss under 50% | `gc_profile::PRF_Find_Branches(unsigned long *, unsigned long, char *, char *, unsigned char *, unsigned long *, unsigned short, unsigned short, unsigned short)` |
| 802C29F8 | 936 | no usable source yet | `gc_profile::PRF_Display(char *, char *, unsigned char *, unsigned short, unsigned short, unsigned short)` |
| 802C2DA0 | 948 | near miss 50-90% | `gc_profile::PRF_Navigate(unsigned short, unsigned long *)` |
| 802C31CC | 464 | near miss 50-90% | `gc_profile::PRF_Update_Data(char *, gc_mapfile *)` |
| 802C339C | 1252 | near miss under 50% | `gc_profile::PRF_Init(char *)` |
| 802C3880 | 500 | near miss under 50% | `gc_profile::PRF_Add_Profile_Code(unsigned long *, unsigned long, gc_profile_var *, unsigned long *)` |
| 802C3AF0 | 2356 | no usable source yet | `GC_Spr_Create_DL(unsigned char, gc_sprite_type, unsigned char *, long, gc_sprite_dl *)` |
| 802C4424 | 172 | near miss 50-90% | `GC_Quad_Init(void)` |
| 802C44D0 | 444 | near miss 50-90% | `GC_Spr_Display_List_16_16_32(gc_sprite2 *, unsigned long, unsigned char)` |
| 802C468C | 440 | near miss 50-90% | `GC_Spr_Display_List_16_16_32(gc_sprite3 *, unsigned long)` |
| 802C4844 | 324 | near miss 50-90% | `GC_QD_Send_DL_Unic_FixedUV(pcl_f32u32 *, unsigned long)` |
| 802C4988 | 244 | near miss 50-90% | `GC_Spr_Set_16_16_32I(gc_sprite2 *, float, float, float, float, float, unsigned long, short, short, short, short, float)` |
| 802C4A7C | 188 | near miss 50-90% | `GC_Spr_Set_16_16_32(gc_sprite2 *, float, float, float, float, unsigned long, short, short, short, short)` |
| 802C4B38 | 180 | near miss 50-90% | `GC_Spr_Set_16_32_32(gc_sprite3 *, float, float, float, float, unsigned long, float, float, float, float)` |
| 802C4BEC | 768 | no usable source yet | `GC_Spr_Set_16_32_32_R(gc_sprite3 *, float, float, float, float, unsigned long, float, float, float, float, float, float)` |
| 802C4EEC | 288 | no usable source yet | `GC_Spr_Set_16_32_32_FL(gc_sprite3 *, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, unsigned long, unsigned long, unsigned long, unsigned long)` |
| 802C5010 | 180 | near miss 50-90% | `GC_HeatV_Set_States(void)` |
| 802C5178 | 432 | near miss 50-90% | `GC_Refract_Set_States(unsigned char *, float (*)[3], float)` |
| 802C54C0 | 156 | near miss 90%+ | `Snapshot_EFB(unsigned char *, unsigned short, unsigned short)` |
| 802C5570 | 32 | near miss 50-90% | `SetLeU32(unsigned char *, unsigned long)` |
| 802C55A0 | 648 | near miss 50-90% | `RGBToBMP(unsigned char *, void *, unsigned long, unsigned long)` |
| 802C5828 | 204 | near miss 50-90% | `GC_Save_Screen(char *, unsigned short *)` |
| 802C599C | 180 | library or unnamed, not attempted | `fn_802C599C` |
| 802C5B88 | 176 | no usable source yet | `GC_SFX_Request_Channel(unsigned char)` |
| 802C5C50 | 136 | library or unnamed, not attempted | `fn_802C5C50` |
| 802C5CD8 | 228 | near miss 50-90% | `GC_SFX_Init(void)` |
| 802C5E54 | 144 | near miss 50-90% | `Voice_Set_SPan_Force(gc_channel *, float)` |
| 802C5F18 | 324 | near miss 50-90% | `Voice_Set_Volume(gc_channel *, float)` |
| 802C605C | 256 | near miss 50-90% | `Voice_Set_Mix(gc::_AXVPB *, unsigned short, unsigned short)` |
| 802C627C | 412 | no usable source yet | `GC_SFX_ChangeType(gc_channel *, gc_ch_type, float)` |
| 802C6418 | 948 | no usable source yet | `IntGC_SFX_Prepare_Play(gc_spl *, float, float, gc_ch_type)` |
| 802C6BB0 | 340 | near miss 50-90% | `GC_Shadow_Add_LightMap(TEXPalette *)` |
| 802C6E5C | 800 | near miss 50-90% | `GC_Shadow_Grab_Texture(void *, unsigned short, unsigned short, unsigned short, unsigned short)` |
| 802C717C | 328 | near miss 50-90% | `GC_Shadow_Cleanup_Tex_Borders(void)` |
| 802C72C4 | 848 | near miss 50-90% | `GC_Shadow_Setup_Projector(float (*)[3], float (*)[3], Vec *, Vec *, Vec *, float, float, float, float)` |
| 802C7654 | 292 | library or unnamed, not attempted | `VecPairArray_Xform_1Mat` |
| 802C7778 | 348 | library or unnamed, not attempted | `VecPairArray_Xform_2Mat` |
| 802C78D4 | 360 | library or unnamed, not attempted | `VecPairArray_Xform_2Mat_S16` |
| 802C7A3C | 72 | library or unnamed, not attempted | `GCSqrtf_ASM` |
| 802C7A84 | 116 | library or unnamed, not attempted | `GC_Anim_Madd4` |
| 802C7AF8 | 100 | library or unnamed, not attempted | `Mat44_Mult_Vec3_OutVec4` |
| 802C7B5C | 100 | library or unnamed, not attempted | `Mat44_Mult_Vec4` |
| 802C7BC0 | 100 | library or unnamed, not attempted | `Mat44T_Mult_Vec4` |
| 802C7C24 | 196 | library or unnamed, not attempted | `FDif_Init_Color_ASM` |
| 802C7CE8 | 228 | library or unnamed, not attempted | `FDif_Init_XYZ_ASM` |
| 802C7DCC | 228 | library or unnamed, not attempted | `Swoosh_Spline_ASM` |
| 802C7EB0 | 568 | library or unnamed, not attempted | `Pcl_Compute_Asm` |
| 802C80E8 | 172 | library or unnamed, not attempted | `GC_Sph_Box_Inter_ASM` |
| 802C8194 | 60 | library or unnamed, not attempted | `Deform_Verts_ASM` |
| 802C81D0 | 60 | library or unnamed, not attempted | `Deform_Verts_ASM_S16` |
| 802C820C | 96 | library or unnamed, not attempted | `Deform_Verts_Max8_S16_ASM` |
| 802C826C | 152 | library or unnamed, not attempted | `Deform_SelfModCode_S16` |
| 802C8304 | 96 | library or unnamed, not attempted | `Deform_Verts_Max8_ASM` |
| 802C8364 | 152 | library or unnamed, not attempted | `Deform_SelfModCode` |
| 802C83FC | 404 | library or unnamed, not attempted | `Clip_Plane_Thingy_ASM` |
| 802C8590 | 404 | library or unnamed, not attempted | `Clip_Plane_Thingy_ASM2` |
| 802C8724 | 100 | library or unnamed, not attempted | `Plane_Intersect_ASM` |
| 802C8788 | 384 | library or unnamed, not attempted | `PointInTri_ASM` |
| 802C8908 | 8 | library or unnamed, not attempted | `Set_HWBP_Addr` |
| 802C8910 | 8 | library or unnamed, not attempted | `Get_HWBP_Addr` |
| 802C8918 | 72 | library or unnamed, not attempted | `Test_DISASM` |
| 802C8960 | 816 | library or unnamed, not attempted | `fn_802C8960` |
| 802C8C90 | 16 | library or unnamed, not attempted | `Test_Branch_ASM` |
| 802C8CA0 | 36 | library or unnamed, not attempted | `GC_PRF_CODE_START` |
| 802C8CC4 | 44 | library or unnamed, not attempted | `GC_PRF_SET_LR` |
| 802C8CF0 | 4 | library or unnamed, not attempted | `GC_PRF_ORIGINAL_INST` |
| 802C8CF4 | 4 | library or unnamed, not attempted | `GC_PRF_BRANCH_TO_ORIGINAL_CODE` |
| 802C8CF8 | 4 | library or unnamed, not attempted | `GC_PRF_BRANCH_FROM_END_OF_ORIGINAL_CODE` |
| 802C8CFC | 48 | library or unnamed, not attempted | `GC_PRF_LOAD_COUNTER2` |
| 802C8D2C | 392 | library or unnamed, not attempted | `EXBoundsBox_ApplyXForm_ASM` |
| 802C8EB4 | 192 | library or unnamed, not attempted | `XFont_Put_Char` |
| 802C8F74 | 80 | library or unnamed, not attempted | `GC_Blend_VertSets_ASM` |
| 802C8FC4 | 100 | library or unnamed, not attempted | `GCSinf_Taylor` |
| 802C9028 | 256 | library or unnamed, not attempted | `Cephes_Sin_Asm` |
| 802C9128 | 1232 | library or unnamed, not attempted | `NPCompute_Coefs_ASM` |
| 802C95F8 | 216 | library or unnamed, not attempted | `NPSet_Src_Vert_ASM` |
| 802C96D0 | 328 | library or unnamed, not attempted | `SatisfyConstraints_ASM` |
| 802C9818 | 144 | library or unnamed, not attempted | `VariableUpdatePosition_ASM` |
| 802C98A8 | 540 | library or unnamed, not attempted | `Find_Normals_InnerL_ASM` |
| 802C9AC4 | 96 | library or unnamed, not attempted | `Store_Normals_ASM` |
| 802C9B24 | 124 | near miss 50-90% | `MyOSAlloc(unsigned long, char *)` |
| 802C9BA0 | 116 | near miss 50-90% | `MyOSFree(void *)` |
| 802C9C14 | 148 | near miss 50-90% | `radix_sort::Build_Counters_Table(unsigned long *, unsigned long *, unsigned long *, unsigned long *, unsigned char *, unsigned short, unsigned short, unsigned long)` |
| 802C9CA8 | 268 | near miss 50-90% | `radix_sort::Build_Offsets_Table(unsigned long *, unsigned long *, unsigned short, unsigned char)` |
| 802C9DB4 | 444 | near miss under 50% | `radix_sort::Radix_Sort_Byte(unsigned char *, unsigned char *, unsigned short, unsigned short, unsigned long, unsigned long *, unsigned char)` |
| 802C9F70 | 352 | near miss 50-90% | `radix_sort::Sort_f32(unsigned long **, unsigned long **, unsigned char *, unsigned char *, unsigned char *, unsigned short, unsigned short, unsigned long)` |
| 802CA0D0 | 512 | no usable source yet | `GC_DBG(unsigned long, char *,...)` |
| 802CA3E4 | 368 | near miss 50-90% | `GC_DBG_Display(void)` |
| 802CA66C | 756 | no usable source yet | `Add_8Bit_Texture(unsigned char *, unsigned short, unsigned short, unsigned char *, float, float, font_char *, float, float)` |
| 802CA960 | 1264 | no usable source yet | `GC_Font_Create_Tex_Add_1_Char(void *, unsigned short, unsigned short, char *, float &, float &, font_char *)` |
| 802CAE50 | 664 | near miss 50-90% | `GC_Font_Create_Tex(void *, unsigned short, unsigned short, OSFontHeader *, void *)` |
| 802CB0E8 | 592 | near miss under 50% | `GC_Font_Create_Tex_SJIS(void *, unsigned short, unsigned short, OSFontHeader *, void *)` |
| 802CB338 | 792 | near miss 50-90% | `GC_Font_Init_Def_Attribs(void)` |
| 802CB664 | 180 | near miss under 50% | `Get_Str_Screen_Len(unsigned char *, unsigned long, gc_txp_attributes *, unsigned short, unsigned short)` |
| 802CB718 | 404 | near miss 90%+ | `Get_Wordwrap_Char_Count(unsigned char *, unsigned short, gc_txp_attributes *, unsigned short, unsigned short, float, float *)` |
| 802CBB20 | 2696 | no usable source yet | `GC_TxP(unsigned long, float, float, float, char *,...)` |
| 802CC5A8 | 1136 | near miss under 50% | `GC_Box_Draw(float, float, float, float, unsigned long, unsigned long, gc_sprite2 *)` |
| 802CCA68 | 248 | near miss under 50% | `_Find_Char_SJIS(unsigned char **)` |
| 802CCB60 | 1908 | no usable source yet | `gc_jap_font::Add_Sprites(void *, unsigned long, unsigned long)` |
| 802CD2D4 | 144 | near miss 50-90% | `gc_jap_font::Display_Jap_String(void)` |
| 802CD364 | 64 | library or unnamed, not attempted | `fn_802CD364` |
| 802CD3A4 | 44 | library or unnamed, not attempted | `fn_802CD3A4` |
| 802CD3D0 | 628 | near miss 50-90% | `GC_Progressive_Scan_Flow(gc_psflow_struct *)` |
| 802CD70C | 964 | near miss 50-90% | `ProgScan_StandAlone(gc_psflow_struct *)` |
| 802CDC84 | 712 | no usable source yet | `GC_VM_Set_TV_Format(tv_screen *)` |
| 802CDFD8 | 220 | near miss 50-90% | `GC_VM_Set_Contrast(float)` |
| 802CE0BC | 48 | library or unnamed, not attempted | `fn_802CE0BC` |
| 802CE0EC | 60 | library or unnamed, not attempted | `fn_802CE0EC` |
| 802CE128 | 64 | library or unnamed, not attempted | `fn_802CE128` |
| 802CE168 | 668 | library or unnamed, not attempted | `HVQM4PlayerExViRetrace` |
| 802CE404 | 356 | library or unnamed, not attempted | `fn_802CE404` |
| 802CE568 | 192 | library or unnamed, not attempted | `fn_802CE568` |
| 802CE628 | 356 | library or unnamed, not attempted | `fn_802CE628` |
| 802CE78C | 192 | library or unnamed, not attempted | `fn_802CE78C` |
| 802CE84C | 232 | library or unnamed, not attempted | `fn_802CE84C` |
| 802CE934 | 136 | library or unnamed, not attempted | `fn_802CE934` |
| 802CE9BC | 124 | library or unnamed, not attempted | `fn_802CE9BC` |
| 802CEA38 | 132 | library or unnamed, not attempted | `fn_802CEA38` |
| 802CEABC | 1072 | library or unnamed, not attempted | `fn_802CEABC` |
| 802CEEEC | 272 | library or unnamed, not attempted | `fn_802CEEEC` |
| 802CEFFC | 964 | library or unnamed, not attempted | `HVQM4PlayerExCreate` |
| 802CF3C0 | 8 | library or unnamed, not attempted | `HVQM4PlayerExSetRepeatMode` |
| 802CF3C8 | 120 | library or unnamed, not attempted | `HVQM4PlayerExClose` |
| 802CF440 | 12 | library or unnamed, not attempted | `HVQM4PlayerEx1stFrameFunc` |
| 802CF44C | 40 | library or unnamed, not attempted | `HVQM4PlayerExStart` |
| 802CF474 | 8 | library or unnamed, not attempted | `HVQM4PlayerExCheckExecute` |
| 802CF47C | 8 | library or unnamed, not attempted | `HVQM4PlayerExGetWidth` |
| 802CF484 | 8 | library or unnamed, not attempted | `HVQM4PlayerExGetHeight` |
| 802CF48C | 8 | library or unnamed, not attempted | `HVQM4PlayerExGetAudioSamples` |
| 802CF494 | 8 | library or unnamed, not attempted | `HVQM4PlayerExBufvGetBuff` |
| 802CF49C | 8 | library or unnamed, not attempted | `HVQM4PlayerExBufvSetBusyFlag` |
| 802CF4A4 | 220 | library or unnamed, not attempted | `HVQM4PlayerExBufvGetDisp` |
| 802CF580 | 8 | library or unnamed, not attempted | `HVQM4PlayerExBufaGetBuff` |
| 802CF588 | 8 | library or unnamed, not attempted | `HVQM4PlayerExBufaGetSize` |
| 802CF590 | 36 | library or unnamed, not attempted | `HVQM4PlayerExBufaSetFree` |
| 802CF5B4 | 196 | library or unnamed, not attempted | `HVQM4PlayerExBufaGetSend` |
| 802CF678 | 12 | library or unnamed, not attempted | `HVQM4PlayerExGetMaxAudioTrack` |
| 802CF684 | 36 | library or unnamed, not attempted | `HVQM4PlayerExSetAudioTrack` |
| 802CF6A8 | 24 | library or unnamed, not attempted | `HVQM4PlayerExControlExit` |
| 802CF6C0 | 32 | library or unnamed, not attempted | `fn_802CF6C0` |
| 802CF6E0 | 464 | library or unnamed, not attempted | `fn_802CF6E0` |
| 802CF8B0 | 144 | library or unnamed, not attempted | `fn_802CF8B0` |
| 802CF940 | 320 | library or unnamed, not attempted | `SeqFileOpen` |
| 802CFA80 | 132 | library or unnamed, not attempted | `SeqFileClose` |
| 802CFB04 | 56 | library or unnamed, not attempted | `SeqFileCheckBusy` |
| 802CFB3C | 368 | library or unnamed, not attempted | `SeqFileRead` |
| 802CFCAC | 312 | library or unnamed, not attempted | `SeqFileSeek` |
| 802CFDE4 | 8 | library or unnamed, not attempted | `SeqFileGetPos` |
| 802CFDEC | 32 | library or unnamed, not attempted | `SeqFileGetDvdStatus` |
| 802CFE0C | 12 | library or unnamed, not attempted | `SeqFileClrCancel` |
| 802CFE18 | 104 | no usable source yet | `EXPtrArray_AddUnique(EXPtrArray<void> *, void *)` |
| 802CFE80 | 72 | no usable source yet | `EXPtrArray_Find(EXPtrArray<void> *, void *)` |
| 802CFEC8 | 432 | near miss under 50% | `ADPCM_Decrunch(void *, void *, long, long, long)` |
| 802D0078 | 216 | library or unnamed, not attempted | `fn_802D0078` |
| 802D0150 | 60 | library or unnamed, not attempted | `fn_802D0150` |
| 802D018C | 44 | library or unnamed, not attempted | `fn_802D018C` |
| 802D01B8 | 108 | near miss 50-90% | `EXAudioBase::CalculateFreqMultiplier(long)` |
| 802D0224 | 584 | near miss 90%+ | `EXAudioBase::EXAudioBase(void)` |
| 802D0590 | 112 | no usable source yet | `EXAudioBase::ES_SFXListInitialise(void)` |
| 802D07C4 | 296 | no usable source yet | `EXAudioBase::ES_DuckerUpdate(void)` |
| 802D08EC | 204 | near miss 90%+ | `EXAudioBase::ES_SFXDuckerStart(void *, long, long, long, long)` |
| 802D09C8 | 200 | no usable source yet | `EXAudioBase::ES_SFXDuckerUpdate(void)` |
| 802D0A90 | 100 | near miss 50-90% | `EXAudioBase::ES_HasTimerPassed(unsigned long, long)` |
| 802D0BCC | 1312 | near miss 50-90% | `EXAudioBase::ES_UpdateEnvironment(void)` |
| 802D136C | 156 | near miss 50-90% | `EXAudioBase::SFXFadeMusicDown(long, long)` |
| 802D1824 | 2424 | near miss 50-90% | `EXAudioBase::SFXInitialise2Update(void)` |
| 802D2258 | 1296 | no usable source yet | `EXAudioBase::ES_AudioStart(SFXSamplePoolFiles *, EXAudio_SoundBank *, SFXItem *, long)` |
| 802D2838 | 1640 | near miss 50-90% | `EXAudioBase::SFXStart3D(long, SFXPoint3 *, void *, long, long, long, long)` |
| 802D2EA0 | 204 | no usable source yet | `EXAudioBase::SFXprintf(char *,...)` |
| 802D2F6C | 204 | no usable source yet | `EXAudioBase::SFXprintf_(char *,...)` |
| 802D3038 | 1112 | near miss 50-90% | `EXAudioBase::ES_SfxUpdateAll(void)` |
| 802D3490 | 1240 | near miss 50-90% | `EXAudioBase::SFXUpdate(void)` |
| 802D3968 | 428 | near miss 50-90% | `EXAudioBase::SFXSetupListener(SFXPoint3 *, SFXPoint3 *, SFXPoint3 *, SFXPoint3 *, SFXPoint3 *, long)` |
| 802D3B14 | 208 | near miss under 50% | `EXAudioBase::SFXSetNumberOfListeners(long)` |
| 802D3F8C | 296 | near miss 50-90% | `SFXItem::ClearVariables(void)` |
| 802D40B4 | 220 | near miss 50-90% | `SFXItem::GetDist(void)` |
| 802D4190 | 1188 | near miss 50-90% | `SFXItem::ProcessCulling(void)` |
| 802D4634 | 984 | no usable source yet | `SFXItem::SFXSetup(void)` |
| 802D4A0C | 140 | near miss 90%+ | `SFXItem::CountAllVoicesActive(void)` |
| 802D4AA8 | 708 | near miss 50-90% | `SFXItem::GetMyPos(long)` |
| 802D4E78 | 124 | near miss 90%+ | `SFXItem::UnPause(void)` |
| 802D5110 | 224 | no usable source yet | `EXAudioBase::CalcDuckerVolume(void *, long, long, long, long)` |
| 802D51F0 | 584 | near miss 50-90% | `SFXItem::CombineVolumes(long)` |
| 802D54DC | 256 | near miss 90%+ | `EXAudioBase::ProcessGameFX(long *, long, long &, long &, long &)` |
| 802D55DC | 468 | near miss 50-90% | `SFXItem::ES_FillpsiSFXData(psiSFX *, long)` |
| 802D58A0 | 232 | near miss 50-90% | `EXAudio_VoiceManager::ES_RequestVoiceHandle(SampleHeaderData *, SFXSamplePoolFiles *, long, long, long, long, long)` |
| 802D5D50 | 160 | near miss 90%+ | `EXAudio_Voice::AudioHasEnded(SFXItem *)` |
| 802D5EA8 | 280 | near miss 50-90% | `Doppler::Update(void)` |
| 802D60EC | 332 | near miss 50-90% | `Doppler::CalculateDopplerShift(void)` |
| 802D624C | 100 | near miss 90%+ | `EXAudio_SBManager::EXAudio_SBManager(void)` |
| 802D6518 | 84 | near miss 90%+ | `EXAudio_SBManager::FindSoundBank(long)` |
| 802D6630 | 440 | near miss 50-90% | `EXAudio_SBManager::UnLoadSoundBankReleaseFinished(EXAudio_SoundBank *)` |
| 802D67E8 | 2020 | near miss 50-90% | `EXAudio_SBManager::LoadSoundBankUpdate(void)` |
| 802D6FCC | 276 | near miss 50-90% | `EXAudio_SBManager::LoadSoundBank(long, XFileHandle *)` |
| 802D7204 | 140 | near miss 50-90% | `EXAudio_SBManager::GetSoundBankSFX(long, SFXParameters **, SFXSamplePoolFiles **)` |
| 802D72D0 | 84 | library or unnamed, not attempted | `fn_802D72D0` |
| 802D7324 | 72 | library or unnamed, not attempted | `fn_802D7324` |
| 802D736C | 64 | library or unnamed, not attempted | `fn_802D736C` |
| 802D73AC | 100 | library or unnamed, not attempted | `fn_802D73AC` |
| 802D7410 | 68 | library or unnamed, not attempted | `fn_802D7410` |
| 802D7454 | 64 | library or unnamed, not attempted | `fn_802D7454` |
| 802D77EC | 180 | near miss under 50% | `PSIStream::GetRefFilePos(void)` |
| 802D78A0 | 488 | near miss 90%+ | `PSIStream::StartDMA(unsigned char *, long, long)` |
| 802D7A88 | 292 | near miss 50-90% | `PSIStream::TryStopNicely(void)` |
| 802D7DFC | 96 | near miss 50-90% | `IOBuffer::AttachStream(PSIStream *)` |
| 802D80BC | 224 | near miss 50-90% | `IOBufferManager::IOBufferManager(void)` |
| 802D826C | 92 | near miss 50-90% | `IOBufferManager::ReleaseIOBuffer(IOBuffer *)` |
| 802D82C8 | 192 | near miss 50-90% | `Marker::Marker(long, signed char, long, long, long, long)` |
| 802D83C4 | 292 | near miss 50-90% | `Marker::GetMarkerInfo(long &, long &)` |
| 802D8594 | 1496 | near miss 50-90% | `Marker::Update(void)` |
| 802D8B6C | 292 | near miss under 50% | `BagOBufs::BagOBufs(PSIStream *, XFileHandle *)` |
| 802D8E80 | 192 | near miss 50-90% | `BagOBufs::TryFlush(void)` |
| 802D9008 | 152 | near miss 90%+ | `BagOBufs::DeleteJob(void)` |
| 802D90A0 | 336 | near miss 50-90% | `AudioStream::AudioStream(PSIStream *, long, XFileHandle *, long, long, long, signed char, long)` |
| 802D92AC | 124 | near miss 50-90% | `AudioStream::StartFade(signed char, long)` |
| 802D9364 | 384 | near miss 50-90% | `AudioStream::UpdateVolumes(void)` |
| 802D94E4 | 968 | near miss 50-90% | `AudioStream::Update(signed char)` |
| 802D9940 | 280 | no usable source yet | `AudioStreamManager::CreateStream(signed char, long, XFileHandle *, signed char, long, signed char, long, signed char, long)` |
| 802D9A58 | 84 | near miss 50-90% | `AudioStreamManager::DeleteStream(AudioStream *)` |
| 802D9B74 | 880 | near miss 50-90% | `AudioStreamManager::Update(signed char, signed char)` |
| 802D9EE4 | 88 | near miss 90%+ | `AudioStreamManager::CountStreams(long &, long &)` |
| 802D9F80 | 160 | near miss 50-90% | `AudioStreamManager::StopStreams(signed char, signed char)` |
| 802DA020 | 144 | near miss 50-90% | `AudioStreamManager::PauseStreams(signed char, signed char)` |
| 802DA0B0 | 136 | near miss 50-90% | `AudioStreamManager::UnpauseStreams(signed char, signed char)` |
| 802DA178 | 64 | near miss 90%+ | `AudioStreamManager::SetMusicPos(long, long)` |
| 802DA22C | 612 | near miss 50-90% | `SFXStartMusicXFade(long, long, long, long, long, XFileHandle *, long, long, long)` |
| 802DA490 | 184 | library or unnamed, not attempted | `fn_802DA490` |
| 802DA5F0 | 80 | near miss 50-90% | `ES_InitStream(long, long, long, XFileHandle *, long, long)` |
| 802DA930 | 92 | near miss 50-90% | `ES_IsStreamPlaying(long)` |
| 802DAA18 | 184 | near miss 90%+ | `EXEuroPack::UnpackDataHeader(EXEuroPack::EuroPackHeader *)` |
| 802DAB88 | 136 | near miss 50-90% | `EXEuroPack::unpak_method_0(EXEuroPack::EuroPackHeader *)` |
| 802DAC10 | 2596 | no usable source yet | `EXEuroPack::unpak_method_1(EXEuroPack::EuroPackHeader *)` |
| 802DB634 | 2212 | near miss under 50% | `EXEuroPack::unpak_method_2(EXEuroPack::EuroPackHeader *)` |
| 802DBF74 | 252 | near miss 50-90% | `EXSortList::Add(void *, unsigned long)` |
| 802DC0A8 | 36 | near miss under 50% | `EXSortList::GetHead(void)` |
| 802DC1D8 | 188 | near miss under 50% | `AsyncFile::OpenFile_(int, XFileHandle *)` |
| 802DC294 | 216 | near miss 90%+ | `AsyncFile::OpenFile(XFileHandle *, unsigned long)` |
| 802DC36C | 356 | near miss 50-90% | `AsyncFile::ReadFile(int, long, long, char *, unsigned long)` |
| 802DC4D0 | 320 | near miss 50-90% | `AsyncFile::CloseFile(int)` |
| 802DC610 | 140 | near miss 50-90% | `AsyncFile::StopRead(int)` |
| 802DC7A4 | 380 | no usable source yet | `EXFileManager::EXFileManager(void)` |
| 802DC920 | 352 | no usable source yet | `EXFileManager::Init(FM_DMASTATES, FM_DMASTATES, unsigned long, unsigned long, unsigned long, signed char)` |
| 802DCB34 | 660 | near miss 50-90% | `EXFileManager::CallbackUpdate(void)` |
| 802DCDC8 | 176 | near miss 50-90% | `EXFileManager::Update_CheckDMAStatus(void)` |
| 802DCE78 | 76 | near miss 50-90% | `EXFileManager::Update_SFXActiveData(void)` |
| 802DCEC4 | 320 | near miss 50-90% | `EXFileManager::Update_CheckFilesToClose(void)` |
| 802DD03C | 128 | near miss 50-90% | `EXFileManager::Update_CheckDMAFree(void)` |
| 802DD0BC | 204 | near miss 50-90% | `EXFileManager::ReadChunkAUX(AsyncFileData *, AsyncFile *, unsigned long, FILEMAN_TYPE)` |
| 802DD2E4 | 220 | near miss 90%+ | `EXFileManager::Update_LoadingStats(void)` |
| 802DD458 | 396 | near miss 90%+ | `EXFileManager::ReadFileChunk(AsyncFileData *, long, unsigned long, FM_DMASTATES)` |
| 802DD98C | 348 | near miss 50-90% | `IFFReader::ReadChunkHeader(void)` |
| 802DDB2C | 132 | near miss 50-90% | `IFFReader::SkipCurrentChunk(void)` |
| 802DDD3C | 252 | near miss 50-90% | `EXInstanceManager::AllocateManager(void)` |
| 802DE00C | 112 | near miss 50-90% | `EXItemAnimator_Collision::SetFromScriptCmd(GEOSCRIPT_COLLISION *)` |
| 802DE23C | 292 | no usable source yet | `IntersectRect(EXRect &, EXRect &)` |
| 802DE360 | 628 | near miss 50-90% | `EXBaseResourceWnd::EXBaseResourceWnd(void)` |
| 802DED90 | 788 | near miss 50-90% | `EXBaseResourceWnd::StartMemory(void)` |
| 802DF0A8 | 500 | no usable source yet | `EXBaseResourceWnd::MenuMemory(unsigned long)` |
| 802DF2A0 | 56 | near miss 50-90% | `EXBaseResourceWnd::DrawMemoryBlock(ex::RGBA, long, long, long, long, long, long)` |
| 802DF2D8 | 2116 | no usable source yet | `EXBaseResourceWnd::DrawMemory(void)` |
| 802DFB1C | 120 | near miss 50-90% | `EXBaseResourceWnd::MouseMoveMemory(long, long)` |
| 802DFD38 | 1812 | no usable source yet | `EXBaseResourceWnd::StartFiles(void)` |
| 802E052C | 336 | near miss 50-90% | `EXBaseResourceWnd::DrawCpuHistograms(void) const` |
| 802E0844 | 668 | near miss 50-90% | `EXBaseResourceWnd::UpdateWindowInfo(EXWnd *, EXInfoTree *) const` |
| 802E0B78 | 516 | near miss 50-90% | `EXBaseResourceWnd::DrawItemEnvInfo(void)` |
| 802E0D7C | 216 | near miss 50-90% | `EXBaseResourceWnd::BuildWindowList(EXDListItem *, signed char)` |
| 802E0E54 | 344 | near miss 50-90% | `EXBaseResourceWnd::UpdateWindows(void)` |
| 802E1090 | 296 | no usable source yet | `EXSfxCmd_Parser::ProcessCommands(void)` |
| 802E11B8 | 1076 | near miss 50-90% | `EXSfxCmd_Parser::ProcessCommand(AUDIOCMDS, void *)` |
| 802E17B0 | 124 | near miss 90%+ | `GC_EXSfxCmd_Parser::SendBatchCommands(void *, int)` |
| 802E182C | 760 | no usable source yet | `gc_bloom::Blur_One_Mipmap(unsigned char, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short, float)` |
| 802E1BB4 | 1248 | no usable source yet | `gc_bloom::Bloom_Blur_All_Mipmaps(unsigned char *, unsigned short, unsigned short, unsigned long *)` |
| 802E2094 | 692 | near miss 50-90% | `gc_bloom::Bloom_AlphaMask_RGB(unsigned char *, short, short)` |
| 802E2348 | 1120 | near miss 50-90% | `gc_bloom::Blend_Mipmaps_To_Buffer(unsigned char *, unsigned char *, unsigned short, unsigned short, unsigned long *)` |
| 802E27A8 | 876 | near miss 50-90% | `gc_bloom::Do_PostProcess(unsigned char *, unsigned short, unsigned short, unsigned short, unsigned short)` |
| 802E2B14 | 752 | near miss 50-90% | `GC_Tint(unsigned char *, float, float, float, unsigned short, unsigned short)` |
| 802E62E4 | 204 | near miss 90%+ | `GC_Tex_Swizzle_4bit(unsigned char *, unsigned char *, unsigned long, unsigned long)` |
| 802E63B0 | 40 | library or unnamed, not attempted | `HVQM4Alloc` |
| 802E63D8 | 40 | library or unnamed, not attempted | `HVQM4Free` |
| 802E6400 | 260 | library or unnamed, not attempted | `HVQM4BufaCreate` |
| 802E6504 | 36 | library or unnamed, not attempted | `HVQM4BufaClose` |
| 802E6528 | 96 | library or unnamed, not attempted | `HVQM4BufaSetFree` |
| 802E6588 | 92 | library or unnamed, not attempted | `HVQM4BufaGetFree` |
| 802E65E4 | 104 | library or unnamed, not attempted | `HVQM4BufaSetSend` |
| 802E664C | 104 | library or unnamed, not attempted | `HVQM4BufaGetSend` |
| 802E66B4 | 56 | library or unnamed, not attempted | `HVQM4BufaChkSend` |
| 802E66EC | 8 | library or unnamed, not attempted | `HVQM4BufaGetSendNums` |
| 802E66F4 | 320 | library or unnamed, not attempted | `HVQM4BufvCreate` |
| 802E6834 | 36 | library or unnamed, not attempted | `HVQM4BufvClose` |
| 802E6858 | 100 | library or unnamed, not attempted | `HVQM4BufvSetFree` |
| 802E68BC | 176 | library or unnamed, not attempted | `HVQM4BufvGetFree` |
| 802E696C | 104 | library or unnamed, not attempted | `HVQM4BufvSetDisp` |
| 802E69D4 | 104 | library or unnamed, not attempted | `HVQM4BufvGetDisp` |
| 802E6A3C | 56 | library or unnamed, not attempted | `HVQM4BufvChkDisp` |
| 802E6A74 | 8 | library or unnamed, not attempted | `HVQM4BufvGetDispNums` |
| 802E6A7C | 92 | library or unnamed, not attempted | `__sn_serialp` |
| 802E6AD8 | 80 | library or unnamed, not attempted | `_write` |
| 802E6B28 | 32 | library or unnamed, not attempted | `write` |
| 802E6B48 | 2000 | library or unnamed, not attempted | `pow` |
| 802E7318 | 532 | library or unnamed, not attempted | `sqrt` |
| 802E752C | 60 | library or unnamed, not attempted | `fabs` |
| 802E7568 | 224 | library or unnamed, not attempted | `sin` |
| 802E7648 | 340 | library or unnamed, not attempted | `scalbn` |
| 802E779C | 244 | library or unnamed, not attempted | `__kernel_cos` |
| 802E7890 | 172 | library or unnamed, not attempted | `__kernel_sin` |
| 802E793C | 868 | library or unnamed, not attempted | `__ieee754_rem_pio2` |
| 802E7CA0 | 80 | library or unnamed, not attempted | `copysign` |
| 802E7CF0 | 2184 | library or unnamed, not attempted | `__kernel_rem_pio2` |
| 802E8578 | 348 | library or unnamed, not attempted | `floor` |
| 802E86D4 | 28 | library or unnamed, not attempted | `tolower` |
| 802E86F0 | 52 | library or unnamed, not attempted | `vprintf` |
| 802E8724 | 2444 | library or unnamed, not attempted | `qsort` |
| 802E90B0 | 144 | library or unnamed, not attempted | `memcmp` |
| 802E9140 | 124 | library or unnamed, not attempted | `strcasecmp` |
| 802E91BC | 172 | library or unnamed, not attempted | `strncat` |
| 802E9268 | 224 | library or unnamed, not attempted | `strncmp` |
| 802E9348 | 204 | library or unnamed, not attempted | `strncpy` |
| 802E9414 | 108 | library or unnamed, not attempted | `strupr` |
| 802E9480 | 28 | library or unnamed, not attempted | `_tolower` |
| 802E949C | 28 | library or unnamed, not attempted | `_toupper` |
| 802E94B8 | 144 | library or unnamed, not attempted | `__do_global_ctors` |
| 802E9548 | 56 | library or unnamed, not attempted | `__main` |
| 802E9580 | 60 | library or unnamed, not attempted | `__cmpdi2` |
| 802E95BC | 92 | library or unnamed, not attempted | `__floatdidf` |
| 802E9618 | 176 | library or unnamed, not attempted | `__floatdisf` |
| 802E96C8 | 32 | library or unnamed, not attempted | `__pure_virtual` |
| 802E96E8 | 60 | library or unnamed, not attempted | `__ucmpdi2` |
| 802E9724 | 16 | library or unnamed, not attempted | `__default_terminate` |
| 802E9734 | 44 | library or unnamed, not attempted | `__terminate` |
| 802E9760 | 172 | library or unnamed, not attempted | `fn_802E9760` |
| 802E980C | 252 | library or unnamed, not attempted | `OSAllocFromHeap` |
| 802E9908 | 124 | library or unnamed, not attempted | `OSFreeToHeap` |
| 802E9984 | 16 | library or unnamed, not attempted | `OSSetCurrentHeap` |
| 802E9994 | 112 | library or unnamed, not attempted | `OSInitAlloc` |
| 802E9A04 | 108 | library or unnamed, not attempted | `OSCreateHeap` |
| 802E9A70 | 372 | library or unnamed, not attempted | `fn_802E9A70` |
| 802E9BE4 | 372 | library or unnamed, not attempted | `fn_802E9BE4` |
| 802E9D58 | 100 | library or unnamed, not attempted | `OSGetFontEncode` |
| 802E9DBC | 804 | library or unnamed, not attempted | `fn_802E9DBC` |
| 802EA0E0 | 320 | library or unnamed, not attempted | `OSLoadFont` |
| 802EA220 | 316 | library or unnamed, not attempted | `fn_802EA220` |
| 802EA35C | 672 | library or unnamed, not attempted | `OSGetFontTexel` |
| 802EA5FC | 44 | library or unnamed, not attempted | `PSMTXIdentity` |
| 802EA628 | 52 | library or unnamed, not attempted | `PSMTXCopy` |
| 802EA65C | 204 | library or unnamed, not attempted | `PSMTXConcat` |
| 802EA728 | 344 | library or unnamed, not attempted | `PSMTXConcatArray` |
| 802EA880 | 200 | library or unnamed, not attempted | `PSMTXInvXpose` |
| 802EA948 | 112 | library or unnamed, not attempted | `PSMTXRotRad` |
| 802EA9B8 | 176 | library or unnamed, not attempted | `PSMTXRotTrig` |
| 802EAA68 | 52 | library or unnamed, not attempted | `PSMTXTrans` |
| 802EAA9C | 40 | library or unnamed, not attempted | `PSMTXScale` |
| 802EAAC4 | 396 | library or unnamed, not attempted | `C_MTXLookAt` |
| 802EAC50 | 204 | library or unnamed, not attempted | `C_MTXLightPerspective` |
| 802EAD1C | 84 | library or unnamed, not attempted | `PSMTXMultVec` |
| 802EAD70 | 140 | library or unnamed, not attempted | `PSMTXMultVecArray` |
| 802EADFC | 84 | library or unnamed, not attempted | `PSMTXMultVecSR` |
| 802EAE50 | 136 | library or unnamed, not attempted | `PSMTXMultVecArraySR` |
| 802EAED8 | 68 | library or unnamed, not attempted | `ARRegisterDMACallback` |
| 802EAF1C | 60 | library or unnamed, not attempted | `ARGetDMAStatus` |
| 802EAF58 | 240 | library or unnamed, not attempted | `ARStartDMA` |
| 802EB048 | 104 | library or unnamed, not attempted | `ARAlloc` |
| 802EB0B0 | 196 | library or unnamed, not attempted | `ARInit` |
| 802EB174 | 8 | library or unnamed, not attempted | `ARGetSize` |
| 802EB17C | 120 | library or unnamed, not attempted | `fn_802EB17C` |
| 802EB1F4 | 6132 | library or unnamed, not attempted | `fn_802EB1F4` |
| 802EC9E8 | 256 | library or unnamed, not attempted | `__ARQServiceQueueLo` |
| 802ECAE8 | 4 | library or unnamed, not attempted | `__ARQCallbackHack` |
| 802ECAEC | 204 | library or unnamed, not attempted | `__ARQInterruptServiceRoutine` |
| 802ECBB8 | 112 | library or unnamed, not attempted | `ARQInit` |
| 802ECC28 | 348 | library or unnamed, not attempted | `ARQPostRequest` |
| 802ECD84 | 36 | library or unnamed, not attempted | `AXInit` |
| 802ECDA8 | 76 | library or unnamed, not attempted | `AXInitEx` |
| 802ECDF4 | 52 | library or unnamed, not attempted | `AXQuit` |
| 802ECE28 | 24 | library or unnamed, not attempted | `__AXGetStackHead` |
| 802ECE40 | 116 | library or unnamed, not attempted | `__AXServiceCallbackStack` |
| 802ECEB4 | 180 | library or unnamed, not attempted | `__AXAllocInit` |
| 802ECF68 | 180 | library or unnamed, not attempted | `__AXAllocQuit` |
| 802ED01C | 32 | library or unnamed, not attempted | `__AXPushFreeStack` |
| 802ED03C | 16 | library or unnamed, not attempted | `__AXPushCallbackStack` |
| 802ED04C | 28 | library or unnamed, not attempted | `__AXPopCallbackStack` |
| 802ED068 | 148 | library or unnamed, not attempted | `__AXRemoveFromStack` |
| 802ED0FC | 128 | library or unnamed, not attempted | `AXFreeVoice` |
| 802ED17C | 372 | library or unnamed, not attempted | `AXAcquireVoice` |
| 802ED2F0 | 228 | library or unnamed, not attempted | `__AXAuxInit` |
| 802ED3D4 | 16 | library or unnamed, not attempted | `__AXAuxQuit` |
| 802ED3E4 | 52 | library or unnamed, not attempted | `__AXGetAuxAInput` |
| 802ED418 | 32 | library or unnamed, not attempted | `__AXGetAuxAInputDpl2` |
| 802ED438 | 28 | library or unnamed, not attempted | `__AXGetAuxAOutput` |
| 802ED454 | 32 | library or unnamed, not attempted | `__AXGetAuxAOutputDpl2R` |
| 802ED474 | 32 | library or unnamed, not attempted | `__AXGetAuxAOutputDpl2Ls` |
| 802ED494 | 32 | library or unnamed, not attempted | `__AXGetAuxAOutputDpl2Rs` |
| 802ED4B4 | 52 | library or unnamed, not attempted | `__AXGetAuxBInput` |
| 802ED4E8 | 28 | library or unnamed, not attempted | `__AXGetAuxBOutput` |
| 802ED504 | 28 | library or unnamed, not attempted | `__AXGetAuxBForDPL2` |
| 802ED520 | 28 | library or unnamed, not attempted | `__AXGetAuxBOutputDPL2` |
| 802ED53C | 572 | library or unnamed, not attempted | `__AXProcessAux` |
| 802ED778 | 12 | library or unnamed, not attempted | `AXRegisterAuxACallback` |
| 802ED784 | 8 | library or unnamed, not attempted | `__AXGetCommandListCycles` |
| 802ED78C | 60 | library or unnamed, not attempted | `__AXGetCommandListAddress` |
| 802ED7C8 | 1712 | library or unnamed, not attempted | `__AXNextFrame` |
| 802EDE78 | 36 | library or unnamed, not attempted | `__AXClInit` |
| 802EDE9C | 4 | library or unnamed, not attempted | `__AXClQuit` |
| 802EDEA0 | 20 | library or unnamed, not attempted | `AXSetMode` |
| 802EDEB4 | 440 | library or unnamed, not attempted | `__AXOutNewFrame` |
| 802EE06C | 188 | library or unnamed, not attempted | `__AXOutAiCallback` |
| 802EE128 | 144 | library or unnamed, not attempted | `fn_802EE128` |
| 802EE1B8 | 204 | library or unnamed, not attempted | `__AXOutInitDSP` |
| 802EE284 | 928 | library or unnamed, not attempted | `__AXOutInit` |
| 802EE624 | 88 | library or unnamed, not attempted | `__AXOutQuit` |
| 802EE67C | 68 | library or unnamed, not attempted | `AXRegisterCallback` |
| 802EE6C0 | 12 | library or unnamed, not attempted | `__AXGetStudio` |
| 802EE6CC | 1016 | library or unnamed, not attempted | `__AXPrintStudio` |
| 802EEAC4 | 44 | library or unnamed, not attempted | `__AXSPBInit` |
| 802EEAF0 | 4 | library or unnamed, not attempted | `__AXSPBQuit` |
| 802EEAF4 | 148 | library or unnamed, not attempted | `__AXDepopVoice` |
| 802EEB88 | 8 | library or unnamed, not attempted | `__AXGetNumVoices` |
| 802EEB90 | 1868 | library or unnamed, not attempted | `__AXServiceVPB` |
| 802EF2DC | 632 | library or unnamed, not attempted | `__AXSyncPBs` |
| 802EF554 | 12 | library or unnamed, not attempted | `__AXGetPBs` |
| 802EF560 | 68 | library or unnamed, not attempted | `__AXSetPBDefault` |
| 802EF5A4 | 516 | library or unnamed, not attempted | `__AXVPBInit` |
| 802EF7A8 | 4 | library or unnamed, not attempted | `__AXVPBQuit` |
| 802EF7AC | 196 | library or unnamed, not attempted | `AXSetVoiceSrcType` |
| 802EF870 | 92 | library or unnamed, not attempted | `AXSetVoiceState` |
| 802EF8CC | 76 | library or unnamed, not attempted | `AXSetVoiceType` |
| 802EF918 | 596 | library or unnamed, not attempted | `AXSetVoiceMix` |
| 802EFB6C | 88 | library or unnamed, not attempted | `AXSetVoiceVe` |
| 802EFBC4 | 272 | library or unnamed, not attempted | `AXSetVoiceAddr` |
| 802EFCD4 | 84 | library or unnamed, not attempted | `AXSetVoiceCurrentAddr` |
| 802EFD28 | 164 | library or unnamed, not attempted | `AXSetVoiceAdpcm` |
| 802EFDCC | 152 | library or unnamed, not attempted | `AXSetVoiceSrc` |
| 802EFE64 | 152 | library or unnamed, not attempted | `AXSetVoiceSrcRatio` |
| 802EFEFC | 108 | library or unnamed, not attempted | `AXSetVoiceAdpcmLoop` |
| 802EFF68 | 72 | library or unnamed, not attempted | `__AXGetCurrentProfile` |
| 802EFFB0 | 1148 | library or unnamed, not attempted | `fn_802EFFB0` |
| 802F042C | 948 | library or unnamed, not attempted | `fn_802F042C` |
| 802F07E0 | 292 | library or unnamed, not attempted | `fn_802F07E0` |
| 802F0904 | 108 | library or unnamed, not attempted | `AXFXReverbStdInit` |
| 802F0970 | 48 | library or unnamed, not attempted | `AXFXReverbStdCallback` |
| 802F09A0 | 80 | library or unnamed, not attempted | `fn_802F09A0` |
| 802F09F0 | 188 | library or unnamed, not attempted | `fn_802F09F0` |
| 802F0AAC | 200 | library or unnamed, not attempted | `MIXInit` |
| 802F0B74 | 4 | library or unnamed, not attempted | `MIXQuit` |
| 802F0B78 | 8 | library or unnamed, not attempted | `MIXSetSoundMode` |
| 802F0B80 | 3708 | library or unnamed, not attempted | `MIXInitChannel` |
| 802F19FC | 32 | library or unnamed, not attempted | `MIXReleaseChannel` |
| 802F1A1C | 40 | library or unnamed, not attempted | `MIXSetInput` |
| 802F1A44 | 40 | library or unnamed, not attempted | `MIXSetAuxA` |
| 802F1A6C | 108 | library or unnamed, not attempted | `MIXSetPan` |
| 802F1AD8 | 108 | library or unnamed, not attempted | `MIXSetSPan` |
| 802F1B44 | 4220 | library or unnamed, not attempted | `MIXUpdateSettings` |
| 802F2BC0 | 16 | library or unnamed, not attempted | `DSPCheckMailToDSP` |
| 802F2BD0 | 16 | library or unnamed, not attempted | `DSPCheckMailFromDSP` |
| 802F2BE0 | 24 | library or unnamed, not attempted | `DSPReadMailFromDSP` |
| 802F2BF8 | 20 | library or unnamed, not attempted | `DSPSendMailToDSP` |
| 802F2C0C | 196 | library or unnamed, not attempted | `DSPInit` |
| 802F2CD0 | 8 | library or unnamed, not attempted | `DSPCheckInit` |
| 802F2CD8 | 112 | library or unnamed, not attempted | `DSPAddTask` |
| 802F2D48 | 64 | library or unnamed, not attempted | `DSPCancelTask` |
| 802F2D88 | 200 | library or unnamed, not attempted | `DSPAssertTask` |
| 802F2E50 | 80 | library or unnamed, not attempted | `__DSP_debug_printf` |
| 802F2EA0 | 1060 | library or unnamed, not attempted | `__DSPHandler` |
| 802F32C4 | 416 | library or unnamed, not attempted | `__DSP_exec_task` |
| 802F3464 | 396 | library or unnamed, not attempted | `__DSP_boot_task` |
| 802F35F0 | 160 | library or unnamed, not attempted | `__DSP_insert_task` |
| 802F3690 | 148 | library or unnamed, not attempted | `__DSP_remove_task` |
| 802F3724 | 4 | library or unnamed, not attempted | `__CARDDefaultApiCallback` |
| 802F3728 | 216 | library or unnamed, not attempted | `__CARDExtHandler` |
| 802F3800 | 280 | library or unnamed, not attempted | `__CARDExiHandler` |
| 802F3918 | 168 | library or unnamed, not attempted | `__CARDTxHandler` |
| 802F39C0 | 132 | library or unnamed, not attempted | `__CARDUnlockedHandler` |
| 802F3A44 | 192 | library or unnamed, not attempted | `__CARDEnableInterrupt` |
| 802F3B04 | 240 | library or unnamed, not attempted | `__CARDReadStatus` |
| 802F3BF4 | 240 | library or unnamed, not attempted | `__CARDReadVendorID` |
| 802F3CE4 | 172 | library or unnamed, not attempted | `__CARDClearStatus` |
| 802F3D90 | 164 | library or unnamed, not attempted | `fn_802F3D90` |
| 802F3E34 | 944 | library or unnamed, not attempted | `fn_802F3E34` |
| 802F41E4 | 548 | library or unnamed, not attempted | `fn_802F41E4` |
| 802F4408 | 308 | library or unnamed, not attempted | `__CARDReadSegment` |
| 802F453C | 316 | library or unnamed, not attempted | `__CARDWritePage` |
| 802F4678 | 272 | library or unnamed, not attempted | `__CARDEraseSector` |
| 802F4788 | 172 | library or unnamed, not attempted | `CARDInit` |
| 802F4834 | 8 | library or unnamed, not attempted | `__CARDGetFontEncode` |
| 802F483C | 56 | library or unnamed, not attempted | `__CARDSetDiskID` |
| 802F4874 | 184 | library or unnamed, not attempted | `__CARDGetControlBlock` |
| 802F492C | 100 | library or unnamed, not attempted | `__CARDPutControlBlock` |
| 802F4990 | 48 | library or unnamed, not attempted | `CARDGetResultCode` |
| 802F49C0 | 336 | library or unnamed, not attempted | `CARDFreeBlocks` |
| 802F4B10 | 80 | library or unnamed, not attempted | `fn_802F4B10` |
| 802F4B60 | 28 | library or unnamed, not attempted | `CARDGetFastMode` |
| 802F4B7C | 8 | library or unnamed, not attempted | `__CARDGetFatBlock` |
| 802F4B84 | 412 | library or unnamed, not attempted | `fn_802F4B84` |
| 802F4D20 | 280 | library or unnamed, not attempted | `__CARDAllocBlock` |
| 802F4E38 | 156 | library or unnamed, not attempted | `__CARDFreeBlock` |
| 802F4ED4 | 172 | library or unnamed, not attempted | `__CARDUpdateFatBlock` |
| 802F4F80 | 8 | library or unnamed, not attempted | `__CARDGetDirBlock` |
| 802F4F88 | 408 | library or unnamed, not attempted | `fn_802F4F88` |
| 802F5120 | 196 | library or unnamed, not attempted | `__CARDUpdateDir` |
| 802F51E4 | 432 | library or unnamed, not attempted | `__CARDCheckSum` |
| 802F5394 | 644 | library or unnamed, not attempted | `fn_802F5394` |
| 802F5618 | 576 | library or unnamed, not attempted | `fn_802F5618` |
| 802F5858 | 644 | library or unnamed, not attempted | `fn_802F5858` |
| 802F5ADC | 140 | library or unnamed, not attempted | `__CARDVerify` |
| 802F5B68 | 1424 | library or unnamed, not attempted | `CARDCheckExAsync` |
| 802F60F8 | 204 | library or unnamed, not attempted | `fn_802F60F8` |
| 802F61C4 | 380 | library or unnamed, not attempted | `CARDProbeEx` |
| 802F6340 | 1108 | library or unnamed, not attempted | `fn_802F6340` |
| 802F6794 | 312 | library or unnamed, not attempted | `__CARDMountCallback` |
| 802F68CC | 416 | library or unnamed, not attempted | `CARDMountAsync` |
| 802F6A6C | 156 | library or unnamed, not attempted | `fn_802F6A6C` |
| 802F6B08 | 172 | library or unnamed, not attempted | `CARDUnmount` |
| 802F6BB4 | 324 | library or unnamed, not attempted | `fn_802F6BB4` |
| 802F6CF8 | 1624 | library or unnamed, not attempted | `__CARDFormatRegionAsync` |
| 802F7350 | 72 | library or unnamed, not attempted | `CARDFormatAsync` |
| 802F7398 | 104 | library or unnamed, not attempted | `__CARDCompareFileName` |
| 802F7400 | 148 | library or unnamed, not attempted | `__CARDAccess` |
| 802F7494 | 308 | library or unnamed, not attempted | `__CARDIsWritable` |
| 802F75C8 | 244 | library or unnamed, not attempted | `__CARDIsReadable` |
| 802F76BC | 336 | library or unnamed, not attempted | `__CARDGetFileNo` |
| 802F780C | 284 | library or unnamed, not attempted | `CARDOpen` |
| 802F7928 | 84 | library or unnamed, not attempted | `CARDClose` |
| 802F797C | 8 | library or unnamed, not attempted | `__CARDIsOpened` |
| 802F7984 | 304 | library or unnamed, not attempted | `fn_802F7984` |
| 802F7AB4 | 544 | library or unnamed, not attempted | `CARDCreateAsync` |
| 802F7CD4 | 440 | library or unnamed, not attempted | `__CARDSeek` |
| 802F7E8C | 304 | library or unnamed, not attempted | `fn_802F7E8C` |
| 802F7FBC | 324 | library or unnamed, not attempted | `CARDReadAsync` |
| 802F8100 | 544 | library or unnamed, not attempted | `fn_802F8100` |
| 802F8320 | 276 | library or unnamed, not attempted | `CARDWriteAsync` |
| 802F8434 | 164 | library or unnamed, not attempted | `fn_802F8434` |
| 802F84D8 | 272 | library or unnamed, not attempted | `CARDDeleteAsync` |
| 802F85E8 | 504 | library or unnamed, not attempted | `fn_802F85E8` |
| 802F87E0 | 276 | library or unnamed, not attempted | `CARDGetStatus` |
| 802F88F4 | 372 | library or unnamed, not attempted | `CARDSetStatusAsync` |
| 802F8A68 | 364 | library or unnamed, not attempted | `fn_802F8A68` |
| 802F8BD4 | 324 | library or unnamed, not attempted | `fn_802F8BD4` |
| 802F8D18 | 196 | library or unnamed, not attempted | `fn_802F8D18` |
| 802F8DDC | 2904 | library or unnamed, not attempted | `__CARDUnlock` |
| 802F9934 | 1136 | library or unnamed, not attempted | `fn_802F9934` |
| 802F9DA4 | 100 | library or unnamed, not attempted | `__CARDRead` |
| 802F9E08 | 232 | library or unnamed, not attempted | `fn_802F9E08` |
| 802F9EF0 | 104 | library or unnamed, not attempted | `__CARDWrite` |
| 802F9F58 | 688 | library or unnamed, not attempted | `fn_802F9F58` |
| 802FA208 | 420 | library or unnamed, not attempted | `__GXInitRevisionBits` |
| 802FA3AC | 1536 | library or unnamed, not attempted | `GXInit` |
| 802FA9AC | 2360 | library or unnamed, not attempted | `__GXInitGX` |
| 802FB2E4 | 308 | library or unnamed, not attempted | `fn_802FB2E4` |
| 802FB418 | 108 | library or unnamed, not attempted | `GXInitFifoBase` |
| 802FB484 | 112 | library or unnamed, not attempted | `GXInitFifoPtrs` |
| 802FB4F4 | 12 | library or unnamed, not attempted | `GXInitFifoLimits` |
| 802FB500 | 296 | library or unnamed, not attempted | `GXSetCPUFifo` |
| 802FB628 | 376 | library or unnamed, not attempted | `GXSetGPFifo` |
| 802FB7A0 | 68 | library or unnamed, not attempted | `GXSetBreakPtCallback` |
| 802FB7E4 | 76 | library or unnamed, not attempted | `__GXFifoInit` |
| 802FB830 | 36 | library or unnamed, not attempted | `fn_802FB830` |
| 802FB854 | 36 | library or unnamed, not attempted | `fn_802FB854` |
| 802FB878 | 52 | library or unnamed, not attempted | `fn_802FB878` |
| 802FB8AC | 48 | library or unnamed, not attempted | `fn_802FB8AC` |
| 802FB8DC | 48 | library or unnamed, not attempted | `fn_802FB8DC` |
| 802FB90C | 8 | library or unnamed, not attempted | `GXGetGPFifo` |
| 802FB914 | 264 | library or unnamed, not attempted | `GXRedirectWriteGatherPipe` |
| 802FBA1C | 416 | library or unnamed, not attempted | `GXRestoreWriteGatherPipe` |
| 802FBBBC | 620 | library or unnamed, not attempted | `GXSetVtxDesc` |
| 802FBE28 | 648 | library or unnamed, not attempted | `GXSetVtxDescv` |
| 802FC0B0 | 188 | library or unnamed, not attempted | `__GXSetVCD` |
| 802FC16C | 292 | library or unnamed, not attempted | `__GXCalculateVLim` |
| 802FC290 | 436 | library or unnamed, not attempted | `GXGetVtxDesc` |
| 802FC444 | 56 | library or unnamed, not attempted | `GXClearVtxDesc` |
| 802FC47C | 604 | library or unnamed, not attempted | `GXSetVtxAttrFmt` |
| 802FC6D8 | 640 | library or unnamed, not attempted | `GXSetVtxAttrFmtv` |
| 802FC958 | 136 | library or unnamed, not attempted | `__GXSetVAT` |
| 802FC9E0 | 640 | library or unnamed, not attempted | `GXGetVtxAttrFmt` |
| 802FCC60 | 68 | library or unnamed, not attempted | `GXSetArray` |
| 802FCCA4 | 16 | library or unnamed, not attempted | `GXInvalidateVtxCache` |
| 802FCCB4 | 640 | library or unnamed, not attempted | `GXSetTexCoordGen2` |
| 802FCF34 | 60 | library or unnamed, not attempted | `GXSetNumTexGens` |
| 802FCF70 | 148 | library or unnamed, not attempted | `GXSetMisc` |
| 802FD004 | 92 | library or unnamed, not attempted | `GXFlush` |
| 802FD060 | 364 | library or unnamed, not attempted | `__GXAbort` |
| 802FD1CC | 180 | library or unnamed, not attempted | `GXSetDrawSync` |
| 802FD280 | 128 | library or unnamed, not attempted | `GXDrawDone` |
| 802FD300 | 36 | library or unnamed, not attempted | `GXPixModeSync` |
| 802FD324 | 20 | library or unnamed, not attempted | `GXPokeAlphaMode` |
| 802FD338 | 32 | library or unnamed, not attempted | `GXPokeAlphaRead` |
| 802FD358 | 24 | library or unnamed, not attempted | `GXPokeAlphaUpdate` |
| 802FD370 | 100 | library or unnamed, not attempted | `GXPokeBlendMode` |
| 802FD3D4 | 24 | library or unnamed, not attempted | `GXPokeColorUpdate` |
| 802FD3EC | 36 | library or unnamed, not attempted | `GXPokeDstAlpha` |
| 802FD410 | 24 | library or unnamed, not attempted | `GXPokeDither` |
| 802FD428 | 32 | library or unnamed, not attempted | `GXPokeZMode` |
| 802FD448 | 36 | library or unnamed, not attempted | `GXPeekARGB` |
| 802FD46C | 68 | library or unnamed, not attempted | `GXSetDrawSyncCallback` |
| 802FD4B0 | 136 | library or unnamed, not attempted | `fn_802FD4B0` |
| 802FD538 | 68 | library or unnamed, not attempted | `GXSetDrawDoneCallback` |
| 802FD57C | 128 | library or unnamed, not attempted | `fn_802FD57C` |
| 802FD5FC | 116 | library or unnamed, not attempted | `__GXPEInit` |
| 802FD670 | 128 | library or unnamed, not attempted | `__GXSetDirtyState` |
| 802FD6F0 | 208 | library or unnamed, not attempted | `GXBegin` |
| 802FD7C0 | 136 | library or unnamed, not attempted | `__GXSendFlushPrim` |
| 802FD848 | 64 | library or unnamed, not attempted | `GXSetLineWidth` |
| 802FD888 | 64 | library or unnamed, not attempted | `GXSetPointSize` |
| 802FD8C8 | 72 | library or unnamed, not attempted | `GXEnableTexOffsets` |
| 802FD910 | 40 | library or unnamed, not attempted | `GXSetCullMode` |
| 802FD938 | 52 | library or unnamed, not attempted | `GXSetCoPlanar` |
| 802FD96C | 36 | library or unnamed, not attempted | `__GXSetGenMode` |
| 802FD990 | 324 | library or unnamed, not attempted | `GXAdjustForOverscan` |
| 802FDAD4 | 124 | library or unnamed, not attempted | `GXSetDispCopySrc` |
| 802FDB50 | 124 | library or unnamed, not attempted | `GXSetTexCopySrc` |
| 802FDBCC | 52 | library or unnamed, not attempted | `GXSetDispCopyDst` |
| 802FDC00 | 304 | library or unnamed, not attempted | `GXSetTexCopyDst` |
| 802FDD30 | 36 | library or unnamed, not attempted | `GXSetDispCopyFrame2Field` |
| 802FDD54 | 88 | library or unnamed, not attempted | `GXSetCopyClamp` |
| 802FDDAC | 568 | library or unnamed, not attempted | `GXGetYScaleFactor` |
| 802FDFE4 | 204 | library or unnamed, not attempted | `GXSetDispCopyYScale` |
| 802FE0B0 | 120 | library or unnamed, not attempted | `GXSetCopyClear` |
| 802FE128 | 520 | library or unnamed, not attempted | `GXSetCopyFilter` |
| 802FE330 | 20 | library or unnamed, not attempted | `GXSetDispCopyGamma` |
| 802FE344 | 360 | library or unnamed, not attempted | `GXCopyDisp` |
| 802FE4AC | 396 | library or unnamed, not attempted | `GXCopyTex` |
| 802FE638 | 56 | library or unnamed, not attempted | `GXClearBoundingBox` |
| 802FE670 | 16 | library or unnamed, not attempted | `GXInitLightAttnA` |
| 802FE680 | 16 | library or unnamed, not attempted | `GXInitLightAttnK` |
| 802FE690 | 400 | library or unnamed, not attempted | `GXInitLightSpot` |
| 802FE820 | 16 | library or unnamed, not attempted | `GXInitLightPos` |
| 802FE830 | 28 | library or unnamed, not attempted | `GXInitLightDir` |
| 802FE84C | 12 | library or unnamed, not attempted | `GXInitLightColor` |
| 802FE858 | 124 | library or unnamed, not attempted | `GXLoadLightObjImm` |
| 802FE8D4 | 232 | library or unnamed, not attempted | `GXSetChanAmbColor` |
| 802FE9BC | 232 | library or unnamed, not attempted | `GXSetChanMatColor` |
| 802FEAA4 | 60 | library or unnamed, not attempted | `GXSetNumChans` |
| 802FEAE0 | 176 | library or unnamed, not attempted | `GXSetChanCtrl` |
| 802FEB90 | 100 | library or unnamed, not attempted | `fn_802FEB90` |
| 802FEBF4 | 348 | library or unnamed, not attempted | `GXGetTexBufferSize` |
| 802FED50 | 200 | library or unnamed, not attempted | `__GetImageTileCount` |
| 802FEE18 | 588 | library or unnamed, not attempted | `GXInitTexObj` |
| 802FF064 | 72 | library or unnamed, not attempted | `GXInitTexObjCI` |
| 802FF0AC | 356 | library or unnamed, not attempted | `GXInitTexObjLOD` |
| 802FF210 | 8 | library or unnamed, not attempted | `GXGetTexObjFmt` |
| 802FF218 | 24 | library or unnamed, not attempted | `GXGetTexObjMipMap` |
| 802FF230 | 380 | library or unnamed, not attempted | `GXLoadTexObjPreLoaded` |
| 802FF3AC | 84 | library or unnamed, not attempted | `GXLoadTexObj` |
| 802FF400 | 56 | library or unnamed, not attempted | `GXInitTlutObj` |
| 802FF438 | 152 | library or unnamed, not attempted | `GXLoadTlut` |
| 802FF4D0 | 244 | library or unnamed, not attempted | `GXInitTexCacheRegion` |
| 802FF5C4 | 56 | library or unnamed, not attempted | `GXInitTlutRegion` |
| 802FF5FC | 72 | library or unnamed, not attempted | `GXInvalidateTexAll` |
| 802FF644 | 20 | library or unnamed, not attempted | `GXSetTexRegionCallback` |
| 802FF658 | 20 | library or unnamed, not attempted | `GXSetTlutRegionCallback` |
| 802FF66C | 160 | library or unnamed, not attempted | `fn_802FF66C` |
| 802FF70C | 380 | library or unnamed, not attempted | `__GXSetSUTexRegs` |
| 802FF888 | 852 | library or unnamed, not attempted | `__GXSetTmemConfig` |
| 802FFBDC | 108 | library or unnamed, not attempted | `GXSetTevIndirect` |
| 802FFC48 | 376 | library or unnamed, not attempted | `GXSetIndTexMtx` |
| 802FFDC0 | 324 | library or unnamed, not attempted | `GXSetIndTexCoordScale` |
| 802FFF04 | 236 | library or unnamed, not attempted | `GXSetIndTexOrder` |
| 802FFFF0 | 36 | library or unnamed, not attempted | `GXSetNumIndStages` |
| 80300014 | 72 | library or unnamed, not attempted | `GXSetTevDirect` |
| 8030005C | 4 | library or unnamed, not attempted | `__GXUpdateBPMask` |
| 80300060 | 48 | library or unnamed, not attempted | `__GXSetIndirectMask` |
| 80300090 | 36 | library or unnamed, not attempted | `__GXFlushTextureState` |
| 803000B4 | 140 | library or unnamed, not attempted | `GXSetTevOp` |
| 80300140 | 68 | library or unnamed, not attempted | `GXSetTevColorIn` |
| 80300184 | 68 | library or unnamed, not attempted | `GXSetTevAlphaIn` |
| 803001C8 | 104 | library or unnamed, not attempted | `GXSetTevColorOp` |
| 80300230 | 104 | library or unnamed, not attempted | `GXSetTevAlphaOp` |
| 80300298 | 96 | library or unnamed, not attempted | `GXSetTevColor` |
| 803002F8 | 100 | library or unnamed, not attempted | `GXSetTevColorS10` |
| 8030035C | 100 | library or unnamed, not attempted | `GXSetTevKColor` |
| 803003C0 | 92 | library or unnamed, not attempted | `GXSetTevKColorSel` |
| 8030041C | 92 | library or unnamed, not attempted | `GXSetTevKAlphaSel` |
| 80300478 | 72 | library or unnamed, not attempted | `GXSetTevSwapMode` |
| 803004C0 | 128 | library or unnamed, not attempted | `GXSetTevSwapModeTable` |
| 80300540 | 68 | library or unnamed, not attempted | `GXSetAlphaCompare` |
| 80300584 | 140 | library or unnamed, not attempted | `GXSetZTexture` |
| 80300610 | 412 | library or unnamed, not attempted | `GXSetTevOrder` |
| 803007AC | 40 | library or unnamed, not attempted | `GXSetNumTevStages` |
| 803007D4 | 532 | library or unnamed, not attempted | `GXSetFog` |
| 803009E8 | 292 | library or unnamed, not attempted | `GXSetFogRangeAdj` |
| 80300B0C | 84 | library or unnamed, not attempted | `GXSetBlendMode` |
| 80300B60 | 44 | library or unnamed, not attempted | `GXSetColorUpdate` |
| 80300B8C | 44 | library or unnamed, not attempted | `GXSetAlphaUpdate` |
| 80300BB8 | 52 | library or unnamed, not attempted | `GXSetZMode` |
| 80300BEC | 52 | library or unnamed, not attempted | `GXSetZCompLoc` |
| 80300C20 | 212 | library or unnamed, not attempted | `GXSetPixelFmt` |
| 80300CF4 | 44 | library or unnamed, not attempted | `GXSetDither` |
| 80300D20 | 60 | library or unnamed, not attempted | `GXSetDstAlpha` |
| 80300D5C | 56 | library or unnamed, not attempted | `GXSetFieldMask` |
| 80300D94 | 120 | library or unnamed, not attempted | `GXSetFieldMode` |
| 80300E0C | 112 | library or unnamed, not attempted | `GXCallDisplayList` |
| 80300E7C | 164 | library or unnamed, not attempted | `GXSetProjection` |
| 80300F20 | 140 | library or unnamed, not attempted | `GXSetProjectionv` |
| 80300FAC | 72 | library or unnamed, not attempted | `GXGetProjectionv` |
| 80300FF4 | 80 | library or unnamed, not attempted | `GXLoadPosMtxImm` |
| 80301044 | 80 | library or unnamed, not attempted | `GXLoadNrmMtxImm` |
| 80301094 | 52 | library or unnamed, not attempted | `GXSetCurrentMtx` |
| 803010C8 | 180 | library or unnamed, not attempted | `GXLoadTexMtxImm` |
| 8030117C | 144 | library or unnamed, not attempted | `__GXSetViewport` |
| 8030120C | 88 | library or unnamed, not attempted | `GXSetViewportJitter` |
| 80301264 | 72 | library or unnamed, not attempted | `GXSetViewport` |
| 803012AC | 120 | library or unnamed, not attempted | `GXSetScissor` |
| 80301324 | 64 | library or unnamed, not attempted | `GXSetScissorBoxOffset` |
| 80301364 | 40 | library or unnamed, not attempted | `GXSetClipMode` |
| 8030138C | 132 | library or unnamed, not attempted | `__GXSetMatrixIndex` |
| 80301410 | 2120 | library or unnamed, not attempted | `GXSetGPMetric` |
| 80301C58 | 424 | library or unnamed, not attempted | `GXReadGPMetric` |
| 80301E00 | 16 | library or unnamed, not attempted | `GXClearGPMetric` |
| 80301E10 | 532 | library or unnamed, not attempted | `GXReadMemMetric` |
| 80302024 | 168 | library or unnamed, not attempted | `GXClearMemMetric` |
| 803020CC | 312 | library or unnamed, not attempted | `GXReadPixMetric` |
| 80302204 | 48 | library or unnamed, not attempted | `GXClearPixMetric` |
| 80302234 | 68 | library or unnamed, not attempted | `GXSetVCacheMetric` |
| 80302278 | 148 | library or unnamed, not attempted | `GXReadVCacheMetric` |
| 8030230C | 28 | library or unnamed, not attempted | `GXClearVCacheMetric` |
| 80302328 | 24 | library or unnamed, not attempted | `GDInitGDLObj` |
| 80302340 | 44 | library or unnamed, not attempted | `GDFlushCurrToMem` |
| 8030236C | 248 | library or unnamed, not attempted | `GDPadCurr32` |
| 80302464 | 48 | library or unnamed, not attempted | `GDOverflowed` |
| 80302494 | 1532 | library or unnamed, not attempted | `GDSetVtxDescv` |
| 80302A90 | 1568 | library or unnamed, not attempted | `GDSetVtxAttrFmtv` |
| 803030B0 | 1076 | library or unnamed, not attempted | `GDSetTexCoordGen` |
| 803034E4 | 548 | library or unnamed, not attempted | `fn_803034E4` |
| 80303708 | 268 | library or unnamed, not attempted | `fn_80303708` |
| 80303814 | 1496 | library or unnamed, not attempted | `fn_80303814` |
| 80303DEC | 96 | library or unnamed, not attempted | `fn_80303DEC` |
| 80303E4C | 64 | library or unnamed, not attempted | `fn_80303E4C` |
| 80303E8C | 104 | library or unnamed, not attempted | `fn_80303E8C` |
| 80303EF4 | 700 | library or unnamed, not attempted | `fn_80303EF4` |
| 803041B0 | 468 | library or unnamed, not attempted | `fn_803041B0` |
| 80304384 | 928 | library or unnamed, not attempted | `fn_80304384` |
| 80304724 | 432 | library or unnamed, not attempted | `fn_80304724` |
| 803048D4 | 1172 | library or unnamed, not attempted | `fn_803048D4` |
| 80304D68 | 992 | library or unnamed, not attempted | `fn_80304D68` |
| 80305148 | 324 | library or unnamed, not attempted | `fn_80305148` |
| 8030528C | 220 | library or unnamed, not attempted | `fn_8030528C` |
| 80305368 | 244 | library or unnamed, not attempted | `fn_80305368` |
| 8030545C | 140 | library or unnamed, not attempted | `fn_8030545C` |
| 803054E8 | 256 | library or unnamed, not attempted | `fn_803054E8` |
| 803055E8 | 156 | library or unnamed, not attempted | `fn_803055E8` |
| 80305684 | 412 | library or unnamed, not attempted | `fn_80305684` |
| 80305820 | 428 | library or unnamed, not attempted | `fn_80305820` |
| 803059CC | 684 | library or unnamed, not attempted | `fn_803059CC` |
| 80305C78 | 1012 | library or unnamed, not attempted | `fn_80305C78` |
| 8030606C | 2548 | library or unnamed, not attempted | `fn_8030606C` |
| 80306A60 | 1048 | library or unnamed, not attempted | `fn_80306A60` |
| 80306E78 | 520 | library or unnamed, not attempted | `fn_80306E78` |
| 80307080 | 432 | library or unnamed, not attempted | `fn_80307080` |
| 80307230 | 1476 | library or unnamed, not attempted | `fn_80307230` |
| 803077F4 | 1180 | library or unnamed, not attempted | `fn_803077F4` |
| 80307C90 | 32 | library or unnamed, not attempted | `HVQM4InitDecoder` |
| 80307CB0 | 36 | library or unnamed, not attempted | `HVQM4InitSeqObj` |
| 80307CD4 | 100 | library or unnamed, not attempted | `HVQM4BuffSize` |
| 80307D38 | 1128 | library or unnamed, not attempted | `HVQM4SetBuffer` |
| 803081A0 | 1092 | library or unnamed, not attempted | `HVQM4DecodeIpic` |
| 803085E4 | 36 | library or unnamed, not attempted | `HVQM4DecodePpic` |
| 80308608 | 1152 | library or unnamed, not attempted | `HVQM4DecodeBpic` |
| 80308A88 | 88 | library or unnamed, not attempted | `HVQM4DecSoundCreate` |
| 80308AE0 | 52 | library or unnamed, not attempted | `HVQM4DecSoundClose` |
| 80308B14 | 340 | library or unnamed, not attempted | `HVQM4DecSoundDecode` |
| 80308C68 | 180 | library or unnamed, not attempted | `HVQM4DecSoundMaxDecodeSize` |
| 80308D1C | 548 | library or unnamed, not attempted | `HVQM4DecodeAdpcmCh1` |
| 80308F40 | 608 | library or unnamed, not attempted | `HVQM4DecodeAdpcmCh2` |
| 803091A0 | 192 | library or unnamed, not attempted | `HVQM4DecodePcm16Ch1` |
| 80309260 | 232 | library or unnamed, not attempted | `HVQM4DecodePcm16Ch2` |
| 80309348 | 248 | library or unnamed, not attempted | `HVQM4DecodeAdp8xCh2` |
| 80309440 | 4 | library or unnamed, not attempted | `_savegpr_14` |
| 80309444 | 4 | library or unnamed, not attempted | `_savegpr_15` |
| 80309448 | 4 | library or unnamed, not attempted | `_savegpr_16` |
| 8030944C | 4 | library or unnamed, not attempted | `_savegpr_17` |
| 80309450 | 4 | library or unnamed, not attempted | `_savegpr_18` |
| 80309454 | 4 | library or unnamed, not attempted | `_savegpr_19` |
| 80309458 | 4 | library or unnamed, not attempted | `_savegpr_20` |
| 8030945C | 4 | library or unnamed, not attempted | `_savegpr_21` |
| 80309460 | 4 | library or unnamed, not attempted | `_savegpr_22` |
| 80309464 | 4 | library or unnamed, not attempted | `_savegpr_23` |
| 80309468 | 4 | library or unnamed, not attempted | `_savegpr_24` |
| 8030946C | 4 | library or unnamed, not attempted | `_savegpr_25` |
| 80309470 | 4 | library or unnamed, not attempted | `_savegpr_26` |
| 80309474 | 4 | library or unnamed, not attempted | `_savegpr_27` |
| 80309478 | 4 | library or unnamed, not attempted | `_savegpr_28` |
| 8030947C | 4 | library or unnamed, not attempted | `_savegpr_29` |
| 80309480 | 4 | library or unnamed, not attempted | `_savegpr_30` |
| 80309484 | 8 | library or unnamed, not attempted | `_savegpr_31` |
| 8030948C | 4 | library or unnamed, not attempted | `_restgpr_14` |
| 80309490 | 4 | library or unnamed, not attempted | `_restgpr_15` |
| 80309494 | 4 | library or unnamed, not attempted | `_restgpr_16` |
| 80309498 | 4 | library or unnamed, not attempted | `_restgpr_17` |
| 8030949C | 4 | library or unnamed, not attempted | `_restgpr_18` |
| 803094A0 | 4 | library or unnamed, not attempted | `_restgpr_19` |
| 803094A4 | 4 | library or unnamed, not attempted | `_restgpr_20` |
| 803094A8 | 4 | library or unnamed, not attempted | `_restgpr_21` |
| 803094AC | 4 | library or unnamed, not attempted | `_restgpr_22` |
| 803094B0 | 4 | library or unnamed, not attempted | `_restgpr_23` |
| 803094B4 | 4 | library or unnamed, not attempted | `_restgpr_24` |
| 803094B8 | 4 | library or unnamed, not attempted | `_restgpr_25` |
| 803094BC | 4 | library or unnamed, not attempted | `_restgpr_26` |
| 803094C0 | 4 | library or unnamed, not attempted | `_restgpr_27` |
| 803094C4 | 4 | library or unnamed, not attempted | `_restgpr_28` |
| 803094C8 | 4 | library or unnamed, not attempted | `_restgpr_29` |
| 803094CC | 4 | library or unnamed, not attempted | `_restgpr_30` |
| 803094D0 | 8 | library or unnamed, not attempted | `_restgpr_31` |
| 8030A7B4 | 112 | no usable source yet | `void ConstructElements<XLockedBone>(XLockedBone *, int)` |
| 8030AFBC | 532 | near miss under 50% | `EXRayCastTemp::EXRayCastTemp(EXRayCastTemp &)` |
| 8030B1D0 | 532 | near miss under 50% | `EXRayCastTemp::operator=(EXRayCastTemp &)` |
| 8030B470 | 48 | near miss 90%+ | `XWeatherParticleSys::~XWeatherParticleSys(void)` |
| 8030C234 | 40 | near miss 50-90% | `XBaseGameController::GetRightAnalogXY(EXVector2 &)` |
| 8030C25C | 40 | near miss 50-90% | `XBaseGameController::GetLeftAnalogXY(EXVector2 &)` |
| 8030C3EC | 48 | near miss 90%+ | `XEnemyAI_Thomas::~XEnemyAI_Thomas(void)` |
| 8030CED8 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlBatman::~XCtrlBatman(void)` |
| 8030CEE0 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlExWnd::Update(void)` |
| 8030CEE8 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlExWnd::Draw(void)` |
| 8030CEF0 | 8 | no usable source yet | `virtual function thunk (delta:-128) for XCtrlAbility::~XCtrlAbility(void)` |
| 8030CEF8 | 8 | no usable source yet | `virtual function thunk (delta:-128) for XCtrlAbility::GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long)` |
| 8030CF00 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::~XHelpCtrl(void)` |
| 8030CF08 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::UpdateCtrl(void)` |
| 8030CF10 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::DrawCtrl(EXWnd *)` |
| 8030CF18 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::CtrlProc(XCtrlMes::eStdMes, long, unsigned long)` |
| 8030CF20 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::DynamicCast(eCtrlTypes::eControlTypes)` |
| 8030CF28 | 8 | no usable source yet | `virtual function thunk (delta:-4432) for XHelpCtrl::VisualEffectFinished(long)` |
| 8030CF30 | 8 | no usable source yet | `virtual function thunk (delta:-128) for XCtrlItemSelector::~XCtrlItemSelector(void)` |
| 8030CF38 | 8 | no usable source yet | `virtual function thunk (delta:-128) for XCtrlItemSelector::GMsg_RecieveMessage(XGenMsg::eGenMsg, XGenMessage *, long, unsigned long)` |
| 8030CF40 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlRadar::~XCtrlRadar(void)` |
| 8030CF48 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlProgram::~XCtrlProgram(void)` |
| 8030CF50 | 8 | no usable source yet | `virtual function thunk (delta:-104) for XCtrlExWnd::~XCtrlExWnd(void)` |
| 8030CF58 | 8 | no usable source yet | `virtual function thunk (delta:-212) for XHelpButton::~XHelpButton(void)` |
| 8030CF60 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::DrawControl(EXWnd *)` |
| 8030CF68 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::ButtonDown(void)` |
| 8030CF70 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::ButtonUp(void)` |
| 8030CF78 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::ControlSelected(void)` |
| 8030CF80 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::ControlDeselected(void)` |
| 8030CF88 | 8 | no usable source yet | `virtual function thunk (delta:-44) for XHelpButton::~XHelpButton(void)` |
| 8030CF90 | 8 | no usable source yet | `virtual function thunk (delta:-168) for XStdButton::~XStdButton(void)` |
| 8030CFB0 | 40 | near miss under 50% | `EXRect::operator=(EXRect &)` |
| 8030E05C | 172 | near miss 50-90% | `EXArray<XMovieSubtitle, XMovieSubtitle &>::SetAtGrow(int, XMovieSubtitle &)` |
| 8030F2C8 | 284 | near miss 90%+ | `XRopePoint::operator=(XRopePoint &)` |
| 80311560 | 348 | near miss 50-90% | `EXGrabPointTemp::EXGrabPointTemp(EXGrabPointTemp &)` |
| 803116BC | 348 | near miss 50-90% | `EXGrabPointTemp::operator=(EXGrabPointTemp &)` |
| 803127F4 | 388 | near miss 50-90% | `EXDataArray<XReaction, XReaction &>::Add(XReaction &, int)` |
| 80312D38 | 276 | near miss 50-90% | `EXDataArray<XDatumTemp, XDatumTemp &>::Add(XDatumTemp &, int)` |
| 80312E8C | 80 | near miss under 50% | `XBaseGameWnd::~XBaseGameWnd(void)` |
| 80313494 | 316 | near miss 50-90% | `EXShadowTemp::operator=(EXShadowTemp &)` |
| 80313D58 | 68 | near miss 50-90% | `XTrigger_Phs_Cloth::~XTrigger_Phs_Cloth(void)` |
| 803142C4 | 212 | near miss 50-90% | `EXMaths::vec_xyzw::Min(EXMaths::vec_xyzw &) const` |
| 80314398 | 212 | near miss 50-90% | `EXMaths::vec_xyzw::Max(EXMaths::vec_xyzw &) const` |
| 8031533C | 256 | near miss 50-90% | `EXAllocator<EXGeoFile>::Get(void)` |
| 803157AC | 220 | near miss 50-90% | `EXGeoNodeArray<EXGeoPath>::FindIndex(unsigned long) const` |
| 80315888 | 220 | near miss 50-90% | `EXGeoNodeArray<EXGeoLight>::FindIndex(unsigned long) const` |
| 80315964 | 256 | near miss 50-90% | `EXAllocator<_EXItemAnimatorAllocator>::Get(void)` |
| 80315AD0 | 236 | near miss 50-90% | `EXAllocator<_EXItemAnimatorAllocator>::Remove(_EXItemAnimatorAllocator *)` |
| 80317228 | 740 | no usable source yet | `unsigned long UpdateThread_ControllerInfoSpline<float>(EXGeoScript_FloatController *, float *, EXScriptController *, float, unsigned long, unsigned long)` |
| 80317550 | 660 | no usable source yet | `EXVector2 EXSplinePos<EXVector2>(EXVector2 *, int, int, float)` |
| 80317F24 | 236 | near miss 50-90% | `EXAllocator<EXMenuItem>::Remove(EXMenuItem *)` |
| 80318010 | 256 | near miss 50-90% | `EXAllocator<EXMenuItem>::Get(void)` |
| 80319168 | 256 | near miss 50-90% | `EXAllocator<EXSoundHandle>::Get(void)` |
| 80319268 | 236 | near miss 50-90% | `EXAllocator<EXSoundHandle>::Remove(EXSoundHandle *)` |
| 8031A4B8 | 88 | no usable source yet | `GCSqrtf_Dup(float)` |

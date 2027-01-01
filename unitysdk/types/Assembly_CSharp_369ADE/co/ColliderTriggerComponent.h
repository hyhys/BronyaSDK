#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFAA6AD0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAA6D10)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_BUILDDEFAULTTRIGGERINFOMAPPING_OFFSET UNITYSDK_OFFSET(0xFA9BDD0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OVERRIDEINSTANCETRIGGERINFOMAPPING_OFFSET UNITYSDK_OFFSET(0xFA9C0E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITNAMEDTRIGGERINFOMAPPING_OFFSET UNITYSDK_OFFSET(0xFA9C370)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ADDSPHERENAMEDTRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xFA9C3C0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNAMEDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9C590)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERNAMEDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9CC10)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLENAMEDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9D360)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLECTERRORINFO_OFFSET UNITYSDK_OFFSET(0xFA9D500)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEBUTTONS_OFFSET UNITYSDK_OFFSET(0xFA9DC90)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYREGISTERDYNAMICATTACHTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9C9B0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYUNREGISTERDYNAMICATTACHTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9CC70)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONWILLBEDESTROY_OFFSET UNITYSDK_OFFSET(0xFA9DDD0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA9DFB0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA9E160)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFA9E1A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA9E0D0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA9E4D0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA9E9B0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9EAF0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGERBYTYPE_OFFSET UNITYSDK_OFFSET(0xFA9EBA0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATETRIGGERNODE_OFFSET UNITYSDK_OFFSET(0xFA9ECE0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CAPTURECOLLIDERFROMORIGINPREFAB_OFFSET UNITYSDK_OFFSET(0xFA9EF40)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPTRIGGERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xFA9F1B0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FINDORSETUPCOLLIDER_OFFSET UNITYSDK_OFFSET(0xFA9F530)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCSOUNDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9F6A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9F830)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERHINTSOUNDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9F970)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9FAE0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xFA9FD40)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_3 UNITYSDK_OFFSET(0xFA9FFB0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERUNITHINTTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA0140)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPSOUNDTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA02A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA0560)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTLEVELTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA07E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYPROP_OFFSET UNITYSDK_OFFSET(0xFAA0850)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPCMONSTER_OFFSET UNITYSDK_OFFSET(0xFAA0F30)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPC_OFFSET UNITYSDK_OFFSET(0xFAA13A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERLOOKATTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA1510)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA1680)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA1870)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPOPTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA1A60)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERBYMISSION_OFFSET UNITYSDK_OFFSET(0xFAA1C40)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERDEFAULT_OFFSET UNITYSDK_OFFSET(0xFAA1E40)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2020)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERSUMMONUNITCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA20C0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA21A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERFIVEDIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2680)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPPERSPECTIVEWALLTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9E7B0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERMONOCURVEOPTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2810)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERINTERACTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA28C0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OPTIMIZECOLLIDERLAYERWHENLOCALPLAYERONLYTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2A30)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERCOLLIDERREGIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2C20)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPGEOMETRYREGION_OFFSET UNITYSDK_OFFSET(0xFAA2DC0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERGEOMETRYREGIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA2F20)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERREGISTER_OFFSET UNITYSDK_OFFSET(0xFAA30F0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9C750)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA3280)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERUNREGISTER_OFFSET UNITYSDK_OFFSET(0xFAA32E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA9CDB0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETSKIPFAKEAVATARFLAG_OFFSET UNITYSDK_OFFSET(0xFAA3420)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xFA4DA20)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xFAA35A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEALLTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA97940)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASMISSIONINTERACTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA37A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEINTERACTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA38F0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLECUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA3C00)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONTAINSBLOCKDIALOGUETRIGGER_OFFSET UNITYSDK_OFFSET(0xFAA4010)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISCONTAINENTITY_OFFSET UNITYSDK_OFFSET(0xFAA4160)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLIDERTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xFAA4360)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEOPTIONSTRIGGEROPTIONS_OFFSET UNITYSDK_OFFSET(0xFAA43B0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEGEOMETRYREGIONS_OFFSET UNITYSDK_OFFSET(0xFAA4610)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERS_OFFSET UNITYSDK_OFFSET(0xFAA46E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEATTACHEDTRIGGERS_OFFSET UNITYSDK_OFFSET(0xFAA48E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERLOGIC_OFFSET UNITYSDK_OFFSET(0xFAA4A20)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFAA4CC0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FORCETICKGEOMETRYREGION_OFFSET UNITYSDK_OFFSET(0xFAA4DC0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGERLOGIC_OFFSET UNITYSDK_OFFSET(0xFAA4E70)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICKTRIGGERLOGIC_OFFSET UNITYSDK_OFFSET(0xFAA4AA0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERLOGICFINISH_OFFSET UNITYSDK_OFFSET(0xFAA5050)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYTRIGGERLOGICWHENDISPOSE_OFFSET UNITYSDK_OFFSET(0xFA9DE20)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITROOTNODE_OFFSET UNITYSDK_OFFSET(0xFA9E240)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNINITROOTNODE_OFFSET UNITYSDK_OFFSET(0xFA9E440)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DEFINEDEFAULTSPHERETRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xFAA59C0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONVERTCOLLIDERTOTRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xFAA5A50)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATESIMPLESPHEREREGIONINFO_OFFSET UNITYSDK_OFFSET(0xFAA5CC0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTINTERACTIONTRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xFAA5D40)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTCUSTOMTRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xFAA5F70)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERALLTRIGGERS_OFFSET UNITYSDK_OFFSET(0xFAA61A0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPCOLLIDERANDREGION_OFFSET UNITYSDK_OFFSET(0xFAA6330)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERENABLECHANGE_OFFSET UNITYSDK_OFFSET(0xFAA65C0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASHOYOTAG_OFFSET UNITYSDK_OFFSET(0xFAA66E0)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLE_OFFSET UNITYSDK_OFFSET(0xFAA6750)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISENABLE_OFFSET UNITYSDK_OFFSET(0xFAA6A00)
#define RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFAA6A50)

namespace RPG::GameCore {
namespace offsets {
struct ColliderTriggerComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59863u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickTriggerList = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultInteractionTriggerInfo = 0x20u;
    static constexpr ::std::size_t kField_m_NeedSyncAfterAttachTriggers = 0x28u;
    static constexpr ::std::size_t kField_m_ExcutingTask = 0x30u;
    static constexpr ::std::size_t kField_m_Root = 0x38u;
    static constexpr ::std::size_t kField_m_TriggerAttachInfoMapping = 0x40u;
    static constexpr ::std::size_t kField_m_ColliderTriggerMap = 0x48u;
    static constexpr ::std::size_t kField_m_TriggerInfoMapping = 0x50u;
    static constexpr ::std::size_t kField_m_DefaultCustomTriggerInfo = 0x58u;
    static constexpr ::std::size_t kField_m_GeometryRegions = 0x60u;
    static constexpr ::std::size_t kField_m_TriggerCollisions = 0x68u;
    static constexpr ::std::size_t kField_m_RootModel = 0x70u;
    static constexpr ::std::size_t kField_m_GeometryRegionCount = 0x78u;
    static constexpr ::std::size_t kField_m_HasExecutingTask = 0x7Cu;
    static constexpr ::std::size_t kField_m_TickTriggerCount = 0x80u;
    static constexpr ::std::size_t kField_m_EnableBitset = 0x88u;
    static constexpr ::std::uint32_t kStatic_m_UnregisterCacheNode = 0x64210u;
    static constexpr ::std::uint32_t kStatic_m_TickMarker = 0x64218u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAA6AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAA6D10u;
    static constexpr ::std::uintptr_t kRva_m_BuildDefaultTriggerInfoMapping = 0xFA9BDD0u;
    static constexpr ::std::uintptr_t kRva_m_OverrideInstanceTriggerInfoMapping = 0xFA9C0E0u;
    static constexpr ::std::uintptr_t kRva_m_InitNamedTriggerInfoMapping = 0xFA9C370u;
    static constexpr ::std::uintptr_t kRva_AddSphereNamedTriggerInfo = 0xFA9C3C0u;
    static constexpr ::std::uintptr_t kRva_RegisterNamedTrigger = 0xFA9C590u;
    static constexpr ::std::uintptr_t kRva_UnRegisterNamedTrigger = 0xFA9CC10u;
    static constexpr ::std::uintptr_t kRva_EnableNamedTrigger = 0xFA9D360u;
    static constexpr ::std::uintptr_t kRva_m_CollectErrorInfo = 0xFA9D500u;
    static constexpr ::std::uintptr_t kRva_EnableButtons = 0xFA9DC90u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterDynamicAttachTrigger = 0xFA9C9B0u;
    static constexpr ::std::uintptr_t kRva_m_TryUnregisterDynamicAttachTrigger = 0xFA9CC70u;
    static constexpr ::std::uintptr_t kRva_OnWillBeDestroy = 0xFA9DDD0u;
    static constexpr int kSlot_OnWillBeDestroy = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA9DFB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA9E160u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFA9E1A0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFA9E0D0u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA9E4D0u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA9E9B0u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0xFA9EAF0u;
    static constexpr ::std::uintptr_t kRva_GetTriggerByType = 0xFA9EBA0u;
    static constexpr ::std::uintptr_t kRva_CreateTriggerNode = 0xFA9ECE0u;
    static constexpr ::std::uintptr_t kRva_CaptureColliderFromOriginPrefab = 0xFA9EF40u;
    static constexpr ::std::uintptr_t kRva_SetupTriggerCollider = 0xFA9F1B0u;
    static constexpr ::std::uintptr_t kRva_FindOrSetupCollider = 0xFA9F530u;
    static constexpr ::std::uintptr_t kRva_RegisterNpcSoundTrigger = 0xFA9F6A0u;
    static constexpr ::std::uintptr_t kRva_RegisterNpcCustomTrigger = 0xFA9F830u;
    static constexpr ::std::uintptr_t kRva_RegisterNPCMonsterHintSoundTrigger = 0xFA9F970u;
    static constexpr ::std::uintptr_t kRva_RegisterPropHintTrigger = 0xFA9FAE0u;
    static constexpr ::std::uintptr_t kRva_RegisterPropHintTrigger_2 = 0xFA9FD40u;
    static constexpr ::std::uintptr_t kRva_RegisterPropHintTrigger_3 = 0xFA9FFB0u;
    static constexpr ::std::uintptr_t kRva_RegisterUnitHintTrigger = 0xFAA0140u;
    static constexpr ::std::uintptr_t kRva_RegisterPropSoundTrigger = 0xFAA02A0u;
    static constexpr ::std::uintptr_t kRva_RegisterDistrictTrigger = 0xFAA0560u;
    static constexpr ::std::uintptr_t kRva_RegisterDistrictLevelTrigger = 0xFAA07E0u;
    static constexpr ::std::uintptr_t kRva_RegisterTalkTriggerByProp = 0xFAA0850u;
    static constexpr ::std::uintptr_t kRva_RegisterTalkTriggerByNpcMonster = 0xFAA0F30u;
    static constexpr ::std::uintptr_t kRva_RegisterTalkTriggerByNpc = 0xFAA13A0u;
    static constexpr ::std::uintptr_t kRva_RegisterLookAtTrigger = 0xFAA1510u;
    static constexpr ::std::uintptr_t kRva_RegisterNearbyAnimTrigger = 0xFAA1680u;
    static constexpr ::std::uintptr_t kRva_RegisterNearbyEventTrigger = 0xFAA1870u;
    static constexpr ::std::uintptr_t kRva_RegisterPropOptionTrigger = 0xFAA1A60u;
    static constexpr ::std::uintptr_t kRva_RegisterPropInteractionTriggerByMission = 0xFAA1C40u;
    static constexpr ::std::uintptr_t kRva_RegisterPropInteractionTriggerDefault = 0xFAA1E40u;
    static constexpr ::std::uintptr_t kRva_RegisterPropInteractionTrigger = 0xFAA2020u;
    static constexpr ::std::uintptr_t kRva_RegisterSummonUnitCustomTrigger = 0xFAA20C0u;
    static constexpr ::std::uintptr_t kRva_RegisterPropCustomTrigger = 0xFAA21A0u;
    static constexpr ::std::uintptr_t kRva_RegisterFiveDimTrigger = 0xFAA2680u;
    static constexpr ::std::uintptr_t kRva_m_RegisterPropPerspectiveWallTrigger = 0xFA9E7B0u;
    static constexpr ::std::uintptr_t kRva_RegisterMonoCurveOptionTrigger = 0xFAA2810u;
    static constexpr ::std::uintptr_t kRva_RegisterNpcMonsterInteractionTrigger = 0xFAA28C0u;
    static constexpr ::std::uintptr_t kRva_OptimizeColliderLayerWhenLocalPlayerOnlyTrigger = 0xFAA2A30u;
    static constexpr ::std::uintptr_t kRva_RegisterColliderRegionTrigger = 0xFAA2C20u;
    static constexpr ::std::uintptr_t kRva_m_SetupGeometryRegion = 0xFAA2DC0u;
    static constexpr ::std::uintptr_t kRva_RegisterGeometryRegionTrigger = 0xFAA2F20u;
    static constexpr ::std::uintptr_t kRva_m_PostProcessTickableTriggerAfterRegister = 0xFAA30F0u;
    static constexpr ::std::uintptr_t kRva_RegisterTrigger = 0xFA9C750u;
    static constexpr ::std::uintptr_t kRva_DestroyCustomTrigger = 0xFAA3280u;
    static constexpr ::std::uintptr_t kRva_m_PostProcessTickableTriggerAfterUnregister = 0xFAA32E0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterTrigger = 0xFA9CDB0u;
    static constexpr ::std::uintptr_t kRva_SetSkipFakeAvatarFlag = 0xFAA3420u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xFA4DA20u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger_2 = 0xFAA35A0u;
    static constexpr ::std::uintptr_t kRva_EnableAllTrigger = 0xFA97940u;
    static constexpr ::std::uintptr_t kRva_HasMissionInteractionTrigger = 0xFAA37A0u;
    static constexpr ::std::uintptr_t kRva_EnableInteractionTrigger = 0xFAA38F0u;
    static constexpr ::std::uintptr_t kRva_EnableCustomTrigger = 0xFAA3C00u;
    static constexpr ::std::uintptr_t kRva_ContainsBlockDialogueTrigger = 0xFAA4010u;
    static constexpr ::std::uintptr_t kRva_IsContainEntity = 0xFAA4160u;
    static constexpr ::std::uintptr_t kRva_ColliderTriggerCount = 0xFAA4360u;
    static constexpr ::std::uintptr_t kRva_EnableOptionsTriggerOptions = 0xFAA43B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGeometryRegions = 0xFAA4610u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTriggers = 0xFAA46E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAttachedTriggers = 0xFAA48E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTriggerLogic = 0xFAA4A20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFAA4CC0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_ForceTickGeometryRegion = 0xFAA4DC0u;
    static constexpr ::std::uintptr_t kRva_RegisterTriggerLogic = 0xFAA4E70u;
    static constexpr ::std::uintptr_t kRva_m_TickTriggerLogic = 0xFAA4AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerLogicFinish = 0xFAA5050u;
    static constexpr ::std::uintptr_t kRva_m_DestroyTriggerLogicWhenDispose = 0xFA9DE20u;
    static constexpr ::std::uintptr_t kRva_m_InitRootNode = 0xFA9E240u;
    static constexpr ::std::uintptr_t kRva_m_UninitRootNode = 0xFA9E440u;
    static constexpr ::std::uintptr_t kRva_m_DefineDefaultSphereTriggerInfo = 0xFAA59C0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertColliderToTriggerInfo = 0xFAA5A50u;
    static constexpr ::std::uintptr_t kRva_CreateSimpleSphereRegionInfo = 0xFAA5CC0u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultInteractionTriggerInfo = 0xFAA5D40u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultCustomTriggerInfo = 0xFAA5F70u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterAllTriggers = 0xFAA61A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupColliderAndRegion = 0xFAA6330u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerEnableChange = 0xFAA65C0u;
    static constexpr ::std::uintptr_t kRva_HasHoyoTag = 0xFAA66E0u;
    static constexpr ::std::uintptr_t kRva_Enable = 0xFAA6750u;
    static constexpr ::std::uintptr_t kRva_IsEnable = 0xFAA6A00u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFAA6A50u;
    static constexpr int kSlot_ResetToDefault = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColliderTriggerComponent_TypeDefinitionIndex = 59863u;
#pragma pack(push, 1)
class ColliderTriggerComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using NotifyParam = ::RPG::GameCore::ColliderTriggerComponent__NotifyParam;
    ::Il2CppList<::GFDKGLOANOH*>* m_TickTriggerList; // 0x18
    ::RPG::GameCore::LevelTriggerInfo* m_DefaultInteractionTriggerInfo; // 0x20
    ::Il2CppDictionary<::EDLDHDMLJDH*, ::UnityEngine::Transform*>* m_NeedSyncAfterAttachTriggers; // 0x28
    ::Il2CppList<::Il2CppObject*>* m_ExcutingTask; // 0x30
    ::UnityEngine::Transform* m_Root; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_TriggerAttachInfoMapping; // 0x40
    ::Il2CppDictionary<::System::String*, ::DADHNMAGKMP*>* m_ColliderTriggerMap; // 0x48
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* m_TriggerInfoMapping; // 0x50
    ::RPG::GameCore::LevelTriggerInfo* m_DefaultCustomTriggerInfo; // 0x58
    ::Il2CppList<::RPG::Client::MonoGeometryTrigger*>* m_GeometryRegions; // 0x60
    ::Il2CppList<::RPG::Client::MonoEntityTriggerCollision*>* m_TriggerCollisions; // 0x68
    ::UnityEngine::GameObject* m_RootModel; // 0x70
    ::System::Int32 m_GeometryRegionCount; // 0x78
    ::System::Boolean m_HasExecutingTask; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Int32 m_TickTriggerCount; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::UInt64 m_EnableBitset; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_m_UnregisterCacheNode() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(ColliderTriggerComponent_TypeDefinitionIndex, 0x64210u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(ColliderTriggerComponent_TypeDefinitionIndex, 0x64218u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAA6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAA6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_BuildDefaultTriggerInfoMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildDefaultTriggerInfoMapping { static constexpr ::std::uintptr_t rva = 0xFA9BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildDefaultTriggerInfoMapping"; using Fn = Fn_m_BuildDefaultTriggerInfoMapping; };
    ::System::Void m_BuildDefaultTriggerInfoMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_BUILDDEFAULTTRIGGERINFOMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_BUILDDEFAULTTRIGGERINFOMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OverrideInstanceTriggerInfoMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OverrideInstanceTriggerInfoMapping { static constexpr ::std::uintptr_t rva = 0xFA9C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverrideInstanceTriggerInfoMapping"; using Fn = Fn_m_OverrideInstanceTriggerInfoMapping; };
    ::System::Void m_OverrideInstanceTriggerInfoMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OVERRIDEINSTANCETRIGGERINFOMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OVERRIDEINSTANCETRIGGERINFOMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNamedTriggerInfoMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNamedTriggerInfoMapping { static constexpr ::std::uintptr_t rva = 0xFA9C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNamedTriggerInfoMapping"; using Fn = Fn_m_InitNamedTriggerInfoMapping; };
    ::System::Void m_InitNamedTriggerInfoMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITNAMEDTRIGGERINFOMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITNAMEDTRIGGERINFOMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSphereNamedTriggerInfo = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_AddSphereNamedTriggerInfo { static constexpr ::std::uintptr_t rva = 0xFA9C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSphereNamedTriggerInfo"; using Fn = Fn_AddSphereNamedTriggerInfo; };
    ::System::Void AddSphereNamedTriggerInfo(::System::String* a1, ::System::Single a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ADDSPHERENAMEDTRIGGERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ADDSPHERENAMEDTRIGGERINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterNamedTrigger = ::System::Boolean (*)(void*, ::System::String*, ::EDLDHDMLJDH*, const ::MethodInfo*);
    struct Hook_RegisterNamedTrigger { static constexpr ::std::uintptr_t rva = 0xFA9C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNamedTrigger"; using Fn = Fn_RegisterNamedTrigger; };
    ::System::Boolean RegisterNamedTrigger(::System::String* a1, ::EDLDHDMLJDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNAMEDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::EDLDHDMLJDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNAMEDTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterNamedTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnRegisterNamedTrigger { static constexpr ::std::uintptr_t rva = 0xFA9CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterNamedTrigger"; using Fn = Fn_UnRegisterNamedTrigger; };
    ::System::Void UnRegisterNamedTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERNAMEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERNAMEDTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableNamedTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNamedTrigger { static constexpr ::std::uintptr_t rva = 0xFA9D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNamedTrigger"; using Fn = Fn_EnableNamedTrigger; };
    ::System::Void EnableNamedTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLENAMEDTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLENAMEDTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectErrorInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CollectErrorInfo { static constexpr ::std::uintptr_t rva = 0xFA9D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectErrorInfo"; using Fn = Fn_m_CollectErrorInfo; };
    ::System::Void m_CollectErrorInfo(::System::String* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLECTERRORINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLECTERRORINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableButtons = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableButtons { static constexpr ::std::uintptr_t rva = 0xFA9DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableButtons"; using Fn = Fn_EnableButtons; };
    ::System::Void EnableButtons(::System::String* a1, ::Il2CppList<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEBUTTONS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryRegisterDynamicAttachTrigger = ::System::Void (*)(void*, ::System::String*, ::EDLDHDMLJDH*, const ::MethodInfo*);
    struct Hook_m_TryRegisterDynamicAttachTrigger { static constexpr ::std::uintptr_t rva = 0xFA9C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterDynamicAttachTrigger"; using Fn = Fn_m_TryRegisterDynamicAttachTrigger; };
    ::System::Void m_TryRegisterDynamicAttachTrigger(::System::String* a1, ::EDLDHDMLJDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYREGISTERDYNAMICATTACHTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::EDLDHDMLJDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYREGISTERDYNAMICATTACHTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryUnregisterDynamicAttachTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryUnregisterDynamicAttachTrigger { static constexpr ::std::uintptr_t rva = 0xFA9CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUnregisterDynamicAttachTrigger"; using Fn = Fn_m_TryUnregisterDynamicAttachTrigger; };
    ::System::Void m_TryUnregisterDynamicAttachTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYUNREGISTERDYNAMICATTACHTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TRYUNREGISTERDYNAMICATTACHTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWillBeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillBeDestroy { static constexpr ::std::uintptr_t rva = 0xFA9DDD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnWillBeDestroy"; using Fn = Fn_OnWillBeDestroy; };
    ::System::Void OnWillBeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONWILLBEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONWILLBEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWillBeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA9DFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA9E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFA9E1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFA9E0D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA9E4D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA9E9B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetTrigger = ::DADHNMAGKMP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0xFA9EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::DADHNMAGKMP* GetTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DADHNMAGKMP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTriggerByType = ::DADHNMAGKMP* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetTriggerByType { static constexpr ::std::uintptr_t rva = 0xFA9EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerByType"; using Fn = Fn_GetTriggerByType; };
    ::DADHNMAGKMP* GetTriggerByType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGERBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DADHNMAGKMP* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_GETTRIGGERBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTriggerNode = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTriggerNode { static constexpr ::std::uintptr_t rva = 0xFA9ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTriggerNode"; using Fn = Fn_CreateTriggerNode; };
    ::UnityEngine::Transform* CreateTriggerNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATETRIGGERNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATETRIGGERNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptureColliderFromOriginPrefab = ::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_CaptureColliderFromOriginPrefab { static constexpr ::std::uintptr_t rva = 0xFA9EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureColliderFromOriginPrefab"; using Fn = Fn_CaptureColliderFromOriginPrefab; };
    ::System::Boolean CaptureColliderFromOriginPrefab(::System::String* a1, ::OMODLCNDEBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CAPTURECOLLIDERFROMORIGINPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CAPTURECOLLIDERFROMORIGINPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupTriggerCollider = ::UnityEngine::Collider* (*)(void*, ::RPG::GameCore::LevelTriggerInfo*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetupTriggerCollider { static constexpr ::std::uintptr_t rva = 0xFA9F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTriggerCollider"; using Fn = Fn_SetupTriggerCollider; };
    ::UnityEngine::Collider* SetupTriggerCollider(::RPG::GameCore::LevelTriggerInfo* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPTRIGGERCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, ::RPG::GameCore::LevelTriggerInfo*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPTRIGGERCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindOrSetupCollider = ::UnityEngine::Collider* (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_FindOrSetupCollider { static constexpr ::std::uintptr_t rva = 0xFA9F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOrSetupCollider"; using Fn = Fn_FindOrSetupCollider; };
    ::UnityEngine::Collider* FindOrSetupCollider(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FINDORSETUPCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FINDORSETUPCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterNpcSoundTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::NPCSoundConfig*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_RegisterNpcSoundTrigger { static constexpr ::std::uintptr_t rva = 0xFA9F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNpcSoundTrigger"; using Fn = Fn_RegisterNpcSoundTrigger; };
    ::System::Boolean RegisterNpcSoundTrigger(::RPG::GameCore::NPCSoundConfig* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCSOUNDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::NPCSoundConfig*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCSOUNDTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterNpcCustomTrigger = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::HPHLMCKOHHO*, const ::MethodInfo*);
    struct Hook_RegisterNpcCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFA9F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNpcCustomTrigger"; using Fn = Fn_RegisterNpcCustomTrigger; };
    ::System::Boolean RegisterNpcCustomTrigger(::System::String* a1, ::System::Single a2, ::HPHLMCKOHHO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCCUSTOMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::HPHLMCKOHHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCCUSTOMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterNPCMonsterHintSoundTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::NPCMonsterHintSoundConfig*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_RegisterNPCMonsterHintSoundTrigger { static constexpr ::std::uintptr_t rva = 0xFA9F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNPCMonsterHintSoundTrigger"; using Fn = Fn_RegisterNPCMonsterHintSoundTrigger; };
    ::System::Boolean RegisterNPCMonsterHintSoundTrigger(::RPG::GameCore::NPCMonsterHintSoundConfig* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERHINTSOUNDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::NPCMonsterHintSoundConfig*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERHINTSOUNDTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPropHintTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_RegisterPropHintTrigger { static constexpr ::std::uintptr_t rva = 0xFA9FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropHintTrigger"; using Fn = Fn_RegisterPropHintTrigger; };
    ::System::Boolean RegisterPropHintTrigger(::RPG::GameCore::PropConfig* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPropHintTrigger_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::ShowHintEffect*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_RegisterPropHintTrigger_2 { static constexpr ::std::uintptr_t rva = 0xFA9FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropHintTrigger"; using Fn = Fn_RegisterPropHintTrigger_2; };
    ::System::Boolean RegisterPropHintTrigger_2(::RPG::GameCore::ShowHintEffect* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ShowHintEffect*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPropHintTrigger_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*);
    struct Hook_RegisterPropHintTrigger_3 { static constexpr ::std::uintptr_t rva = 0xFA9FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropHintTrigger"; using Fn = Fn_RegisterPropHintTrigger_3; };
    ::System::Boolean RegisterPropHintTrigger_3(::RPG::GameCore::ShowHintEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPHINTTRIGGER_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterUnitHintTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::UnitHintTriggerConfig*, const ::MethodInfo*);
    struct Hook_RegisterUnitHintTrigger { static constexpr ::std::uintptr_t rva = 0xFAA0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUnitHintTrigger"; using Fn = Fn_RegisterUnitHintTrigger; };
    ::System::Boolean RegisterUnitHintTrigger(::RPG::GameCore::UnitHintTriggerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERUNITHINTTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::UnitHintTriggerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERUNITHINTTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPropSoundTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::PropSoundConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_RegisterPropSoundTrigger { static constexpr ::std::uintptr_t rva = 0xFAA02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropSoundTrigger"; using Fn = Fn_RegisterPropSoundTrigger; };
    ::System::Boolean RegisterPropSoundTrigger(::RPG::GameCore::PropSoundConfig* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPSOUNDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropSoundConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPSOUNDTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterDistrictTrigger = ::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_RegisterDistrictTrigger { static constexpr ::std::uintptr_t rva = 0xFAA0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDistrictTrigger"; using Fn = Fn_RegisterDistrictTrigger; };
    ::System::Boolean RegisterDistrictTrigger(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterDistrictLevelTrigger = ::System::Boolean (*)(void*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterDistrictLevelTrigger { static constexpr ::std::uintptr_t rva = 0xFAA07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDistrictLevelTrigger"; using Fn = Fn_RegisterDistrictLevelTrigger; };
    ::System::Boolean RegisterDistrictLevelTrigger(::OMODLCNDEBI* a1, ::DADHNMAGKMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTLEVELTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERDISTRICTLEVELTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterTalkTriggerByProp = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_RegisterTalkTriggerByProp { static constexpr ::std::uintptr_t rva = 0xFAA0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTalkTriggerByProp"; using Fn = Fn_RegisterTalkTriggerByProp; };
    ::System::Boolean RegisterTalkTriggerByProp(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTalkTriggerByNpcMonster = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_RegisterTalkTriggerByNpcMonster { static constexpr ::std::uintptr_t rva = 0xFAA0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTalkTriggerByNpcMonster"; using Fn = Fn_RegisterTalkTriggerByNpcMonster; };
    ::System::Boolean RegisterTalkTriggerByNpcMonster(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPCMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPCMONSTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTalkTriggerByNpc = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_RegisterTalkTriggerByNpc { static constexpr ::std::uintptr_t rva = 0xFAA13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTalkTriggerByNpc"; using Fn = Fn_RegisterTalkTriggerByNpc; };
    ::System::Boolean RegisterTalkTriggerByNpc(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTALKTRIGGERBYNPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterLookAtTrigger = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RegisterLookAtTrigger { static constexpr ::std::uintptr_t rva = 0xFAA1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLookAtTrigger"; using Fn = Fn_RegisterLookAtTrigger; };
    ::System::Boolean RegisterLookAtTrigger(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERLOOKATTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERLOOKATTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNearbyAnimTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCNearbyAnimConfig*, const ::MethodInfo*);
    struct Hook_RegisterNearbyAnimTrigger { static constexpr ::std::uintptr_t rva = 0xFAA1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNearbyAnimTrigger"; using Fn = Fn_RegisterNearbyAnimTrigger; };
    ::System::Boolean RegisterNearbyAnimTrigger(::RPG::GameCore::LevelNPCNearbyAnimConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYANIMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCNearbyAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYANIMTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNearbyEventTrigger = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCNearbyEventConfig*, const ::MethodInfo*);
    struct Hook_RegisterNearbyEventTrigger { static constexpr ::std::uintptr_t rva = 0xFAA1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNearbyEventTrigger"; using Fn = Fn_RegisterNearbyEventTrigger; };
    ::System::Boolean RegisterNearbyEventTrigger(::RPG::GameCore::LevelNPCNearbyEventConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYEVENTTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCNearbyEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNEARBYEVENTTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPropOptionTrigger = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterPropOptionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropOptionTrigger"; using Fn = Fn_RegisterPropOptionTrigger; };
    ::System::Boolean RegisterPropOptionTrigger(::RPG::Client::MapPropDef* a1, ::DADHNMAGKMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPOPTIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPOPTIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPropInteractionTriggerByMission = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*);
    struct Hook_RegisterPropInteractionTriggerByMission { static constexpr ::std::uintptr_t rva = 0xFAA1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropInteractionTriggerByMission"; using Fn = Fn_RegisterPropInteractionTriggerByMission; };
    ::System::Boolean RegisterPropInteractionTriggerByMission(::RPG::Client::MapPropDef* a1, ::DADHNMAGKMP* a2, ::Il2CppArray<::RPG::GameCore::EntityType>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERBYMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERBYMISSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterPropInteractionTriggerDefault = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*);
    struct Hook_RegisterPropInteractionTriggerDefault { static constexpr ::std::uintptr_t rva = 0xFAA1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropInteractionTriggerDefault"; using Fn = Fn_RegisterPropInteractionTriggerDefault; };
    ::System::Boolean RegisterPropInteractionTriggerDefault(::RPG::Client::MapPropDef* a1, ::DADHNMAGKMP* a2, ::Il2CppArray<::RPG::GameCore::EntityType>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGERDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterPropInteractionTrigger = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*);
    struct Hook_RegisterPropInteractionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropInteractionTrigger"; using Fn = Fn_RegisterPropInteractionTrigger; };
    ::System::Boolean RegisterPropInteractionTrigger(::RPG::Client::MapPropDef* a1, ::DADHNMAGKMP* a2, ::System::Boolean a3, ::Il2CppArray<::RPG::GameCore::EntityType>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPINTERACTIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterSummonUnitCustomTrigger = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterSummonUnitCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFAA20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSummonUnitCustomTrigger"; using Fn = Fn_RegisterSummonUnitCustomTrigger; };
    ::System::Boolean RegisterSummonUnitCustomTrigger(::System::String* a1, ::System::Single a2, ::DADHNMAGKMP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERSUMMONUNITCUSTOMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERSUMMONUNITCUSTOMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterPropCustomTrigger = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterPropCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFAA21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropCustomTrigger"; using Fn = Fn_RegisterPropCustomTrigger; };
    ::System::Boolean RegisterPropCustomTrigger(::System::String* a1, ::RPG::Client::MapPropDef* a2, ::DADHNMAGKMP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPCUSTOMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::MapPropDef*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPCUSTOMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterFiveDimTrigger = ::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_RegisterFiveDimTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFiveDimTrigger"; using Fn = Fn_RegisterFiveDimTrigger; };
    ::System::Boolean RegisterFiveDimTrigger(::System::String* a1, ::OMODLCNDEBI* a2, ::DADHNMAGKMP* a3, ::HIOEAKHGILF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERFIVEDIMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERFIVEDIMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RegisterPropPerspectiveWallTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterPropPerspectiveWallTrigger { static constexpr ::std::uintptr_t rva = 0xFA9E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterPropPerspectiveWallTrigger"; using Fn = Fn_m_RegisterPropPerspectiveWallTrigger; };
    ::System::Void m_RegisterPropPerspectiveWallTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPPERSPECTIVEWALLTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERPROPPERSPECTIVEWALLTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMonoCurveOptionTrigger = ::System::Boolean (*)(void*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterMonoCurveOptionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMonoCurveOptionTrigger"; using Fn = Fn_RegisterMonoCurveOptionTrigger; };
    ::System::Boolean RegisterMonoCurveOptionTrigger(::DADHNMAGKMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERMONOCURVEOPTIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERMONOCURVEOPTIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNpcMonsterInteractionTrigger = ::System::Boolean (*)(void*, ::System::Single, ::RPG::MVector3, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterNpcMonsterInteractionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNpcMonsterInteractionTrigger"; using Fn = Fn_RegisterNpcMonsterInteractionTrigger; };
    ::System::Boolean RegisterNpcMonsterInteractionTrigger(::System::Single a1, ::RPG::MVector3 a2, ::DADHNMAGKMP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERINTERACTIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::RPG::MVector3, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERNPCMONSTERINTERACTIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OptimizeColliderLayerWhenLocalPlayerOnlyTrigger = ::System::Void (*)(void*, ::DADHNMAGKMP*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OptimizeColliderLayerWhenLocalPlayerOnlyTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptimizeColliderLayerWhenLocalPlayerOnlyTrigger"; using Fn = Fn_OptimizeColliderLayerWhenLocalPlayerOnlyTrigger; };
    ::System::Void OptimizeColliderLayerWhenLocalPlayerOnlyTrigger(::DADHNMAGKMP* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OPTIMIZECOLLIDERLAYERWHENLOCALPLAYERONLYTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DADHNMAGKMP*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_OPTIMIZECOLLIDERLAYERWHENLOCALPLAYERONLYTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterColliderRegionTrigger = ::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterColliderRegionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterColliderRegionTrigger"; using Fn = Fn_RegisterColliderRegionTrigger; };
    ::System::Boolean RegisterColliderRegionTrigger(::System::String* a1, ::OMODLCNDEBI* a2, ::DADHNMAGKMP* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERCOLLIDERREGIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERCOLLIDERREGIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetupGeometryRegion = ::System::Void (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::RPG::Client::MonoGeometryTrigger**, const ::MethodInfo*);
    struct Hook_m_SetupGeometryRegion { static constexpr ::std::uintptr_t rva = 0xFAA2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGeometryRegion"; using Fn = Fn_m_SetupGeometryRegion; };
    ::System::Void m_SetupGeometryRegion(::System::String* a1, ::OMODLCNDEBI* a2, ::RPG::Client::MonoGeometryTrigger** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPGEOMETRYREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::RPG::Client::MonoGeometryTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPGEOMETRYREGION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterGeometryRegionTrigger = ::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_RegisterGeometryRegionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGeometryRegionTrigger"; using Fn = Fn_RegisterGeometryRegionTrigger; };
    ::System::Boolean RegisterGeometryRegionTrigger(::System::String* a1, ::OMODLCNDEBI* a2, ::DADHNMAGKMP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERGEOMETRYREGIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERGEOMETRYREGIONTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PostProcessTickableTriggerAfterRegister = ::System::Void (*)(void*, ::GFDKGLOANOH*, const ::MethodInfo*);
    struct Hook_m_PostProcessTickableTriggerAfterRegister { static constexpr ::std::uintptr_t rva = 0xFAA30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcessTickableTriggerAfterRegister"; using Fn = Fn_m_PostProcessTickableTriggerAfterRegister; };
    ::System::Void m_PostProcessTickableTriggerAfterRegister(::GFDKGLOANOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDKGLOANOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTrigger = ::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterTrigger { static constexpr ::std::uintptr_t rva = 0xFA9C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTrigger"; using Fn = Fn_RegisterTrigger; };
    ::System::Boolean RegisterTrigger(::System::String* a1, ::OMODLCNDEBI* a2, ::DADHNMAGKMP* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyCustomTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFAA3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCustomTrigger"; using Fn = Fn_DestroyCustomTrigger; };
    ::System::Void DestroyCustomTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PostProcessTickableTriggerAfterUnregister = ::System::Void (*)(void*, ::GFDKGLOANOH*, const ::MethodInfo*);
    struct Hook_m_PostProcessTickableTriggerAfterUnregister { static constexpr ::std::uintptr_t rva = 0xFAA32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcessTickableTriggerAfterUnregister"; using Fn = Fn_m_PostProcessTickableTriggerAfterUnregister; };
    ::System::Void m_PostProcessTickableTriggerAfterUnregister(::GFDKGLOANOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERUNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDKGLOANOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_POSTPROCESSTICKABLETRIGGERAFTERUNREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnRegisterTrigger { static constexpr ::std::uintptr_t rva = 0xFA9CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterTrigger"; using Fn = Fn_UnRegisterTrigger; };
    ::System::Void UnRegisterTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSkipFakeAvatarFlag = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdvSetTriggerSkipFakeAvatarType, const ::MethodInfo*);
    struct Hook_SetSkipFakeAvatarFlag { static constexpr ::std::uintptr_t rva = 0xFAA3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkipFakeAvatarFlag"; using Fn = Fn_SetSkipFakeAvatarFlag; };
    ::System::Void SetSkipFakeAvatarFlag(::System::Boolean a1, ::RPG::GameCore::AdvSetTriggerSkipFakeAvatarType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETSKIPFAKEAVATARFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdvSetTriggerSkipFakeAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETSKIPFAKEAVATARFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, ::System::Boolean, ::EDLDHDMLJDH*, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xFA4DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(::System::Boolean a1, ::EDLDHDMLJDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::EDLDHDMLJDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableTrigger_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_EnableTrigger_2 { static constexpr ::std::uintptr_t rva = 0xFAA35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger_2; };
    ::System::Void EnableTrigger_2(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLETRIGGER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableAllTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableAllTrigger { static constexpr ::std::uintptr_t rva = 0xFA97940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAllTrigger"; using Fn = Fn_EnableAllTrigger; };
    ::System::Void EnableAllTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEALLTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEALLTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasMissionInteractionTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMissionInteractionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMissionInteractionTrigger"; using Fn = Fn_HasMissionInteractionTrigger; };
    ::System::Boolean HasMissionInteractionTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASMISSIONINTERACTIONTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASMISSIONINTERACTIONTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableInteractionTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableInteractionTrigger { static constexpr ::std::uintptr_t rva = 0xFAA38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableInteractionTrigger"; using Fn = Fn_EnableInteractionTrigger; };
    ::System::Void EnableInteractionTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEINTERACTIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEINTERACTIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableCustomTrigger = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFAA3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableCustomTrigger"; using Fn = Fn_EnableCustomTrigger; };
    ::System::Void EnableCustomTrigger(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLECUSTOMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLECUSTOMTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ContainsBlockDialogueTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContainsBlockDialogueTrigger { static constexpr ::std::uintptr_t rva = 0xFAA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBlockDialogueTrigger"; using Fn = Fn_ContainsBlockDialogueTrigger; };
    ::System::Boolean ContainsBlockDialogueTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONTAINSBLOCKDIALOGUETRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONTAINSBLOCKDIALOGUETRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainEntity = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsContainEntity { static constexpr ::std::uintptr_t rva = 0xFAA4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainEntity"; using Fn = Fn_IsContainEntity; };
    ::System::Boolean IsContainEntity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISCONTAINENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISCONTAINENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ColliderTriggerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ColliderTriggerCount { static constexpr ::std::uintptr_t rva = 0xFAA4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColliderTriggerCount"; using Fn = Fn_ColliderTriggerCount; };
    ::System::Int32 ColliderTriggerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLIDERTRIGGERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_COLLIDERTRIGGERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableOptionsTriggerOptions = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableOptionsTriggerOptions { static constexpr ::std::uintptr_t rva = 0xFAA43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableOptionsTriggerOptions"; using Fn = Fn_EnableOptionsTriggerOptions; };
    ::System::Void EnableOptionsTriggerOptions(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEOPTIONSTRIGGEROPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLEOPTIONSTRIGGEROPTIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateGeometryRegions = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateGeometryRegions { static constexpr ::std::uintptr_t rva = 0xFAA4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGeometryRegions"; using Fn = Fn_m_UpdateGeometryRegions; };
    ::System::Void m_UpdateGeometryRegions(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEGEOMETRYREGIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEGEOMETRYREGIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTriggers = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateTriggers { static constexpr ::std::uintptr_t rva = 0xFAA46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTriggers"; using Fn = Fn_m_UpdateTriggers; };
    ::System::Void m_UpdateTriggers(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAttachedTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAttachedTriggers { static constexpr ::std::uintptr_t rva = 0xFAA48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAttachedTriggers"; using Fn = Fn_m_UpdateAttachedTriggers; };
    ::System::Void m_UpdateAttachedTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEATTACHEDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATEATTACHEDTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTriggerLogic = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateTriggerLogic { static constexpr ::std::uintptr_t rva = 0xFAA4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTriggerLogic"; using Fn = Fn_m_UpdateTriggerLogic; };
    ::System::Void m_UpdateTriggerLogic(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UPDATETRIGGERLOGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFAA4CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ForceTickGeometryRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceTickGeometryRegion { static constexpr ::std::uintptr_t rva = 0xFAA4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceTickGeometryRegion"; using Fn = Fn_ForceTickGeometryRegion; };
    ::System::Void ForceTickGeometryRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FORCETICKGEOMETRYREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_FORCETICKGEOMETRYREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterTriggerLogic = ::System::Void (*)(void*, ::GELIALJDFBL*, ::EDLDHDMLJDH*, const ::MethodInfo*);
    struct Hook_RegisterTriggerLogic { static constexpr ::std::uintptr_t rva = 0xFAA4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTriggerLogic"; using Fn = Fn_RegisterTriggerLogic; };
    ::System::Void RegisterTriggerLogic(::GELIALJDFBL* a1, ::EDLDHDMLJDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGERLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, ::EDLDHDMLJDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_REGISTERTRIGGERLOGIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickTriggerLogic = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickTriggerLogic { static constexpr ::std::uintptr_t rva = 0xFAA4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTriggerLogic"; using Fn = Fn_m_TickTriggerLogic; };
    ::System::Void m_TickTriggerLogic(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICKTRIGGERLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_TICKTRIGGERLOGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTriggerLogicFinish = ::System::Void (*)(void*, ::GELIALJDFBL*, ::EDLDHDMLJDH*, const ::MethodInfo*);
    struct Hook_m_OnTriggerLogicFinish { static constexpr ::std::uintptr_t rva = 0xFAA5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerLogicFinish"; using Fn = Fn_m_OnTriggerLogicFinish; };
    ::System::Void m_OnTriggerLogicFinish(::GELIALJDFBL* a1, ::EDLDHDMLJDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERLOGICFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, ::EDLDHDMLJDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERLOGICFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DestroyTriggerLogicWhenDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyTriggerLogicWhenDispose { static constexpr ::std::uintptr_t rva = 0xFA9DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyTriggerLogicWhenDispose"; using Fn = Fn_m_DestroyTriggerLogicWhenDispose; };
    ::System::Void m_DestroyTriggerLogicWhenDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYTRIGGERLOGICWHENDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DESTROYTRIGGERLOGICWHENDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRootNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRootNode { static constexpr ::std::uintptr_t rva = 0xFA9E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRootNode"; using Fn = Fn_m_InitRootNode; };
    ::System::Void m_InitRootNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITROOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITROOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UninitRootNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UninitRootNode { static constexpr ::std::uintptr_t rva = 0xFA9E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UninitRootNode"; using Fn = Fn_m_UninitRootNode; };
    ::System::Void m_UninitRootNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNINITROOTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNINITROOTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DefineDefaultSphereTriggerInfo = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_DefineDefaultSphereTriggerInfo { static constexpr ::std::uintptr_t rva = 0xFAA59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefineDefaultSphereTriggerInfo"; using Fn = Fn_m_DefineDefaultSphereTriggerInfo; };
    ::RPG::GameCore::LevelTriggerInfo* m_DefineDefaultSphereTriggerInfo(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DEFINEDEFAULTSPHERETRIGGERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_DEFINEDEFAULTSPHERETRIGGERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertColliderToTriggerInfo = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_ConvertColliderToTriggerInfo { static constexpr ::std::uintptr_t rva = 0xFAA5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertColliderToTriggerInfo"; using Fn = Fn_m_ConvertColliderToTriggerInfo; };
    ::RPG::GameCore::LevelTriggerInfo* m_ConvertColliderToTriggerInfo(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONVERTCOLLIDERTOTRIGGERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CONVERTCOLLIDERTOTRIGGERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateSimpleSphereRegionInfo = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateSimpleSphereRegionInfo { static constexpr ::std::uintptr_t rva = 0xFAA5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSimpleSphereRegionInfo"; using Fn = Fn_CreateSimpleSphereRegionInfo; };
    ::RPG::GameCore::LevelTriggerInfo* CreateSimpleSphereRegionInfo(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATESIMPLESPHEREREGIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_CREATESIMPLESPHEREREGIONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDefaultInteractionTriggerInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDefaultInteractionTriggerInfo { static constexpr ::std::uintptr_t rva = 0xFAA5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultInteractionTriggerInfo"; using Fn = Fn_m_InitDefaultInteractionTriggerInfo; };
    ::System::Void m_InitDefaultInteractionTriggerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTINTERACTIONTRIGGERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTINTERACTIONTRIGGERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDefaultCustomTriggerInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDefaultCustomTriggerInfo { static constexpr ::std::uintptr_t rva = 0xFAA5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultCustomTriggerInfo"; using Fn = Fn_m_InitDefaultCustomTriggerInfo; };
    ::System::Void m_InitDefaultCustomTriggerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTCUSTOMTRIGGERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_INITDEFAULTCUSTOMTRIGGERINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterAllTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterAllTriggers { static constexpr ::std::uintptr_t rva = 0xFAA61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterAllTriggers"; using Fn = Fn_m_UnregisterAllTriggers; };
    ::System::Void m_UnregisterAllTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERALLTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_UNREGISTERALLTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupColliderAndRegion = ::System::Void (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::UnityEngine::Collider**, ::RPG::Client::MonoTriggerRegion**, const ::MethodInfo*);
    struct Hook_m_SetupColliderAndRegion { static constexpr ::std::uintptr_t rva = 0xFAA6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupColliderAndRegion"; using Fn = Fn_m_SetupColliderAndRegion; };
    ::System::Void m_SetupColliderAndRegion(::System::String* a1, ::OMODLCNDEBI* a2, ::UnityEngine::Collider** a3, ::RPG::Client::MonoTriggerRegion** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPCOLLIDERANDREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::OMODLCNDEBI*, ::UnityEngine::Collider**, ::RPG::Client::MonoTriggerRegion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_SETUPCOLLIDERANDREGION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnTriggerEnableChange = ::System::Void (*)(void*, ::GFDKGLOANOH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnTriggerEnableChange { static constexpr ::std::uintptr_t rva = 0xFAA65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerEnableChange"; using Fn = Fn_m_OnTriggerEnableChange; };
    ::System::Void m_OnTriggerEnableChange(::GFDKGLOANOH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERENABLECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDKGLOANOH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ONTRIGGERENABLECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasHoyoTag = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasHoyoTag { static constexpr ::std::uintptr_t rva = 0xFAA66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHoyoTag"; using Fn = Fn_HasHoyoTag; };
    ::System::Boolean HasHoyoTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASHOYOTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_HASHOYOTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enable = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CollierTriggerComponentEnableReason, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0xFAA6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(::System::Boolean a1, ::RPG::GameCore::CollierTriggerComponentEnableReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CollierTriggerComponentEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnable { static constexpr ::std::uintptr_t rva = 0xFAA6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnable"; using Fn = Fn_IsEnable; };
    ::System::Boolean IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFAA6A50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLIDERTRIGGERCOMPONENT_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColliderTriggerComponent) == 0x90, "ColliderTriggerComponent size mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_TickTriggerList) == 0x18, "ColliderTriggerComponent.m_TickTriggerList offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_DefaultInteractionTriggerInfo) == 0x20, "ColliderTriggerComponent.m_DefaultInteractionTriggerInfo offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_NeedSyncAfterAttachTriggers) == 0x28, "ColliderTriggerComponent.m_NeedSyncAfterAttachTriggers offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_ExcutingTask) == 0x30, "ColliderTriggerComponent.m_ExcutingTask offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_Root) == 0x38, "ColliderTriggerComponent.m_Root offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_TriggerAttachInfoMapping) == 0x40, "ColliderTriggerComponent.m_TriggerAttachInfoMapping offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_ColliderTriggerMap) == 0x48, "ColliderTriggerComponent.m_ColliderTriggerMap offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_TriggerInfoMapping) == 0x50, "ColliderTriggerComponent.m_TriggerInfoMapping offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_DefaultCustomTriggerInfo) == 0x58, "ColliderTriggerComponent.m_DefaultCustomTriggerInfo offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_GeometryRegions) == 0x60, "ColliderTriggerComponent.m_GeometryRegions offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_TriggerCollisions) == 0x68, "ColliderTriggerComponent.m_TriggerCollisions offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_RootModel) == 0x70, "ColliderTriggerComponent.m_RootModel offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_GeometryRegionCount) == 0x78, "ColliderTriggerComponent.m_GeometryRegionCount offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_HasExecutingTask) == 0x7C, "ColliderTriggerComponent.m_HasExecutingTask offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_TickTriggerCount) == 0x80, "ColliderTriggerComponent.m_TickTriggerCount offset mismatch");
static_assert(offsetof(ColliderTriggerComponent, m_EnableBitset) == 0x88, "ColliderTriggerComponent.m_EnableBitset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

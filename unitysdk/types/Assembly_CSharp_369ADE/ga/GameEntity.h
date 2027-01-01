#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AliveState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHDABJFOHJL.h"
#include "unitysdk/types/RPG_CustomRP_903577/eo/EObjectFeature.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CampType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_GAMECORE_GAMEENTITY_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB25530)
#define RPG_GAMECORE_GAMEENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0xFB25550)
#define RPG_GAMECORE_GAMEENTITY_SETTICKINTERVAL_OFFSET UNITYSDK_OFFSET(0xFB24460)
#define RPG_GAMECORE_GAMEENTITY_GETTICKINTERVAL_OFFSET UNITYSDK_OFFSET(0xFB24470)
#define RPG_GAMECORE_GAMEENTITY_SHOULDDELAYTICK_OFFSET UNITYSDK_OFFSET(0xFB24490)
#define RPG_GAMECORE_GAMEENTITY_ISCULLEDBYCAMERA_OFFSET UNITYSDK_OFFSET(0xFB24570)
#define RPG_GAMECORE_GAMEENTITY_ISINTHISTICKLIST_OFFSET UNITYSDK_OFFSET(0xFB24590)
#define RPG_GAMECORE_GAMEENTITY_SETCURTICKLISTREF_OFFSET UNITYSDK_OFFSET(0xFB24610)
#define RPG_GAMECORE_GAMEENTITY_REMOVECURTICKLISTREF_OFFSET UNITYSDK_OFFSET(0xFB24670)
#define RPG_GAMECORE_GAMEENTITY_ISCURTICKLISTREFNULL_OFFSET UNITYSDK_OFFSET(0xFB246E0)
#define RPG_GAMECORE_GAMEENTITY_ENABLEFORCEIGNORETICKLOD_OFFSET UNITYSDK_OFFSET(0xFB24740)
#define RPG_GAMECORE_GAMEENTITY_ISFORCEIGNORETICKLOD_OFFSET UNITYSDK_OFFSET(0xFB24760)
#define RPG_GAMECORE_GAMEENTITY_ENABLETICKLODLOWEST_OFFSET UNITYSDK_OFFSET(0xFB24770)
#define RPG_GAMECORE_GAMEENTITY_ISFORCETICKLODLOWEST_OFFSET UNITYSDK_OFFSET(0xFB24830)
#define RPG_GAMECORE_GAMEENTITY_REGISTERTICKLODPROXY_OFFSET UNITYSDK_OFFSET(0xFB24880)
#define RPG_GAMECORE_GAMEENTITY_REMOVETICKLODPROXY_OFFSET UNITYSDK_OFFSET(0xFB24990)
#define RPG_GAMECORE_GAMEENTITY_IGNORENEXTLODFLUSH_OFFSET UNITYSDK_OFFSET(0xFB24A00)
#define RPG_GAMECORE_GAMEENTITY_OVERRIDECULLBOUNDS_OFFSET UNITYSDK_OFFSET(0xFB24A70)
#define RPG_GAMECORE_GAMEENTITY_GET_TICKABLE_OFFSET UNITYSDK_OFFSET(0xFB24B80)
#define RPG_GAMECORE_GAMEENTITY_SET_TICKABLE_OFFSET UNITYSDK_OFFSET(0xFB24B90)
#define RPG_GAMECORE_GAMEENTITY_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xFB25310)
#define RPG_GAMECORE_GAMEENTITY_SET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xFB25320)
#define RPG_GAMECORE_GAMEENTITY_GET_LASTTICKFRAME_OFFSET UNITYSDK_OFFSET(0xFB25330)
#define RPG_GAMECORE_GAMEENTITY_SET_LASTTICKFRAME_OFFSET UNITYSDK_OFFSET(0xFB25340)
#define RPG_GAMECORE_GAMEENTITY_SETLASTTICK_OFFSET UNITYSDK_OFFSET(0xFB24FC0)
#define RPG_GAMECORE_GAMEENTITY_UPDATETICKELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0xFB25350)
#define RPG_GAMECORE_GAMEENTITY_GET_LASTTICKBUCKET_OFFSET UNITYSDK_OFFSET(0xFB25480)
#define RPG_GAMECORE_GAMEENTITY_SET_LASTTICKBUCKET_OFFSET UNITYSDK_OFFSET(0xFB25490)
#define RPG_GAMECORE_GAMEENTITY_GET_LASTTICKTIME_OFFSET UNITYSDK_OFFSET(0xFB254A0)
#define RPG_GAMECORE_GAMEENTITY_SET_LASTTICKTIME_OFFSET UNITYSDK_OFFSET(0xFB254B0)
#define RPG_GAMECORE_GAMEENTITY_GET_TICKLODBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xFB254C0)
#define RPG_GAMECORE_GAMEENTITY_SET_TICKLODBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xFB254D0)
#define RPG_GAMECORE_GAMEENTITY_SETCLASSIFYTYPE_OFFSET UNITYSDK_OFFSET(0xFB254E0)
#define RPG_GAMECORE_GAMEENTITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB25790)
#define RPG_GAMECORE_GAMEENTITY_LIMBOREVIVABLE_OFFSET UNITYSDK_OFFSET(0xFB25DD0)
#define RPG_GAMECORE_GAMEENTITY_DEATHRATTLE_OFFSET UNITYSDK_OFFSET(0xFB25F90)
#define RPG_GAMECORE_GAMEENTITY_ONWILLBEDESTROY_OFFSET UNITYSDK_OFFSET(0xFB26450)
#define RPG_GAMECORE_GAMEENTITY_GETCOMPONENTBYTYPEINDEX_OFFSET UNITYSDK_OFFSET(0xFB26650)
#define RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xFB266C0)
#define RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_3 UNITYSDK_OFFSET(0xFB26830)
#define RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFB268D0)
#define RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xFB269A0)
#define RPG_GAMECORE_GAMEENTITY_TICK_OFFSET UNITYSDK_OFFSET(0xFB26EB0)
#define RPG_GAMECORE_GAMEENTITY_GETCOMPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0xFB271A0)
#define RPG_GAMECORE_GAMEENTITY_GETCOMPONENTATINDEX_OFFSET UNITYSDK_OFFSET(0xFB271F0)
#define RPG_GAMECORE_GAMEENTITY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB27270)
#define RPG_GAMECORE_GAMEENTITY_SETSTAGESTATE_OFFSET UNITYSDK_OFFSET(0xFB27460)
#define RPG_GAMECORE_GAMEENTITY_ADDDESTROYWAIT_OFFSET UNITYSDK_OFFSET(0xFB275B0)
#define RPG_GAMECORE_GAMEENTITY_REMOVEDESTROYWAIT_OFFSET UNITYSDK_OFFSET(0xFB27820)
#define RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET UNITYSDK_OFFSET(0xFB27A10)
#define RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET_2 UNITYSDK_OFFSET(0xFB27AE0)
#define RPG_GAMECORE_GAMEENTITY_SETSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFB27C40)
#define RPG_GAMECORE_GAMEENTITY_SETBINDSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFB27CF0)
#define RPG_GAMECORE_GAMEENTITY_SETGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xFB27D40)
#define RPG_GAMECORE_GAMEENTITY_GET_OWNERMAPDEFREF_OFFSET UNITYSDK_OFFSET(0xFB27E20)
#define RPG_GAMECORE_GAMEENTITY_GET_OWNERADVENTUREPHASEREF_OFFSET UNITYSDK_OFFSET(0xFB27EB0)
#define RPG_GAMECORE_GAMEENTITY_GET_OWNERWORLDREF_OFFSET UNITYSDK_OFFSET(0xFB27ED0)
#define RPG_GAMECORE_GAMEENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFB27EE0)
#define RPG_GAMECORE_GAMEENTITY_SET_NAME_OFFSET UNITYSDK_OFFSET(0xFB27EF0)
#define RPG_GAMECORE_GAMEENTITY_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB27F00)
#define RPG_GAMECORE_GAMEENTITY_SET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB27F10)
#define RPG_GAMECORE_GAMEENTITY_GET_NAMEFORGAMECORE_OFFSET UNITYSDK_OFFSET(0xFB27F20)
#define RPG_GAMECORE_GAMEENTITY_SET_NAMEFORGAMECORE_OFFSET UNITYSDK_OFFSET(0xFB27F30)
#define RPG_GAMECORE_GAMEENTITY_GET_STATEALIVE_OFFSET UNITYSDK_OFFSET(0xFB27F40)
#define RPG_GAMECORE_GAMEENTITY_SET_STATEALIVE_OFFSET UNITYSDK_OFFSET(0xFB25740)
#define RPG_GAMECORE_GAMEENTITY_GET_ISONSTAGE_OFFSET UNITYSDK_OFFSET(0xFB27F50)
#define RPG_GAMECORE_GAMEENTITY_GET_UNSTAGEREASONKEY_OFFSET UNITYSDK_OFFSET(0xFB27F60)
#define RPG_GAMECORE_GAMEENTITY_GET_HASDESTROYWAIT_OFFSET UNITYSDK_OFFSET(0xFB27F70)
#define RPG_GAMECORE_GAMEENTITY_GET_DESTROYWAITLIST_OFFSET UNITYSDK_OFFSET(0xFB27F80)
#define RPG_GAMECORE_GAMEENTITY_GET_ISSTORYMODE_OFFSET UNITYSDK_OFFSET(0xFB27F90)
#define RPG_GAMECORE_GAMEENTITY_SET_ISSTORYMODE_OFFSET UNITYSDK_OFFSET(0xFB27FA0)
#define RPG_GAMECORE_GAMEENTITY_GET_KILLIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFB27FB0)
#define RPG_GAMECORE_GAMEENTITY_SET_KILLIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFB27FC0)
#define RPG_GAMECORE_GAMEENTITY_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB27FD0)
#define RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLD_OFFSET UNITYSDK_OFFSET(0xFB27FF0)
#define RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLDSIMULATION_OFFSET UNITYSDK_OFFSET(0xFB28120)
#define RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCK_OFFSET UNITYSDK_OFFSET(0xFB281A0)
#define RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCKAFTERLOCKED_OFFSET UNITYSDK_OFFSET(0xFB281F0)
#define RPG_GAMECORE_GAMEENTITY_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFB28250)
#define RPG_GAMECORE_GAMEENTITY_SET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFB28260)
#define RPG_GAMECORE_GAMEENTITY_GET_ISHERO_OFFSET UNITYSDK_OFFSET(0xFB28270)
#define RPG_GAMECORE_GAMEENTITY_SET_ISHERO_OFFSET UNITYSDK_OFFSET(0xFB28280)
#define RPG_GAMECORE_GAMEENTITY_GET_ISFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFB28290)
#define RPG_GAMECORE_GAMEENTITY_SET_ISFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFB282A0)
#define RPG_GAMECORE_GAMEENTITY_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xFB282B0)
#define RPG_GAMECORE_GAMEENTITY_SET_TEAM_OFFSET UNITYSDK_OFFSET(0xFB282C0)
#define RPG_GAMECORE_GAMEENTITY_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xFB28300)
#define RPG_GAMECORE_GAMEENTITY_SET_CAMPID_OFFSET UNITYSDK_OFFSET(0xFB28310)
#define RPG_GAMECORE_GAMEENTITY_SET_UNITYGO_OFFSET UNITYSDK_OFFSET(0xFB28320)
#define RPG_GAMECORE_GAMEENTITY_GET_UNITYGO_OFFSET UNITYSDK_OFFSET(0xFB28330)
#define RPG_GAMECORE_GAMEENTITY_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xFB28340)
#define RPG_GAMECORE_GAMEENTITY_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xFB28350)
#define RPG_GAMECORE_GAMEENTITY_GET_VISBILEONSTAGE_OFFSET UNITYSDK_OFFSET(0xFB28360)
#define RPG_GAMECORE_GAMEENTITY_GET_OBJECTFEATURE_OFFSET UNITYSDK_OFFSET(0xFB28380)
#define RPG_GAMECORE_GAMEENTITY_SET_OBJECTFEATURE_OFFSET UNITYSDK_OFFSET(0xFB28390)
#define RPG_GAMECORE_GAMEENTITY_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFB283A0)
#define RPG_GAMECORE_GAMEENTITY_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xFB283B0)
#define RPG_GAMECORE_GAMEENTITY_GET_GROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xFB283C0)

namespace RPG::GameCore {
namespace offsets {
struct GameEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55843u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TickComponentList = 0x10u;
    static constexpr ::std::size_t kField_TimeScaleStack = 0x18u;
    static constexpr ::std::size_t kField_m_NameForGameCore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_TagComponentContainer = 0x28u;
    static constexpr ::std::size_t kField_WorldTimeScaleAdpator = 0x30u;
    static constexpr ::std::size_t kField_m_ComponentArrayRef = 0x38u;
    static constexpr ::std::size_t kField_OnStageStateChange = 0x40u;
    static constexpr ::std::size_t kField_DisposeCallback = 0x48u;
    static constexpr ::std::size_t kField_m_DestroyWaitList = 0x50u;
    static constexpr ::std::size_t kField_HoyoTagContainer = 0x58u;
    static constexpr ::std::size_t kField_m_UnityGO = 0x60u;
    static constexpr ::std::size_t kField_TickLodTemplate = 0x68u;
    static constexpr ::std::size_t kField_m_CurTickListRef = 0x70u;
    static constexpr ::std::size_t kField_m_OwnerWorldRef = 0x80u;
    static constexpr ::std::size_t kField_m_ComponentArray = 0x88u;
    static constexpr ::std::size_t kField_OnTeamChange = 0x90u;
    static constexpr ::std::size_t kField_m_LateUpdateComponentList = 0x98u;
    static constexpr ::std::size_t kField_m_UnstageReasonKey = 0xA0u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_ComponentList = 0xB0u;
    static constexpr ::std::size_t kField_m_TickLodProxy = 0xB8u;
    static constexpr ::std::size_t kField_m_IsRegisterEnviroChara = 0xC0u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0xC1u;
    static constexpr ::std::size_t kField_m_Tickable = 0xC2u;
    static constexpr ::std::size_t kField_m_IsLoaded_k_u_BackingField = 0xC3u;
    static constexpr ::std::size_t kField_m_ObjectFeature_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_m_AliveState = 0xC8u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_ForceIgnoreTickLodBistSet = 0xD0u;
    static constexpr ::std::size_t kField_m_IsHero_k_u_BackingField = 0xD4u;
    static constexpr ::std::size_t kField_m_IsFakeAvatar_k_u_BackingField = 0xD5u;
    static constexpr ::std::size_t kField_HasDisposed = 0xD6u;
    static constexpr ::std::size_t kField_Disposing = 0xD7u;
    static constexpr ::std::size_t kField_m_CampID_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_GroupEntityID = 0xDCu;
    static constexpr ::std::size_t kField_m_LastTickFrame_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_IsOnStage = 0xE8u;
    static constexpr ::std::size_t kField_m_KillImmediately_k_u_BackingField = 0xE9u;
    static constexpr ::std::size_t kField_m_IsStoryMode_k_u_BackingField = 0xEAu;
    static constexpr ::std::size_t kField_m_ShouldLateUpdate = 0xEBu;
    static constexpr ::std::size_t kField_m_TickDelayFrameCount = 0xECu;
    static constexpr ::std::size_t kField_m_GroupID = 0xF0u;
    static constexpr ::std::size_t kField_m_LastTickTime_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_m_EntityType = 0xF8u;
    static constexpr ::std::size_t kField_m_ServerEntityID = 0xFCu;
    static constexpr ::std::size_t kField_m_TickLodBoundSize_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_Team = 0x104u;
    static constexpr ::std::size_t kField_m_LastTickBucket_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_ForceTickLodLowestReason = 0x110u;
    static constexpr ::std::uint32_t kStatic_m_CreateGameEntityMarker = 0x6BEE0u;
    static constexpr ::std::uint32_t kStatic_m_TickMarker = 0x6BEE8u;
    static constexpr ::std::uint32_t kStatic_m_DisposeGameEntityMarker = 0x6BEF0u;
    static constexpr ::std::uint32_t kStatic_m_LateUpdateMarker = 0x6BEF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB25530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB25550u;
    static constexpr ::std::uintptr_t kRva_SetTickInterval = 0xFB24460u;
    static constexpr ::std::uintptr_t kRva_GetTickInterval = 0xFB24470u;
    static constexpr ::std::uintptr_t kRva_ShouldDelayTick = 0xFB24490u;
    static constexpr ::std::uintptr_t kRva_IsCulledByCamera = 0xFB24570u;
    static constexpr ::std::uintptr_t kRva_IsInThisTickList = 0xFB24590u;
    static constexpr ::std::uintptr_t kRva_SetCurTickListRef = 0xFB24610u;
    static constexpr ::std::uintptr_t kRva_RemoveCurTickListRef = 0xFB24670u;
    static constexpr ::std::uintptr_t kRva_IsCurTickListRefNull = 0xFB246E0u;
    static constexpr ::std::uintptr_t kRva_EnableForceIgnoreTickLod = 0xFB24740u;
    static constexpr ::std::uintptr_t kRva_IsForceIgnoreTickLod = 0xFB24760u;
    static constexpr ::std::uintptr_t kRva_EnableTickLodLowest = 0xFB24770u;
    static constexpr ::std::uintptr_t kRva_IsForceTickLodLowest = 0xFB24830u;
    static constexpr ::std::uintptr_t kRva_m_RegisterTickLodProxy = 0xFB24880u;
    static constexpr ::std::uintptr_t kRva_m_RemoveTickLodProxy = 0xFB24990u;
    static constexpr ::std::uintptr_t kRva_IgnoreNextLodFlush = 0xFB24A00u;
    static constexpr ::std::uintptr_t kRva_OverrideCullBounds = 0xFB24A70u;
    static constexpr ::std::uintptr_t kRva_get_Tickable = 0xFB24B80u;
    static constexpr ::std::uintptr_t kRva_set_Tickable = 0xFB24B90u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xFB25310u;
    static constexpr ::std::uintptr_t kRva_set_IsLoaded = 0xFB25320u;
    static constexpr ::std::uintptr_t kRva_get_LastTickFrame = 0xFB25330u;
    static constexpr ::std::uintptr_t kRva_set_LastTickFrame = 0xFB25340u;
    static constexpr ::std::uintptr_t kRva_SetLastTick = 0xFB24FC0u;
    static constexpr ::std::uintptr_t kRva_UpdateTickElapsedTime = 0xFB25350u;
    static constexpr ::std::uintptr_t kRva_get_LastTickBucket = 0xFB25480u;
    static constexpr ::std::uintptr_t kRva_set_LastTickBucket = 0xFB25490u;
    static constexpr ::std::uintptr_t kRva_get_LastTickTime = 0xFB254A0u;
    static constexpr ::std::uintptr_t kRva_set_LastTickTime = 0xFB254B0u;
    static constexpr ::std::uintptr_t kRva_get_TickLodBoundSize = 0xFB254C0u;
    static constexpr ::std::uintptr_t kRva_set_TickLodBoundSize = 0xFB254D0u;
    static constexpr ::std::uintptr_t kRva_SetClassifyType = 0xFB254E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB25790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LimboRevivable = 0xFB25DD0u;
    static constexpr ::std::uintptr_t kRva_Deathrattle = 0xFB25F90u;
    static constexpr ::std::uintptr_t kRva_OnWillBeDestroy = 0xFB26450u;
    static constexpr ::std::uintptr_t kRva_GetComponentByTypeIndex = 0xFB26650u;
    static constexpr ::std::uintptr_t kRva_GetComponent_2 = 0xFB266C0u;
    static constexpr ::std::uintptr_t kRva_GetComponent_3 = 0xFB26830u;
    static constexpr ::std::uintptr_t kRva_DestroyComponent = 0xFB268D0u;
    static constexpr ::std::uintptr_t kRva_DestroyComponent_2 = 0xFB269A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB26EB0u;
    static constexpr ::std::uintptr_t kRva_GetComponentCount = 0xFB271A0u;
    static constexpr ::std::uintptr_t kRva_GetComponentAtIndex = 0xFB271F0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFB27270u;
    static constexpr ::std::uintptr_t kRva_SetStageState = 0xFB27460u;
    static constexpr ::std::uintptr_t kRva_AddDestroyWait = 0xFB275B0u;
    static constexpr ::std::uintptr_t kRva_RemoveDestroyWait = 0xFB27820u;
    static constexpr ::std::uintptr_t kRva_HashDestroyWaitReason = 0xFB27A10u;
    static constexpr ::std::uintptr_t kRva_HashDestroyWaitReason_2 = 0xFB27AE0u;
    static constexpr ::std::uintptr_t kRva_SetServerEntityID = 0xFB27C40u;
    static constexpr ::std::uintptr_t kRva_SetBindServerEntityID = 0xFB27CF0u;
    static constexpr ::std::uintptr_t kRva_SetGroupEntityID = 0xFB27D40u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMapDefRef = 0xFB27E20u;
    static constexpr ::std::uintptr_t kRva_get_OwnerAdventurePhaseRef = 0xFB27EB0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerWorldRef = 0xFB27ED0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFB27EE0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xFB27EF0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xFB27F00u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeID = 0xFB27F10u;
    static constexpr ::std::uintptr_t kRva_get_NameForGameCore = 0xFB27F20u;
    static constexpr ::std::uintptr_t kRva_set_NameForGameCore = 0xFB27F30u;
    static constexpr ::std::uintptr_t kRva_get_StateAlive = 0xFB27F40u;
    static constexpr ::std::uintptr_t kRva_set_StateAlive = 0xFB25740u;
    static constexpr ::std::uintptr_t kRva_get_IsOnStage = 0xFB27F50u;
    static constexpr ::std::uintptr_t kRva_get_UnStageReasonKey = 0xFB27F60u;
    static constexpr ::std::uintptr_t kRva_get_HasDestroyWait = 0xFB27F70u;
    static constexpr ::std::uintptr_t kRva_get_DestroyWaitList = 0xFB27F80u;
    static constexpr ::std::uintptr_t kRva_get_IsStoryMode = 0xFB27F90u;
    static constexpr ::std::uintptr_t kRva_set_IsStoryMode = 0xFB27FA0u;
    static constexpr ::std::uintptr_t kRva_get_KillImmediately = 0xFB27FB0u;
    static constexpr ::std::uintptr_t kRva_set_KillImmediately = 0xFB27FC0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xFB27FD0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScaleWithWorld = 0xFB27FF0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScaleWithWorldSimulation = 0xFB28120u;
    static constexpr ::std::uintptr_t kRva_IsEntityAffectByGlobalTimescaleLock = 0xFB281A0u;
    static constexpr ::std::uintptr_t kRva_IsEntityAffectByGlobalTimescaleLockAfterLocked = 0xFB281F0u;
    static constexpr ::std::uintptr_t kRva_get_EntityType = 0xFB28250u;
    static constexpr ::std::uintptr_t kRva_set_EntityType = 0xFB28260u;
    static constexpr ::std::uintptr_t kRva_get_IsHero = 0xFB28270u;
    static constexpr ::std::uintptr_t kRva_set_IsHero = 0xFB28280u;
    static constexpr ::std::uintptr_t kRva_get_IsFakeAvatar = 0xFB28290u;
    static constexpr ::std::uintptr_t kRva_set_IsFakeAvatar = 0xFB282A0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xFB282B0u;
    static constexpr ::std::uintptr_t kRva_set_Team = 0xFB282C0u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xFB28300u;
    static constexpr ::std::uintptr_t kRva_set_CampID = 0xFB28310u;
    static constexpr ::std::uintptr_t kRva_set_UnityGO = 0xFB28320u;
    static constexpr ::std::uintptr_t kRva_get_UnityGO = 0xFB28330u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xFB28340u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xFB28350u;
    static constexpr ::std::uintptr_t kRva_get_VisbileOnStage = 0xFB28360u;
    static constexpr ::std::uintptr_t kRva_get_ObjectFeature = 0xFB28380u;
    static constexpr ::std::uintptr_t kRva_set_ObjectFeature = 0xFB28390u;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xFB283A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xFB283B0u;
    static constexpr ::std::uintptr_t kRva_get_GroupEntityID = 0xFB283C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntity_TypeDefinitionIndex = 55843u;
#pragma pack(push, 1)
class GameEntity : public ::Il2CppObject {
public:
    using ComponentDelayedTickData = ::RPG::GameCore::GameEntity__ComponentDelayedTickData;
    using GameComponentList = ::RPG::GameCore::GameEntity__GameComponentList;
    using GameComponentDictionary = ::RPG::GameCore::GameEntity__GameComponentDictionary;
    using GameComponentArray = ::RPG::GameCore::GameEntity__GameComponentArray;
    using u_u_c_u_DisplayClass58_0 = ::RPG::GameCore::GameEntity__u_u_c_u_DisplayClass58_0;
    ::RPG::GameCore::GameEntity__GameComponentList* m_TickComponentList; // 0x10
    ::RPG::GameCore::TimeScaleStack* TimeScaleStack; // 0x18
    ::System::String* m_NameForGameCore_k_u_BackingField; // 0x20
    ::LMNHPAGDEKM* TagComponentContainer; // 0x28
    ::ECGCFPKGAKA* WorldTimeScaleAdpator; // 0x30
    ::RPG::GameCore::GameEntity__GameComponentArray* m_ComponentArrayRef; // 0x38
    ::Il2CppObject* OnStageStateChange; // 0x40
    ::Il2CppObject* DisposeCallback; // 0x48
    ::Il2CppObject* m_DestroyWaitList; // 0x50
    ::RPG::GameCore::HoyoTagContainer* HoyoTagContainer; // 0x58
    ::UnityEngine::GameObject* m_UnityGO; // 0x60
    ::System::String* TickLodTemplate; // 0x68
    ::GHDABJFOHJL m_CurTickListRef; // 0x70
    ::RPG::GameCore::GameWorld* m_OwnerWorldRef; // 0x80
    ::Il2CppArray<::RPG::GameCore::GameComponentBase*>* m_ComponentArray; // 0x88
    ::Il2CppObject* OnTeamChange; // 0x90
    ::RPG::GameCore::GameEntity__GameComponentList* m_LateUpdateComponentList; // 0x98
    ::System::String* m_UnstageReasonKey; // 0xA0
    ::System::String* m_Name_k_u_BackingField; // 0xA8
    ::RPG::GameCore::GameEntity__GameComponentList* m_ComponentList; // 0xB0
    ::OPAEFGOHJEB* m_TickLodProxy; // 0xB8
    ::System::Boolean m_IsRegisterEnviroChara; // 0xC0
    ::System::Boolean m_Visible_k_u_BackingField; // 0xC1
    ::System::Boolean m_Tickable; // 0xC2
    ::System::Boolean m_IsLoaded_k_u_BackingField; // 0xC3
    ::RPG::CustomRP::EObjectFeature m_ObjectFeature_k_u_BackingField; // 0xC4
    ::RPG::GameCore::AliveState m_AliveState; // 0xC8
    ::System::UInt32 m_RuntimeID_k_u_BackingField; // 0xCC
    ::System::UInt32 ForceIgnoreTickLodBistSet; // 0xD0
    ::System::Boolean m_IsHero_k_u_BackingField; // 0xD4
    ::System::Boolean m_IsFakeAvatar_k_u_BackingField; // 0xD5
    ::System::Boolean HasDisposed; // 0xD6
    ::System::Boolean Disposing; // 0xD7
    ::RPG::GameCore::CampType m_CampID_k_u_BackingField; // 0xD8
    ::System::UInt32 m_GroupEntityID; // 0xDC
    ::System::UInt64 m_LastTickFrame_k_u_BackingField; // 0xE0
    ::System::Boolean m_IsOnStage; // 0xE8
    ::System::Boolean m_KillImmediately_k_u_BackingField; // 0xE9
    ::System::Boolean m_IsStoryMode_k_u_BackingField; // 0xEA
    ::System::Boolean m_ShouldLateUpdate; // 0xEB
    ::System::UInt32 m_TickDelayFrameCount; // 0xEC
    ::System::UInt32 m_GroupID; // 0xF0
    ::System::Single m_LastTickTime_k_u_BackingField; // 0xF4
    ::RPG::GameCore::EntityType m_EntityType; // 0xF8
    ::System::UInt32 m_ServerEntityID; // 0xFC
    ::System::Single m_TickLodBoundSize_k_u_BackingField; // 0x100
    ::RPG::GameCore::TeamType m_Team; // 0x104
    ::System::Int32 m_LastTickBucket_k_u_BackingField; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::std::uint8_t m_ForceTickLodLowestReason[0x8]; // 0x110 (opaque: RPG.Client.ReasonBool<RPG.GameCore.ForceTickLodLowestReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_CreateGameEntityMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntity_TypeDefinitionIndex, 0x6BEE0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntity_TypeDefinitionIndex, 0x6BEE8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_DisposeGameEntityMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntity_TypeDefinitionIndex, 0x6BEF0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_LateUpdateMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameEntity_TypeDefinitionIndex, 0x6BEF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB25530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::UInt32, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB25550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, ::RPG::GameCore::EntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::UInt32, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTickInterval = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTickInterval { static constexpr ::std::uintptr_t rva = 0xFB24460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTickInterval"; using Fn = Fn_SetTickInterval; };
    ::System::Void SetTickInterval(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETTICKINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETTICKINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTickInterval = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickInterval { static constexpr ::std::uintptr_t rva = 0xFB24470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTickInterval"; using Fn = Fn_GetTickInterval; };
    ::System::UInt32 GetTickInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETTICKINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETTICKINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldDelayTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldDelayTick { static constexpr ::std::uintptr_t rva = 0xFB24490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldDelayTick"; using Fn = Fn_ShouldDelayTick; };
    ::System::Boolean ShouldDelayTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SHOULDDELAYTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SHOULDDELAYTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCulledByCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCulledByCamera { static constexpr ::std::uintptr_t rva = 0xFB24570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCulledByCamera"; using Fn = Fn_IsCulledByCamera; };
    ::System::Boolean IsCulledByCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISCULLEDBYCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISCULLEDBYCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInThisTickList = ::System::Boolean (*)(void*, ::MDBKAFBKOGM*, const ::MethodInfo*);
    struct Hook_IsInThisTickList { static constexpr ::std::uintptr_t rva = 0xFB24590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInThisTickList"; using Fn = Fn_IsInThisTickList; };
    ::System::Boolean IsInThisTickList(::MDBKAFBKOGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISINTHISTICKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDBKAFBKOGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISINTHISTICKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurTickListRef = ::System::Void (*)(void*, ::MDBKAFBKOGM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCurTickListRef { static constexpr ::std::uintptr_t rva = 0xFB24610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurTickListRef"; using Fn = Fn_SetCurTickListRef; };
    ::System::Void SetCurTickListRef(::MDBKAFBKOGM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETCURTICKLISTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDBKAFBKOGM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETCURTICKLISTREF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveCurTickListRef = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveCurTickListRef { static constexpr ::std::uintptr_t rva = 0xFB24670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCurTickListRef"; using Fn = Fn_RemoveCurTickListRef; };
    ::Il2CppObject* RemoveCurTickListRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_REMOVECURTICKLISTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_REMOVECURTICKLISTREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurTickListRefNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurTickListRefNull { static constexpr ::std::uintptr_t rva = 0xFB246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurTickListRefNull"; using Fn = Fn_IsCurTickListRefNull; };
    ::System::Boolean IsCurTickListRefNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISCURTICKLISTREFNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISCURTICKLISTREFNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableForceIgnoreTickLod = ::System::Void (*)(void*, ::RPG::GameCore::ForceIgnoreTickLodReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableForceIgnoreTickLod { static constexpr ::std::uintptr_t rva = 0xFB24740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableForceIgnoreTickLod"; using Fn = Fn_EnableForceIgnoreTickLod; };
    ::System::Void EnableForceIgnoreTickLod(::RPG::GameCore::ForceIgnoreTickLodReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ENABLEFORCEIGNORETICKLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ForceIgnoreTickLodReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ENABLEFORCEIGNORETICKLOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsForceIgnoreTickLod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsForceIgnoreTickLod { static constexpr ::std::uintptr_t rva = 0xFB24760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForceIgnoreTickLod"; using Fn = Fn_IsForceIgnoreTickLod; };
    ::System::Boolean IsForceIgnoreTickLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISFORCEIGNORETICKLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISFORCEIGNORETICKLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTickLodLowest = ::System::Void (*)(void*, ::RPG::GameCore::ForceTickLodLowestReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTickLodLowest { static constexpr ::std::uintptr_t rva = 0xFB24770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTickLodLowest"; using Fn = Fn_EnableTickLodLowest; };
    ::System::Void EnableTickLodLowest(::RPG::GameCore::ForceTickLodLowestReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ENABLETICKLODLOWEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ForceTickLodLowestReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ENABLETICKLODLOWEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsForceTickLodLowest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsForceTickLodLowest { static constexpr ::std::uintptr_t rva = 0xFB24830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForceTickLodLowest"; using Fn = Fn_IsForceTickLodLowest; };
    ::System::Boolean IsForceTickLodLowest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISFORCETICKLODLOWEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISFORCETICKLODLOWEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterTickLodProxy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterTickLodProxy { static constexpr ::std::uintptr_t rva = 0xFB24880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterTickLodProxy"; using Fn = Fn_m_RegisterTickLodProxy; };
    ::System::Void m_RegisterTickLodProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_REGISTERTICKLODPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_REGISTERTICKLODPROXY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveTickLodProxy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveTickLodProxy { static constexpr ::std::uintptr_t rva = 0xFB24990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveTickLodProxy"; using Fn = Fn_m_RemoveTickLodProxy; };
    ::System::Void m_RemoveTickLodProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_REMOVETICKLODPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_REMOVETICKLODPROXY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreNextLodFlush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreNextLodFlush { static constexpr ::std::uintptr_t rva = 0xFB24A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnoreNextLodFlush"; using Fn = Fn_IgnoreNextLodFlush; };
    ::System::Void IgnoreNextLodFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_IGNORENEXTLODFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_IGNORENEXTLODFLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideCullBounds = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverrideCullBounds { static constexpr ::std::uintptr_t rva = 0xFB24A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideCullBounds"; using Fn = Fn_OverrideCullBounds; };
    ::System::Void OverrideCullBounds(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_OVERRIDECULLBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_OVERRIDECULLBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Tickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tickable { static constexpr ::std::uintptr_t rva = 0xFB24B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tickable"; using Fn = Fn_get_Tickable; };
    ::System::Boolean get_Tickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tickable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Tickable { static constexpr ::std::uintptr_t rva = 0xFB24B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tickable"; using Fn = Fn_set_Tickable; };
    ::System::Void set_Tickable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_TICKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_TICKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xFB25310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoaded { static constexpr ::std::uintptr_t rva = 0xFB25320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoaded"; using Fn = Fn_set_IsLoaded; };
    ::System::Void set_IsLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_ISLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_ISLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastTickFrame = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTickFrame { static constexpr ::std::uintptr_t rva = 0xFB25330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTickFrame"; using Fn = Fn_get_LastTickFrame; };
    ::System::UInt64 get_LastTickFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_LASTTICKFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_LASTTICKFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTickFrame = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LastTickFrame { static constexpr ::std::uintptr_t rva = 0xFB25340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTickFrame"; using Fn = Fn_set_LastTickFrame; };
    ::System::Void set_LastTickFrame(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_LASTTICKFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_LASTTICKFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLastTick = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLastTick { static constexpr ::std::uintptr_t rva = 0xFB24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastTick"; using Fn = Fn_SetLastTick; };
    ::System::Void SetLastTick(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETLASTTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETLASTTICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTickElapsedTime = ::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateTickElapsedTime { static constexpr ::std::uintptr_t rva = 0xFB25350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTickElapsedTime"; using Fn = Fn_UpdateTickElapsedTime; };
    ::System::Single UpdateTickElapsedTime(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_UPDATETICKELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_UPDATETICKELAPSEDTIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastTickBucket = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTickBucket { static constexpr ::std::uintptr_t rva = 0xFB25480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTickBucket"; using Fn = Fn_get_LastTickBucket; };
    ::System::Int32 get_LastTickBucket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_LASTTICKBUCKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_LASTTICKBUCKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTickBucket = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastTickBucket { static constexpr ::std::uintptr_t rva = 0xFB25490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTickBucket"; using Fn = Fn_set_LastTickBucket; };
    ::System::Void set_LastTickBucket(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_LASTTICKBUCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_LASTTICKBUCKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastTickTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTickTime { static constexpr ::std::uintptr_t rva = 0xFB254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTickTime"; using Fn = Fn_get_LastTickTime; };
    ::System::Single get_LastTickTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_LASTTICKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_LASTTICKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTickTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastTickTime { static constexpr ::std::uintptr_t rva = 0xFB254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTickTime"; using Fn = Fn_set_LastTickTime; };
    ::System::Void set_LastTickTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_LASTTICKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_LASTTICKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TickLodBoundSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TickLodBoundSize { static constexpr ::std::uintptr_t rva = 0xFB254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TickLodBoundSize"; using Fn = Fn_get_TickLodBoundSize; };
    ::System::Single get_TickLodBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TICKLODBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TICKLODBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TickLodBoundSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TickLodBoundSize { static constexpr ::std::uintptr_t rva = 0xFB254D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TickLodBoundSize"; using Fn = Fn_set_TickLodBoundSize; };
    ::System::Void set_TickLodBoundSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_TICKLODBOUNDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_TICKLODBOUNDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClassifyType = ::System::Void (*)(void*, ::RPG::GameCore::EntityClassifyType, const ::MethodInfo*);
    struct Hook_SetClassifyType { static constexpr ::std::uintptr_t rva = 0xFB254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClassifyType"; using Fn = Fn_SetClassifyType; };
    ::System::Void SetClassifyType(::RPG::GameCore::EntityClassifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETCLASSIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityClassifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETCLASSIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB25790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LimboRevivable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LimboRevivable { static constexpr ::std::uintptr_t rva = 0xFB25DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LimboRevivable"; using Fn = Fn_LimboRevivable; };
    ::System::Void LimboRevivable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_LIMBOREVIVABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_LIMBOREVIVABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deathrattle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Deathrattle { static constexpr ::std::uintptr_t rva = 0xFB25F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deathrattle"; using Fn = Fn_Deathrattle; };
    ::System::Void Deathrattle(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_DEATHRATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_DEATHRATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWillBeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillBeDestroy { static constexpr ::std::uintptr_t rva = 0xFB26450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWillBeDestroy"; using Fn = Fn_OnWillBeDestroy; };
    ::System::Void OnWillBeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ONWILLBEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ONWILLBEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentByTypeIndex = ::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComponentByTypeIndex { static constexpr ::std::uintptr_t rva = 0xFB26650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentByTypeIndex"; using Fn = Fn_GetComponentByTypeIndex; };
    ::RPG::GameCore::GameComponentBase* GetComponentByTypeIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETCOMPONENTBYTYPEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETCOMPONENTBYTYPEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponent_2 = ::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponent_2 { static constexpr ::std::uintptr_t rva = 0xFB266C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_2; };
    ::RPG::GameCore::GameComponentBase* GetComponent_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponent_3 = ::RPG::GameCore::GameComponentBase* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetComponent_3 { static constexpr ::std::uintptr_t rva = 0xFB26830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_3; };
    ::RPG::GameCore::GameComponentBase* GetComponent_3(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETCOMPONENT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyComponent = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DestroyComponent { static constexpr ::std::uintptr_t rva = 0xFB268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyComponent"; using Fn = Fn_DestroyComponent; };
    ::System::Void DestroyComponent(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyComponent_2 = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_DestroyComponent_2 { static constexpr ::std::uintptr_t rva = 0xFB269A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyComponent"; using Fn = Fn_DestroyComponent_2; };
    ::System::Void DestroyComponent_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_DESTROYCOMPONENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB26EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentCount { static constexpr ::std::uintptr_t rva = 0xFB271A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentCount"; using Fn = Fn_GetComponentCount; };
    ::System::Int32 GetComponentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETCOMPONENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETCOMPONENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentAtIndex = ::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComponentAtIndex { static constexpr ::std::uintptr_t rva = 0xFB271F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentAtIndex"; using Fn = Fn_GetComponentAtIndex; };
    ::RPG::GameCore::GameComponentBase* GetComponentAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GETCOMPONENTATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GETCOMPONENTATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFB27270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStageState = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetStageState { static constexpr ::std::uintptr_t rva = 0xFB27460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStageState"; using Fn = Fn_SetStageState; };
    ::System::Void SetStageState(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETSTAGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETSTAGESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDestroyWait = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*);
    struct Hook_AddDestroyWait { static constexpr ::std::uintptr_t rva = 0xFB275B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDestroyWait"; using Fn = Fn_AddDestroyWait; };
    ::System::Void AddDestroyWait(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityDestroyWaitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ADDDESTROYWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ADDDESTROYWAIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveDestroyWait = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*);
    struct Hook_RemoveDestroyWait { static constexpr ::std::uintptr_t rva = 0xFB27820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDestroyWait"; using Fn = Fn_RemoveDestroyWait; };
    ::System::Void RemoveDestroyWait(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityDestroyWaitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_REMOVEDESTROYWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_REMOVEDESTROYWAIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HashDestroyWaitReason = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*);
    struct Hook_HashDestroyWaitReason { static constexpr ::std::uintptr_t rva = 0xFB27A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashDestroyWaitReason"; using Fn = Fn_HashDestroyWaitReason; };
    ::System::Boolean HashDestroyWaitReason(::RPG::GameCore::EntityDestroyWaitReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HashDestroyWaitReason_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*);
    struct Hook_HashDestroyWaitReason_2 { static constexpr ::std::uintptr_t rva = 0xFB27AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashDestroyWaitReason"; using Fn = Fn_HashDestroyWaitReason_2; };
    ::System::Boolean HashDestroyWaitReason_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityDestroyWaitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityDestroyWaitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_HASHDESTROYWAITREASON_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetServerEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetServerEntityID { static constexpr ::std::uintptr_t rva = 0xFB27C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerEntityID"; using Fn = Fn_SetServerEntityID; };
    ::System::Void SetServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBindServerEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBindServerEntityID { static constexpr ::std::uintptr_t rva = 0xFB27CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBindServerEntityID"; using Fn = Fn_SetBindServerEntityID; };
    ::System::Void SetBindServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETBINDSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETBINDSERVERENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGroupEntityID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGroupEntityID { static constexpr ::std::uintptr_t rva = 0xFB27D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupEntityID"; using Fn = Fn_SetGroupEntityID; };
    ::System::Void SetGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SETGROUPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SETGROUPENTITYID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OwnerMapDefRef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMapDefRef { static constexpr ::std::uintptr_t rva = 0xFB27E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMapDefRef"; using Fn = Fn_get_OwnerMapDefRef; };
    ::RPG::Client::MapDef* get_OwnerMapDefRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_OWNERMAPDEFREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_OWNERMAPDEFREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerAdventurePhaseRef = ::RPG::Client::AdventurePhase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAdventurePhaseRef { static constexpr ::std::uintptr_t rva = 0xFB27EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerAdventurePhaseRef"; using Fn = Fn_get_OwnerAdventurePhaseRef; };
    ::RPG::Client::AdventurePhase* get_OwnerAdventurePhaseRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_OWNERADVENTUREPHASEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventurePhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_OWNERADVENTUREPHASEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerWorldRef = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerWorldRef { static constexpr ::std::uintptr_t rva = 0xFB27ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerWorldRef"; using Fn = Fn_get_OwnerWorldRef; };
    ::RPG::GameCore::GameWorld* get_OwnerWorldRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_OWNERWORLDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_OWNERWORLDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFB27EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xFB27EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xFB27F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RuntimeID { static constexpr ::std::uintptr_t rva = 0xFB27F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeID"; using Fn = Fn_set_RuntimeID; };
    ::System::Void set_RuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_RUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_RUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameForGameCore = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameForGameCore { static constexpr ::std::uintptr_t rva = 0xFB27F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameForGameCore"; using Fn = Fn_get_NameForGameCore; };
    ::System::String* get_NameForGameCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_NAMEFORGAMECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_NAMEFORGAMECORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameForGameCore = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameForGameCore { static constexpr ::std::uintptr_t rva = 0xFB27F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameForGameCore"; using Fn = Fn_set_NameForGameCore; };
    ::System::Void set_NameForGameCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_NAMEFORGAMECORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_NAMEFORGAMECORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateAlive = ::RPG::GameCore::AliveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateAlive { static constexpr ::std::uintptr_t rva = 0xFB27F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateAlive"; using Fn = Fn_get_StateAlive; };
    ::RPG::GameCore::AliveState get_StateAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_STATEALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AliveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_STATEALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateAlive = ::System::Void (*)(void*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_set_StateAlive { static constexpr ::std::uintptr_t rva = 0xFB25740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateAlive"; using Fn = Fn_set_StateAlive; };
    ::System::Void set_StateAlive(::RPG::GameCore::AliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_STATEALIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_STATEALIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnStage { static constexpr ::std::uintptr_t rva = 0xFB27F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnStage"; using Fn = Fn_get_IsOnStage; };
    ::System::Boolean get_IsOnStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ISONSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ISONSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnStageReasonKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnStageReasonKey { static constexpr ::std::uintptr_t rva = 0xFB27F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnStageReasonKey"; using Fn = Fn_get_UnStageReasonKey; };
    ::System::String* get_UnStageReasonKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_UNSTAGEREASONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_UNSTAGEREASONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDestroyWait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDestroyWait { static constexpr ::std::uintptr_t rva = 0xFB27F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDestroyWait"; using Fn = Fn_get_HasDestroyWait; };
    ::System::Boolean get_HasDestroyWait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_HASDESTROYWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_HASDESTROYWAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DestroyWaitList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DestroyWaitList { static constexpr ::std::uintptr_t rva = 0xFB27F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DestroyWaitList"; using Fn = Fn_get_DestroyWaitList; };
    ::Il2CppObject* get_DestroyWaitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_DESTROYWAITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_DESTROYWAITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStoryMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoryMode { static constexpr ::std::uintptr_t rva = 0xFB27F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoryMode"; using Fn = Fn_get_IsStoryMode; };
    ::System::Boolean get_IsStoryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ISSTORYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ISSTORYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStoryMode { static constexpr ::std::uintptr_t rva = 0xFB27FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStoryMode"; using Fn = Fn_set_IsStoryMode; };
    ::System::Void set_IsStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_ISSTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_ISSTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KillImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KillImmediately { static constexpr ::std::uintptr_t rva = 0xFB27FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KillImmediately"; using Fn = Fn_get_KillImmediately; };
    ::System::Boolean get_KillImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_KILLIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_KILLIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KillImmediately = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KillImmediately { static constexpr ::std::uintptr_t rva = 0xFB27FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KillImmediately"; using Fn = Fn_set_KillImmediately; };
    ::System::Void set_KillImmediately(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_KILLIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_KILLIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xFB27FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScaleWithWorld = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScaleWithWorld { static constexpr ::std::uintptr_t rva = 0xFB27FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScaleWithWorld"; using Fn = Fn_get_TimeScaleWithWorld; };
    ::System::Single get_TimeScaleWithWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScaleWithWorldSimulation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScaleWithWorldSimulation { static constexpr ::std::uintptr_t rva = 0xFB28120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScaleWithWorldSimulation"; using Fn = Fn_get_TimeScaleWithWorldSimulation; };
    ::System::Single get_TimeScaleWithWorldSimulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLDSIMULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TIMESCALEWITHWORLDSIMULATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEntityAffectByGlobalTimescaleLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEntityAffectByGlobalTimescaleLock { static constexpr ::std::uintptr_t rva = 0xFB281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAffectByGlobalTimescaleLock"; using Fn = Fn_IsEntityAffectByGlobalTimescaleLock; };
    ::System::Boolean IsEntityAffectByGlobalTimescaleLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEntityAffectByGlobalTimescaleLockAfterLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEntityAffectByGlobalTimescaleLockAfterLocked { static constexpr ::std::uintptr_t rva = 0xFB281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAffectByGlobalTimescaleLockAfterLocked"; using Fn = Fn_IsEntityAffectByGlobalTimescaleLockAfterLocked; };
    ::System::Boolean IsEntityAffectByGlobalTimescaleLockAfterLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCKAFTERLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_ISENTITYAFFECTBYGLOBALTIMESCALELOCKAFTERLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityType = ::RPG::GameCore::EntityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityType { static constexpr ::std::uintptr_t rva = 0xFB28250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityType"; using Fn = Fn_get_EntityType; };
    ::RPG::GameCore::EntityType get_EntityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ENTITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityType = ::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_set_EntityType { static constexpr ::std::uintptr_t rva = 0xFB28260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityType"; using Fn = Fn_set_EntityType; };
    ::System::Void set_EntityType(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_ENTITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_ENTITYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHero { static constexpr ::std::uintptr_t rva = 0xFB28270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHero"; using Fn = Fn_get_IsHero; };
    ::System::Boolean get_IsHero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ISHERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ISHERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHero = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHero { static constexpr ::std::uintptr_t rva = 0xFB28280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHero"; using Fn = Fn_set_IsHero; };
    ::System::Void set_IsHero(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_ISHERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_ISHERO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFakeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFB28290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFakeAvatar"; using Fn = Fn_get_IsFakeAvatar; };
    ::System::Boolean get_IsFakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_ISFAKEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_ISFAKEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFakeAvatar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFB282A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFakeAvatar"; using Fn = Fn_set_IsFakeAvatar; };
    ::System::Void set_IsFakeAvatar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_ISFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_ISFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xFB282B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::GameCore::TeamType get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_TEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0xFB282C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CampID = ::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xFB28300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::RPG::GameCore::CampType get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CampID = ::System::Void (*)(void*, ::RPG::GameCore::CampType, const ::MethodInfo*);
    struct Hook_set_CampID { static constexpr ::std::uintptr_t rva = 0xFB28310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CampID"; using Fn = Fn_set_CampID; };
    ::System::Void set_CampID(::RPG::GameCore::CampType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_CAMPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CampType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_CAMPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_UnityGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_UnityGO { static constexpr ::std::uintptr_t rva = 0xFB28320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityGO"; using Fn = Fn_set_UnityGO; };
    ::System::Void set_UnityGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_UNITYGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_UNITYGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnityGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnityGO { static constexpr ::std::uintptr_t rva = 0xFB28330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityGO"; using Fn = Fn_get_UnityGO; };
    ::UnityEngine::GameObject* get_UnityGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_UNITYGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_UNITYGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xFB28340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xFB28350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisbileOnStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisbileOnStage { static constexpr ::std::uintptr_t rva = 0xFB28360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisbileOnStage"; using Fn = Fn_get_VisbileOnStage; };
    ::System::Boolean get_VisbileOnStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_VISBILEONSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_VISBILEONSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectFeature = ::RPG::CustomRP::EObjectFeature (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectFeature { static constexpr ::std::uintptr_t rva = 0xFB28380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectFeature"; using Fn = Fn_get_ObjectFeature; };
    ::RPG::CustomRP::EObjectFeature get_ObjectFeature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_OBJECTFEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::EObjectFeature (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_OBJECTFEATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectFeature = ::System::Void (*)(void*, ::RPG::CustomRP::EObjectFeature, const ::MethodInfo*);
    struct Hook_set_ObjectFeature { static constexpr ::std::uintptr_t rva = 0xFB28390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectFeature"; using Fn = Fn_set_ObjectFeature; };
    ::System::Void set_ObjectFeature(::RPG::CustomRP::EObjectFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_SET_OBJECTFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::EObjectFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_SET_OBJECTFEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xFB283A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xFB283B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupEntityID { static constexpr ::std::uintptr_t rva = 0xFB283C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupEntityID"; using Fn = Fn_get_GroupEntityID; };
    ::System::UInt32 get_GroupEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GET_GROUPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GET_GROUPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntity) == 0x118, "GameEntity size mismatch");
static_assert(offsetof(GameEntity, m_TickComponentList) == 0x10, "GameEntity.m_TickComponentList offset mismatch");
static_assert(offsetof(GameEntity, TimeScaleStack) == 0x18, "GameEntity.TimeScaleStack offset mismatch");
static_assert(offsetof(GameEntity, m_NameForGameCore_k_u_BackingField) == 0x20, "GameEntity.m_NameForGameCore_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, TagComponentContainer) == 0x28, "GameEntity.TagComponentContainer offset mismatch");
static_assert(offsetof(GameEntity, WorldTimeScaleAdpator) == 0x30, "GameEntity.WorldTimeScaleAdpator offset mismatch");
static_assert(offsetof(GameEntity, m_ComponentArrayRef) == 0x38, "GameEntity.m_ComponentArrayRef offset mismatch");
static_assert(offsetof(GameEntity, OnStageStateChange) == 0x40, "GameEntity.OnStageStateChange offset mismatch");
static_assert(offsetof(GameEntity, DisposeCallback) == 0x48, "GameEntity.DisposeCallback offset mismatch");
static_assert(offsetof(GameEntity, m_DestroyWaitList) == 0x50, "GameEntity.m_DestroyWaitList offset mismatch");
static_assert(offsetof(GameEntity, HoyoTagContainer) == 0x58, "GameEntity.HoyoTagContainer offset mismatch");
static_assert(offsetof(GameEntity, m_UnityGO) == 0x60, "GameEntity.m_UnityGO offset mismatch");
static_assert(offsetof(GameEntity, TickLodTemplate) == 0x68, "GameEntity.TickLodTemplate offset mismatch");
static_assert(offsetof(GameEntity, m_CurTickListRef) == 0x70, "GameEntity.m_CurTickListRef offset mismatch");
static_assert(offsetof(GameEntity, m_OwnerWorldRef) == 0x80, "GameEntity.m_OwnerWorldRef offset mismatch");
static_assert(offsetof(GameEntity, m_ComponentArray) == 0x88, "GameEntity.m_ComponentArray offset mismatch");
static_assert(offsetof(GameEntity, OnTeamChange) == 0x90, "GameEntity.OnTeamChange offset mismatch");
static_assert(offsetof(GameEntity, m_LateUpdateComponentList) == 0x98, "GameEntity.m_LateUpdateComponentList offset mismatch");
static_assert(offsetof(GameEntity, m_UnstageReasonKey) == 0xA0, "GameEntity.m_UnstageReasonKey offset mismatch");
static_assert(offsetof(GameEntity, m_Name_k_u_BackingField) == 0xA8, "GameEntity.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_ComponentList) == 0xB0, "GameEntity.m_ComponentList offset mismatch");
static_assert(offsetof(GameEntity, m_TickLodProxy) == 0xB8, "GameEntity.m_TickLodProxy offset mismatch");
static_assert(offsetof(GameEntity, m_IsRegisterEnviroChara) == 0xC0, "GameEntity.m_IsRegisterEnviroChara offset mismatch");
static_assert(offsetof(GameEntity, m_Visible_k_u_BackingField) == 0xC1, "GameEntity.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_Tickable) == 0xC2, "GameEntity.m_Tickable offset mismatch");
static_assert(offsetof(GameEntity, m_IsLoaded_k_u_BackingField) == 0xC3, "GameEntity.m_IsLoaded_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_ObjectFeature_k_u_BackingField) == 0xC4, "GameEntity.m_ObjectFeature_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_AliveState) == 0xC8, "GameEntity.m_AliveState offset mismatch");
static_assert(offsetof(GameEntity, m_RuntimeID_k_u_BackingField) == 0xCC, "GameEntity.m_RuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, ForceIgnoreTickLodBistSet) == 0xD0, "GameEntity.ForceIgnoreTickLodBistSet offset mismatch");
static_assert(offsetof(GameEntity, m_IsHero_k_u_BackingField) == 0xD4, "GameEntity.m_IsHero_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_IsFakeAvatar_k_u_BackingField) == 0xD5, "GameEntity.m_IsFakeAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, HasDisposed) == 0xD6, "GameEntity.HasDisposed offset mismatch");
static_assert(offsetof(GameEntity, Disposing) == 0xD7, "GameEntity.Disposing offset mismatch");
static_assert(offsetof(GameEntity, m_CampID_k_u_BackingField) == 0xD8, "GameEntity.m_CampID_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_GroupEntityID) == 0xDC, "GameEntity.m_GroupEntityID offset mismatch");
static_assert(offsetof(GameEntity, m_LastTickFrame_k_u_BackingField) == 0xE0, "GameEntity.m_LastTickFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_IsOnStage) == 0xE8, "GameEntity.m_IsOnStage offset mismatch");
static_assert(offsetof(GameEntity, m_KillImmediately_k_u_BackingField) == 0xE9, "GameEntity.m_KillImmediately_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_IsStoryMode_k_u_BackingField) == 0xEA, "GameEntity.m_IsStoryMode_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_ShouldLateUpdate) == 0xEB, "GameEntity.m_ShouldLateUpdate offset mismatch");
static_assert(offsetof(GameEntity, m_TickDelayFrameCount) == 0xEC, "GameEntity.m_TickDelayFrameCount offset mismatch");
static_assert(offsetof(GameEntity, m_GroupID) == 0xF0, "GameEntity.m_GroupID offset mismatch");
static_assert(offsetof(GameEntity, m_LastTickTime_k_u_BackingField) == 0xF4, "GameEntity.m_LastTickTime_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_EntityType) == 0xF8, "GameEntity.m_EntityType offset mismatch");
static_assert(offsetof(GameEntity, m_ServerEntityID) == 0xFC, "GameEntity.m_ServerEntityID offset mismatch");
static_assert(offsetof(GameEntity, m_TickLodBoundSize_k_u_BackingField) == 0x100, "GameEntity.m_TickLodBoundSize_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_Team) == 0x104, "GameEntity.m_Team offset mismatch");
static_assert(offsetof(GameEntity, m_LastTickBucket_k_u_BackingField) == 0x108, "GameEntity.m_LastTickBucket_k_u_BackingField offset mismatch");
static_assert(offsetof(GameEntity, m_ForceTickLodLowestReason) == 0x110, "GameEntity.m_ForceTickLodLowestReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

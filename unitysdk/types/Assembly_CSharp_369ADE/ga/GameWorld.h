#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEWORLD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB438C0)
#define RPG_GAMECORE_GAMEWORLD_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB47620)
#define RPG_GAMECORE_GAMEWORLD_SYNCENTITYTICKTIME_OFFSET UNITYSDK_OFFSET(0xFB421D0)
#define RPG_GAMECORE_GAMEWORLD_ADDALLENTITYTOLOD0_OFFSET UNITYSDK_OFFSET(0xFB42290)
#define RPG_GAMECORE_GAMEWORLD_REMOVEALLENTITYFROMTICKBALANCE_OFFSET UNITYSDK_OFFSET(0xFB42340)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB42510)
#define RPG_GAMECORE_GAMEWORLD_REMOVEENTITYFROMLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB425C0)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLODTICK_OFFSET UNITYSDK_OFFSET(0xFB25030)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD0_OFFSET UNITYSDK_OFFSET(0xFB42630)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD1_OFFSET UNITYSDK_OFFSET(0xFB42680)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD3_OFFSET UNITYSDK_OFFSET(0xFB426D0)
#define RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD4_OFFSET UNITYSDK_OFFSET(0xFB42720)
#define RPG_GAMECORE_GAMEWORLD_BALANCETICKENTITYALL_OFFSET UNITYSDK_OFFSET(0xFB42770)
#define RPG_GAMECORE_GAMEWORLD_BALANCELATEUPDATEENTITYALL_OFFSET UNITYSDK_OFFSET(0xFB42A40)
#define RPG_GAMECORE_GAMEWORLD_GET_CURLOD0ENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB42B10)
#define RPG_GAMECORE_GAMEWORLD_GET_CURLOD1ENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB42C00)
#define RPG_GAMECORE_GAMEWORLD_GET_CURLOD3ENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB42CF0)
#define RPG_GAMECORE_GAMEWORLD_GET_CURLOD4ENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB42DE0)
#define RPG_GAMECORE_GAMEWORLD_ADDGLOBALTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB42ED0)
#define RPG_GAMECORE_GAMEWORLD_REMOVEGLOBALTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB43160)
#define RPG_GAMECORE_GAMEWORLD_STRETCHGLOBALTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB43390)
#define RPG_GAMECORE_GAMEWORLD_ONGLOBALTIMESCALEREMOVE_OFFSET UNITYSDK_OFFSET(0xFB43560)
#define RPG_GAMECORE_GAMEWORLD_PRETICKGLOBALTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB43690)
#define RPG_GAMECORE_GAMEWORLD_POSTTICKGLOBALTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB43800)
#define RPG_GAMECORE_GAMEWORLD_INIT_OFFSET UNITYSDK_OFFSET(0xFB43EE0)
#define RPG_GAMECORE_GAMEWORLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB43F40)
#define RPG_GAMECORE_GAMEWORLD_CLEARTIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB44720)
#define RPG_GAMECORE_GAMEWORLD_CREATEEMPTYLEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFB44780)
#define RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITY_OFFSET UNITYSDK_OFFSET(0xFB44990)
#define RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITYCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xFB44A70)
#define RPG_GAMECORE_GAMEWORLD_CREATENEWENTITYIMPL_OFFSET UNITYSDK_OFFSET(0xFB44800)
#define RPG_GAMECORE_GAMEWORLD_ONWILLBEDESTROYCOMMONPROCESS_OFFSET UNITYSDK_OFFSET(0xFB44AE0)
#define RPG_GAMECORE_GAMEWORLD_MAKEGROUPENTITYDIE_OFFSET UNITYSDK_OFFSET(0xFB44BF0)
#define RPG_GAMECORE_GAMEWORLD_MAKELEVELENTITYDIE_OFFSET UNITYSDK_OFFSET(0xFB44D10)
#define RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIE_OFFSET UNITYSDK_OFFSET(0xFB263C0)
#define RPG_GAMECORE_GAMEWORLD_MAKEDEFERDELETEENTITYDESTROY_OFFSET UNITYSDK_OFFSET(0xFB45380)
#define RPG_GAMECORE_GAMEWORLD_FINDDEFERDELETEBODYPART_OFFSET UNITYSDK_OFFSET(0xFB45470)
#define RPG_GAMECORE_GAMEWORLD_ISENTITYENTERDYING_OFFSET UNITYSDK_OFFSET(0xFB45570)
#define RPG_GAMECORE_GAMEWORLD_GETDYINGFRAMECOUNTER_OFFSET UNITYSDK_OFFSET(0xFB455E0)
#define RPG_GAMECORE_GAMEWORLD_GETNEWDYINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xFB451E0)
#define RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIEFINISH_OFFSET UNITYSDK_OFFSET(0xFB450A0)
#define RPG_GAMECORE_GAMEWORLD_MAKEENTITYDEFERDELETE_OFFSET UNITYSDK_OFFSET(0xFB456B0)
#define RPG_GAMECORE_GAMEWORLD_MAKEENTITYREVIVE_OFFSET UNITYSDK_OFFSET(0xFB457F0)
#define RPG_GAMECORE_GAMEWORLD_MAKETEAMENTITYREVIVE_OFFSET UNITYSDK_OFFSET(0xFB45B10)
#define RPG_GAMECORE_GAMEWORLD_GETDYINGENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB45CA0)
#define RPG_GAMECORE_GAMEWORLD_INITMAINLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFB45CE0)
#define RPG_GAMECORE_GAMEWORLD_STARTMAINLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFB45DA0)
#define RPG_GAMECORE_GAMEWORLD_ENSUREENTITYTICKORDER_OFFSET UNITYSDK_OFFSET(0xFB45E50)
#define RPG_GAMECORE_GAMEWORLD_TICK_OFFSET UNITYSDK_OFFSET(0xFB45FF0)
#define RPG_GAMECORE_GAMEWORLD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB46800)
#define RPG_GAMECORE_GAMEWORLD_INITCLIENTONLYPROPERTY_OFFSET UNITYSDK_OFFSET(0xFB46B20)
#define RPG_GAMECORE_GAMEWORLD_FINDPREFABGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFB46B70)
#define RPG_GAMECORE_GAMEWORLD_GETLEVELAREAMANAGER_OFFSET UNITYSDK_OFFSET(0xFB46CC0)
#define RPG_GAMECORE_GAMEWORLD_GETGPTIMELINEHIERARCHYMANAGER_OFFSET UNITYSDK_OFFSET(0xFB46D00)
#define RPG_GAMECORE_GAMEWORLD_SETALLENTITYSKINABLE_OFFSET UNITYSDK_OFFSET(0xFB46D50)
#define RPG_GAMECORE_GAMEWORLD_MAKEKILLIMMEDIATELYDYINGENTITYDIE_OFFSET UNITYSDK_OFFSET(0xFB46E30)
#define RPG_GAMECORE_GAMEWORLD_REMOVEDYINGENTITY_OFFSET UNITYSDK_OFFSET(0xFB45A10)
#define RPG_GAMECORE_GAMEWORLD_TICKDYINGENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFB462A0)
#define RPG_GAMECORE_GAMEWORLD_TICKDEFERDELETELIST_OFFSET UNITYSDK_OFFSET(0xFB464C0)
#define RPG_GAMECORE_GAMEWORLD_GET_BATTLEINSTANCEREF_OFFSET UNITYSDK_OFFSET(0xFB471A0)
#define RPG_GAMECORE_GAMEWORLD_SET_BATTLEINSTANCEREF_OFFSET UNITYSDK_OFFSET(0xFB471B0)
#define RPG_GAMECORE_GAMEWORLD_GET_ENTITYMANAGERREF_OFFSET UNITYSDK_OFFSET(0xFB471C0)
#define RPG_GAMECORE_GAMEWORLD_GET_EVENTMANAGERREF_OFFSET UNITYSDK_OFFSET(0xFB471D0)
#define RPG_GAMECORE_GAMEWORLD_GET_ISBATTLEGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFB471E0)
#define RPG_GAMECORE_GAMEWORLD_SET_ISBATTLEGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFB471F0)
#define RPG_GAMECORE_GAMEWORLD_GET_PARAMREGISTER_OFFSET UNITYSDK_OFFSET(0xFB47200)
#define RPG_GAMECORE_GAMEWORLD_SET_PARAMREGISTER_OFFSET UNITYSDK_OFFSET(0xFB47210)
#define RPG_GAMECORE_GAMEWORLD_GET_GLOBALALIASLOOKUP_OFFSET UNITYSDK_OFFSET(0xFB47220)
#define RPG_GAMECORE_GAMEWORLD_GET_DAMAGEDATASTACK_OFFSET UNITYSDK_OFFSET(0xFB47280)
#define RPG_GAMECORE_GAMEWORLD_SET_DAMAGEDATASTACK_OFFSET UNITYSDK_OFFSET(0xFB47290)
#define RPG_GAMECORE_GAMEWORLD_GET_ISINTICK_OFFSET UNITYSDK_OFFSET(0xFB472A0)
#define RPG_GAMECORE_GAMEWORLD_GET_ISDISPOSING_OFFSET UNITYSDK_OFFSET(0xFB472B0)
#define RPG_GAMECORE_GAMEWORLD_GET_ISPAUSETICK_OFFSET UNITYSDK_OFFSET(0xFB472C0)
#define RPG_GAMECORE_GAMEWORLD_SET_ISPAUSETICK_OFFSET UNITYSDK_OFFSET(0xFB472D0)
#define RPG_GAMECORE_GAMEWORLD_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xFB280C0)
#define RPG_GAMECORE_GAMEWORLD_GET_TIMESCALEWITHSIMULATION_OFFSET UNITYSDK_OFFSET(0xFB472E0)
#define RPG_GAMECORE_GAMEWORLD_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xFB473B0)
#define RPG_GAMECORE_GAMEWORLD_GET_TIMESCALESTACK_OFFSET UNITYSDK_OFFSET(0xFB47410)
#define RPG_GAMECORE_GAMEWORLD_SET_TIMESCALESTACK_OFFSET UNITYSDK_OFFSET(0xFB47420)
#define RPG_GAMECORE_GAMEWORLD_GET_UNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xFB47430)
#define RPG_GAMECORE_GAMEWORLD_SET_UNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xFB47440)
#define RPG_GAMECORE_GAMEWORLD_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xFB47450)
#define RPG_GAMECORE_GAMEWORLD_DISPOSEALLMODULES_OFFSET UNITYSDK_OFFSET(0xFB44380)
#define RPG_GAMECORE_GAMEWORLD_TICKMODULES_OFFSET UNITYSDK_OFFSET(0xFB46690)
#define RPG_GAMECORE_GAMEWORLD_LATEUPDATEMODULES_OFFSET UNITYSDK_OFFSET(0xFB469B0)
#define RPG_GAMECORE_GAMEWORLD_GETPLUGIN_OFFSET_2 UNITYSDK_OFFSET(0xFB474F0)
#define RPG_GAMECORE_GAMEWORLD_CLEARPLUGINS_OFFSET UNITYSDK_OFFSET(0xFB444E0)

namespace RPG::GameCore {
namespace offsets {
struct GameWorld_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60177u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindAdventurePhase = 0x10u;
    static constexpr ::std::size_t kField_LogicRandom = 0x18u;
    static constexpr ::std::size_t kField_EntityBeforeDyingCallback = 0x20u;
    static constexpr ::std::size_t kField_m_Modules = 0x28u;
    static constexpr ::std::size_t kField_m_DeferDeleteEntityList = 0x30u;
    static constexpr ::std::size_t kField_m_TickedEntityListPerFrame = 0x38u;
    static constexpr ::std::size_t kField_MonoEffectManagerRef = 0x40u;
    static constexpr ::std::size_t kField_m_DyingEntityList = 0x48u;
    static constexpr ::std::size_t kField_m_TimeScaleStack_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DamageDataStack_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_EntityDiedCallback = 0x60u;
    static constexpr ::std::size_t kField_m_PrefabGameObjectMap = 0x68u;
    static constexpr ::std::size_t kField_m_GlobalTimeScaleDatas = 0x70u;
    static constexpr ::std::size_t kField_m_LevelAreaManager = 0x78u;
    static constexpr ::std::size_t kField_m_EntityManager = 0x80u;
    static constexpr ::std::size_t kField_m_EventManager = 0x88u;
    static constexpr ::std::size_t kField_EntityWillDestroyCallback = 0x90u;
    static constexpr ::std::size_t kField_EntityReviveCallback = 0x98u;
    static constexpr ::std::size_t kField_m_NeedTickModules = 0xA0u;
    static constexpr ::std::size_t kField_m_ParamRegister_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_EnterDyingEntityList = 0xB0u;
    static constexpr ::std::size_t kField_NewEntityCallback = 0xB8u;
    static constexpr ::std::size_t kField_m_BattleInstanceRef_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_EntityTickList = 0xC8u;
    static constexpr ::std::size_t kField_m_EntityList = 0xD0u;
    static constexpr ::std::size_t kField_m_GPTimelineHierarchyManager = 0xD8u;
    static constexpr ::std::size_t kField_m_PluginsArray = 0xE0u;
    static constexpr ::std::size_t kField_m_NeedLateUpdateModules = 0xE8u;
    static constexpr ::std::size_t kField_m_IDFactory = 0xF0u;
    static constexpr ::std::size_t kField_m_IsDisposing = 0xF4u;
    static constexpr ::std::size_t kField_m_IsBattleGameWorld_k_u_BackingField = 0xF5u;
    static constexpr ::std::size_t kField_m_IsInTick = 0xF6u;
    static constexpr ::std::size_t kField_m_IsPauseTick = 0xF7u;
    static constexpr ::std::size_t kField_m_UnscaledDeltaTime_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_IDFactory_ClientOnly = 0xFCu;
    static constexpr ::std::size_t kField_m_NextTickDeferDeleteCount = 0x100u;
    static constexpr ::std::size_t kField_m_BalanceTickDurationBucket = 0x104u;
    static constexpr ::std::size_t kField_m_IDFactory_Battle = 0x108u;
    static constexpr ::std::size_t kField_m_BalanceTickDurationTime = 0x10Cu;
    static constexpr ::std::uint32_t kStatic_m_ModulesTickMarker = 0x16D0u;
    static constexpr ::std::uint32_t kStatic_m_LevelAreaTickMarker = 0x16D8u;
    static constexpr ::std::uint32_t kStatic_m_EntitiesLateUpdateMarker = 0x16E0u;
    static constexpr ::std::uint32_t kStatic_m_EntitiesTickMarker = 0x16E8u;
    static constexpr ::std::uint32_t kStatic_m_EntitiesCleanupMarker = 0x16F0u;
    static constexpr ::std::uint32_t kStatic_CommonLevelEntityRuntimeID = 0x790u;
    static constexpr ::std::uint32_t kStatic_RuntimeIDStart = 0x794u;
    static constexpr ::std::uint32_t kStatic_RuntimeIDStartForBattle = 0x798u;
    static constexpr ::std::uint32_t kStatic_AdventureLevelEntityRuntimeID = 0x79Cu;
    static constexpr ::std::uint32_t kStatic_BattleLevelEntityRuntimeID = 0x7A0u;
    static constexpr ::std::uint32_t kStatic_RuntimeIDStartClientOnly = 0x7A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB438C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB47620u;
    static constexpr ::std::uintptr_t kRva_SyncEntityTickTime = 0xFB421D0u;
    static constexpr ::std::uintptr_t kRva_AddAllEntityToLOD0 = 0xFB42290u;
    static constexpr ::std::uintptr_t kRva_RemoveAllEntityFromTickBalance = 0xFB42340u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLateUpdate = 0xFB42510u;
    static constexpr ::std::uintptr_t kRva_RemoveEntityFromLateUpdate = 0xFB425C0u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLODTick = 0xFB25030u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLOD0 = 0xFB42630u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLOD1 = 0xFB42680u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLOD3 = 0xFB426D0u;
    static constexpr ::std::uintptr_t kRva_AddEntityToLOD4 = 0xFB42720u;
    static constexpr ::std::uintptr_t kRva_m_BalanceTickEntityAll = 0xFB42770u;
    static constexpr ::std::uintptr_t kRva_m_BalanceLateUpdateEntityAll = 0xFB42A40u;
    static constexpr ::std::uintptr_t kRva_get_CurLOD0EntityList = 0xFB42B10u;
    static constexpr ::std::uintptr_t kRva_get_CurLOD1EntityList = 0xFB42C00u;
    static constexpr ::std::uintptr_t kRva_get_CurLOD3EntityList = 0xFB42CF0u;
    static constexpr ::std::uintptr_t kRva_get_CurLOD4EntityList = 0xFB42DE0u;
    static constexpr ::std::uintptr_t kRva_AddGlobalTimeScale = 0xFB42ED0u;
    static constexpr ::std::uintptr_t kRva_RemoveGlobalTimeScale = 0xFB43160u;
    static constexpr ::std::uintptr_t kRva_StretchGlobalTimeScale = 0xFB43390u;
    static constexpr ::std::uintptr_t kRva_m_OnGlobalTimeScaleRemove = 0xFB43560u;
    static constexpr ::std::uintptr_t kRva_m_PreTickGlobalTimeScale = 0xFB43690u;
    static constexpr ::std::uintptr_t kRva_m_PostTickGlobalTimeScale = 0xFB43800u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFB43EE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB43F40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ClearTimeScale = 0xFB44720u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyLevelEntity = 0xFB44780u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyEntity = 0xFB44990u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyEntityClientOnly = 0xFB44A70u;
    static constexpr ::std::uintptr_t kRva_m_CreateNewEntityImpl = 0xFB44800u;
    static constexpr ::std::uintptr_t kRva_m_OnWillBeDestroyCommonProcess = 0xFB44AE0u;
    static constexpr ::std::uintptr_t kRva_m_MakeGroupEntityDie = 0xFB44BF0u;
    static constexpr ::std::uintptr_t kRva_m_MakeLevelEntityDie = 0xFB44D10u;
    static constexpr ::std::uintptr_t kRva_MakeEntityDie = 0xFB263C0u;
    static constexpr ::std::uintptr_t kRva_MakeDeferDeleteEntityDestroy = 0xFB45380u;
    static constexpr ::std::uintptr_t kRva_FindDeferDeleteBodyPart = 0xFB45470u;
    static constexpr ::std::uintptr_t kRva_IsEntityEnterDying = 0xFB45570u;
    static constexpr ::std::uintptr_t kRva_GetDyingFrameCounter = 0xFB455E0u;
    static constexpr ::std::uintptr_t kRva_m_GetNewDyingInstance = 0xFB451E0u;
    static constexpr ::std::uintptr_t kRva_m_MakeEntityDieFinish = 0xFB450A0u;
    static constexpr ::std::uintptr_t kRva_m_MakeEntityDeferDelete = 0xFB456B0u;
    static constexpr ::std::uintptr_t kRva_MakeEntityRevive = 0xFB457F0u;
    static constexpr ::std::uintptr_t kRva_MakeTeamEntityRevive = 0xFB45B10u;
    static constexpr ::std::uintptr_t kRva_GetDyingEntityList = 0xFB45CA0u;
    static constexpr ::std::uintptr_t kRva_InitMainLevelGraph = 0xFB45CE0u;
    static constexpr ::std::uintptr_t kRva_StartMainLevelGraph = 0xFB45DA0u;
    static constexpr ::std::uintptr_t kRva_EnsureEntityTickOrder = 0xFB45E50u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB45FF0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFB46800u;
    static constexpr ::std::uintptr_t kRva_InitClientOnlyProperty = 0xFB46B20u;
    static constexpr ::std::uintptr_t kRva_FindPrefabGameObject = 0xFB46B70u;
    static constexpr ::std::uintptr_t kRva_GetLevelAreaManager = 0xFB46CC0u;
    static constexpr ::std::uintptr_t kRva_GetGPTimelineHierarchyManager = 0xFB46D00u;
    static constexpr ::std::uintptr_t kRva_SetAllEntitySkinable = 0xFB46D50u;
    static constexpr ::std::uintptr_t kRva_MakeKillImmediatelyDyingEntityDie = 0xFB46E30u;
    static constexpr ::std::uintptr_t kRva_m_RemoveDyingEntity = 0xFB45A10u;
    static constexpr ::std::uintptr_t kRva_m_TickDyingEntityList = 0xFB462A0u;
    static constexpr ::std::uintptr_t kRva_m_TickDeferDeleteList = 0xFB464C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleInstanceRef = 0xFB471A0u;
    static constexpr ::std::uintptr_t kRva_set_BattleInstanceRef = 0xFB471B0u;
    static constexpr ::std::uintptr_t kRva_get_EntityManagerRef = 0xFB471C0u;
    static constexpr ::std::uintptr_t kRva_get_EventManagerRef = 0xFB471D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleGameWorld = 0xFB471E0u;
    static constexpr ::std::uintptr_t kRva_set_IsBattleGameWorld = 0xFB471F0u;
    static constexpr ::std::uintptr_t kRva_get_ParamRegister = 0xFB47200u;
    static constexpr ::std::uintptr_t kRva_set_ParamRegister = 0xFB47210u;
    static constexpr ::std::uintptr_t kRva_get_GlobalAliasLookup = 0xFB47220u;
    static constexpr ::std::uintptr_t kRva_get_DamageDataStack = 0xFB47280u;
    static constexpr ::std::uintptr_t kRva_set_DamageDataStack = 0xFB47290u;
    static constexpr ::std::uintptr_t kRva_get_IsInTick = 0xFB472A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposing = 0xFB472B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPauseTick = 0xFB472C0u;
    static constexpr ::std::uintptr_t kRva_set_IsPauseTick = 0xFB472D0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xFB280C0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScaleWithSimulation = 0xFB472E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xFB473B0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScaleStack = 0xFB47410u;
    static constexpr ::std::uintptr_t kRva_set_TimeScaleStack = 0xFB47420u;
    static constexpr ::std::uintptr_t kRva_get_UnscaledDeltaTime = 0xFB47430u;
    static constexpr ::std::uintptr_t kRva_set_UnscaledDeltaTime = 0xFB47440u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0xFB47450u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAllModules = 0xFB44380u;
    static constexpr ::std::uintptr_t kRva_m_TickModules = 0xFB46690u;
    static constexpr ::std::uintptr_t kRva_m_LateUpdateModules = 0xFB469B0u;
    static constexpr ::std::uintptr_t kRva_GetPlugin_2 = 0xFB474F0u;
    static constexpr ::std::uintptr_t kRva_ClearPlugins = 0xFB444E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameWorld_TypeDefinitionIndex = 60177u;
#pragma pack(push, 1)
class GameWorld : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* BindAdventurePhase; // 0x10
    ::DEEJKBIMHAA* LogicRandom; // 0x18
    ::Il2CppObject* EntityBeforeDyingCallback; // 0x20
    ::Il2CppList<::HBCMHADMLOP*>* m_Modules; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_DeferDeleteEntityList; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_TickedEntityListPerFrame; // 0x38
    ::RPG::Client::MonoEffectManager* MonoEffectManagerRef; // 0x40
    ::Il2CppList<::JHFCIOJIONP*>* m_DyingEntityList; // 0x48
    ::RPG::GameCore::TimeScaleStack* m_TimeScaleStack_k_u_BackingField; // 0x50
    ::Il2CppObject* m_DamageDataStack_k_u_BackingField; // 0x58
    ::Il2CppObject* EntityDiedCallback; // 0x60
    ::Il2CppDictionary<::System::String*, ::KLKMCNOECAL*>* m_PrefabGameObjectMap; // 0x68
    ::Il2CppList<::NMLADOGHHGL*>* m_GlobalTimeScaleDatas; // 0x70
    ::RPG::GameCore::LevelAreaManager* m_LevelAreaManager; // 0x78
    ::RPG::GameCore::EntityManager* m_EntityManager; // 0x80
    ::RPG::GameCore::EventManager* m_EventManager; // 0x88
    ::Il2CppObject* EntityWillDestroyCallback; // 0x90
    ::Il2CppObject* EntityReviveCallback; // 0x98
    ::Il2CppList<::HBCMHADMLOP*>* m_NeedTickModules; // 0xA0
    ::AELMAJAHPCP* m_ParamRegister_k_u_BackingField; // 0xA8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_EnterDyingEntityList; // 0xB0
    ::Il2CppObject* NewEntityCallback; // 0xB8
    ::RPG::GameCore::BattleInstance* m_BattleInstanceRef_k_u_BackingField; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::MDBKAFBKOGM*>* m_EntityTickList; // 0xC8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_EntityList; // 0xD0
    ::LDPOAPIPHIE* m_GPTimelineHierarchyManager; // 0xD8
    ::Il2CppArray<::MDIDLONHHLB*>* m_PluginsArray; // 0xE0
    ::Il2CppList<::HBCMHADMLOP*>* m_NeedLateUpdateModules; // 0xE8
    ::System::UInt32 m_IDFactory; // 0xF0
    ::System::Boolean m_IsDisposing; // 0xF4
    ::System::Boolean m_IsBattleGameWorld_k_u_BackingField; // 0xF5
    ::System::Boolean m_IsInTick; // 0xF6
    ::System::Boolean m_IsPauseTick; // 0xF7
    ::System::Single m_UnscaledDeltaTime_k_u_BackingField; // 0xF8
    ::System::UInt32 m_IDFactory_ClientOnly; // 0xFC
    ::System::Int32 m_NextTickDeferDeleteCount; // 0x100
    ::System::Int32 m_BalanceTickDurationBucket; // 0x104
    ::System::UInt32 m_IDFactory_Battle; // 0x108
    ::System::Single m_BalanceTickDurationTime; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ModulesTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x16D0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_LevelAreaTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x16D8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_EntitiesLateUpdateMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x16E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_EntitiesTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x16E8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_EntitiesCleanupMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x16F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_CommonLevelEntityRuntimeID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x790u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_RuntimeIDStart() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x794u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_RuntimeIDStartForBattle() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x798u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AdventureLevelEntityRuntimeID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x79Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_BattleLevelEntityRuntimeID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x7A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_RuntimeIDStartClientOnly() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GameWorld_TypeDefinitionIndex, 0x7A4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEEJKBIMHAA* a1, ::System::Boolean a2, ::RPG::GameCore::BattleInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB47620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncEntityTickTime = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SyncEntityTickTime { static constexpr ::std::uintptr_t rva = 0xFB421D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEntityTickTime"; using Fn = Fn_SyncEntityTickTime; };
    ::System::Void SyncEntityTickTime(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SYNCENTITYTICKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SYNCENTITYTICKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAllEntityToLOD0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAllEntityToLOD0 { static constexpr ::std::uintptr_t rva = 0xFB42290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAllEntityToLOD0"; using Fn = Fn_AddAllEntityToLOD0; };
    ::System::Void AddAllEntityToLOD0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDALLENTITYTOLOD0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDALLENTITYTOLOD0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAllEntityFromTickBalance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllEntityFromTickBalance { static constexpr ::std::uintptr_t rva = 0xFB42340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllEntityFromTickBalance"; using Fn = Fn_RemoveAllEntityFromTickBalance; };
    ::System::Void RemoveAllEntityFromTickBalance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_REMOVEALLENTITYFROMTICKBALANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_REMOVEALLENTITYFROMTICKBALANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEntityToLateUpdate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddEntityToLateUpdate { static constexpr ::std::uintptr_t rva = 0xFB42510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLateUpdate"; using Fn = Fn_AddEntityToLateUpdate; };
    ::System::Void AddEntityToLateUpdate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEntityFromLateUpdate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveEntityFromLateUpdate { static constexpr ::std::uintptr_t rva = 0xFB425C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEntityFromLateUpdate"; using Fn = Fn_RemoveEntityFromLateUpdate; };
    ::System::Void RemoveEntityFromLateUpdate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_REMOVEENTITYFROMLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_REMOVEENTITYFROMLATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEntityToLODTick = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityToLODTick { static constexpr ::std::uintptr_t rva = 0xFB25030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLODTick"; using Fn = Fn_AddEntityToLODTick; };
    ::System::Void AddEntityToLODTick(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLODTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLODTICK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddEntityToLOD0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityToLOD0 { static constexpr ::std::uintptr_t rva = 0xFB42630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLOD0"; using Fn = Fn_AddEntityToLOD0; };
    ::System::Void AddEntityToLOD0(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEntityToLOD1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityToLOD1 { static constexpr ::std::uintptr_t rva = 0xFB42680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLOD1"; using Fn = Fn_AddEntityToLOD1; };
    ::System::Void AddEntityToLOD1(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEntityToLOD3 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEntityToLOD3 { static constexpr ::std::uintptr_t rva = 0xFB426D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLOD3"; using Fn = Fn_AddEntityToLOD3; };
    ::System::Void AddEntityToLOD3(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEntityToLOD4 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddEntityToLOD4 { static constexpr ::std::uintptr_t rva = 0xFB42720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntityToLOD4"; using Fn = Fn_AddEntityToLOD4; };
    ::System::Void AddEntityToLOD4(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDENTITYTOLOD4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BalanceTickEntityAll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_BalanceTickEntityAll { static constexpr ::std::uintptr_t rva = 0xFB42770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceTickEntityAll"; using Fn = Fn_m_BalanceTickEntityAll; };
    ::System::Void m_BalanceTickEntityAll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_BALANCETICKENTITYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_BALANCETICKENTITYALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BalanceLateUpdateEntityAll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_BalanceLateUpdateEntityAll { static constexpr ::std::uintptr_t rva = 0xFB42A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceLateUpdateEntityAll"; using Fn = Fn_m_BalanceLateUpdateEntityAll; };
    ::System::Void m_BalanceLateUpdateEntityAll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_BALANCELATEUPDATEENTITYALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_BALANCELATEUPDATEENTITYALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLOD0EntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLOD0EntityList { static constexpr ::std::uintptr_t rva = 0xFB42B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLOD0EntityList"; using Fn = Fn_get_CurLOD0EntityList; };
    ::Il2CppObject* get_CurLOD0EntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_CURLOD0ENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_CURLOD0ENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLOD1EntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLOD1EntityList { static constexpr ::std::uintptr_t rva = 0xFB42C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLOD1EntityList"; using Fn = Fn_get_CurLOD1EntityList; };
    ::Il2CppObject* get_CurLOD1EntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_CURLOD1ENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_CURLOD1ENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLOD3EntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLOD3EntityList { static constexpr ::std::uintptr_t rva = 0xFB42CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLOD3EntityList"; using Fn = Fn_get_CurLOD3EntityList; };
    ::Il2CppObject* get_CurLOD3EntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_CURLOD3ENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_CURLOD3ENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLOD4EntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLOD4EntityList { static constexpr ::std::uintptr_t rva = 0xFB42DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLOD4EntityList"; using Fn = Fn_get_CurLOD4EntityList; };
    ::Il2CppObject* get_CurLOD4EntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_CURLOD4ENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_CURLOD4ENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGlobalTimeScale = ::NMLADOGHHGL* (*)(void*, ::System::String*, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_AddGlobalTimeScale { static constexpr ::std::uintptr_t rva = 0xFB42ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlobalTimeScale"; using Fn = Fn_AddGlobalTimeScale; };
    ::NMLADOGHHGL* AddGlobalTimeScale(::System::String* a1, ::System::Int32 a2, ::RPG::GameCore::EntityTypeMask a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ADDGLOBALTIMESCALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMLADOGHHGL* (*)(void*, ::System::String*, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ADDGLOBALTIMESCALE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveGlobalTimeScale = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveGlobalTimeScale { static constexpr ::std::uintptr_t rva = 0xFB43160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGlobalTimeScale"; using Fn = Fn_RemoveGlobalTimeScale; };
    ::System::Void RemoveGlobalTimeScale(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_REMOVEGLOBALTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_REMOVEGLOBALTIMESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StretchGlobalTimeScale = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_StretchGlobalTimeScale { static constexpr ::std::uintptr_t rva = 0xFB43390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StretchGlobalTimeScale"; using Fn = Fn_StretchGlobalTimeScale; };
    ::System::Void StretchGlobalTimeScale(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_STRETCHGLOBALTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_STRETCHGLOBALTIMESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGlobalTimeScaleRemove = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGlobalTimeScaleRemove { static constexpr ::std::uintptr_t rva = 0xFB43560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGlobalTimeScaleRemove"; using Fn = Fn_m_OnGlobalTimeScaleRemove; };
    ::System::Void m_OnGlobalTimeScaleRemove(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ONGLOBALTIMESCALEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ONGLOBALTIMESCALEREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreTickGlobalTimeScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreTickGlobalTimeScale { static constexpr ::std::uintptr_t rva = 0xFB43690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreTickGlobalTimeScale"; using Fn = Fn_m_PreTickGlobalTimeScale; };
    ::System::Void m_PreTickGlobalTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_PRETICKGLOBALTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_PRETICKGLOBALTIMESCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostTickGlobalTimeScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostTickGlobalTimeScale { static constexpr ::std::uintptr_t rva = 0xFB43800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostTickGlobalTimeScale"; using Fn = Fn_m_PostTickGlobalTimeScale; };
    ::System::Void m_PostTickGlobalTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_POSTTICKGLOBALTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_POSTTICKGLOBALTIMESCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFB43EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB43F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearTimeScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTimeScale { static constexpr ::std::uintptr_t rva = 0xFB44720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTimeScale"; using Fn = Fn_ClearTimeScale; };
    ::System::Void ClearTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CLEARTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CLEARTIMESCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEmptyLevelEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_CreateEmptyLevelEntity { static constexpr ::std::uintptr_t rva = 0xFB44780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyLevelEntity"; using Fn = Fn_CreateEmptyLevelEntity; };
    ::RPG::GameCore::GameEntity* CreateEmptyLevelEntity(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CREATEEMPTYLEVELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CREATEEMPTYLEVELENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateEmptyEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_CreateEmptyEntity { static constexpr ::std::uintptr_t rva = 0xFB44990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyEntity"; using Fn = Fn_CreateEmptyEntity; };
    ::RPG::GameCore::GameEntity* CreateEmptyEntity(::RPG::GameCore::TeamType a1, ::RPG::GameCore::EntityType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEmptyEntityClientOnly = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_CreateEmptyEntityClientOnly { static constexpr ::std::uintptr_t rva = 0xFB44A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyEntityClientOnly"; using Fn = Fn_CreateEmptyEntityClientOnly; };
    ::RPG::GameCore::GameEntity* CreateEmptyEntityClientOnly(::RPG::GameCore::TeamType a1, ::RPG::GameCore::EntityType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITYCLIENTONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CREATEEMPTYENTITYCLIENTONLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateNewEntityImpl = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_m_CreateNewEntityImpl { static constexpr ::std::uintptr_t rva = 0xFB44800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateNewEntityImpl"; using Fn = Fn_m_CreateNewEntityImpl; };
    ::RPG::GameCore::GameEntity* m_CreateNewEntityImpl(::System::UInt32 a1, ::RPG::GameCore::TeamType a2, ::RPG::GameCore::EntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CREATENEWENTITYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CREATENEWENTITYIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnWillBeDestroyCommonProcess = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnWillBeDestroyCommonProcess { static constexpr ::std::uintptr_t rva = 0xFB44AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWillBeDestroyCommonProcess"; using Fn = Fn_m_OnWillBeDestroyCommonProcess; };
    ::System::Void m_OnWillBeDestroyCommonProcess(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ONWILLBEDESTROYCOMMONPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ONWILLBEDESTROYCOMMONPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MakeGroupEntityDie = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_MakeGroupEntityDie { static constexpr ::std::uintptr_t rva = 0xFB44BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeGroupEntityDie"; using Fn = Fn_m_MakeGroupEntityDie; };
    ::System::Void m_MakeGroupEntityDie(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEGROUPENTITYDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEGROUPENTITYDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MakeLevelEntityDie = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_MakeLevelEntityDie { static constexpr ::std::uintptr_t rva = 0xFB44D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeLevelEntityDie"; using Fn = Fn_m_MakeLevelEntityDie; };
    ::System::Void m_MakeLevelEntityDie(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKELEVELENTITYDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKELEVELENTITYDIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeEntityDie = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MakeEntityDie { static constexpr ::std::uintptr_t rva = 0xFB263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEntityDie"; using Fn = Fn_MakeEntityDie; };
    ::System::Void MakeEntityDie(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeDeferDeleteEntityDestroy = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MakeDeferDeleteEntityDestroy { static constexpr ::std::uintptr_t rva = 0xFB45380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDeferDeleteEntityDestroy"; using Fn = Fn_MakeDeferDeleteEntityDestroy; };
    ::System::Void MakeDeferDeleteEntityDestroy(::RPG::GameCore::BattleInstance* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEDEFERDELETEENTITYDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEDEFERDELETEENTITYDESTROY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindDeferDeleteBodyPart = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindDeferDeleteBodyPart { static constexpr ::std::uintptr_t rva = 0xFB45470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDeferDeleteBodyPart"; using Fn = Fn_FindDeferDeleteBodyPart; };
    ::RPG::GameCore::GameEntity* FindDeferDeleteBodyPart(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_FINDDEFERDELETEBODYPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_FINDDEFERDELETEBODYPART_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEntityEnterDying = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEntityEnterDying { static constexpr ::std::uintptr_t rva = 0xFB45570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityEnterDying"; using Fn = Fn_IsEntityEnterDying; };
    ::System::Boolean IsEntityEnterDying(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ISENTITYENTERDYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ISENTITYENTERDYING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDyingFrameCounter = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetDyingFrameCounter { static constexpr ::std::uintptr_t rva = 0xFB455E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDyingFrameCounter"; using Fn = Fn_GetDyingFrameCounter; };
    ::System::Int32 GetDyingFrameCounter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETDYINGFRAMECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETDYINGFRAMECOUNTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNewDyingInstance = ::JHFCIOJIONP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNewDyingInstance { static constexpr ::std::uintptr_t rva = 0xFB451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewDyingInstance"; using Fn = Fn_m_GetNewDyingInstance; };
    ::JHFCIOJIONP* m_GetNewDyingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETNEWDYINGINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHFCIOJIONP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETNEWDYINGINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MakeEntityDieFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_MakeEntityDieFinish { static constexpr ::std::uintptr_t rva = 0xFB450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeEntityDieFinish"; using Fn = Fn_m_MakeEntityDieFinish; };
    ::System::Void m_MakeEntityDieFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEENTITYDIEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MakeEntityDeferDelete = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_MakeEntityDeferDelete { static constexpr ::std::uintptr_t rva = 0xFB456B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeEntityDeferDelete"; using Fn = Fn_m_MakeEntityDeferDelete; };
    ::System::Void m_MakeEntityDeferDelete(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEENTITYDEFERDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEENTITYDEFERDELETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeEntityRevive = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NMNGHKMHDOK*, const ::MethodInfo*);
    struct Hook_MakeEntityRevive { static constexpr ::std::uintptr_t rva = 0xFB457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEntityRevive"; using Fn = Fn_MakeEntityRevive; };
    ::System::Void MakeEntityRevive(::RPG::GameCore::GameEntity* a1, ::NMNGHKMHDOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEENTITYREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::NMNGHKMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEENTITYREVIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeTeamEntityRevive = ::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamType, ::NMNGHKMHDOK*, const ::MethodInfo*);
    struct Hook_MakeTeamEntityRevive { static constexpr ::std::uintptr_t rva = 0xFB45B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeTeamEntityRevive"; using Fn = Fn_MakeTeamEntityRevive; };
    ::RPG::GameCore::GameEntityList* MakeTeamEntityRevive(::RPG::GameCore::TeamType a1, ::NMNGHKMHDOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKETEAMENTITYREVIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamType, ::NMNGHKMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKETEAMENTITYREVIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDyingEntityList = ::Il2CppList<::JHFCIOJIONP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDyingEntityList { static constexpr ::std::uintptr_t rva = 0xFB45CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDyingEntityList"; using Fn = Fn_GetDyingEntityList; };
    ::Il2CppList<::JHFCIOJIONP*>* GetDyingEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETDYINGENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JHFCIOJIONP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETDYINGENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMainLevelGraph = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitMainLevelGraph { static constexpr ::std::uintptr_t rva = 0xFB45CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMainLevelGraph"; using Fn = Fn_InitMainLevelGraph; };
    ::System::Void InitMainLevelGraph(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_INITMAINLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_INITMAINLEVELGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMainLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMainLevelGraph { static constexpr ::std::uintptr_t rva = 0xFB45DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMainLevelGraph"; using Fn = Fn_StartMainLevelGraph; };
    ::System::Void StartMainLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_STARTMAINLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_STARTMAINLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureEntityTickOrder = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EnsureEntityTickOrder { static constexpr ::std::uintptr_t rva = 0xFB45E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureEntityTickOrder"; using Fn = Fn_EnsureEntityTickOrder; };
    ::System::Void EnsureEntityTickOrder(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_ENSUREENTITYTICKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_ENSUREENTITYTICKORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB45FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFB46800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitClientOnlyProperty = ::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*);
    struct Hook_InitClientOnlyProperty { static constexpr ::std::uintptr_t rva = 0xFB46B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitClientOnlyProperty"; using Fn = Fn_InitClientOnlyProperty; };
    ::System::Void InitClientOnlyProperty(::RPG::Client::MonoEffectManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_INITCLIENTONLYPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_INITCLIENTONLYPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPrefabGameObject = ::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPrefabGameObject { static constexpr ::std::uintptr_t rva = 0xFB46B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrefabGameObject"; using Fn = Fn_FindPrefabGameObject; };
    ::KLKMCNOECAL* FindPrefabGameObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_FINDPREFABGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLKMCNOECAL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_FINDPREFABGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelAreaManager = ::RPG::GameCore::LevelAreaManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelAreaManager { static constexpr ::std::uintptr_t rva = 0xFB46CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelAreaManager"; using Fn = Fn_GetLevelAreaManager; };
    ::RPG::GameCore::LevelAreaManager* GetLevelAreaManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETLEVELAREAMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelAreaManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETLEVELAREAMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGPTimelineHierarchyManager = ::LDPOAPIPHIE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGPTimelineHierarchyManager { static constexpr ::std::uintptr_t rva = 0xFB46D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGPTimelineHierarchyManager"; using Fn = Fn_GetGPTimelineHierarchyManager; };
    ::LDPOAPIPHIE* GetGPTimelineHierarchyManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETGPTIMELINEHIERARCHYMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDPOAPIPHIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETGPTIMELINEHIERARCHYMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllEntitySkinable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllEntitySkinable { static constexpr ::std::uintptr_t rva = 0xFB46D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllEntitySkinable"; using Fn = Fn_SetAllEntitySkinable; };
    ::System::Void SetAllEntitySkinable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SETALLENTITYSKINABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SETALLENTITYSKINABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeKillImmediatelyDyingEntityDie = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MakeKillImmediatelyDyingEntityDie { static constexpr ::std::uintptr_t rva = 0xFB46E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeKillImmediatelyDyingEntityDie"; using Fn = Fn_MakeKillImmediatelyDyingEntityDie; };
    ::System::Void MakeKillImmediatelyDyingEntityDie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_MAKEKILLIMMEDIATELYDYINGENTITYDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_MAKEKILLIMMEDIATELYDYINGENTITYDIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveDyingEntity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RemoveDyingEntity { static constexpr ::std::uintptr_t rva = 0xFB45A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveDyingEntity"; using Fn = Fn_m_RemoveDyingEntity; };
    ::System::Void m_RemoveDyingEntity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_REMOVEDYINGENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_REMOVEDYINGENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDyingEntityList = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDyingEntityList { static constexpr ::std::uintptr_t rva = 0xFB462A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDyingEntityList"; using Fn = Fn_m_TickDyingEntityList; };
    ::System::Void m_TickDyingEntityList(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_TICKDYINGENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_TICKDYINGENTITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDeferDeleteList = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDeferDeleteList { static constexpr ::std::uintptr_t rva = 0xFB464C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDeferDeleteList"; using Fn = Fn_m_TickDeferDeleteList; };
    ::System::Void m_TickDeferDeleteList(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_TICKDEFERDELETELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_TICKDEFERDELETELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleInstanceRef = ::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInstanceRef { static constexpr ::std::uintptr_t rva = 0xFB471A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInstanceRef"; using Fn = Fn_get_BattleInstanceRef; };
    ::RPG::GameCore::BattleInstance* get_BattleInstanceRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_BATTLEINSTANCEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_BATTLEINSTANCEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleInstanceRef = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_set_BattleInstanceRef { static constexpr ::std::uintptr_t rva = 0xFB471B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleInstanceRef"; using Fn = Fn_set_BattleInstanceRef; };
    ::System::Void set_BattleInstanceRef(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_BATTLEINSTANCEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_BATTLEINSTANCEREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityManagerRef = ::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityManagerRef { static constexpr ::std::uintptr_t rva = 0xFB471C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityManagerRef"; using Fn = Fn_get_EntityManagerRef; };
    ::RPG::GameCore::EntityManager* get_EntityManagerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ENTITYMANAGERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ENTITYMANAGERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventManagerRef = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventManagerRef { static constexpr ::std::uintptr_t rva = 0xFB471D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventManagerRef"; using Fn = Fn_get_EventManagerRef; };
    ::RPG::GameCore::EventManager* get_EventManagerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_EVENTMANAGERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_EVENTMANAGERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBattleGameWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleGameWorld { static constexpr ::std::uintptr_t rva = 0xFB471E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleGameWorld"; using Fn = Fn_get_IsBattleGameWorld; };
    ::System::Boolean get_IsBattleGameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ISBATTLEGAMEWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ISBATTLEGAMEWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattleGameWorld = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleGameWorld { static constexpr ::std::uintptr_t rva = 0xFB471F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleGameWorld"; using Fn = Fn_set_IsBattleGameWorld; };
    ::System::Void set_IsBattleGameWorld(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_ISBATTLEGAMEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_ISBATTLEGAMEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamRegister = ::AELMAJAHPCP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamRegister { static constexpr ::std::uintptr_t rva = 0xFB47200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamRegister"; using Fn = Fn_get_ParamRegister; };
    ::AELMAJAHPCP* get_ParamRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_PARAMREGISTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AELMAJAHPCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_PARAMREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamRegister = ::System::Void (*)(void*, ::AELMAJAHPCP*, const ::MethodInfo*);
    struct Hook_set_ParamRegister { static constexpr ::std::uintptr_t rva = 0xFB47210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamRegister"; using Fn = Fn_set_ParamRegister; };
    ::System::Void set_ParamRegister(::AELMAJAHPCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_PARAMREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AELMAJAHPCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_PARAMREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalAliasLookup = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalAliasLookup { static constexpr ::std::uintptr_t rva = 0xFB47220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalAliasLookup"; using Fn = Fn_get_GlobalAliasLookup; };
    ::ENEIHJJPNPI* get_GlobalAliasLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_GLOBALALIASLOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_GLOBALALIASLOOKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageDataStack = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageDataStack { static constexpr ::std::uintptr_t rva = 0xFB47280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageDataStack"; using Fn = Fn_get_DamageDataStack; };
    ::Il2CppObject* get_DamageDataStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_DAMAGEDATASTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_DAMAGEDATASTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageDataStack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DamageDataStack { static constexpr ::std::uintptr_t rva = 0xFB47290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageDataStack"; using Fn = Fn_set_DamageDataStack; };
    ::System::Void set_DamageDataStack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_DAMAGEDATASTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_DAMAGEDATASTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTick { static constexpr ::std::uintptr_t rva = 0xFB472A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTick"; using Fn = Fn_get_IsInTick; };
    ::System::Boolean get_IsInTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ISINTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ISINTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposing { static constexpr ::std::uintptr_t rva = 0xFB472B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposing"; using Fn = Fn_get_IsDisposing; };
    ::System::Boolean get_IsDisposing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ISDISPOSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ISDISPOSING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPauseTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPauseTick { static constexpr ::std::uintptr_t rva = 0xFB472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPauseTick"; using Fn = Fn_get_IsPauseTick; };
    ::System::Boolean get_IsPauseTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ISPAUSETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ISPAUSETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPauseTick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPauseTick { static constexpr ::std::uintptr_t rva = 0xFB472D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPauseTick"; using Fn = Fn_set_IsPauseTick; };
    ::System::Void set_IsPauseTick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_ISPAUSETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_ISPAUSETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xFB280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScaleWithSimulation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScaleWithSimulation { static constexpr ::std::uintptr_t rva = 0xFB472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScaleWithSimulation"; using Fn = Fn_get_TimeScaleWithSimulation; };
    ::System::Single get_TimeScaleWithSimulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_TIMESCALEWITHSIMULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_TIMESCALEWITHSIMULATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xFB473B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScaleStack = ::RPG::GameCore::TimeScaleStack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScaleStack { static constexpr ::std::uintptr_t rva = 0xFB47410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScaleStack"; using Fn = Fn_get_TimeScaleStack; };
    ::RPG::GameCore::TimeScaleStack* get_TimeScaleStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_TIMESCALESTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TimeScaleStack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_TIMESCALESTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScaleStack = ::System::Void (*)(void*, ::RPG::GameCore::TimeScaleStack*, const ::MethodInfo*);
    struct Hook_set_TimeScaleStack { static constexpr ::std::uintptr_t rva = 0xFB47420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScaleStack"; using Fn = Fn_set_TimeScaleStack; };
    ::System::Void set_TimeScaleStack(::RPG::GameCore::TimeScaleStack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_TIMESCALESTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeScaleStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_TIMESCALESTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnscaledDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0xFB47430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnscaledDeltaTime"; using Fn = Fn_get_UnscaledDeltaTime; };
    ::System::Single get_UnscaledDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_UNSCALEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_UNSCALEDDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnscaledDeltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UnscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0xFB47440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnscaledDeltaTime"; using Fn = Fn_set_UnscaledDeltaTime; };
    ::System::Void set_UnscaledDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_SET_UNSCALEDDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_SET_UNSCALEDDELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0xFB47450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    ::System::Single get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAllModules = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeAllModules { static constexpr ::std::uintptr_t rva = 0xFB44380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAllModules"; using Fn = Fn_m_DisposeAllModules; };
    ::System::Void m_DisposeAllModules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_DISPOSEALLMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_DISPOSEALLMODULES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickModules = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickModules { static constexpr ::std::uintptr_t rva = 0xFB46690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickModules"; using Fn = Fn_m_TickModules; };
    ::System::Void m_TickModules(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_TICKMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_TICKMODULES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LateUpdateModules = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_LateUpdateModules { static constexpr ::std::uintptr_t rva = 0xFB469B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LateUpdateModules"; using Fn = Fn_m_LateUpdateModules; };
    ::System::Void m_LateUpdateModules(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_LATEUPDATEMODULES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_LATEUPDATEMODULES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlugin_2 = ::MDIDLONHHLB* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetPlugin_2 { static constexpr ::std::uintptr_t rva = 0xFB474F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlugin"; using Fn = Fn_GetPlugin_2; };
    ::MDIDLONHHLB* GetPlugin_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_GETPLUGIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDIDLONHHLB* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_GETPLUGIN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPlugins = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPlugins { static constexpr ::std::uintptr_t rva = 0xFB444E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPlugins"; using Fn = Fn_ClearPlugins; };
    ::System::Void ClearPlugins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEWORLD_CLEARPLUGINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEWORLD_CLEARPLUGINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameWorld) == 0x110, "GameWorld size mismatch");
static_assert(offsetof(GameWorld, BindAdventurePhase) == 0x10, "GameWorld.BindAdventurePhase offset mismatch");
static_assert(offsetof(GameWorld, LogicRandom) == 0x18, "GameWorld.LogicRandom offset mismatch");
static_assert(offsetof(GameWorld, EntityBeforeDyingCallback) == 0x20, "GameWorld.EntityBeforeDyingCallback offset mismatch");
static_assert(offsetof(GameWorld, m_Modules) == 0x28, "GameWorld.m_Modules offset mismatch");
static_assert(offsetof(GameWorld, m_DeferDeleteEntityList) == 0x30, "GameWorld.m_DeferDeleteEntityList offset mismatch");
static_assert(offsetof(GameWorld, m_TickedEntityListPerFrame) == 0x38, "GameWorld.m_TickedEntityListPerFrame offset mismatch");
static_assert(offsetof(GameWorld, MonoEffectManagerRef) == 0x40, "GameWorld.MonoEffectManagerRef offset mismatch");
static_assert(offsetof(GameWorld, m_DyingEntityList) == 0x48, "GameWorld.m_DyingEntityList offset mismatch");
static_assert(offsetof(GameWorld, m_TimeScaleStack_k_u_BackingField) == 0x50, "GameWorld.m_TimeScaleStack_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, m_DamageDataStack_k_u_BackingField) == 0x58, "GameWorld.m_DamageDataStack_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, EntityDiedCallback) == 0x60, "GameWorld.EntityDiedCallback offset mismatch");
static_assert(offsetof(GameWorld, m_PrefabGameObjectMap) == 0x68, "GameWorld.m_PrefabGameObjectMap offset mismatch");
static_assert(offsetof(GameWorld, m_GlobalTimeScaleDatas) == 0x70, "GameWorld.m_GlobalTimeScaleDatas offset mismatch");
static_assert(offsetof(GameWorld, m_LevelAreaManager) == 0x78, "GameWorld.m_LevelAreaManager offset mismatch");
static_assert(offsetof(GameWorld, m_EntityManager) == 0x80, "GameWorld.m_EntityManager offset mismatch");
static_assert(offsetof(GameWorld, m_EventManager) == 0x88, "GameWorld.m_EventManager offset mismatch");
static_assert(offsetof(GameWorld, EntityWillDestroyCallback) == 0x90, "GameWorld.EntityWillDestroyCallback offset mismatch");
static_assert(offsetof(GameWorld, EntityReviveCallback) == 0x98, "GameWorld.EntityReviveCallback offset mismatch");
static_assert(offsetof(GameWorld, m_NeedTickModules) == 0xA0, "GameWorld.m_NeedTickModules offset mismatch");
static_assert(offsetof(GameWorld, m_ParamRegister_k_u_BackingField) == 0xA8, "GameWorld.m_ParamRegister_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, m_EnterDyingEntityList) == 0xB0, "GameWorld.m_EnterDyingEntityList offset mismatch");
static_assert(offsetof(GameWorld, NewEntityCallback) == 0xB8, "GameWorld.NewEntityCallback offset mismatch");
static_assert(offsetof(GameWorld, m_BattleInstanceRef_k_u_BackingField) == 0xC0, "GameWorld.m_BattleInstanceRef_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, m_EntityTickList) == 0xC8, "GameWorld.m_EntityTickList offset mismatch");
static_assert(offsetof(GameWorld, m_EntityList) == 0xD0, "GameWorld.m_EntityList offset mismatch");
static_assert(offsetof(GameWorld, m_GPTimelineHierarchyManager) == 0xD8, "GameWorld.m_GPTimelineHierarchyManager offset mismatch");
static_assert(offsetof(GameWorld, m_PluginsArray) == 0xE0, "GameWorld.m_PluginsArray offset mismatch");
static_assert(offsetof(GameWorld, m_NeedLateUpdateModules) == 0xE8, "GameWorld.m_NeedLateUpdateModules offset mismatch");
static_assert(offsetof(GameWorld, m_IDFactory) == 0xF0, "GameWorld.m_IDFactory offset mismatch");
static_assert(offsetof(GameWorld, m_IsDisposing) == 0xF4, "GameWorld.m_IsDisposing offset mismatch");
static_assert(offsetof(GameWorld, m_IsBattleGameWorld_k_u_BackingField) == 0xF5, "GameWorld.m_IsBattleGameWorld_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, m_IsInTick) == 0xF6, "GameWorld.m_IsInTick offset mismatch");
static_assert(offsetof(GameWorld, m_IsPauseTick) == 0xF7, "GameWorld.m_IsPauseTick offset mismatch");
static_assert(offsetof(GameWorld, m_UnscaledDeltaTime_k_u_BackingField) == 0xF8, "GameWorld.m_UnscaledDeltaTime_k_u_BackingField offset mismatch");
static_assert(offsetof(GameWorld, m_IDFactory_ClientOnly) == 0xFC, "GameWorld.m_IDFactory_ClientOnly offset mismatch");
static_assert(offsetof(GameWorld, m_NextTickDeferDeleteCount) == 0x100, "GameWorld.m_NextTickDeferDeleteCount offset mismatch");
static_assert(offsetof(GameWorld, m_BalanceTickDurationBucket) == 0x104, "GameWorld.m_BalanceTickDurationBucket offset mismatch");
static_assert(offsetof(GameWorld, m_IDFactory_Battle) == 0x108, "GameWorld.m_IDFactory_Battle offset mismatch");
static_assert(offsetof(GameWorld, m_BalanceTickDurationTime) == 0x10C, "GameWorld.m_BalanceTickDurationTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

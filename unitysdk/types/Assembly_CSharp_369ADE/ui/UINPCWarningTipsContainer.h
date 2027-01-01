#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF83CC40)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_START_OFFSET UNITYSDK_OFFSET(0xF8399A0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF839BF0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF839FF0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_REFRESH_OFFSET UNITYSDK_OFFSET(0xF83B4F0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHESTATUS_OFFSET UNITYSDK_OFFSET(0xF83C5A0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHEANIMTIME_OFFSET UNITYSDK_OFFSET(0xF83C660)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LOADWARINGPREFAB_OFFSET UNITYSDK_OFFSET(0xF839B10)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_OFFSET UNITYSDK_OFFSET(0xF83C730)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONALLINTERNALRESOURCEREADY_OFFSET UNITYSDK_OFFSET(0xF83C880)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SPAWNWAYPOINT_OFFSET UNITYSDK_OFFSET(0xF83BF70)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DESTORYWAYPOINT_OFFSET UNITYSDK_OFFSET(0xF83ACB0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONMAZEMONSTERATTACK_OFFSET UNITYSDK_OFFSET(0xF83CA90)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_B_7_0_OFFSET UNITYSDK_OFFSET(0xF83CE10)

namespace RPG::Client {
namespace offsets {
struct UINPCWarningTipsContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72263u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SafeZone = 0x18u;
    static constexpr ::std::size_t kField_m_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_m_CanvasRect = 0x28u;
    static constexpr ::std::size_t kField_m_ActiveWaypoints = 0x30u;
    static constexpr ::std::size_t kField_m_WaypointPools = 0x38u;
    static constexpr ::std::size_t kField_m_ToAddList = 0x40u;
    static constexpr ::std::size_t kField_m_PrefabLoadOpration = 0x48u;
    static constexpr ::std::size_t kField_m_PlayerControl = 0x50u;
    static constexpr ::std::size_t kField_m_StatusCacheQueue = 0x58u;
    static constexpr ::std::size_t kField_m_StatusCacheDict = 0x60u;
    static constexpr ::std::size_t kField_m_AnimTimeCacheDict = 0x68u;
    static constexpr ::std::size_t kField_m_AllInternalResourcesReady = 0x70u;
    static constexpr ::std::size_t kField_m_LastRefreshWaypointConfigs = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF83CC40u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF8399A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF839BF0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF839FF0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF83B4F0u;
    static constexpr ::std::uintptr_t kRva_SetCacheStatus = 0xF83C5A0u;
    static constexpr ::std::uintptr_t kRva_SetCacheAnimTime = 0xF83C660u;
    static constexpr ::std::uintptr_t kRva_m_LoadWaringPrefab = 0xF839B10u;
    static constexpr ::std::uintptr_t kRva_m_DoLoadWaringPrefab = 0xF83C730u;
    static constexpr ::std::uintptr_t kRva_m_OnAllInternalResourceReady = 0xF83C880u;
    static constexpr ::std::uintptr_t kRva_m_SpawnWaypoint = 0xF83BF70u;
    static constexpr ::std::uintptr_t kRva_m_DestoryWaypoint = 0xF83ACB0u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeMonsterAttack = 0xF83CA90u;
    static constexpr ::std::uintptr_t kRva_u_u_DoLoadWaringPrefab_b_u_7_0 = 0xF83CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINPCWarningTipsContainer_TypeDefinitionIndex = 72263u;
#pragma pack(push, 1)
class UINPCWarningTipsContainer : public ::UnityEngine::MonoBehaviour {
public:
    using Waypoint = ::RPG::Client::UINPCWarningTipsContainer__Waypoint;
    using WaypointPool = ::RPG::Client::UINPCWarningTipsContainer__WaypointPool;
    using WaypointStatus = ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus;
    ::RPG::Client::UIAdventureWaypointsSafeZone* SafeZone; // 0x18
    ::System::String* m_PrefabPath; // 0x20
    ::UnityEngine::RectTransform* m_CanvasRect; // 0x28
    ::Il2CppList<::RPG::Client::UINPCWarningTipsContainer__Waypoint*>* m_ActiveWaypoints; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::Client::UINPCWarningTipsContainer__WaypointPool*>* m_WaypointPools; // 0x38
    ::Il2CppList<::RPG::Client::NPCWarningTipConfig*>* m_ToAddList; // 0x40
    ::RPG::Client::IAssetOperation* m_PrefabLoadOpration; // 0x48
    ::RPG::Client::GamePlayLockTargetFunc* m_PlayerControl; // 0x50
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_StatusCacheQueue; // 0x58
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus>* m_StatusCacheDict; // 0x60
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::Single>* m_AnimTimeCacheDict; // 0x68
    ::System::Boolean m_AllInternalResourcesReady; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppList<::RPG::Client::NPCWarningTipConfig*>* m_LastRefreshWaypointConfigs; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF83CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF8399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF839BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF839FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NPCWarningTipConfig*>*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF83B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppList<::RPG::Client::NPCWarningTipConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NPCWarningTipConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCacheStatus = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus, const ::MethodInfo*);
    struct Hook_SetCacheStatus { static constexpr ::std::uintptr_t rva = 0xF83C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCacheStatus"; using Fn = Fn_SetCacheStatus; };
    ::System::Void SetCacheStatus(::RPG::GameCore::GameEntity* a1, ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::UINPCWarningTipsContainer__WaypointStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCacheAnimTime = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCacheAnimTime { static constexpr ::std::uintptr_t rva = 0xF83C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCacheAnimTime"; using Fn = Fn_SetCacheAnimTime; };
    ::System::Void SetCacheAnimTime(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHEANIMTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SETCACHEANIMTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadWaringPrefab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadWaringPrefab { static constexpr ::std::uintptr_t rva = 0xF839B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadWaringPrefab"; using Fn = Fn_m_LoadWaringPrefab; };
    ::System::Void m_LoadWaringPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LOADWARINGPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_LOADWARINGPREFAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoLoadWaringPrefab = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoLoadWaringPrefab { static constexpr ::std::uintptr_t rva = 0xF83C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoLoadWaringPrefab"; using Fn = Fn_m_DoLoadWaringPrefab; };
    ::System::Void m_DoLoadWaringPrefab(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllInternalResourceReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllInternalResourceReady { static constexpr ::std::uintptr_t rva = 0xF83C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllInternalResourceReady"; using Fn = Fn_m_OnAllInternalResourceReady; };
    ::System::Void m_OnAllInternalResourceReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONALLINTERNALRESOURCEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONALLINTERNALRESOURCEREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SpawnWaypoint = ::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SpawnWaypoint { static constexpr ::std::uintptr_t rva = 0xF83BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnWaypoint"; using Fn = Fn_m_SpawnWaypoint; };
    ::RPG::Client::UINPCWarningTipsContainer__Waypoint* m_SpawnWaypoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SPAWNWAYPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_SPAWNWAYPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestoryWaypoint = ::System::Void (*)(void*, ::RPG::Client::UINPCWarningTipsContainer__Waypoint*, const ::MethodInfo*);
    struct Hook_m_DestoryWaypoint { static constexpr ::std::uintptr_t rva = 0xF83ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestoryWaypoint"; using Fn = Fn_m_DestoryWaypoint; };
    ::System::Void m_DestoryWaypoint(::RPG::Client::UINPCWarningTipsContainer__Waypoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DESTORYWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UINPCWarningTipsContainer__Waypoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DESTORYWAYPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeMonsterAttack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeMonsterAttack { static constexpr ::std::uintptr_t rva = 0xF83CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeMonsterAttack"; using Fn = Fn_m_OnMazeMonsterAttack; };
    ::System::Void m_OnMazeMonsterAttack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONMAZEMONSTERATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_ONMAZEMONSTERATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoLoadWaringPrefab_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_u_u_DoLoadWaringPrefab_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF83CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoLoadWaringPrefab>b__7_0"; using Fn = Fn_u_u_DoLoadWaringPrefab_b_u_7_0; };
    ::System::Boolean u_u_DoLoadWaringPrefab_b_u_7_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_DOLOADWARINGPREFAB_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINPCWarningTipsContainer) == 0x80, "UINPCWarningTipsContainer size mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, SafeZone) == 0x18, "UINPCWarningTipsContainer.SafeZone offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_PrefabPath) == 0x20, "UINPCWarningTipsContainer.m_PrefabPath offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_CanvasRect) == 0x28, "UINPCWarningTipsContainer.m_CanvasRect offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_ActiveWaypoints) == 0x30, "UINPCWarningTipsContainer.m_ActiveWaypoints offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_WaypointPools) == 0x38, "UINPCWarningTipsContainer.m_WaypointPools offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_ToAddList) == 0x40, "UINPCWarningTipsContainer.m_ToAddList offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_PrefabLoadOpration) == 0x48, "UINPCWarningTipsContainer.m_PrefabLoadOpration offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_PlayerControl) == 0x50, "UINPCWarningTipsContainer.m_PlayerControl offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_StatusCacheQueue) == 0x58, "UINPCWarningTipsContainer.m_StatusCacheQueue offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_StatusCacheDict) == 0x60, "UINPCWarningTipsContainer.m_StatusCacheDict offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_AnimTimeCacheDict) == 0x68, "UINPCWarningTipsContainer.m_AnimTimeCacheDict offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_AllInternalResourcesReady) == 0x70, "UINPCWarningTipsContainer.m_AllInternalResourcesReady offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer, m_LastRefreshWaypointConfigs) == 0x78, "UINPCWarningTipsContainer.m_LastRefreshWaypointConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

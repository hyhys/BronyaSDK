#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA7EE0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_ROOTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEDA4CA0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEDA4D20)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_RETURNGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEDA4FD0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEDA5030)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_WAYPOINTREFRESHER_OFFSET UNITYSDK_OFFSET(0xEDA50B0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_WAYPOINTREFRESHER_OFFSET UNITYSDK_OFFSET(0xEDA50C0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURWEIGHTEDGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA50D0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURWEIGHTEDGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA50E0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURNAVAREA_OFFSET UNITYSDK_OFFSET(0xEDA50F0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURNAVAREA_OFFSET UNITYSDK_OFFSET(0xEDA5100)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEDA5110)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xEDA5370)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xEDA5600)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONMAZEMAPINFOUPDATED_OFFSET UNITYSDK_OFFSET(0xEDA56F0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONFIVEDIMLEAVEFINISH_OFFSET UNITYSDK_OFFSET(0xEDA5930)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_REQUESTCURMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDA53C0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CLEARCURGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA5690)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_UPDATECURGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA5890)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SETUPCURGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA5A00)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISNEEDCREATENAVGRAPH_OFFSET UNITYSDK_OFFSET(0xEDA5CE0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET UNITYSDK_OFFSET(0xEDA5E20)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET_2 UNITYSDK_OFFSET(0xEDA5F80)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYFORCEUPDATECURNAVNODE_OFFSET UNITYSDK_OFFSET(0xEDA6400)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEBYCARTOGRAPHER_OFFSET UNITYSDK_OFFSET(0xEDA6480)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEFORFIVEDIM_OFFSET UNITYSDK_OFFSET(0xEDA67F0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODETOTARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0xEDA6880)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET UNITYSDK_OFFSET(0xEDA6920)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_2 UNITYSDK_OFFSET(0xEDA6570)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_3 UNITYSDK_OFFSET(0xEDA6A30)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xEDA6E80)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET_2 UNITYSDK_OFFSET(0xEDA7290)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETPLAYERTOTARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0xEDA75E0)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISINSAMESCENE_OFFSET UNITYSDK_OFFSET(0xEDA7900)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xEDA7520)
#define RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLENAVSHORTESTPATHEXCEPTION_OFFSET UNITYSDK_OFFSET(0xEDA7E70)

namespace RPG::Client::NavMap {
namespace offsets {
struct MapConnectivityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77952u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootGameObject = 0x10u;
    static constexpr ::std::size_t kField_m_CurWeightedGraph_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ObjectPool = 0x20u;
    static constexpr ::std::size_t kField_m_WaypointRefresher_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurNavArea_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA7EE0u;
    static constexpr ::std::uintptr_t kRva_get_RootGameObject = 0xEDA4CA0u;
    static constexpr ::std::uintptr_t kRva_GetGameObject = 0xEDA4D20u;
    static constexpr ::std::uintptr_t kRva_ReturnGameObject = 0xEDA4FD0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xEDA5030u;
    static constexpr ::std::uintptr_t kRva_get_WaypointRefresher = 0xEDA50B0u;
    static constexpr ::std::uintptr_t kRva_set_WaypointRefresher = 0xEDA50C0u;
    static constexpr ::std::uintptr_t kRva_get_CurWeightedGraph = 0xEDA50D0u;
    static constexpr ::std::uintptr_t kRva_set_CurWeightedGraph = 0xEDA50E0u;
    static constexpr ::std::uintptr_t kRva_get_CurNavArea = 0xEDA50F0u;
    static constexpr ::std::uintptr_t kRva_set_CurNavArea = 0xEDA5100u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEDA5110u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xEDA5370u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xEDA5600u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeMapInfoUpdated = 0xEDA56F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimLeaveFinish = 0xEDA5930u;
    static constexpr ::std::uintptr_t kRva_m_RequestCurMapData = 0xEDA53C0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCurGraph = 0xEDA5690u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurGraph = 0xEDA5890u;
    static constexpr ::std::uintptr_t kRva_m_SetupCurGraph = 0xEDA5A00u;
    static constexpr ::std::uintptr_t kRva_m_IsNeedCreateNavGraph = 0xEDA5CE0u;
    static constexpr ::std::uintptr_t kRva_TryUpdateCurNavNode = 0xEDA5E20u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateCurNavNode = 0xEDA5F80u;
    static constexpr ::std::uintptr_t kRva_m_TryForceUpdateCurNavNode = 0xEDA6400u;
    static constexpr ::std::uintptr_t kRva_TryGetNearestMappingInfoNodeByCartographer = 0xEDA6480u;
    static constexpr ::std::uintptr_t kRva_TryGetNearestMappingInfoNodeForFiveDim = 0xEDA67F0u;
    static constexpr ::std::uintptr_t kRva_TryGetNearestMappingInfoNodeToTargetDistance = 0xEDA6880u;
    static constexpr ::std::uintptr_t kRva_TryGetNearestMappingInfoNode = 0xEDA6920u;
    static constexpr ::std::uintptr_t kRva_m_TryGetNearestMappingInfoNode = 0xEDA6570u;
    static constexpr ::std::uintptr_t kRva_m_TryGetNearestMappingInfoNode_2 = 0xEDA6A30u;
    static constexpr ::std::uintptr_t kRva_TryGetNextWaypoint = 0xEDA6E80u;
    static constexpr ::std::uintptr_t kRva_m_TryGetNextWaypoint = 0xEDA7290u;
    static constexpr ::std::uintptr_t kRva_TryGetPlayerToTargetDistance = 0xEDA75E0u;
    static constexpr ::std::uintptr_t kRva_m_IsInSameScene = 0xEDA7900u;
    static constexpr ::std::uintptr_t kRva_m_HandleException = 0xEDA7520u;
    static constexpr ::std::uintptr_t kRva_m_HandleNavShortestPathException = 0xEDA7E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapConnectivityModule_TypeDefinitionIndex = 77952u;
#pragma pack(push, 1)
class MapConnectivityModule : public ::RPG::Client::BaseModule {
public:
    ::UnityEngine::GameObject* m_RootGameObject; // 0x10
    ::FFCGHKGDAJF* m_CurWeightedGraph_k_u_BackingField; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* m_ObjectPool; // 0x20
    ::HKGBEHLFIND* m_WaypointRefresher_k_u_BackingField; // 0x28
    ::IOEPMPAKMOK* m_CurNavArea_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootGameObject { static constexpr ::std::uintptr_t rva = 0xEDA4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootGameObject"; using Fn = Fn_get_RootGameObject; };
    ::UnityEngine::GameObject* get_RootGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_ROOTGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_ROOTGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetGameObject { static constexpr ::std::uintptr_t rva = 0xEDA4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObject"; using Fn = Fn_GetGameObject; };
    ::UnityEngine::GameObject* GetGameObject(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GETGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GETGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReturnGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReturnGameObject { static constexpr ::std::uintptr_t rva = 0xEDA4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnGameObject"; using Fn = Fn_ReturnGameObject; };
    ::System::Void ReturnGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_RETURNGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_RETURNGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::NavMap::MapConnectivityModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xEDA5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::NavMap::MapConnectivityModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MapConnectivityModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WaypointRefresher = ::HKGBEHLFIND* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaypointRefresher { static constexpr ::std::uintptr_t rva = 0xEDA50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaypointRefresher"; using Fn = Fn_get_WaypointRefresher; };
    ::HKGBEHLFIND* get_WaypointRefresher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_WAYPOINTREFRESHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKGBEHLFIND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_WAYPOINTREFRESHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaypointRefresher = ::System::Void (*)(void*, ::HKGBEHLFIND*, const ::MethodInfo*);
    struct Hook_set_WaypointRefresher { static constexpr ::std::uintptr_t rva = 0xEDA50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaypointRefresher"; using Fn = Fn_set_WaypointRefresher; };
    ::System::Void set_WaypointRefresher(::HKGBEHLFIND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_WAYPOINTREFRESHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKGBEHLFIND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_WAYPOINTREFRESHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurWeightedGraph = ::FFCGHKGDAJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWeightedGraph { static constexpr ::std::uintptr_t rva = 0xEDA50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWeightedGraph"; using Fn = Fn_get_CurWeightedGraph; };
    ::FFCGHKGDAJF* get_CurWeightedGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURWEIGHTEDGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFCGHKGDAJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURWEIGHTEDGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWeightedGraph = ::System::Void (*)(void*, ::FFCGHKGDAJF*, const ::MethodInfo*);
    struct Hook_set_CurWeightedGraph { static constexpr ::std::uintptr_t rva = 0xEDA50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWeightedGraph"; using Fn = Fn_set_CurWeightedGraph; };
    ::System::Void set_CurWeightedGraph(::FFCGHKGDAJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURWEIGHTEDGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURWEIGHTEDGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurNavArea = ::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNavArea { static constexpr ::std::uintptr_t rva = 0xEDA50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNavArea"; using Fn = Fn_get_CurNavArea; };
    ::IOEPMPAKMOK* get_CurNavArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURNAVAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_GET_CURNAVAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurNavArea = ::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*);
    struct Hook_set_CurNavArea { static constexpr ::std::uintptr_t rva = 0xEDA5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurNavArea"; using Fn = Fn_set_CurNavArea; };
    ::System::Void set_CurNavArea(::IOEPMPAKMOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURNAVAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SET_CURNAVAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEDA5110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xEDA5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xEDA5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeMapInfoUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeMapInfoUpdated { static constexpr ::std::uintptr_t rva = 0xEDA56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeMapInfoUpdated"; using Fn = Fn_m_OnMazeMapInfoUpdated; };
    ::System::Void m_OnMazeMapInfoUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONMAZEMAPINFOUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONMAZEMAPINFOUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFiveDimLeaveFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimLeaveFinish { static constexpr ::std::uintptr_t rva = 0xEDA5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimLeaveFinish"; using Fn = Fn_m_OnFiveDimLeaveFinish; };
    ::System::Void m_OnFiveDimLeaveFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONFIVEDIMLEAVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ONFIVEDIMLEAVEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestCurMapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestCurMapData { static constexpr ::std::uintptr_t rva = 0xEDA53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestCurMapData"; using Fn = Fn_m_RequestCurMapData; };
    ::System::Void m_RequestCurMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_REQUESTCURMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_REQUESTCURMAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearCurGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCurGraph { static constexpr ::std::uintptr_t rva = 0xEDA5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCurGraph"; using Fn = Fn_m_ClearCurGraph; };
    ::System::Void m_ClearCurGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CLEARCURGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_CLEARCURGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCurGraph { static constexpr ::std::uintptr_t rva = 0xEDA5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurGraph"; using Fn = Fn_m_UpdateCurGraph; };
    ::System::Void m_UpdateCurGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_UPDATECURGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_UPDATECURGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCurGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupCurGraph { static constexpr ::std::uintptr_t rva = 0xEDA5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCurGraph"; using Fn = Fn_m_SetupCurGraph; };
    ::System::Void m_SetupCurGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SETUPCURGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_SETUPCURGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNeedCreateNavGraph = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_m_IsNeedCreateNavGraph { static constexpr ::std::uintptr_t rva = 0xEDA5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNeedCreateNavGraph"; using Fn = Fn_m_IsNeedCreateNavGraph; };
    ::System::Boolean m_IsNeedCreateNavGraph(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISNEEDCREATENAVGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISNEEDCREATENAVGRAPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateCurNavNode = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TryUpdateCurNavNode { static constexpr ::std::uintptr_t rva = 0xEDA5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateCurNavNode"; using Fn = Fn_TryUpdateCurNavNode; };
    ::System::Void TryUpdateCurNavNode(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUpdateCurNavNode = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_TryUpdateCurNavNode { static constexpr ::std::uintptr_t rva = 0xEDA5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateCurNavNode"; using Fn = Fn_m_TryUpdateCurNavNode; };
    ::System::Void m_TryUpdateCurNavNode(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYUPDATECURNAVNODE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryForceUpdateCurNavNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryForceUpdateCurNavNode { static constexpr ::std::uintptr_t rva = 0xEDA6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryForceUpdateCurNavNode"; using Fn = Fn_m_TryForceUpdateCurNavNode; };
    ::System::Void m_TryForceUpdateCurNavNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYFORCEUPDATECURNAVNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYFORCEUPDATECURNAVNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetNearestMappingInfoNodeByCartographer = ::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TryGetNearestMappingInfoNodeByCartographer { static constexpr ::std::uintptr_t rva = 0xEDA6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNearestMappingInfoNodeByCartographer"; using Fn = Fn_TryGetNearestMappingInfoNodeByCartographer; };
    ::RPG::Client::NavMap::MappingInfoNode* TryGetNearestMappingInfoNodeByCartographer(::RPG::Client::NavMap::ICartographer* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEBYCARTOGRAPHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEBYCARTOGRAPHER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetNearestMappingInfoNodeForFiveDim = ::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNearestMappingInfoNodeForFiveDim { static constexpr ::std::uintptr_t rva = 0xEDA67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNearestMappingInfoNodeForFiveDim"; using Fn = Fn_TryGetNearestMappingInfoNodeForFiveDim; };
    ::RPG::Client::NavMap::MappingInfoNode* TryGetNearestMappingInfoNodeForFiveDim(::RPG::Client::NavMap::ICartographer* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEFORFIVEDIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODEFORFIVEDIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetNearestMappingInfoNodeToTargetDistance = ::System::Single (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNearestMappingInfoNodeToTargetDistance { static constexpr ::std::uintptr_t rva = 0xEDA6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNearestMappingInfoNodeToTargetDistance"; using Fn = Fn_TryGetNearestMappingInfoNodeToTargetDistance; };
    ::System::Single TryGetNearestMappingInfoNodeToTargetDistance(::RPG::Client::NavMap::ICartographer* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODETOTARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODETOTARGETDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetNearestMappingInfoNode = ::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::MapDataKey*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TryGetNearestMappingInfoNode { static constexpr ::std::uintptr_t rva = 0xEDA6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNearestMappingInfoNode"; using Fn = Fn_TryGetNearestMappingInfoNode; };
    ::RPG::Client::NavMap::MappingInfoNode* TryGetNearestMappingInfoNode(::RPG::Client::MapDataKey* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MappingInfoNode* (*)(void*, ::RPG::Client::MapDataKey*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGetNearestMappingInfoNode = ::GFBAEDGGPMM* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_m_TryGetNearestMappingInfoNode { static constexpr ::std::uintptr_t rva = 0xEDA6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetNearestMappingInfoNode"; using Fn = Fn_m_TryGetNearestMappingInfoNode; };
    ::GFBAEDGGPMM* m_TryGetNearestMappingInfoNode(::RPG::Client::NavMap::ICartographer* a1, ::RPG::Client::NavMap::ITrackPointInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFBAEDGGPMM* (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetNearestMappingInfoNode_2 = ::GFBAEDGGPMM* (*)(void*, ::RPG::Client::MapDataKey*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_m_TryGetNearestMappingInfoNode_2 { static constexpr ::std::uintptr_t rva = 0xEDA6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetNearestMappingInfoNode"; using Fn = Fn_m_TryGetNearestMappingInfoNode_2; };
    ::GFBAEDGGPMM* m_TryGetNearestMappingInfoNode_2(::RPG::Client::MapDataKey* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a2, ::RPG::Client::NavMap::ITrackPointInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFBAEDGGPMM* (*)(void*, ::RPG::Client::MapDataKey*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEARESTMAPPINGINFONODE_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetNextWaypoint = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetNextWaypoint { static constexpr ::std::uintptr_t rva = 0xEDA6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextWaypoint"; using Fn = Fn_TryGetNextWaypoint; };
    ::System::Boolean TryGetNextWaypoint(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryGetNextWaypoint = ::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetNextWaypoint { static constexpr ::std::uintptr_t rva = 0xEDA7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetNextWaypoint"; using Fn = Fn_m_TryGetNextWaypoint; };
    ::RPG::Client::NavMap::ITrackPointInfo* m_TryGetNextWaypoint(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETNEXTWAYPOINT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetPlayerToTargetDistance = ::System::Single (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPlayerToTargetDistance { static constexpr ::std::uintptr_t rva = 0xEDA75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlayerToTargetDistance"; using Fn = Fn_TryGetPlayerToTargetDistance; };
    ::System::Single TryGetPlayerToTargetDistance(::RPG::Client::NavMap::ICartographer* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETPLAYERTOTARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::NavMap::ICartographer*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_TRYGETPLAYERTOTARGETDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_IsInSameScene = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*);
    struct Hook_m_IsInSameScene { static constexpr ::std::uintptr_t rva = 0xEDA7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInSameScene"; using Fn = Fn_m_IsInSameScene; };
    ::System::Boolean m_IsInSameScene(::RPG::Client::NavMap::ICartographer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISINSAMESCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_ISINSAMESCENE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleException = ::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_HandleException { static constexpr ::std::uintptr_t rva = 0xEDA7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleException"; using Fn = Fn_m_HandleException; };
    ::System::Boolean m_HandleException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLEEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLEEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleNavShortestPathException = ::System::Boolean (*)(void*, ::NNPMENNGJLH*, const ::MethodInfo*);
    struct Hook_m_HandleNavShortestPathException { static constexpr ::std::uintptr_t rva = 0xEDA7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleNavShortestPathException"; using Fn = Fn_m_HandleNavShortestPathException; };
    ::System::Boolean m_HandleNavShortestPathException(::NNPMENNGJLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLENAVSHORTESTPATHEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NNPMENNGJLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPCONNECTIVITYMODULE_HANDLENAVSHORTESTPATHEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapConnectivityModule) == 0x38, "MapConnectivityModule size mismatch");
static_assert(offsetof(MapConnectivityModule, m_RootGameObject) == 0x10, "MapConnectivityModule.m_RootGameObject offset mismatch");
static_assert(offsetof(MapConnectivityModule, m_CurWeightedGraph_k_u_BackingField) == 0x18, "MapConnectivityModule.m_CurWeightedGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(MapConnectivityModule, m_ObjectPool) == 0x20, "MapConnectivityModule.m_ObjectPool offset mismatch");
static_assert(offsetof(MapConnectivityModule, m_WaypointRefresher_k_u_BackingField) == 0x28, "MapConnectivityModule.m_WaypointRefresher_k_u_BackingField offset mismatch");
static_assert(offsetof(MapConnectivityModule, m_CurNavArea_k_u_BackingField) == 0x30, "MapConnectivityModule.m_CurNavArea_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/Map__MapObjectsUpdateRequestState.h"

#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xE92EA20)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_OFFSET UNITYSDK_OFFSET(0xE92E650)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_DESTROYOBJECTS_OFFSET UNITYSDK_OFFSET(0xE9371B0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONGROUPCHANGESCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xE937A70)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSSYNC_OFFSET UNITYSDK_OFFSET(0xE937D80)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_TRYRECOVERFROMNPCRECYCLEBIN_OFFSET UNITYSDK_OFFSET(0xE9380D0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_REMOVEFAILEDMAPOBJECTSFROMMAP_OFFSET UNITYSDK_OFFSET(0xE938260)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONMAPOBJECTSCREATED_OFFSET UNITYSDK_OFFSET(0xE937FB0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CHECKALLOBJECTALIVE_OFFSET UNITYSDK_OFFSET(0xE938DF0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESALLCREATEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xE938720)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESCREATEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xE938930)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_STARTMAPOBJECTSLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE938440)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSASYNC_OFFSET UNITYSDK_OFFSET(0xE9390F0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_WAITFORENTITYLOADED_OFFSET UNITYSDK_OFFSET(0xE939640)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECT_OFFSET UNITYSDK_OFFSET(0xE9396B0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE939880)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ADDMAPOBJECTSTOMAP_OFFSET UNITYSDK_OFFSET(0xE939CD0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_CREATEOBJECTS_OFFSET UNITYSDK_OFFSET(0xE937980)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEOBJECTS_OFFSET UNITYSDK_OFFSET(0xE937140)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEHOYOGROUPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE939E40)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYOBJECTS_OFFSET UNITYSDK_OFFSET(0xE939ED0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYHOYOGROUPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE939F60)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE939FF0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONREQUESTFINISH_OFFSET UNITYSDK_OFFSET(0xE938D80)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE93A1F0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HASASYNCLOADINGMAPOBJECTS_OFFSET UNITYSDK_OFFSET(0xE92DF60)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CANCEL_OFFSET UNITYSDK_OFFSET(0xE931B00)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTBYMAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE92E0D0)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTBYMAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE92E260)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOADDMAPGROUPDEFTOCONTAINER_OFFSET UNITYSDK_OFFSET(0xE93A240)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOREMOVEMAPGROUPDEFTOCONTAINER_OFFSET UNITYSDK_OFFSET(0xE93A400)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_INCREASEGROUPOPERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE93A580)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTSBYMAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE92E440)
#define RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTSBYMAPGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE92E580)

namespace RPG::Client {
namespace offsets {
struct Map__MapObjectsUpdateRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63405u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupOperationCount = 0x10u;
    static constexpr ::std::size_t kField_m_MapGroupDefsToBeCreated = 0x18u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x20u;
    static constexpr ::std::size_t kField_m_MapEntityDefToBeDestroy = 0x28u;
    static constexpr ::std::size_t kField_OnUpdateRequestFinish = 0x30u;
    static constexpr ::std::size_t kField_m_Map = 0x38u;
    static constexpr ::std::size_t kField_m_DeferDeletingMapObjects = 0x40u;
    static constexpr ::std::size_t kField_m_MapEntityDefsToBeCreated = 0x48u;
    static constexpr ::std::size_t kField_m_GroupLoadVersionStamp = 0x50u;
    static constexpr ::std::size_t kField_m_MapObjectsCreated = 0x58u;
    static constexpr ::std::size_t kField_m_MapGroupDefsToBeDestroy = 0x60u;
    static constexpr ::std::size_t kField_m_MapObjectsCreating = 0x68u;
    static constexpr ::std::size_t kField_m_State = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE92EA20u;
    static constexpr ::std::uintptr_t kRva_Process = 0xE92E650u;
    static constexpr ::std::uintptr_t kRva_m_Process_DestroyObjects = 0xE9371B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupChangeScreenTransfer = 0xE937A70u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCreateObjectsSync = 0xE937D80u;
    static constexpr ::std::uintptr_t kRva_m_TryRecoverFromNpcRecycleBin = 0xE9380D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFailedMapObjectsFromMap = 0xE938260u;
    static constexpr ::std::uintptr_t kRva_m_OnMapObjectsCreated = 0xE937FB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllObjectAlive = 0xE938DF0u;
    static constexpr ::std::uintptr_t kRva_m_HoyoGroupEntitiesAllCreatedNotify = 0xE938720u;
    static constexpr ::std::uintptr_t kRva_m_HoyoGroupEntitiesCreatedNotify = 0xE938930u;
    static constexpr ::std::uintptr_t kRva_m_StartMapObjectsLevelGraph = 0xE938440u;
    static constexpr ::std::uintptr_t kRva_m_ProcessCreateObjectsAsync = 0xE9390F0u;
    static constexpr ::std::uintptr_t kRva_m_WaitForEntityLoaded = 0xE939640u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToMapObject = 0xE9396B0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToMapObjects = 0xE939880u;
    static constexpr ::std::uintptr_t kRva_m_AddMapObjectsToMap = 0xE939CD0u;
    static constexpr ::std::uintptr_t kRva_m_Process_CreateObjects = 0xE937980u;
    static constexpr ::std::uintptr_t kRva_get_ToBeCreateObjects = 0xE937140u;
    static constexpr ::std::uintptr_t kRva_get_ToBeCreateHoyoGroupObjects = 0xE939E40u;
    static constexpr ::std::uintptr_t kRva_get_ToBeDestroyObjects = 0xE939ED0u;
    static constexpr ::std::uintptr_t kRva_get_ToBeDestroyHoyoGroupObjects = 0xE939F60u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xE939FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestFinish = 0xE938D80u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xE93A1F0u;
    static constexpr ::std::uintptr_t kRva_HasAsyncLoadingMapObjects = 0xE92DF60u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xE931B00u;
    static constexpr ::std::uintptr_t kRva_CreateObjectByMapEntityDef = 0xE92E0D0u;
    static constexpr ::std::uintptr_t kRva_DestroyObjectByMapEntityDef = 0xE92E260u;
    static constexpr ::std::uintptr_t kRva_m_DoAddMapGroupDefToContainer = 0xE93A240u;
    static constexpr ::std::uintptr_t kRva_m_DoRemoveMapGroupDefToContainer = 0xE93A400u;
    static constexpr ::std::uintptr_t kRva_m_IncreaseGroupOperationCount = 0xE93A580u;
    static constexpr ::std::uintptr_t kRva_CreateObjectsByMapGroupDef = 0xE92E440u;
    static constexpr ::std::uintptr_t kRva_DestroyObjectsByMapGroupDef = 0xE92E580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Map__MapObjectsUpdateRequest_TypeDefinitionIndex = 63405u;
#pragma pack(push, 1)
class Map__MapObjectsUpdateRequest : public ::Il2CppObject {
public:
    using u_u_WaitForEntityLoaded_d_u_26 = ::RPG::Client::Map__MapObjectsUpdateRequest__u_u_WaitForEntityLoaded_d_u_26;
    using _get_ToBeCreateHoyoGroupObjects_d_u_34 = ::RPG::Client::Map__MapObjectsUpdateRequest___get_ToBeCreateHoyoGroupObjects_d_u_34;
    using _get_ToBeCreateObjects_d_u_32 = ::RPG::Client::Map__MapObjectsUpdateRequest___get_ToBeCreateObjects_d_u_32;
    using _get_ToBeDestroyHoyoGroupObjects_d_u_38 = ::RPG::Client::Map__MapObjectsUpdateRequest___get_ToBeDestroyHoyoGroupObjects_d_u_38;
    using _get_ToBeDestroyObjects_d_u_36 = ::RPG::Client::Map__MapObjectsUpdateRequest___get_ToBeDestroyObjects_d_u_36;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GroupOperationCount; // 0x10
    ::Il2CppList<::Il2CppObject*>* m_MapGroupDefsToBeCreated; // 0x18
    ::RPG::Client::Map__RefreshEntitiesExtraInfo* ExtraInfo; // 0x20
    ::Il2CppList<::RPG::Client::MapEntityDef*>* m_MapEntityDefToBeDestroy; // 0x28
    ::RPG::Client::Map__OnMapObjectsUpdateRequestFinish* OnUpdateRequestFinish; // 0x30
    ::RPG::Client::Map* m_Map; // 0x38
    ::Il2CppObject* m_DeferDeletingMapObjects; // 0x40
    ::Il2CppList<::RPG::Client::MapEntityDef*>* m_MapEntityDefsToBeCreated; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GroupLoadVersionStamp; // 0x50
    ::Il2CppList<::EOABGMGNKGA*>* m_MapObjectsCreated; // 0x58
    ::Il2CppList<::Il2CppObject*>* m_MapGroupDefsToBeDestroy; // 0x60
    ::Il2CppList<::EOABGMGNKGA*>* m_MapObjectsCreating; // 0x68
    ::RPG::Client::Map__MapObjectsUpdateRequestState m_State; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Map*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE92EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Map* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xE92E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Process_DestroyObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Process_DestroyObjects { static constexpr ::std::uintptr_t rva = 0xE9371B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Process_DestroyObjects"; using Fn = Fn_m_Process_DestroyObjects; };
    ::System::Void m_Process_DestroyObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_DESTROYOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_DESTROYOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGroupChangeScreenTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGroupChangeScreenTransfer { static constexpr ::std::uintptr_t rva = 0xE937A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupChangeScreenTransfer"; using Fn = Fn_m_OnGroupChangeScreenTransfer; };
    ::System::Void m_OnGroupChangeScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONGROUPCHANGESCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONGROUPCHANGESCREENTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCreateObjectsSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCreateObjectsSync { static constexpr ::std::uintptr_t rva = 0xE937D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCreateObjectsSync"; using Fn = Fn_m_ProcessCreateObjectsSync; };
    ::System::Void m_ProcessCreateObjectsSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecoverFromNpcRecycleBin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecoverFromNpcRecycleBin { static constexpr ::std::uintptr_t rva = 0xE9380D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecoverFromNpcRecycleBin"; using Fn = Fn_m_TryRecoverFromNpcRecycleBin; };
    ::System::Void m_TryRecoverFromNpcRecycleBin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_TRYRECOVERFROMNPCRECYCLEBIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_TRYRECOVERFROMNPCRECYCLEBIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveFailedMapObjectsFromMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveFailedMapObjectsFromMap { static constexpr ::std::uintptr_t rva = 0xE938260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFailedMapObjectsFromMap"; using Fn = Fn_m_RemoveFailedMapObjectsFromMap; };
    ::System::Void m_RemoveFailedMapObjectsFromMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_REMOVEFAILEDMAPOBJECTSFROMMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_REMOVEFAILEDMAPOBJECTSFROMMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMapObjectsCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMapObjectsCreated { static constexpr ::std::uintptr_t rva = 0xE937FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapObjectsCreated"; using Fn = Fn_m_OnMapObjectsCreated; };
    ::System::Void m_OnMapObjectsCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONMAPOBJECTSCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONMAPOBJECTSCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAllObjectAlive = ::System::Boolean (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_m_CheckAllObjectAlive { static constexpr ::std::uintptr_t rva = 0xE938DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllObjectAlive"; using Fn = Fn_m_CheckAllObjectAlive; };
    ::System::Boolean m_CheckAllObjectAlive(::BIDDFDEAEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CHECKALLOBJECTALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CHECKALLOBJECTALIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HoyoGroupEntitiesAllCreatedNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HoyoGroupEntitiesAllCreatedNotify { static constexpr ::std::uintptr_t rva = 0xE938720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HoyoGroupEntitiesAllCreatedNotify"; using Fn = Fn_m_HoyoGroupEntitiesAllCreatedNotify; };
    ::System::Void m_HoyoGroupEntitiesAllCreatedNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESALLCREATEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESALLCREATEDNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HoyoGroupEntitiesCreatedNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HoyoGroupEntitiesCreatedNotify { static constexpr ::std::uintptr_t rva = 0xE938930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HoyoGroupEntitiesCreatedNotify"; using Fn = Fn_m_HoyoGroupEntitiesCreatedNotify; };
    ::System::Void m_HoyoGroupEntitiesCreatedNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESCREATEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HOYOGROUPENTITIESCREATEDNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartMapObjectsLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartMapObjectsLevelGraph { static constexpr ::std::uintptr_t rva = 0xE938440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartMapObjectsLevelGraph"; using Fn = Fn_m_StartMapObjectsLevelGraph; };
    ::System::Void m_StartMapObjectsLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_STARTMAPOBJECTSLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_STARTMAPOBJECTSLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessCreateObjectsAsync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessCreateObjectsAsync { static constexpr ::std::uintptr_t rva = 0xE9390F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessCreateObjectsAsync"; using Fn = Fn_m_ProcessCreateObjectsAsync; };
    ::System::Void m_ProcessCreateObjectsAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESSCREATEOBJECTSASYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitForEntityLoaded = ::Il2CppObject* (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_m_WaitForEntityLoaded { static constexpr ::std::uintptr_t rva = 0xE939640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitForEntityLoaded"; using Fn = Fn_m_WaitForEntityLoaded; };
    ::Il2CppObject* m_WaitForEntityLoaded(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_WAITFORENTITYLOADED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_WAITFORENTITYLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertToMapObject = ::EOABGMGNKGA* (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_m_ConvertToMapObject { static constexpr ::std::uintptr_t rva = 0xE9396B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertToMapObject"; using Fn = Fn_m_ConvertToMapObject; };
    ::EOABGMGNKGA* m_ConvertToMapObject(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOABGMGNKGA* (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertToMapObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConvertToMapObjects { static constexpr ::std::uintptr_t rva = 0xE939880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertToMapObjects"; using Fn = Fn_m_ConvertToMapObjects; };
    ::System::Void m_ConvertToMapObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CONVERTTOMAPOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddMapObjectsToMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddMapObjectsToMap { static constexpr ::std::uintptr_t rva = 0xE939CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMapObjectsToMap"; using Fn = Fn_m_AddMapObjectsToMap; };
    ::System::Void m_AddMapObjectsToMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ADDMAPOBJECTSTOMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ADDMAPOBJECTSTOMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Process_CreateObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Process_CreateObjects { static constexpr ::std::uintptr_t rva = 0xE937980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Process_CreateObjects"; using Fn = Fn_m_Process_CreateObjects; };
    ::System::Void m_Process_CreateObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_CREATEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_PROCESS_CREATEOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBeCreateObjects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBeCreateObjects { static constexpr ::std::uintptr_t rva = 0xE937140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBeCreateObjects"; using Fn = Fn_get_ToBeCreateObjects; };
    ::Il2CppObject* get_ToBeCreateObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBeCreateHoyoGroupObjects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBeCreateHoyoGroupObjects { static constexpr ::std::uintptr_t rva = 0xE939E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBeCreateHoyoGroupObjects"; using Fn = Fn_get_ToBeCreateHoyoGroupObjects; };
    ::Il2CppObject* get_ToBeCreateHoyoGroupObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEHOYOGROUPOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBECREATEHOYOGROUPOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBeDestroyObjects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBeDestroyObjects { static constexpr ::std::uintptr_t rva = 0xE939ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBeDestroyObjects"; using Fn = Fn_get_ToBeDestroyObjects; };
    ::Il2CppObject* get_ToBeDestroyObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBeDestroyHoyoGroupObjects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBeDestroyHoyoGroupObjects { static constexpr ::std::uintptr_t rva = 0xE939F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBeDestroyHoyoGroupObjects"; using Fn = Fn_get_ToBeDestroyHoyoGroupObjects; };
    ::Il2CppObject* get_ToBeDestroyHoyoGroupObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYHOYOGROUPOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_GET_TOBEDESTROYHOYOGROUPOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE939FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRequestFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRequestFinish { static constexpr ::std::uintptr_t rva = 0xE938D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRequestFinish"; using Fn = Fn_m_OnRequestFinish; };
    ::System::Void m_OnRequestFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONREQUESTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ONREQUESTFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xE93A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAsyncLoadingMapObjects = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAsyncLoadingMapObjects { static constexpr ::std::uintptr_t rva = 0xE92DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAsyncLoadingMapObjects"; using Fn = Fn_HasAsyncLoadingMapObjects; };
    ::System::Boolean HasAsyncLoadingMapObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HASASYNCLOADINGMAPOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_HASASYNCLOADINGMAPOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xE931B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateObjectByMapEntityDef = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_CreateObjectByMapEntityDef { static constexpr ::std::uintptr_t rva = 0xE92E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectByMapEntityDef"; using Fn = Fn_CreateObjectByMapEntityDef; };
    ::System::Void CreateObjectByMapEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTBYMAPENTITYDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTBYMAPENTITYDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyObjectByMapEntityDef = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_DestroyObjectByMapEntityDef { static constexpr ::std::uintptr_t rva = 0xE92E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObjectByMapEntityDef"; using Fn = Fn_DestroyObjectByMapEntityDef; };
    ::System::Void DestroyObjectByMapEntityDef(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTBYMAPENTITYDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTBYMAPENTITYDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoAddMapGroupDefToContainer = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_m_DoAddMapGroupDefToContainer { static constexpr ::std::uintptr_t rva = 0xE93A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoAddMapGroupDefToContainer"; using Fn = Fn_m_DoAddMapGroupDefToContainer; };
    ::System::Void m_DoAddMapGroupDefToContainer(::Il2CppList<::Il2CppObject*>* a1, ::BIDDFDEAEGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOADDMAPGROUPDEFTOCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOADDMAPGROUPDEFTOCONTAINER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoRemoveMapGroupDefToContainer = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_m_DoRemoveMapGroupDefToContainer { static constexpr ::std::uintptr_t rva = 0xE93A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoRemoveMapGroupDefToContainer"; using Fn = Fn_m_DoRemoveMapGroupDefToContainer; };
    ::System::Void m_DoRemoveMapGroupDefToContainer(::Il2CppList<::Il2CppObject*>* a1, ::BIDDFDEAEGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOREMOVEMAPGROUPDEFTOCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DOREMOVEMAPGROUPDEFTOCONTAINER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IncreaseGroupOperationCount = ::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_m_IncreaseGroupOperationCount { static constexpr ::std::uintptr_t rva = 0xE93A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncreaseGroupOperationCount"; using Fn = Fn_m_IncreaseGroupOperationCount; };
    ::System::Void m_IncreaseGroupOperationCount(::BIDDFDEAEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_INCREASEGROUPOPERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_INCREASEGROUPOPERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateObjectsByMapGroupDef = ::System::Void (*)(void*, ::BIDDFDEAEGB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateObjectsByMapGroupDef { static constexpr ::std::uintptr_t rva = 0xE92E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectsByMapGroupDef"; using Fn = Fn_CreateObjectsByMapGroupDef; };
    ::System::Void CreateObjectsByMapGroupDef(::BIDDFDEAEGB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTSBYMAPGROUPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_CREATEOBJECTSBYMAPGROUPDEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyObjectsByMapGroupDef = ::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*);
    struct Hook_DestroyObjectsByMapGroupDef { static constexpr ::std::uintptr_t rva = 0xE92E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObjectsByMapGroupDef"; using Fn = Fn_DestroyObjectsByMapGroupDef; };
    ::System::Void DestroyObjectsByMapGroupDef(::BIDDFDEAEGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTSBYMAPGROUPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDDFDEAEGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAP_MAPOBJECTSUPDATEREQUEST_DESTROYOBJECTSBYMAPGROUPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Map__MapObjectsUpdateRequest) == 0x78, "Map__MapObjectsUpdateRequest size mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_GroupOperationCount) == 0x10, "Map__MapObjectsUpdateRequest.m_GroupOperationCount offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapGroupDefsToBeCreated) == 0x18, "Map__MapObjectsUpdateRequest.m_MapGroupDefsToBeCreated offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, ExtraInfo) == 0x20, "Map__MapObjectsUpdateRequest.ExtraInfo offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapEntityDefToBeDestroy) == 0x28, "Map__MapObjectsUpdateRequest.m_MapEntityDefToBeDestroy offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, OnUpdateRequestFinish) == 0x30, "Map__MapObjectsUpdateRequest.OnUpdateRequestFinish offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_Map) == 0x38, "Map__MapObjectsUpdateRequest.m_Map offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_DeferDeletingMapObjects) == 0x40, "Map__MapObjectsUpdateRequest.m_DeferDeletingMapObjects offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapEntityDefsToBeCreated) == 0x48, "Map__MapObjectsUpdateRequest.m_MapEntityDefsToBeCreated offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_GroupLoadVersionStamp) == 0x50, "Map__MapObjectsUpdateRequest.m_GroupLoadVersionStamp offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapObjectsCreated) == 0x58, "Map__MapObjectsUpdateRequest.m_MapObjectsCreated offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapGroupDefsToBeDestroy) == 0x60, "Map__MapObjectsUpdateRequest.m_MapGroupDefsToBeDestroy offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_MapObjectsCreating) == 0x68, "Map__MapObjectsUpdateRequest.m_MapObjectsCreating offset mismatch");
static_assert(offsetof(Map__MapObjectsUpdateRequest, m_State) == 0x70, "Map__MapObjectsUpdateRequest.m_State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

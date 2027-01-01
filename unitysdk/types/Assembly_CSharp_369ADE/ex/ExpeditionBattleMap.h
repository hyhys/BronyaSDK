#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AA650)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ID_OFFSET UNITYSDK_OFFSET(0xE1A9AF0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ID_OFFSET UNITYSDK_OFFSET(0xE1A9B00)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xE1A9B10)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xE1A9B20)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1A9B30)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1A9B40)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A9B50)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A9B60)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE1A9B70)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE1A9B80)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xE1A9B90)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xE1A9BA0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTEIDS_OFFSET UNITYSDK_OFFSET(0xE1A9BB0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ROUTEIDS_OFFSET UNITYSDK_OFFSET(0xE1A9BC0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAXDAILYCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1A9BD0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAXDAILYCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1A9BE0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_REMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1A9BF0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_REMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1A9C00)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTES_OFFSET UNITYSDK_OFFSET(0xE1A9C10)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCBYSERVER_OFFSET UNITYSDK_OFFSET(0xE1A9C20)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCREMAININGCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xE1A9CB0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTATE_OFFSET UNITYSDK_OFFSET(0xE1A9D00)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_HASCHALLENGED_OFFSET UNITYSDK_OFFSET(0xE1A9E40)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE1A9D70)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETUNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1A9F90)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETBEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE1AA010)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETRANK_OFFSET UNITYSDK_OFFSET(0xE1AA090)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTARS_OFFSET UNITYSDK_OFFSET(0xE1A8FF0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSPECIALAVATARDICT_OFFSET UNITYSDK_OFFSET(0xE1AA200)
#define RPG_CLIENT_EXPEDITIONBATTLEMAP_GETROUTETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xE1AA4C0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66471u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BGMState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RouteIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Routes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MapIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExpeditionBackgroundPrefabPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MapName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxDailyChallengeCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RemainingChallengeCount_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AA650u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE1A9AF0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE1A9B00u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xE1A9B10u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0xE1A9B20u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xE1A9B30u;
    static constexpr ::std::uintptr_t kRva_set_MapName = 0xE1A9B40u;
    static constexpr ::std::uintptr_t kRva_get_MapIconPath = 0xE1A9B50u;
    static constexpr ::std::uintptr_t kRva_set_MapIconPath = 0xE1A9B60u;
    static constexpr ::std::uintptr_t kRva_get_ExpeditionBackgroundPrefabPath = 0xE1A9B70u;
    static constexpr ::std::uintptr_t kRva_set_ExpeditionBackgroundPrefabPath = 0xE1A9B80u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xE1A9B90u;
    static constexpr ::std::uintptr_t kRva_set_BGMState = 0xE1A9BA0u;
    static constexpr ::std::uintptr_t kRva_get_RouteIDs = 0xE1A9BB0u;
    static constexpr ::std::uintptr_t kRva_set_RouteIDs = 0xE1A9BC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxDailyChallengeCount = 0xE1A9BD0u;
    static constexpr ::std::uintptr_t kRva_set_MaxDailyChallengeCount = 0xE1A9BE0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingChallengeCount = 0xE1A9BF0u;
    static constexpr ::std::uintptr_t kRva_set_RemainingChallengeCount = 0xE1A9C00u;
    static constexpr ::std::uintptr_t kRva_get_Routes = 0xE1A9C10u;
    static constexpr ::std::uintptr_t kRva_SyncByServer = 0xE1A9C20u;
    static constexpr ::std::uintptr_t kRva_m_SyncRemainingChallengeCount = 0xE1A9CB0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xE1A9D00u;
    static constexpr ::std::uintptr_t kRva_m_HasChallenged = 0xE1A9E40u;
    static constexpr ::std::uintptr_t kRva_m_GetScheduleData = 0xE1A9D70u;
    static constexpr ::std::uintptr_t kRva_GetUnlockTimeStamp = 0xE1A9F90u;
    static constexpr ::std::uintptr_t kRva_GetBeginTimeStamp = 0xE1AA010u;
    static constexpr ::std::uintptr_t kRva_GetRank = 0xE1AA090u;
    static constexpr ::std::uintptr_t kRva_GetStars = 0xE1A8FF0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialAvatarDict = 0xE1AA200u;
    static constexpr ::std::uintptr_t kRva_GetRouteTrialAvatar = 0xE1AA4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMap_TypeDefinitionIndex = 66471u;
#pragma pack(push, 1)
class ExpeditionBattleMap : public ::Il2CppObject {
public:
    ::System::String* m_BGMState_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_RouteIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* m_Routes_k_u_BackingField; // 0x20
    ::System::String* m_MapIconPath_k_u_BackingField; // 0x28
    ::System::String* m_ExpeditionBackgroundPrefabPath_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_MapName_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxDailyChallengeCount_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x50
    ::System::UInt32 m_RemainingChallengeCount_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE1A9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE1A9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xE1A9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xE1A9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xE1A9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapName { static constexpr ::std::uintptr_t rva = 0xE1A9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapName"; using Fn = Fn_set_MapName; };
    ::System::Void set_MapName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconPath { static constexpr ::std::uintptr_t rva = 0xE1A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapIconPath"; using Fn = Fn_get_MapIconPath; };
    ::System::String* get_MapIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MapIconPath { static constexpr ::std::uintptr_t rva = 0xE1A9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconPath"; using Fn = Fn_set_MapIconPath; };
    ::System::Void set_MapIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAPICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpeditionBackgroundPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpeditionBackgroundPrefabPath { static constexpr ::std::uintptr_t rva = 0xE1A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpeditionBackgroundPrefabPath"; using Fn = Fn_get_ExpeditionBackgroundPrefabPath; };
    ::System::String* get_ExpeditionBackgroundPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpeditionBackgroundPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ExpeditionBackgroundPrefabPath { static constexpr ::std::uintptr_t rva = 0xE1A9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpeditionBackgroundPrefabPath"; using Fn = Fn_set_ExpeditionBackgroundPrefabPath; };
    ::System::Void set_ExpeditionBackgroundPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_EXPEDITIONBACKGROUNDPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xE1A9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BGMState { static constexpr ::std::uintptr_t rva = 0xE1A9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMState"; using Fn = Fn_set_BGMState; };
    ::System::Void set_BGMState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_BGMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_BGMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteIDs { static constexpr ::std::uintptr_t rva = 0xE1A9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteIDs"; using Fn = Fn_get_RouteIDs; };
    ::Il2CppArray<::System::UInt32>* get_RouteIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RouteIDs { static constexpr ::std::uintptr_t rva = 0xE1A9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteIDs"; using Fn = Fn_set_RouteIDs; };
    ::System::Void set_RouteIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ROUTEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_ROUTEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxDailyChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDailyChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1A9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDailyChallengeCount"; using Fn = Fn_get_MaxDailyChallengeCount; };
    ::System::UInt32 get_MaxDailyChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAXDAILYCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_MAXDAILYCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxDailyChallengeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxDailyChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1A9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxDailyChallengeCount"; using Fn = Fn_set_MaxDailyChallengeCount; };
    ::System::Void set_MaxDailyChallengeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAXDAILYCHALLENGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_MAXDAILYCHALLENGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1A9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingChallengeCount"; using Fn = Fn_get_RemainingChallengeCount; };
    ::System::UInt32 get_RemainingChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_REMAININGCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_REMAININGCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingChallengeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainingChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1A9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingChallengeCount"; using Fn = Fn_set_RemainingChallengeCount; };
    ::System::Void set_RemainingChallengeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_REMAININGCHALLENGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SET_REMAININGCHALLENGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Routes = ::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Routes { static constexpr ::std::uintptr_t rva = 0xE1A9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Routes"; using Fn = Fn_get_Routes; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* get_Routes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GET_ROUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncByServer = ::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*);
    struct Hook_SyncByServer { static constexpr ::std::uintptr_t rva = 0xE1A9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByServer"; using Fn = Fn_SyncByServer; };
    ::System::Void SyncByServer(::JMGLAJFHNIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMGLAJFHNIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRemainingChallengeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncRemainingChallengeCount { static constexpr ::std::uintptr_t rva = 0xE1A9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRemainingChallengeCount"; using Fn = Fn_m_SyncRemainingChallengeCount; };
    ::System::Void m_SyncRemainingChallengeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCREMAININGCHALLENGECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_SYNCREMAININGCHALLENGECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetState = ::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xE1A9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::ExpeditionBattleMapState GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasChallenged { static constexpr ::std::uintptr_t rva = 0xE1A9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasChallenged"; using Fn = Fn_m_HasChallenged; };
    ::System::Boolean m_HasChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_HASCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_HASCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xE1A9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScheduleData"; using Fn = Fn_m_GetScheduleData; };
    ::RPG::Client::ScheduleData* m_GetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockTimeStamp { static constexpr ::std::uintptr_t rva = 0xE1A9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockTimeStamp"; using Fn = Fn_GetUnlockTimeStamp; };
    ::System::UInt32 GetUnlockTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETUNLOCKTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETUNLOCKTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xE1AA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeginTimeStamp"; using Fn = Fn_GetBeginTimeStamp; };
    ::System::UInt32 GetBeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETBEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETBEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRank = ::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*);
    struct Hook_GetRank { static constexpr ::std::uintptr_t rva = 0xE1AA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRank"; using Fn = Fn_GetRank; };
    ::RPG::Client::ExpeditionBattleRank GetRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStars { static constexpr ::std::uintptr_t rva = 0xE1A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStars"; using Fn = Fn_GetStars; };
    ::System::UInt32 GetStars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSTARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialAvatarDict = ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialAvatarDict { static constexpr ::std::uintptr_t rva = 0xE1AA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialAvatarDict"; using Fn = Fn_GetSpecialAvatarDict; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* GetSpecialAvatarDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSPECIALAVATARDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETSPECIALAVATARDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRouteTrialAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRouteTrialAvatar { static constexpr ::std::uintptr_t rva = 0xE1AA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRouteTrialAvatar"; using Fn = Fn_GetRouteTrialAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetRouteTrialAvatar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAP_GETROUTETRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAP_GETROUTETRIALAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMap) == 0x58, "ExpeditionBattleMap size mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_BGMState_k_u_BackingField) == 0x10, "ExpeditionBattleMap.m_BGMState_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_RouteIDs_k_u_BackingField) == 0x18, "ExpeditionBattleMap.m_RouteIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_Routes_k_u_BackingField) == 0x20, "ExpeditionBattleMap.m_Routes_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_MapIconPath_k_u_BackingField) == 0x28, "ExpeditionBattleMap.m_MapIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_ExpeditionBackgroundPrefabPath_k_u_BackingField) == 0x30, "ExpeditionBattleMap.m_ExpeditionBackgroundPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_MapName_k_u_BackingField) == 0x38, "ExpeditionBattleMap.m_MapName_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_ID_k_u_BackingField) == 0x48, "ExpeditionBattleMap.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_MaxDailyChallengeCount_k_u_BackingField) == 0x4C, "ExpeditionBattleMap.m_MaxDailyChallengeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_ActivityModuleID_k_u_BackingField) == 0x50, "ExpeditionBattleMap.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleMap, m_RemainingChallengeCount_k_u_BackingField) == 0x54, "ExpeditionBattleMap.m_RemainingChallengeCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

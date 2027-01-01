#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A6B40)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xE1A6AC0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xE1A6AD0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE1A6AE0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAM_OFFSET UNITYSDK_OFFSET(0xE1A6AF0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A6B00)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A6B10)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A6B20)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A6B30)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A6B80)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETBOARDAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A6C20)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETSTARTTALK_OFFSET UNITYSDK_OFFSET(0xE1A6CC0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETCOMMONTALK_OFFSET UNITYSDK_OFFSET(0xE1A7170)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETVICTORYTALK_OFFSET UNITYSDK_OFFSET(0xE1A72E0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETFIRSTAVAILABLETALK_OFFSET UNITYSDK_OFFSET(0xE1A6E30)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66542u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMonsterIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayService = 0x20u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TeamIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A6B40u;
    static constexpr ::std::uintptr_t kRva_get_TeamIndex = 0xE1A6AC0u;
    static constexpr ::std::uintptr_t kRva_set_TeamIndex = 0xE1A6AD0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE1A6AE0u;
    static constexpr ::std::uintptr_t kRva_set_Team = 0xE1A6AF0u;
    static constexpr ::std::uintptr_t kRva_get_MainMonsterIconPath = 0xE1A6B00u;
    static constexpr ::std::uintptr_t kRva_set_MainMonsterIconPath = 0xE1A6B10u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xE1A6B20u;
    static constexpr ::std::uintptr_t kRva_set_RouteID = 0xE1A6B30u;
    static constexpr ::std::uintptr_t kRva_GetAvatarIconPath = 0xE1A6B80u;
    static constexpr ::std::uintptr_t kRva_GetBoardAvatarIconPath = 0xE1A6C20u;
    static constexpr ::std::uintptr_t kRva_GetStartTalk = 0xE1A6CC0u;
    static constexpr ::std::uintptr_t kRva_GetCommonTalk = 0xE1A7170u;
    static constexpr ::std::uintptr_t kRva_GetVictoryTalk = 0xE1A72E0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstAvailableTalk = 0xE1A6E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowTeamViewModel_TypeDefinitionIndex = 66542u;
#pragma pack(push, 1)
class ExpeditionBattleFlowTeamViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ExpeditionBattleFlowTeamViewModel__u_u_c;
    ::System::String* m_MainMonsterIconPath_k_u_BackingField; // 0x10
    ::RPG::Client::ExpeditionBattleTeam* m_Team_k_u_BackingField; // 0x18
    ::GPOJDMAFJDE* m_DisplayService; // 0x20
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x28
    ::System::Int32 m_TeamIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ExpeditionBattleTeam*, ::RPG::Client::ExpeditionBattleRoute*, ::GPOJDMAFJDE*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ExpeditionBattleTeam* a2, ::RPG::Client::ExpeditionBattleRoute* a3, ::GPOJDMAFJDE* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ExpeditionBattleTeam*, ::RPG::Client::ExpeditionBattleRoute*, ::GPOJDMAFJDE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_TeamIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIndex { static constexpr ::std::uintptr_t rva = 0xE1A6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIndex"; using Fn = Fn_get_TeamIndex; };
    ::System::Int32 get_TeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TeamIndex { static constexpr ::std::uintptr_t rva = 0xE1A6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamIndex"; using Fn = Fn_set_TeamIndex; };
    ::System::Void set_TeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE1A6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::ExpeditionBattleTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleTeam*, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0xE1A6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::RPG::Client::ExpeditionBattleTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMonsterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1A6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMonsterIconPath"; using Fn = Fn_get_MainMonsterIconPath; };
    ::System::String* get_MainMonsterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMonsterIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1A6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMonsterIconPath"; using Fn = Fn_set_MainMonsterIconPath; };
    ::System::Void set_MainMonsterIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xE1A6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteID { static constexpr ::std::uintptr_t rva = 0xE1A6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteID"; using Fn = Fn_set_RouteID; };
    ::System::Void set_RouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE1A6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarIconPath"; using Fn = Fn_GetAvatarIconPath; };
    ::System::String* GetAvatarIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETAVATARICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoardAvatarIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBoardAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE1A6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardAvatarIconPath"; using Fn = Fn_GetBoardAvatarIconPath; };
    ::System::String* GetBoardAvatarIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETBOARDAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETBOARDAVATARICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartTalk { static constexpr ::std::uintptr_t rva = 0xE1A6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartTalk"; using Fn = Fn_GetStartTalk; };
    ::RPG::Client::TextID GetStartTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETSTARTTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETSTARTTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommonTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommonTalk { static constexpr ::std::uintptr_t rva = 0xE1A7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommonTalk"; using Fn = Fn_GetCommonTalk; };
    ::RPG::Client::TextID GetCommonTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETCOMMONTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETCOMMONTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVictoryTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetVictoryTalk { static constexpr ::std::uintptr_t rva = 0xE1A72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVictoryTalk"; using Fn = Fn_GetVictoryTalk; };
    ::RPG::Client::TextID GetVictoryTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETVICTORYTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETVICTORYTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstAvailableTalk = ::RPG::Client::TextID (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetFirstAvailableTalk { static constexpr ::std::uintptr_t rva = 0xE1A6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstAvailableTalk"; using Fn = Fn_m_GetFirstAvailableTalk; };
    ::RPG::Client::TextID m_GetFirstAvailableTalk(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETFIRSTAVAILABLETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_GETFIRSTAVAILABLETALK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowTeamViewModel) == 0x30, "ExpeditionBattleFlowTeamViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleFlowTeamViewModel, m_MainMonsterIconPath_k_u_BackingField) == 0x10, "ExpeditionBattleFlowTeamViewModel.m_MainMonsterIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowTeamViewModel, m_Team_k_u_BackingField) == 0x18, "ExpeditionBattleFlowTeamViewModel.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowTeamViewModel, m_DisplayService) == 0x20, "ExpeditionBattleFlowTeamViewModel.m_DisplayService offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowTeamViewModel, m_RouteID_k_u_BackingField) == 0x28, "ExpeditionBattleFlowTeamViewModel.m_RouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowTeamViewModel, m_TeamIndex_k_u_BackingField) == 0x2C, "ExpeditionBattleFlowTeamViewModel.m_TeamIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

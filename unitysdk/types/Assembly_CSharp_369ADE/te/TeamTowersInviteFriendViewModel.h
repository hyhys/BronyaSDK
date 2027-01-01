#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF698F80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_UPDATEFRIENDDATA_OFFSET UNITYSDK_OFFSET(0xF699040)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETFRIENDDATALIST_OFFSET UNITYSDK_OFFSET(0xF6990E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTIDLIST_OFFSET UNITYSDK_OFFSET(0xF6993E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTDATA_OFFSET UNITYSDK_OFFSET(0xF6998C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_ISFRIENDINLOBBY_OFFSET UNITYSDK_OFFSET(0xF699920)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEFRIEND_OFFSET UNITYSDK_OFFSET(0xF6999D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEROBOT_OFFSET UNITYSDK_OFFSET(0xF699A30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETLOBBY_OFFSET UNITYSDK_OFFSET(0xF699BA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_COMPAREFRIEND_OFFSET UNITYSDK_OFFSET(0xF699C60)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersInviteFriendViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83746u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PVPService = 0x10u;
    static constexpr ::std::size_t kField_m_Repository = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF698F80u;
    static constexpr ::std::uintptr_t kRva_UpdateFriendData = 0xF699040u;
    static constexpr ::std::uintptr_t kRva_GetFriendDataList = 0xF6990E0u;
    static constexpr ::std::uintptr_t kRva_GetRobotIDList = 0xF6993E0u;
    static constexpr ::std::uintptr_t kRva_GetRobotData = 0xF6998C0u;
    static constexpr ::std::uintptr_t kRva_IsFriendInLobby = 0xF699920u;
    static constexpr ::std::uintptr_t kRva_InviteFriend = 0xF6999D0u;
    static constexpr ::std::uintptr_t kRva_InviteRobot = 0xF699A30u;
    static constexpr ::std::uintptr_t kRva_GetLobby = 0xF699BA0u;
    static constexpr ::std::uintptr_t kRva_m_CompareFriend = 0xF699C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersInviteFriendViewModel_TypeDefinitionIndex = 83746u;
#pragma pack(push, 1)
class TeamTowersInviteFriendViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TeamTowers::TeamTowersInviteFriendViewModel__u_u_c;
    ::RPG::Client::TeamTowers::TeamTowersPVPService* m_PVPService; // 0x10
    ::LGGELBFHJIM* m_Repository; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF698F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFriendData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFriendData { static constexpr ::std::uintptr_t rva = 0xF699040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFriendData"; using Fn = Fn_UpdateFriendData; };
    ::RPG::Client::Promises::IPromise* UpdateFriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_UPDATEFRIENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_UPDATEFRIENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFriendDataList = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendDataList { static constexpr ::std::uintptr_t rva = 0xF6990E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendDataList"; using Fn = Fn_GetFriendDataList; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* GetFriendDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETFRIENDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETFRIENDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRobotIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRobotIDList { static constexpr ::std::uintptr_t rva = 0xF6993E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRobotIDList"; using Fn = Fn_GetRobotIDList; };
    ::Il2CppList<::System::UInt32>* GetRobotIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRobotData = ::RPG::Client::TeamTowers::TeamTowersRobotData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRobotData { static constexpr ::std::uintptr_t rva = 0xF6998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRobotData"; using Fn = Fn_GetRobotData; };
    ::RPG::Client::TeamTowers::TeamTowersRobotData* GetRobotData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersRobotData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETROBOTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFriendInLobby = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFriendInLobby { static constexpr ::std::uintptr_t rva = 0xF699920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFriendInLobby"; using Fn = Fn_IsFriendInLobby; };
    ::System::Boolean IsFriendInLobby(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_ISFRIENDINLOBBY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_ISFRIENDINLOBBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InviteFriend = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InviteFriend { static constexpr ::std::uintptr_t rva = 0xF6999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InviteFriend"; using Fn = Fn_InviteFriend; };
    ::System::Void InviteFriend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEFRIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEFRIEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InviteRobot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InviteRobot { static constexpr ::std::uintptr_t rva = 0xF699A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InviteRobot"; using Fn = Fn_InviteRobot; };
    ::System::Void InviteRobot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEROBOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_INVITEROBOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLobby = ::RPG::Client::TeamTowers::TeamTowersLobby* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLobby { static constexpr ::std::uintptr_t rva = 0xF699BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLobby"; using Fn = Fn_GetLobby; };
    ::RPG::Client::TeamTowers::TeamTowersLobby* GetLobby(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETLOBBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersLobby* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_GETLOBBY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareFriend = ::System::Int32 (*)(void*, ::RPG::Client::TeamTowers::TeamTowersFriendData*, ::RPG::Client::TeamTowers::TeamTowersFriendData*, const ::MethodInfo*);
    struct Hook_m_CompareFriend { static constexpr ::std::uintptr_t rva = 0xF699C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareFriend"; using Fn = Fn_m_CompareFriend; };
    ::System::Int32 m_CompareFriend(::RPG::Client::TeamTowers::TeamTowersFriendData* a1, ::RPG::Client::TeamTowers::TeamTowersFriendData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_COMPAREFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamTowers::TeamTowersFriendData*, ::RPG::Client::TeamTowers::TeamTowersFriendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSINVITEFRIENDVIEWMODEL_COMPAREFRIEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersInviteFriendViewModel) == 0x20, "TeamTowersInviteFriendViewModel size mismatch");
static_assert(offsetof(TeamTowersInviteFriendViewModel, m_PVPService) == 0x10, "TeamTowersInviteFriendViewModel.m_PVPService offset mismatch");
static_assert(offsetof(TeamTowersInviteFriendViewModel, m_Repository) == 0x18, "TeamTowersInviteFriendViewModel.m_Repository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers

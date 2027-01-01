#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF75DED0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GETALLPASSENGERS_OFFSET UNITYSDK_OFFSET(0xF75E0F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMID_OFFSET UNITYSDK_OFFSET(0xF75E130)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_SET_TEAMID_OFFSET UNITYSDK_OFFSET(0xF75E140)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERPASSENGER_OFFSET UNITYSDK_OFFSET(0xF75E150)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMNAME_OFFSET UNITYSDK_OFFSET(0xF75E1B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERWORKINGBUFFID_OFFSET UNITYSDK_OFFSET(0xF75E220)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_INITIALMEETINGSKILL_OFFSET UNITYSDK_OFFSET(0xF75E270)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_DEFAULTSKILLINFO_OFFSET UNITYSDK_OFFSET(0xF75E2C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_WORKINGBUFFROW_OFFSET UNITYSDK_OFFSET(0xF75E3D0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPassengerTeamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77748u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_AllPassengers = 0x18u;
    static constexpr ::std::size_t kField_m_TeamID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75DED0u;
    static constexpr ::std::uintptr_t kRva_GetAllPassengers = 0xF75E0F0u;
    static constexpr ::std::uintptr_t kRva_get_TeamID = 0xF75E130u;
    static constexpr ::std::uintptr_t kRva_set_TeamID = 0xF75E140u;
    static constexpr ::std::uintptr_t kRva_get_LeaderPassenger = 0xF75E150u;
    static constexpr ::std::uintptr_t kRva_get_TeamName = 0xF75E1B0u;
    static constexpr ::std::uintptr_t kRva_get_LeaderWorkingBuffID = 0xF75E220u;
    static constexpr ::std::uintptr_t kRva_get_InitialMeetingSkill = 0xF75E270u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSkillInfo = 0xF75E2C0u;
    static constexpr ::std::uintptr_t kRva_get_WorkingBuffRow = 0xF75E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPassengerTeamData_TypeDefinitionIndex = 77748u;
#pragma pack(push, 1)
class TrainPartyPassengerTeamData : public ::Il2CppObject {
public:
    ::RPG::GameCore::TrainPartyTeamRow* m_Row; // 0x10
    ::Il2CppArray<::RPG::Client::TrainParty::TrainPartyPassengerData*>* m_AllPassengers; // 0x18
    ::System::UInt32 m_TeamID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TrainParty::TrainPartyGameInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllPassengers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPassengers { static constexpr ::std::uintptr_t rva = 0xF75E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPassengers"; using Fn = Fn_GetAllPassengers; };
    ::Il2CppObject* GetAllPassengers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GETALLPASSENGERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GETALLPASSENGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamID { static constexpr ::std::uintptr_t rva = 0xF75E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamID"; using Fn = Fn_get_TeamID; };
    ::System::UInt32 get_TeamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamID { static constexpr ::std::uintptr_t rva = 0xF75E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamID"; using Fn = Fn_set_TeamID; };
    ::System::Void set_TeamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_SET_TEAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_SET_TEAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeaderPassenger = ::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderPassenger { static constexpr ::std::uintptr_t rva = 0xF75E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderPassenger"; using Fn = Fn_get_LeaderPassenger; };
    ::RPG::Client::TrainParty::TrainPartyPassengerData* get_LeaderPassenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERPASSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERPASSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamName { static constexpr ::std::uintptr_t rva = 0xF75E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamName"; using Fn = Fn_get_TeamName; };
    ::RPG::Client::TextID get_TeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_TEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaderWorkingBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderWorkingBuffID { static constexpr ::std::uintptr_t rva = 0xF75E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderWorkingBuffID"; using Fn = Fn_get_LeaderWorkingBuffID; };
    ::System::UInt32 get_LeaderWorkingBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERWORKINGBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_LEADERWORKINGBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialMeetingSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialMeetingSkill { static constexpr ::std::uintptr_t rva = 0xF75E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialMeetingSkill"; using Fn = Fn_get_InitialMeetingSkill; };
    ::System::UInt32 get_InitialMeetingSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_INITIALMEETINGSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_INITIALMEETINGSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultSkillInfo = ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultSkillInfo { static constexpr ::std::uintptr_t rva = 0xF75E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSkillInfo"; using Fn = Fn_get_DefaultSkillInfo; };
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* get_DefaultSkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_DEFAULTSKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_DEFAULTSKILLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkingBuffRow = ::RPG::GameCore::TrainPartyWorkingBuffConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkingBuffRow { static constexpr ::std::uintptr_t rva = 0xF75E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkingBuffRow"; using Fn = Fn_get_WorkingBuffRow; };
    ::RPG::GameCore::TrainPartyWorkingBuffConfigRow* get_WorkingBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_WORKINGBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyWorkingBuffConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPASSENGERTEAMDATA_GET_WORKINGBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPassengerTeamData) == 0x28, "TrainPartyPassengerTeamData size mismatch");
static_assert(offsetof(TrainPartyPassengerTeamData, m_Row) == 0x10, "TrainPartyPassengerTeamData.m_Row offset mismatch");
static_assert(offsetof(TrainPartyPassengerTeamData, m_AllPassengers) == 0x18, "TrainPartyPassengerTeamData.m_AllPassengers offset mismatch");
static_assert(offsetof(TrainPartyPassengerTeamData, m_TeamID_k_u_BackingField) == 0x20, "TrainPartyPassengerTeamData.m_TeamID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty

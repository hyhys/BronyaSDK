#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_CTOR_OFFSET UNITYSDK_OFFSET(0xD72D1F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_GETEMPTYLIMITATION_OFFSET UNITYSDK_OFFSET(0xD72D200)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETBANSEALIDLIST_OFFSET UNITYSDK_OFFSET(0xD72D270)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETMUSTINTEAMSEALIDLIST_OFFSET UNITYSDK_OFFSET(0xD72D2C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALBANED_OFFSET UNITYSDK_OFFSET(0xD72D310)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALMUSTINTEAM_OFFSET UNITYSDK_OFFSET(0xD72D460)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISTEAMVALID_OFFSET UNITYSDK_OFFSET(0xD72D5B0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealTeamLimitation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BanSealIDList = 0x10u;
    static constexpr ::std::size_t kField_m_MustInTeamSealIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72D1F0u;
    static constexpr ::std::uintptr_t kRva_GetEmptyLimitation = 0xD72D200u;
    static constexpr ::std::uintptr_t kRva_SetBanSealIDList = 0xD72D270u;
    static constexpr ::std::uintptr_t kRva_SetMustInTeamSealIDList = 0xD72D2C0u;
    static constexpr ::std::uintptr_t kRva_IsSealBaned = 0xD72D310u;
    static constexpr ::std::uintptr_t kRva_IsSealMustInTeam = 0xD72D460u;
    static constexpr ::std::uintptr_t kRva_IsTeamValid = 0xD72D5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealTeamLimitation_TypeDefinitionIndex = 79550u;
#pragma pack(push, 1)
class MarbleSealTeamLimitation : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BanSealIDList; // 0x10
    ::Il2CppObject* m_MustInTeamSealIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmptyLimitation = ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(const ::MethodInfo*);
    struct Hook_GetEmptyLimitation { static constexpr ::std::uintptr_t rva = 0xD72D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyLimitation"; using Fn = Fn_GetEmptyLimitation; };
    static ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* GetEmptyLimitation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_GETEMPTYLIMITATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_GETEMPTYLIMITATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetBanSealIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBanSealIDList { static constexpr ::std::uintptr_t rva = 0xD72D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBanSealIDList"; using Fn = Fn_SetBanSealIDList; };
    ::System::Void SetBanSealIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETBANSEALIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETBANSEALIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMustInTeamSealIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetMustInTeamSealIDList { static constexpr ::std::uintptr_t rva = 0xD72D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMustInTeamSealIDList"; using Fn = Fn_SetMustInTeamSealIDList; };
    ::System::Void SetMustInTeamSealIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETMUSTINTEAMSEALIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_SETMUSTINTEAMSEALIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSealBaned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSealBaned { static constexpr ::std::uintptr_t rva = 0xD72D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSealBaned"; using Fn = Fn_IsSealBaned; };
    ::System::Boolean IsSealBaned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALBANED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALBANED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSealMustInTeam = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSealMustInTeam { static constexpr ::std::uintptr_t rva = 0xD72D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSealMustInTeam"; using Fn = Fn_IsSealMustInTeam; };
    ::System::Boolean IsSealMustInTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALMUSTINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISSEALMUSTINTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTeamValid = ::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*);
    struct Hook_IsTeamValid { static constexpr ::std::uintptr_t rva = 0xD72D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeamValid"; using Fn = Fn_IsTeamValid; };
    ::System::Boolean IsTeamValid(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISTEAMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTEAMLIMITATION_ISTEAMVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealTeamLimitation) == 0x20, "MarbleSealTeamLimitation size mismatch");
static_assert(offsetof(MarbleSealTeamLimitation, m_BanSealIDList) == 0x10, "MarbleSealTeamLimitation.m_BanSealIDList offset mismatch");
static_assert(offsetof(MarbleSealTeamLimitation, m_MustInTeamSealIDList) == 0x18, "MarbleSealTeamLimitation.m_MustInTeamSealIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble

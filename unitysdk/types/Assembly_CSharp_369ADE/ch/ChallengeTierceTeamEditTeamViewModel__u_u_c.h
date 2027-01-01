#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC0BAD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0BB10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARROLEIDS_B_21_0_OFFSET UNITYSDK_OFFSET(0xDC0BB20)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARS_B_22_0_OFFSET UNITYSDK_OFFSET(0xDC0BB90)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditTeamViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x76A50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76A58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x76A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC0BAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0BB10u;
    static constexpr ::std::uintptr_t kRva_m_IterateModifiedAvatarRoleIDs_b_u_21_0 = 0xDC0BB20u;
    static constexpr ::std::uintptr_t kRva_m_IterateModifiedAvatars_b_u_22_0 = 0xDC0BB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditTeamViewModel__u_u_c_TypeDefinitionIndex = 87082u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditTeamViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditTeamViewModel__u_u_c_TypeDefinitionIndex, 0x76A50u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditTeamViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditTeamViewModel__u_u_c_TypeDefinitionIndex, 0x76A58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditTeamViewModel__u_u_c_TypeDefinitionIndex, 0x76A60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC0BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateModifiedAvatarRoleIDs_b_u_21_0 = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_IterateModifiedAvatarRoleIDs_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xDC0BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateModifiedAvatarRoleIDs>b__21_0"; using Fn = Fn_m_IterateModifiedAvatarRoleIDs_b_u_21_0; };
    ::System::UInt32 m_IterateModifiedAvatarRoleIDs_b_u_21_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARROLEIDS_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARROLEIDS_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IterateModifiedAvatars_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_IterateModifiedAvatars_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDC0BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateModifiedAvatars>b__22_0"; using Fn = Fn_m_IterateModifiedAvatars_b_u_22_0; };
    ::System::Boolean m_IterateModifiedAvatars_b_u_22_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARS_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITTEAMVIEWMODEL_U_U_C_ITERATEMODIFIEDAVATARS_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditTeamViewModel__u_u_c) == 0x10, "ChallengeTierceTeamEditTeamViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

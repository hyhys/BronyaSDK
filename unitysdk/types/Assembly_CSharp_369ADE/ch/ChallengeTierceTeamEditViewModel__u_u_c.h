#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC0D5F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0D630)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_EXPORTPLAN_B_26_0_OFFSET UNITYSDK_OFFSET(0xDC0D640)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_TRYSTARTCHALLENGE_B_27_1_OFFSET UNITYSDK_OFFSET(0xDC0D730)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_SUBMITCHANGE_B_28_1_OFFSET UNITYSDK_OFFSET(0xDC0D7A0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x76A70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_1 = 0x76A78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_1 = 0x76A80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76A88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC0D5F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0D630u;
    static constexpr ::std::uintptr_t kRva_u_u_ExportPlan_b_u_26_0 = 0xDC0D640u;
    static constexpr ::std::uintptr_t kRva_m_TryStartChallenge_b_u_27_1 = 0xDC0D730u;
    static constexpr ::std::uintptr_t kRva_m_SubmitChange_b_u_28_1 = 0xDC0D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditViewModel__u_u_c_TypeDefinitionIndex = 87085u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditViewModel__u_u_c_TypeDefinitionIndex, 0x76A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditViewModel__u_u_c_TypeDefinitionIndex, 0x76A78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditViewModel__u_u_c_TypeDefinitionIndex, 0x76A80u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceTeamEditViewModel__u_u_c_TypeDefinitionIndex, 0x76A88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC0D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExportPlan_b_u_26_0 = ::JLCJBFLKOJD* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_u_u_ExportPlan_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xDC0D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExportPlan>b__26_0"; using Fn = Fn_u_u_ExportPlan_b_u_26_0; };
    ::JLCJBFLKOJD* u_u_ExportPlan_b_u_26_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_EXPORTPLAN_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLCJBFLKOJD* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_EXPORTPLAN_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryStartChallenge_b_u_27_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStartChallenge_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0xDC0D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryStartChallenge>b__27_1"; using Fn = Fn_m_TryStartChallenge_b_u_27_1; };
    ::Il2CppObject* m_TryStartChallenge_b_u_27_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_TRYSTARTCHALLENGE_B_27_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_TRYSTARTCHALLENGE_B_27_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubmitChange_b_u_28_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubmitChange_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0xDC0D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubmitChange>b__28_1"; using Fn = Fn_m_SubmitChange_b_u_28_1; };
    ::Il2CppObject* m_SubmitChange_b_u_28_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_SUBMITCHANGE_B_28_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_SUBMITCHANGE_B_28_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditViewModel__u_u_c) == 0x10, "ChallengeTierceTeamEditViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

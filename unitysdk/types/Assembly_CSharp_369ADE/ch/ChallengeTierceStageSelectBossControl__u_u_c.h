#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBF7320)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF7360)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_1_OFFSET UNITYSDK_OFFSET(0xDBF7370)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_ONBINDVIEWMODEL_B_58_15_OFFSET UNITYSDK_OFFSET(0xDBF74E0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectBossControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_15 = 0x768F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x768F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_1 = 0x76900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBF7320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF7360u;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_49_1 = 0xDBF7370u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_58_15 = 0xDBF74E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectBossControl__u_u_c_TypeDefinitionIndex = 87001u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectBossControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_15() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectBossControl__u_u_c_TypeDefinitionIndex, 0x768F0u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectBossControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectBossControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectBossControl__u_u_c_TypeDefinitionIndex, 0x768F8u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK** StaticGet_u_u_9_u_49_1() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectBossControl__u_u_c_TypeDefinitionIndex, 0x76900u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBF7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_49_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_49_1 { static constexpr ::std::uintptr_t rva = 0xDBF7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__49_1"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_49_1; };
    ::System::Action* _set_PrivateStageRecommendDamageTypes_b_u_49_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_49_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_58_15 = ::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_58_15 { static constexpr ::std::uintptr_t rva = 0xDBF74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__58_15"; using Fn = Fn_u_u_OnBindViewModel_b_u_58_15; };
    ::System::Int32 u_u_OnBindViewModel_b_u_58_15(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_ONBINDVIEWMODEL_B_58_15_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTBOSSCONTROL_U_U_C_ONBINDVIEWMODEL_B_58_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectBossControl__u_u_c) == 0x10, "ChallengeTierceStageSelectBossControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

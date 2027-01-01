#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBF9FD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFA010)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_1_OFFSET UNITYSDK_OFFSET(0xDBFA020)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_43_13_OFFSET UNITYSDK_OFFSET(0xDBFA190)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectMemoryControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_13 = 0x76960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x76968u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBF9FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFA010u;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_36_1 = 0xDBFA020u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_43_13 = 0xDBFA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectMemoryControl__u_u_c_TypeDefinitionIndex = 87005u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectMemoryControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_13() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectMemoryControl__u_u_c_TypeDefinitionIndex, 0x76960u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectMemoryControl__u_u_c_TypeDefinitionIndex, 0x76968u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectMemoryControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectMemoryControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectMemoryControl__u_u_c_TypeDefinitionIndex, 0x76970u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBF9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_36_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xDBFA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__36_1"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_36_1; };
    ::System::Action* _set_PrivateStageRecommendDamageTypes_b_u_36_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_36_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_43_13 = ::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_43_13 { static constexpr ::std::uintptr_t rva = 0xDBFA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__43_13"; using Fn = Fn_u_u_OnBindViewModel_b_u_43_13; };
    ::System::Int32 u_u_OnBindViewModel_b_u_43_13(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_43_13_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTMEMORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_43_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectMemoryControl__u_u_c) == 0x10, "ChallengeTierceStageSelectMemoryControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBFD930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFD970)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_1_OFFSET UNITYSDK_OFFSET(0xDBFD980)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_64_13_OFFSET UNITYSDK_OFFSET(0xDBFDAF0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectStoryControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_13 = 0x76990u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_1 = 0x76998u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x769A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBFD930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFD970u;
    static constexpr ::std::uintptr_t kRva__set_PrivateStageRecommendDamageTypes_b_u_55_1 = 0xDBFD980u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_64_13 = 0xDBFDAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectStoryControl__u_u_c_TypeDefinitionIndex = 87008u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectStoryControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_13() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectStoryControl__u_u_c_TypeDefinitionIndex, 0x76990u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK** StaticGet_u_u_9_u_55_1() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectStoryControl__u_u_c_TypeDefinitionIndex, 0x76998u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStoryControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectStoryControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectStoryControl__u_u_c_TypeDefinitionIndex, 0x769A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBFD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_PrivateStageRecommendDamageTypes_b_u_55_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__set_PrivateStageRecommendDamageTypes_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0xDBFD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_PrivateStageRecommendDamageTypes>b__55_1"; using Fn = Fn__set_PrivateStageRecommendDamageTypes_b_u_55_1; };
    ::System::Action* _set_PrivateStageRecommendDamageTypes_b_u_55_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_SET_PRIVATESTAGERECOMMENDDAMAGETYPES_B_55_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_64_13 = ::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_64_13 { static constexpr ::std::uintptr_t rva = 0xDBFDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__64_13"; using Fn = Fn_u_u_OnBindViewModel_b_u_64_13; };
    ::System::Int32 u_u_OnBindViewModel_b_u_64_13(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_64_13_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTSTORYCONTROL_U_U_C_ONBINDVIEWMODEL_B_64_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectStoryControl__u_u_c) == 0x10, "ChallengeTierceStageSelectStoryControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

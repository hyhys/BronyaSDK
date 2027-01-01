#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBFE960)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBFE9A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_ONBINDVIEWMODEL_B_12_5_OFFSET UNITYSDK_OFFSET(0xDBFE9B0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageSelectTabControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x769D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_5 = 0x769D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBFE960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBFE9A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_12_5 = 0xDBFE9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageSelectTabControl__u_u_c_TypeDefinitionIndex = 87010u;
#pragma pack(push, 1)
class ChallengeTierceStageSelectTabControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectTabControl__u_u_c_TypeDefinitionIndex, 0x769D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageSelectTabControl__u_u_c_TypeDefinitionIndex, 0x769D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBFE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBFE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_12_5 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_12_5 { static constexpr ::std::uintptr_t rva = 0xDBFE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__12_5"; using Fn = Fn_u_u_OnBindViewModel_b_u_12_5; };
    ::System::String* u_u_OnBindViewModel_b_u_12_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_ONBINDVIEWMODEL_B_12_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABCONTROL_U_U_C_ONBINDVIEWMODEL_B_12_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageSelectTabControl__u_u_c) == 0x10, "ChallengeTierceStageSelectTabControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

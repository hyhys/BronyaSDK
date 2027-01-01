#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC06870)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC068B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET UNITYSDK_OFFSET(0xDC068C0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x76A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76A18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC06870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC068B0u;
    static constexpr ::std::uintptr_t kRva__get_VoracityInvasionLevel_b_u_22_0 = 0xDC068C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageViewModel__u_u_c_TypeDefinitionIndex = 87033u;
#pragma pack(push, 1)
class ChallengeTierceStageViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageViewModel__u_u_c_TypeDefinitionIndex, 0x76A10u));
    }
    [[nodiscard]] static ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeTierceStageViewModel__u_u_c_TypeDefinitionIndex, 0x76A18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC06870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC068B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_VoracityInvasionLevel_b_u_22_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_VoracityInvasionLevel_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xDC068C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_VoracityInvasionLevel>b__22_0"; using Fn = Fn__get_VoracityInvasionLevel_b_u_22_0; };
    ::System::UInt32 _get_VoracityInvasionLevel_b_u_22_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEVIEWMODEL_U_U_C_GET_VORACITYINVASIONLEVEL_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageViewModel__u_u_c) == 0x10, "ChallengeTierceStageViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

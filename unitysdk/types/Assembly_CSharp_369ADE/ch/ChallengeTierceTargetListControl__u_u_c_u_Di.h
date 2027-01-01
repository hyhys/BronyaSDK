#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC087C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xDC087D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_2_OFFSET UNITYSDK_OFFSET(0xDC08810)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_prefabIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC087C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xDC087D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_2 = 0xDC08810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 86989u;
#pragma pack(push, 1)
class ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl* u_u_4_u_this; // 0x10
    ::RPG::Client::Challenge::ChallengeTargetViewModel* target; // 0x18
    ::System::Int32 prefabIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC087C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDC087D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::UnityEngine::GameObject* u_u_Refresh_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_2 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDC08810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__2"; using Fn = Fn_u_u_Refresh_b_u_2; };
    ::System::Action* u_u_Refresh_b_u_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_U_U_C_U_DISPLAYCLASS9_0_REFRESH_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0) == 0x28, "ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0, target) == 0x18, "ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0.target offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0, prefabIndex) == 0x20, "ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0.prefabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

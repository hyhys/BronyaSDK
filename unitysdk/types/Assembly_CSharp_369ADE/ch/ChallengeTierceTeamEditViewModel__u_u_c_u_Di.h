#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC0D460)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_TRYSTARTCHALLENGE_B_0_OFFSET UNITYSDK_OFFSET(0xDC0D810)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87086u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_plan = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC0D460u;
    static constexpr ::std::uintptr_t kRva_m_TryStartChallenge_b_u_0 = 0xDC0D810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 87086u;
#pragma pack(push, 1)
class ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceTeamEditViewModel* u_u_4_u_this; // 0x10
    ::FOMDMAGLLNI* plan; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC0D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartChallenge_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryStartChallenge_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC0D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryStartChallenge>b__0"; using Fn = Fn_m_TryStartChallenge_b_u_0; };
    ::Il2CppObject* m_TryStartChallenge_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_TRYSTARTCHALLENGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETEAMEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS27_0_TRYSTARTCHALLENGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0) == 0x20, "ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0, plan) == 0x18, "ChallengeTierceTeamEditViewModel__u_u_c_u_DisplayClass27_0.plan offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

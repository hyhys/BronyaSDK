#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1752F770)
#define GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_ONBATTLEABILITYCURRENTSHIELDCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0x1752FE60)

namespace offsets {
struct GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75291u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_evt = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752F770u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleAbilityCurrentShieldChange_b_u_0 = 0x1752FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 75291u;
#pragma pack(push, 1)
class GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::AbilityCurrentShieldChange* evt; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleAbilityCurrentShieldChange_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleAbilityCurrentShieldChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1752FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleAbilityCurrentShieldChange>b__0"; using Fn = Fn_u_u_OnBattleAbilityCurrentShieldChange_b_u_0; };
    ::System::Boolean u_u_OnBattleAbilityCurrentShieldChange_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_ONBATTLEABILITYCURRENTSHIELDCHANGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDGKLIGBEJ_U_U_C_U_DISPLAYCLASS17_0_ONBATTLEABILITYCURRENTSHIELDCHANGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0) == 0x18, "GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0, evt) == 0x10, "GKDGKLIGBEJ__u_u_c_u_DisplayClass17_0.evt offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170AB930)
#define AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_SWITCHTO_B_0_OFFSET UNITYSDK_OFFSET(0x170ABDF0)

namespace offsets {
struct AMPNMIBFGAM__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83113u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_lastStateController = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AB930u;
    static constexpr ::std::uintptr_t kRva_m_SwitchTo_b_u_0 = 0x170ABDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPNMIBFGAM__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 83113u;
#pragma pack(push, 1)
class AMPNMIBFGAM__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::AMPNMIBFGAM* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::ChimeraPreparationStateControllerBase* lastStateController; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchTo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_m_SwitchTo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170ABDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchTo>b__0"; using Fn = Fn_m_SwitchTo_b_u_0; };
    ::System::Boolean m_SwitchTo_b_u_0(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_SWITCHTO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPNMIBFGAM_U_U_C_U_DISPLAYCLASS9_0_SWITCHTO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPNMIBFGAM__u_u_c_u_DisplayClass9_0) == 0x20, "AMPNMIBFGAM__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(AMPNMIBFGAM__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "AMPNMIBFGAM__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AMPNMIBFGAM__u_u_c_u_DisplayClass9_0, lastStateController) == 0x18, "AMPNMIBFGAM__u_u_c_u_DisplayClass9_0.lastStateController offset mismatch");
UNITYSDK_DIAG_POP

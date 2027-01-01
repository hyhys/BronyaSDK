#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170CB720)
#define FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_TRYBUILDPLAN_B_0_OFFSET UNITYSDK_OFFSET(0x170CBA20)

namespace offsets {
struct FBEOIDJHJMG__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81646u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_selection = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CB720u;
    static constexpr ::std::uintptr_t kRva_m_TryBuildPlan_b_u_0 = 0x170CBA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBEOIDJHJMG__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 81646u;
#pragma pack(push, 1)
class FBEOIDJHJMG__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::FBEOIDJHJMG* u_u_4_u_this; // 0x10
    ::EAGPPDDBBIM* selection; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBuildPlan_b_u_0 = ::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBuildPlan_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170CBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryBuildPlan>b__0"; using Fn = Fn_m_TryBuildPlan_b_u_0; };
    ::LPHINGPIEAJ* m_TryBuildPlan_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_TRYBUILDPLAN_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_U_U_C_U_DISPLAYCLASS16_0_TRYBUILDPLAN_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBEOIDJHJMG__u_u_c_u_DisplayClass16_0) == 0x20, "FBEOIDJHJMG__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(FBEOIDJHJMG__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "FBEOIDJHJMG__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FBEOIDJHJMG__u_u_c_u_DisplayClass16_0, selection) == 0x18, "FBEOIDJHJMG__u_u_c_u_DisplayClass16_0.selection offset mismatch");
UNITYSDK_DIAG_POP

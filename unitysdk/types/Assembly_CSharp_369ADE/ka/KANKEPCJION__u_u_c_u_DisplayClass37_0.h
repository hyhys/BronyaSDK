#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC247E30)
#define KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_REFRESHWEAKNESSACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0xC24A520)

namespace offsets {
struct KANKEPCJION__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battleSkillAttackTypePanel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC247E30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshWeaknessActive_b_u_0 = 0xC24A520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANKEPCJION__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 75131u;
#pragma pack(push, 1)
class KANKEPCJION__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::FOFEHEIJHFB* battleSkillAttackTypePanel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC247E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshWeaknessActive_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshWeaknessActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC24A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshWeaknessActive>b__0"; using Fn = Fn_m_RefreshWeaknessActive_b_u_0; };
    ::System::Void m_RefreshWeaknessActive_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_REFRESHWEAKNESSACTIVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANKEPCJION_U_U_C_U_DISPLAYCLASS37_0_REFRESHWEAKNESSACTIVE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANKEPCJION__u_u_c_u_DisplayClass37_0) == 0x18, "KANKEPCJION__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(KANKEPCJION__u_u_c_u_DisplayClass37_0, battleSkillAttackTypePanel) == 0x10, "KANKEPCJION__u_u_c_u_DisplayClass37_0.battleSkillAttackTypePanel offset mismatch");
UNITYSDK_DIAG_POP

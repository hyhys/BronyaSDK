#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8EB00)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_COMBOLOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DC905F0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AutoTestLoginManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8EB00u;
    static constexpr ::std::uintptr_t kRva_m_ComboLogin_b_u_0 = 0x1DC905F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoTestLoginManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 9397u;
#pragma pack(push, 1)
class AutoTestLoginManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::AutoTestLoginManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComboLogin_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ComboLogin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ComboLogin>b__0"; using Fn = Fn_m_ComboLogin_b_u_0; };
    ::System::Void m_ComboLogin_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_COMBOLOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_COMBOLOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoTestLoginManager__u_u_c_u_DisplayClass8_0) == 0x20, "AutoTestLoginManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(AutoTestLoginManager__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "AutoTestLoginManager__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AutoTestLoginManager__u_u_c_u_DisplayClass8_0, callback) == 0x18, "AutoTestLoginManager__u_u_c_u_DisplayClass8_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

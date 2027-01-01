#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8E340)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_REQUESTCOMBOLOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DC90520)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AutoTestLoginManager__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8E340u;
    static constexpr ::std::uintptr_t kRva_m_RequestComboLogin_b_u_0 = 0x1DC90520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoTestLoginManager__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 9396u;
#pragma pack(push, 1)
class AutoTestLoginManager__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestComboLogin_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestComboLogin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC90520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestComboLogin>b__0"; using Fn = Fn_m_RequestComboLogin_b_u_0; };
    ::System::Void m_RequestComboLogin_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_REQUESTCOMBOLOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_U_U_C_U_DISPLAYCLASS6_0_REQUESTCOMBOLOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoTestLoginManager__u_u_c_u_DisplayClass6_0) == 0x18, "AutoTestLoginManager__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(AutoTestLoginManager__u_u_c_u_DisplayClass6_0, callback) == 0x10, "AutoTestLoginManager__u_u_c_u_DisplayClass6_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

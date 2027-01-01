#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC740E0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_ONCONSOLELOGINCALLBACK_G_SUCCESSCALLBACK_0_OFFSET UNITYSDK_OFFSET(0x1DC75590)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManagerPS__u_u_c_u_DisplayClass4_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_userModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC740E0u;
    static constexpr ::std::uintptr_t kRva_m_OnConsoleLoginCallback_g_u_successCallback_0 = 0x1DC75590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS__u_u_c_u_DisplayClass4_1_TypeDefinitionIndex = 9213u;
#pragma pack(push, 1)
class LoginManagerPS__u_u_c_u_DisplayClass4_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c_u_DisplayClass4_0* CS_u_8_u_locals1; // 0x10
    ::MiHoYo::SDK::AccountModel* userModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC740E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConsoleLoginCallback_g_u_successCallback_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConsoleLoginCallback_g_u_successCallback_0 { static constexpr ::std::uintptr_t rva = 0x1DC75590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnConsoleLoginCallback>g__successCallback|0"; using Fn = Fn_m_OnConsoleLoginCallback_g_u_successCallback_0; };
    ::System::Void m_OnConsoleLoginCallback_g_u_successCallback_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_ONCONSOLELOGINCALLBACK_G_SUCCESSCALLBACK_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_1_ONCONSOLELOGINCALLBACK_G_SUCCESSCALLBACK_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS__u_u_c_u_DisplayClass4_1) == 0x20, "LoginManagerPS__u_u_c_u_DisplayClass4_1 size mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass4_1, CS_u_8_u_locals1) == 0x10, "LoginManagerPS__u_u_c_u_DisplayClass4_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass4_1, userModel) == 0x18, "LoginManagerPS__u_u_c_u_DisplayClass4_1.userModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS

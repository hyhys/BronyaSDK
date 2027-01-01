#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC740D0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_ONCONSOLELOGINCALLBACK_G_FAILEDCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x1DC75400)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManagerPS__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9212u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_response = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC740D0u;
    static constexpr ::std::uintptr_t kRva_m_OnConsoleLoginCallback_g_u_failedCallback_1 = 0x1DC75400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 9212u;
#pragma pack(push, 1)
class LoginManagerPS__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NetworkResponseModel* response; // 0x10
    ::MiHoYo::SDK::Console::OS::LoginManagerPS* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC740D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConsoleLoginCallback_g_u_failedCallback_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnConsoleLoginCallback_g_u_failedCallback_1 { static constexpr ::std::uintptr_t rva = 0x1DC75400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnConsoleLoginCallback>g__failedCallback|1"; using Fn = Fn_m_OnConsoleLoginCallback_g_u_failedCallback_1; };
    ::System::Void m_OnConsoleLoginCallback_g_u_failedCallback_1(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_ONCONSOLELOGINCALLBACK_G_FAILEDCALLBACK_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS4_0_ONCONSOLELOGINCALLBACK_G_FAILEDCALLBACK_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS__u_u_c_u_DisplayClass4_0) == 0x20, "LoginManagerPS__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass4_0, response) == 0x10, "LoginManagerPS__u_u_c_u_DisplayClass4_0.response offset mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "LoginManagerPS__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS

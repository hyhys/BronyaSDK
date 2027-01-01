#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC6DE50)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_OPENWEB_0_OFFSET UNITYSDK_OFFSET(0x1DC6DE60)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_ACTIONRESPONSE_1_OFFSET UNITYSDK_OFFSET(0x1DC6EEE0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9207u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC6DE50u;
    static constexpr ::std::uintptr_t kRva_m_OpenUserCenter_g_u_openWeb_0 = 0x1DC6DE60u;
    static constexpr ::std::uintptr_t kRva_m_OpenUserCenter_g_u_actionResponse_1 = 0x1DC6EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 9207u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::String* url; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC6DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenUserCenter_g_u_openWeb_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenUserCenter_g_u_openWeb_0 { static constexpr ::std::uintptr_t rva = 0x1DC6DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUserCenter>g__openWeb|0"; using Fn = Fn_m_OpenUserCenter_g_u_openWeb_0; };
    ::System::Void m_OpenUserCenter_g_u_openWeb_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_OPENWEB_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_OPENWEB_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenUserCenter_g_u_actionResponse_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_OpenUserCenter_g_u_actionResponse_1 { static constexpr ::std::uintptr_t rva = 0x1DC6EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUserCenter>g__actionResponse|1"; using Fn = Fn_m_OpenUserCenter_g_u_actionResponse_1; };
    ::System::Void m_OpenUserCenter_g_u_actionResponse_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_ACTIONRESPONSE_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS20_0_OPENUSERCENTER_G_ACTIONRESPONSE_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass20_0) == 0x18, "LoginManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass20_0, url) == 0x10, "LoginManager__u_u_c_u_DisplayClass20_0.url offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS

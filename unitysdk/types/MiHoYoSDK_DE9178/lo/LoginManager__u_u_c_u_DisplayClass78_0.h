#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD16AC0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_B_0_OFFSET UNITYSDK_OFFSET(0x1DD29320)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_G_SUCCESSCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x1DD2BCB0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass78_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9575u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_traceId = 0x18u;
    static constexpr ::std::size_t kField_loginType = 0x20u;
    static constexpr ::std::size_t kField_reportBody = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_authTicket = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD16AC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestLoginByAuthTicket_b_u_0 = 0x1DD29320u;
    static constexpr ::std::uintptr_t kRva_m_RequestLoginByAuthTicket_g_u_successCallback_1 = 0x1DD2BCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass78_0_TypeDefinitionIndex = 9575u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass78_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* traceId; // 0x18
    ::System::String* loginType; // 0x20
    ::MiHoYo::SDK::JSONObject* reportBody; // 0x28
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x30
    ::System::String* authTicket; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD16AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestLoginByAuthTicket_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_RequestLoginByAuthTicket_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD29320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestLoginByAuthTicket>b__0"; using Fn = Fn_m_RequestLoginByAuthTicket_b_u_0; };
    ::System::Void m_RequestLoginByAuthTicket_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestLoginByAuthTicket_g_u_successCallback_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestLoginByAuthTicket_g_u_successCallback_1 { static constexpr ::std::uintptr_t rva = 0x1DD2BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestLoginByAuthTicket>g__successCallback|1"; using Fn = Fn_m_RequestLoginByAuthTicket_g_u_successCallback_1; };
    ::System::Void m_RequestLoginByAuthTicket_g_u_successCallback_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_G_SUCCESSCALLBACK_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS78_0_REQUESTLOGINBYAUTHTICKET_G_SUCCESSCALLBACK_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass78_0) == 0x40, "LoginManager__u_u_c_u_DisplayClass78_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, callback) == 0x10, "LoginManager__u_u_c_u_DisplayClass78_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, traceId) == 0x18, "LoginManager__u_u_c_u_DisplayClass78_0.traceId offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, loginType) == 0x20, "LoginManager__u_u_c_u_DisplayClass78_0.loginType offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, reportBody) == 0x28, "LoginManager__u_u_c_u_DisplayClass78_0.reportBody offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, u_u_4_u_this) == 0x30, "LoginManager__u_u_c_u_DisplayClass78_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass78_0, authTicket) == 0x38, "LoginManager__u_u_c_u_DisplayClass78_0.authTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

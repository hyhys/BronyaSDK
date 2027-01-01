#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_LOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF08E30)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF08E40)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DF07C60)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DF07D90)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DF07E90)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1DF07F90)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DF081C0)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET UNITYSDK_OFFSET(0x1DF08540)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DF08720)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_CHECKANDSHOWCHANNELPRECOMBOLOGINPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF088B0)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_ONLOGIN_OFFSET UNITYSDK_OFFSET(0x1DF08AB0)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_CREATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF08DC0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct LoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8796u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loginCallback = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x60D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF08E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF08E40u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DF07C60u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DF07D90u;
    static constexpr ::std::uintptr_t kRva_LogoutWithoutConfirm = 0x1DF07E90u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0x1DF07F90u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByAuthTicket = 0x1DF081C0u;
    static constexpr ::std::uintptr_t kRva_ShowLoginStateInvalid = 0x1DF08540u;
    static constexpr ::std::uintptr_t kRva_RefreshAccountInfo = 0x1DF08720u;
    static constexpr ::std::uintptr_t kRva_CheckAndShowChannelPreComboLoginProtocol = 0x1DF088B0u;
    static constexpr ::std::uintptr_t kRva_OnLogin = 0x1DF08AB0u;
    static constexpr ::std::uintptr_t kRva_CreateCallback = 0x1DF08DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager_TypeDefinitionIndex = 8796u;
#pragma pack(push, 1)
class LoginManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::PC::OS::LoginManager__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::PC::OS::LoginManager__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::PC::OS::LoginManager__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::PC::OS::LoginManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::PC::OS::LoginManager__u_u_c_u_DisplayClass10_0;
    ::Il2CppObject* loginCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::LoginManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::LoginManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager_TypeDefinitionIndex, 0x60D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF08E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF08E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DF07C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DF07D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogoutWithoutConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogoutWithoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DF07E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogoutWithoutConfirm"; using Fn = Fn_LogoutWithoutConfirm; };
    ::System::Void LogoutWithoutConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_LOGOUTWITHOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0x1DF07F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    ::System::Void SwitchRole(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_SWITCHROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByAuthTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DF081C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByAuthTicket"; using Fn = Fn_RequestLoginByAuthTicket; };
    ::System::Void RequestLoginByAuthTicket(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_REQUESTLOGINBYAUTHTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowLoginStateInvalid = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ReportType, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowLoginStateInvalid { static constexpr ::std::uintptr_t rva = 0x1DF08540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginStateInvalid"; using Fn = Fn_ShowLoginStateInvalid; };
    ::System::Void ShowLoginStateInvalid(::System::String* a1, ::MiHoYo::SDK::ReportType a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ReportType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_SHOWLOGINSTATEINVALID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshAccountInfo = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RefreshAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DF08720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAccountInfo"; using Fn = Fn_RefreshAccountInfo; };
    ::System::Void RefreshAccountInfo(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_REFRESHACCOUNTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAndShowChannelPreComboLoginProtocol = ::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CheckAndShowChannelPreComboLoginProtocol { static constexpr ::std::uintptr_t rva = 0x1DF088B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndShowChannelPreComboLoginProtocol"; using Fn = Fn_CheckAndShowChannelPreComboLoginProtocol; };
    ::System::Boolean CheckAndShowChannelPreComboLoginProtocol(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_CHECKANDSHOWCHANNELPRECOMBOLOGINPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_CHECKANDSHOWCHANNELPRECOMBOLOGINPROTOCOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLogin = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnLogin { static constexpr ::std::uintptr_t rva = 0x1DF08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogin"; using Fn = Fn_OnLogin; };
    ::System::Void OnLogin(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_ONLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_ONLOGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCallback = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_CreateCallback { static constexpr ::std::uintptr_t rva = 0x1DF08DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCallback"; using Fn = Fn_CreateCallback; };
    ::Il2CppObject* CreateCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_CREATECALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_CREATECALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager) == 0x18, "LoginManager size mismatch");
static_assert(offsetof(LoginManager, loginCallback) == 0x10, "LoginManager.loginCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS

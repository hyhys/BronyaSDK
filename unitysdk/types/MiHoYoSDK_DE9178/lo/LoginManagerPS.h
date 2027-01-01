#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginManager_36D4BE6C.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC423A0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC71DE0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETPROTOCOLCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DC71FE0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ONCONSOLELOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC71FF0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CHECKANDSHOWPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DC74620)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETUSERUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1DC74AC0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_OPENURL_OFFSET UNITYSDK_OFFSET(0x1DC74AF0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ISBINDINGACCOUNTSWITCHON_OFFSET UNITYSDK_OFFSET(0x1DC74B80)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DC74BE0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManagerPS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9209u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC423A0u;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DC71DE0u;
    static constexpr int kSlot_GenerateAccessToken = 13;
    static constexpr ::std::uintptr_t kRva_GetProtocolChannel = 0x1DC71FE0u;
    static constexpr int kSlot_GetProtocolChannel = 16;
    static constexpr ::std::uintptr_t kRva_OnConsoleLoginCallback = 0x1DC71FF0u;
    static constexpr int kSlot_OnConsoleLoginCallback = 14;
    static constexpr ::std::uintptr_t kRva_CheckAndShowProtocol = 0x1DC74620u;
    static constexpr ::std::uintptr_t kRva_GetUserUniqueId = 0x1DC74AC0u;
    static constexpr int kSlot_GetUserUniqueId = 17;
    static constexpr ::std::uintptr_t kRva_OpenURL = 0x1DC74AF0u;
    static constexpr int kSlot_OpenURL = 15;
    static constexpr ::std::uintptr_t kRva_IsBindingAccountSwitchOn = 0x1DC74B80u;
    static constexpr int kSlot_IsBindingAccountSwitchOn = 18;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DC74BE0u;
    static constexpr int kSlot_LogReport = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS_TypeDefinitionIndex = 9209u;
#pragma pack(push, 1)
class LoginManagerPS : public ::MiHoYo::SDK::Console::OS::LoginManager {
public:
    using u_u_c = ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass4_1 = ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c_u_DisplayClass4_1;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::Console::OS::LoginManagerPS__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC423A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DC71DE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetProtocolChannel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProtocolChannel { static constexpr ::std::uintptr_t rva = 0x1DC71FE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetProtocolChannel"; using Fn = Fn_GetProtocolChannel; };
    ::System::Int32 GetProtocolChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETPROTOCOLCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETPROTOCOLCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetProtocolChannel() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnConsoleLoginCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnConsoleLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DC71FF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnConsoleLoginCallback"; using Fn = Fn_OnConsoleLoginCallback; };
    ::System::Void OnConsoleLoginCallback(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ONCONSOLELOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ONCONSOLELOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnConsoleLoginCallback(::MiHoYo::SDK::NetworkResponseModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CheckAndShowProtocol = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckAndShowProtocol { static constexpr ::std::uintptr_t rva = 0x1DC74620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndShowProtocol"; using Fn = Fn_CheckAndShowProtocol; };
    ::System::Void CheckAndShowProtocol(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CHECKANDSHOWPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_CHECKANDSHOWPROTOCOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUserUniqueId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserUniqueId { static constexpr ::std::uintptr_t rva = 0x1DC74AC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetUserUniqueId"; using Fn = Fn_GetUserUniqueId; };
    ::System::String* GetUserUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETUSERUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_GETUSERUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserUniqueId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OpenURL = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OpenURL { static constexpr ::std::uintptr_t rva = 0x1DC74AF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OpenURL"; using Fn = Fn_OpenURL; };
    ::System::Void OpenURL(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_OPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_OPENURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenURL(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IsBindingAccountSwitchOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBindingAccountSwitchOn { static constexpr ::std::uintptr_t rva = 0x1DC74B80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsBindingAccountSwitchOn"; using Fn = Fn_IsBindingAccountSwitchOn; };
    ::System::Boolean IsBindingAccountSwitchOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ISBINDINGACCOUNTSWITCHON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_ISBINDINGACCOUNTSWITCHON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBindingAccountSwitchOn() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DC74BE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogReport(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS) == 0x48, "LoginManagerPS size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS

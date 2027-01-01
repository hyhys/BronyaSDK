#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginManagerHandheld.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC3570)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETPROTOCOLCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEC3FF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ONHANDHELDLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEC7980)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DEC5CB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETUSERUNIQUEID_OFFSET UNITYSDK_OFFSET(0x1DEC7200)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_OPENURL_OFFSET UNITYSDK_OFFSET(0x1DEC4000)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ISBINDINGACCOUNTSWITCHON_OFFSET UNITYSDK_OFFSET(0x1DEC55A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DEC9B90)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerCXHandheld_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8866u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachedFriendList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC3570u;
    static constexpr ::std::uintptr_t kRva_GetProtocolChannel = 0x1DEC3FF0u;
    static constexpr int kSlot_GetProtocolChannel = 16;
    static constexpr ::std::uintptr_t kRva_OnHandheldLoginCallback = 0x1DEC7980u;
    static constexpr int kSlot_OnHandheldLoginCallback = 14;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DEC5CB0u;
    static constexpr int kSlot_GenerateAccessToken = 13;
    static constexpr ::std::uintptr_t kRva_GetUserUniqueId = 0x1DEC7200u;
    static constexpr int kSlot_GetUserUniqueId = 17;
    static constexpr ::std::uintptr_t kRva_OpenURL = 0x1DEC4000u;
    static constexpr int kSlot_OpenURL = 15;
    static constexpr ::std::uintptr_t kRva_IsBindingAccountSwitchOn = 0x1DEC55A0u;
    static constexpr int kSlot_IsBindingAccountSwitchOn = 18;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DEC9B90u;
    static constexpr int kSlot_LogReport = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerCXHandheld_TypeDefinitionIndex = 8866u;
#pragma pack(push, 1)
class LoginManagerCXHandheld : public ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld {
public:
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerCXHandheld__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass5_1 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1;
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerCXHandheld__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerCXHandheld__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::System::String*>* cachedFriendList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProtocolChannel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProtocolChannel { static constexpr ::std::uintptr_t rva = 0x1DEC3FF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetProtocolChannel"; using Fn = Fn_GetProtocolChannel; };
    ::System::Int32 GetProtocolChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETPROTOCOLCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETPROTOCOLCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetProtocolChannel() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnHandheldLoginCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnHandheldLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DEC7980u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnHandheldLoginCallback"; using Fn = Fn_OnHandheldLoginCallback; };
    ::System::Void OnHandheldLoginCallback(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ONHANDHELDLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ONHANDHELDLOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHandheldLoginCallback(::MiHoYo::SDK::NetworkResponseModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DEC5CB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetUserUniqueId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserUniqueId { static constexpr ::std::uintptr_t rva = 0x1DEC7200u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetUserUniqueId"; using Fn = Fn_GetUserUniqueId; };
    ::System::String* GetUserUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETUSERUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_GETUSERUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserUniqueId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OpenURL = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OpenURL { static constexpr ::std::uintptr_t rva = 0x1DEC4000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OpenURL"; using Fn = Fn_OpenURL; };
    ::System::Void OpenURL(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_OPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_OPENURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenURL(::System::String* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IsBindingAccountSwitchOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBindingAccountSwitchOn { static constexpr ::std::uintptr_t rva = 0x1DEC55A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsBindingAccountSwitchOn"; using Fn = Fn_IsBindingAccountSwitchOn; };
    ::System::Boolean IsBindingAccountSwitchOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ISBINDINGACCOUNTSWITCHON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_ISBINDINGACCOUNTSWITCHON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBindingAccountSwitchOn() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DEC9B90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogReport(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerCXHandheld) == 0x50, "LoginManagerCXHandheld size mismatch");
static_assert(offsetof(LoginManagerCXHandheld, cachedFriendList) == 0x48, "LoginManagerCXHandheld.cachedFriendList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld

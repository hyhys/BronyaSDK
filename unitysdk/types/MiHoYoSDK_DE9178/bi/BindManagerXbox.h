#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManager.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB4FE0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDBDE30)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_ISBINDINGACCOUNTSWITCHON_OFFSET UNITYSDK_OFFSET(0x1DDBDE40)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_SAVEPREBINDINGPROTOCOLAGREERECORD_OFFSET UNITYSDK_OFFSET(0x1DDBDEA0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DDBDFA0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DDBE100)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DDBE4B0)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct BindManagerXbox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8427u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isProtocolAccepted = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB4FE0u;
    static constexpr ::std::uintptr_t kRva_CheckShowPreBindingProtocolDialog = 0x1DDBDE30u;
    static constexpr int kSlot_CheckShowPreBindingProtocolDialog = 7;
    static constexpr ::std::uintptr_t kRva_IsBindingAccountSwitchOn = 0x1DDBDE40u;
    static constexpr int kSlot_IsBindingAccountSwitchOn = 4;
    static constexpr ::std::uintptr_t kRva_SavePreBindingProtocolAgreeRecord = 0x1DDBDEA0u;
    static constexpr int kSlot_SavePreBindingProtocolAgreeRecord = 9;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DDBDFA0u;
    static constexpr int kSlot_GenerateAccessToken = 5;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DDBE100u;
    static constexpr int kSlot_GetBindingWebURL = 6;
    static constexpr ::std::uintptr_t kRva_GetReportType = 0x1DDBE4B0u;
    static constexpr int kSlot_GetReportType = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerXbox_TypeDefinitionIndex = 8427u;
#pragma pack(push, 1)
class BindManagerXbox : public ::MiHoYo::SDK::Windows::OS::Channel::BindManager {
public:
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::Windows::OS::Channel::BindManagerXbox__u_u_c_u_DisplayClass5_0;
    ::System::Boolean isProtocolAccepted; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckShowPreBindingProtocolDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckShowPreBindingProtocolDialog { static constexpr ::std::uintptr_t rva = 0x1DDBDE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckShowPreBindingProtocolDialog"; using Fn = Fn_CheckShowPreBindingProtocolDialog; };
    ::System::Boolean CheckShowPreBindingProtocolDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckShowPreBindingProtocolDialog() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsBindingAccountSwitchOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBindingAccountSwitchOn { static constexpr ::std::uintptr_t rva = 0x1DDBDE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsBindingAccountSwitchOn"; using Fn = Fn_IsBindingAccountSwitchOn; };
    ::System::Boolean IsBindingAccountSwitchOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_ISBINDINGACCOUNTSWITCHON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_ISBINDINGACCOUNTSWITCHON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBindingAccountSwitchOn() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SavePreBindingProtocolAgreeRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePreBindingProtocolAgreeRecord { static constexpr ::std::uintptr_t rva = 0x1DDBDEA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SavePreBindingProtocolAgreeRecord"; using Fn = Fn_SavePreBindingProtocolAgreeRecord; };
    ::System::Void SavePreBindingProtocolAgreeRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_SAVEPREBINDINGPROTOCOLAGREERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_SAVEPREBINDINGPROTOCOLAGREERECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SavePreBindingProtocolAgreeRecord() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DDBDFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DDBE100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBindingWebURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportType { static constexpr ::std::uintptr_t rva = 0x1DDBE4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetReportType"; using Fn = Fn_GetReportType; };
    ::MiHoYo::SDK::ReportType GetReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERXBOX_GETREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::ReportType CallVirtual_GetReportType() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::ReportType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerXbox) == 0xA0, "BindManagerXbox size mismatch");
static_assert(offsetof(BindManagerXbox, isProtocolAccepted) == 0x98, "BindManagerXbox.isProtocolAccepted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel

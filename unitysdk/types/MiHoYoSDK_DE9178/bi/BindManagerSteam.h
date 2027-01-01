#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManager.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB4F90)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDBDA60)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DDBDA70)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DDBDE20)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct BindManagerSteam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8426u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB4F90u;
    static constexpr ::std::uintptr_t kRva_CheckShowPreBindingProtocolDialog = 0x1DDBDA60u;
    static constexpr int kSlot_CheckShowPreBindingProtocolDialog = 7;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DDBDA70u;
    static constexpr int kSlot_GetBindingWebURL = 6;
    static constexpr ::std::uintptr_t kRva_GetReportType = 0x1DDBDE20u;
    static constexpr int kSlot_GetReportType = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerSteam_TypeDefinitionIndex = 8426u;
#pragma pack(push, 1)
class BindManagerSteam : public ::MiHoYo::SDK::Windows::OS::Channel::BindManager {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckShowPreBindingProtocolDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckShowPreBindingProtocolDialog { static constexpr ::std::uintptr_t rva = 0x1DDBDA60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckShowPreBindingProtocolDialog"; using Fn = Fn_CheckShowPreBindingProtocolDialog; };
    ::System::Boolean CheckShowPreBindingProtocolDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_CHECKSHOWPREBINDINGPROTOCOLDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckShowPreBindingProtocolDialog() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DDBDA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBindingWebURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportType { static constexpr ::std::uintptr_t rva = 0x1DDBDE20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetReportType"; using Fn = Fn_GetReportType; };
    ::MiHoYo::SDK::ReportType GetReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_BINDMANAGERSTEAM_GETREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::ReportType CallVirtual_GetReportType() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::ReportType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerSteam) == 0x98, "BindManagerSteam size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel

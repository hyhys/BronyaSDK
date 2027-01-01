#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC0B040)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC094D0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DC09850)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DC09860)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DC09870)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC09B60)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC0A030)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC09880)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC0A1B0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC0A440)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET UNITYSDK_OFFSET(0x1DC0A4F0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET UNITYSDK_OFFSET(0x1DC0A980)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CANCELBINDING_OFFSET UNITYSDK_OFFSET(0x1DC0AE10)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DC09DA0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC097F0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_15_0_OFFSET UNITYSDK_OFFSET(0x1DC0B070)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DC0B180)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET UNITYSDK_OFFSET(0x1DC0B260)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DC0B3C0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_1_OFFSET UNITYSDK_OFFSET(0x1DC0B4B0)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_2_OFFSET UNITYSDK_OFFSET(0x1DC0B590)
#define MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_3_OFFSET UNITYSDK_OFFSET(0x1DC0B680)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct BindManagerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9083u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WebBindResultQueryRoutine = 0x10u;
    static constexpr ::std::size_t kField_Platform = 0x18u;
    static constexpr ::std::size_t kField_OnCancelBinding = 0x20u;
    static constexpr ::std::size_t kField_OnBindingCompleted = 0x28u;
    static constexpr ::std::size_t kField_KibanaReportModule = 0x30u;
    static constexpr ::std::size_t kField__envType = 0x38u;
    static constexpr ::std::size_t kField__reportType = 0x3Cu;
    static constexpr ::std::size_t kField_forceTokenRefresh = 0x40u;
    static constexpr ::std::uint32_t kStatic__instance = 0x3E0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC0B040u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC094D0u;
    static constexpr ::std::uintptr_t kRva_get_SDKReportType = 0x1DC09850u;
    static constexpr ::std::uintptr_t kRva_set_SDKReportType = 0x1DC09860u;
    static constexpr ::std::uintptr_t kRva_StartAccountBinding = 0x1DC09870u;
    static constexpr ::std::uintptr_t kRva_ShowBindSuccessDialog = 0x1DC09B60u;
    static constexpr ::std::uintptr_t kRva_ShowReactivateDialog = 0x1DC0A030u;
    static constexpr ::std::uintptr_t kRva_ShowBindingDialog = 0x1DC09880u;
    static constexpr ::std::uintptr_t kRva_StartWebBindingResultQueryLoop = 0x1DC0A1B0u;
    static constexpr ::std::uintptr_t kRva_StopWebBindingResultQueryLoop = 0x1DC0A440u;
    static constexpr ::std::uintptr_t kRva_ExtractFirstNonConsoleThirdpartyName = 0x1DC0A4F0u;
    static constexpr ::std::uintptr_t kRva_ExtractConsoleAccountName = 0x1DC0A980u;
    static constexpr ::std::uintptr_t kRva_CancelBinding = 0x1DC0AE10u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DC09DA0u;
    static constexpr ::std::uintptr_t kRva_EnvChanged = 0x1DC097F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindSuccessDialog_b_u_15_0 = 0x1DC0B070u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_16_0 = 0x1DC0B180u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_16_1 = 0x1DC0B260u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_17_0 = 0x1DC0B3C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_17_1 = 0x1DC0B4B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_17_2 = 0x1DC0B590u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_17_3 = 0x1DC0B680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerBase_TypeDefinitionIndex = 9083u;
#pragma pack(push, 1)
class BindManagerBase : public ::Il2CppObject {
public:
    ::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x10
    ::System::String* Platform; // 0x18
    ::System::Action* OnCancelBinding; // 0x20
    ::System::Action* OnBindingCompleted; // 0x28
    ::System::String* KibanaReportModule; // 0x30
    ::MiHoYo::SDK::EnvType _envType; // 0x38
    ::MiHoYo::SDK::ReportType _reportType; // 0x3C
    ::System::Boolean forceTokenRefresh; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::BindManagerBase** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::BindManagerBase**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerBase_TypeDefinitionIndex, 0x3E0A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC0B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::BindManagerBase* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC094D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::BindManagerBase* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::BindManagerBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SDKReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDKReportType { static constexpr ::std::uintptr_t rva = 0x1DC09850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDKReportType"; using Fn = Fn_get_SDKReportType; };
    ::MiHoYo::SDK::ReportType get_SDKReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SDKReportType = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*);
    struct Hook_set_SDKReportType { static constexpr ::std::uintptr_t rva = 0x1DC09860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SDKReportType"; using Fn = Fn_set_SDKReportType; };
    ::System::Void set_SDKReportType(::MiHoYo::SDK::ReportType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartAccountBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DC09870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAccountBinding"; using Fn = Fn_StartAccountBinding; };
    ::System::Void StartAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindSuccessDialog = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DC09B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindSuccessDialog"; using Fn = Fn_ShowBindSuccessDialog; };
    ::System::Void ShowBindSuccessDialog(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowReactivateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowReactivateDialog { static constexpr ::std::uintptr_t rva = 0x1DC0A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReactivateDialog"; using Fn = Fn_ShowReactivateDialog; };
    ::System::Void ShowReactivateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DC09880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindingDialog"; using Fn = Fn_ShowBindingDialog; };
    ::System::Void ShowBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC0A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWebBindingResultQueryLoop"; using Fn = Fn_StartWebBindingResultQueryLoop; };
    ::System::Void StartWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC0A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWebBindingResultQueryLoop"; using Fn = Fn_StopWebBindingResultQueryLoop; };
    ::System::Void StopWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractFirstNonConsoleThirdpartyName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractFirstNonConsoleThirdpartyName { static constexpr ::std::uintptr_t rva = 0x1DC0A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFirstNonConsoleThirdpartyName"; using Fn = Fn_ExtractFirstNonConsoleThirdpartyName; };
    ::System::String* ExtractFirstNonConsoleThirdpartyName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExtractConsoleAccountName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractConsoleAccountName { static constexpr ::std::uintptr_t rva = 0x1DC0A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractConsoleAccountName"; using Fn = Fn_ExtractConsoleAccountName; };
    ::System::String* ExtractConsoleAccountName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelBinding { static constexpr ::std::uintptr_t rva = 0x1DC0AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelBinding"; using Fn = Fn_CancelBinding; };
    ::System::Void CancelBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CANCELBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_CANCELBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DC09DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnvChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnvChanged { static constexpr ::std::uintptr_t rva = 0x1DC097F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvChanged"; using Fn = Fn_EnvChanged; };
    ::System::Boolean EnvChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_ENVCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_ENVCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindSuccessDialog_b_u_15_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindSuccessDialog_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1DC0B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindSuccessDialog>b__15_0"; using Fn = Fn_m_ShowBindSuccessDialog_b_u_15_0; };
    ::System::Void m_ShowBindSuccessDialog_b_u_15_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_15_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DC0B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__16_0"; using Fn = Fn_m_ShowReactivateDialog_b_u_16_0; };
    ::System::Void m_ShowReactivateDialog_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_16_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0x1DC0B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__16_1"; using Fn = Fn_m_ShowReactivateDialog_b_u_16_1; };
    ::System::Void m_ShowReactivateDialog_b_u_16_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_17_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DC0B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__17_0"; using Fn = Fn_m_ShowBindingDialog_b_u_17_0; };
    ::System::Void m_ShowBindingDialog_b_u_17_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_17_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1DC0B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__17_1"; using Fn = Fn_m_ShowBindingDialog_b_u_17_1; };
    ::System::Void m_ShowBindingDialog_b_u_17_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_17_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_17_2 { static constexpr ::std::uintptr_t rva = 0x1DC0B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__17_2"; using Fn = Fn_m_ShowBindingDialog_b_u_17_2; };
    ::System::Void m_ShowBindingDialog_b_u_17_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_17_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_17_3 { static constexpr ::std::uintptr_t rva = 0x1DC0B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__17_3"; using Fn = Fn_m_ShowBindingDialog_b_u_17_3; };
    ::System::Void m_ShowBindingDialog_b_u_17_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_BINDMANAGERBASE_SHOWBINDINGDIALOG_B_17_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerBase) == 0x48, "BindManagerBase size mismatch");
static_assert(offsetof(BindManagerBase, WebBindResultQueryRoutine) == 0x10, "BindManagerBase.WebBindResultQueryRoutine offset mismatch");
static_assert(offsetof(BindManagerBase, Platform) == 0x18, "BindManagerBase.Platform offset mismatch");
static_assert(offsetof(BindManagerBase, OnCancelBinding) == 0x20, "BindManagerBase.OnCancelBinding offset mismatch");
static_assert(offsetof(BindManagerBase, OnBindingCompleted) == 0x28, "BindManagerBase.OnBindingCompleted offset mismatch");
static_assert(offsetof(BindManagerBase, KibanaReportModule) == 0x30, "BindManagerBase.KibanaReportModule offset mismatch");
static_assert(offsetof(BindManagerBase, _envType) == 0x38, "BindManagerBase._envType offset mismatch");
static_assert(offsetof(BindManagerBase, _reportType) == 0x3C, "BindManagerBase._reportType offset mismatch");
static_assert(offsetof(BindManagerBase, forceTokenRefresh) == 0x40, "BindManagerBase.forceTokenRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console

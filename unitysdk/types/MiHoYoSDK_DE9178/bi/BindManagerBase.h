#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE96CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE944C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE94800)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET UNITYSDK_OFFSET(0x1DE94810)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DE94820)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94830)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE951F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE94F60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DE95CF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DE95780)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET UNITYSDK_OFFSET(0x1DE96020)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET UNITYSDK_OFFSET(0x1DE964B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CANCELBINDING_OFFSET UNITYSDK_OFFSET(0x1DE96940)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DE94960)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DE945E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DE96D20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DE96DB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_1_OFFSET UNITYSDK_OFFSET(0x1DE97040)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_2_OFFSET UNITYSDK_OFFSET(0x1DE97210)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_3_OFFSET UNITYSDK_OFFSET(0x1DE97290)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_4_OFFSET UNITYSDK_OFFSET(0x1DE974B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_5_OFFSET UNITYSDK_OFFSET(0x1DE97680)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DE97700)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DE97780)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8841u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnCancelBinding = 0x10u;
    static constexpr ::std::size_t kField_Platform = 0x18u;
    static constexpr ::std::size_t kField_OnBindingCompleted = 0x20u;
    static constexpr ::std::size_t kField_KibanaReportModule = 0x28u;
    static constexpr ::std::size_t kField_WebBindResultQueryRoutine = 0x30u;
    static constexpr ::std::size_t kField_WebBindResultQueryOwner = 0x38u;
    static constexpr ::std::size_t kField_forceTokenRefresh = 0x40u;
    static constexpr ::std::size_t kField__reportType = 0x44u;
    static constexpr ::std::size_t kField__envType = 0x48u;
    static constexpr ::std::uint32_t kStatic__instance = 0x4F310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE96CF0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE944C0u;
    static constexpr ::std::uintptr_t kRva_get_SDKReportType = 0x1DE94800u;
    static constexpr ::std::uintptr_t kRva_set_SDKReportType = 0x1DE94810u;
    static constexpr ::std::uintptr_t kRva_StartAccountBinding = 0x1DE94820u;
    static constexpr ::std::uintptr_t kRva_ShowBindSuccessDialog = 0x1DE94840u;
    static constexpr ::std::uintptr_t kRva_ShowReactivateDialog = 0x1DE94CF0u;
    static constexpr ::std::uintptr_t kRva_ShowBindingDialog = 0x1DE94830u;
    static constexpr ::std::uintptr_t kRva_ShowEmailBindingDialog = 0x1DE951F0u;
    static constexpr ::std::uintptr_t kRva_ShowQRBindingDialog = 0x1DE94F60u;
    static constexpr ::std::uintptr_t kRva_StartWebBindingResultQueryLoop = 0x1DE95CF0u;
    static constexpr ::std::uintptr_t kRva_StopWebBindingResultQueryLoop = 0x1DE95780u;
    static constexpr ::std::uintptr_t kRva_ExtractFirstNonConsoleThirdpartyName = 0x1DE96020u;
    static constexpr ::std::uintptr_t kRva_ExtractConsoleAccountName = 0x1DE964B0u;
    static constexpr ::std::uintptr_t kRva_CancelBinding = 0x1DE96940u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DE94960u;
    static constexpr ::std::uintptr_t kRva_EnvChanged = 0x1DE945E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindSuccessDialog_b_u_16_0 = 0x1DE96D20u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_17_0 = 0x1DE96DB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_17_1 = 0x1DE97040u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_2 = 0x1DE97210u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_3 = 0x1DE97290u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_4 = 0x1DE974B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_5 = 0x1DE97680u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRBindingDialog_b_u_20_0 = 0x1DE97700u;
    static constexpr ::std::uintptr_t kRva_m_ShowQRBindingDialog_b_u_20_1 = 0x1DE97780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerBase_TypeDefinitionIndex = 8841u;
#pragma pack(push, 1)
class BindManagerBase : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass19_1 = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase__u_u_c_u_DisplayClass19_1;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase__u_u_c;
    ::System::Action* OnCancelBinding; // 0x10
    ::System::String* Platform; // 0x18
    ::System::Action* OnBindingCompleted; // 0x20
    ::System::String* KibanaReportModule; // 0x28
    ::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x30
    ::UnityEngine::MonoBehaviour* WebBindResultQueryOwner; // 0x38
    ::System::Boolean forceTokenRefresh; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::MiHoYo::SDK::ReportType _reportType; // 0x44
    ::MiHoYo::SDK::EnvType _envType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerBase_TypeDefinitionIndex, 0x4F310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE96CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE944C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SDKReportType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDKReportType { static constexpr ::std::uintptr_t rva = 0x1DE94800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDKReportType"; using Fn = Fn_get_SDKReportType; };
    ::MiHoYo::SDK::ReportType get_SDKReportType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_GET_SDKREPORTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SDKReportType = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*);
    struct Hook_set_SDKReportType { static constexpr ::std::uintptr_t rva = 0x1DE94810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SDKReportType"; using Fn = Fn_set_SDKReportType; };
    ::System::Void set_SDKReportType(::MiHoYo::SDK::ReportType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SET_SDKREPORTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartAccountBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DE94820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAccountBinding"; using Fn = Fn_StartAccountBinding; };
    ::System::Void StartAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTACCOUNTBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindSuccessDialog = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DE94840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindSuccessDialog"; using Fn = Fn_ShowBindSuccessDialog; };
    ::System::Void ShowBindSuccessDialog(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowReactivateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowReactivateDialog { static constexpr ::std::uintptr_t rva = 0x1DE94CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReactivateDialog"; using Fn = Fn_ShowReactivateDialog; };
    ::System::Void ShowReactivateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DE94830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindingDialog"; using Fn = Fn_ShowBindingDialog; };
    ::System::Void ShowBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowEmailBindingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowEmailBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DE951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEmailBindingDialog"; using Fn = Fn_ShowEmailBindingDialog; };
    ::System::Void ShowEmailBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRBindingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DE94F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRBindingDialog"; using Fn = Fn_ShowQRBindingDialog; };
    ::System::Void ShowQRBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DE95CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWebBindingResultQueryLoop"; using Fn = Fn_StartWebBindingResultQueryLoop; };
    ::System::Void StartWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DE95780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWebBindingResultQueryLoop"; using Fn = Fn_StopWebBindingResultQueryLoop; };
    ::System::Void StopWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractFirstNonConsoleThirdpartyName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractFirstNonConsoleThirdpartyName { static constexpr ::std::uintptr_t rva = 0x1DE96020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFirstNonConsoleThirdpartyName"; using Fn = Fn_ExtractFirstNonConsoleThirdpartyName; };
    ::System::String* ExtractFirstNonConsoleThirdpartyName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTFIRSTNONCONSOLETHIRDPARTYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExtractConsoleAccountName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractConsoleAccountName { static constexpr ::std::uintptr_t rva = 0x1DE964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractConsoleAccountName"; using Fn = Fn_ExtractConsoleAccountName; };
    ::System::String* ExtractConsoleAccountName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_EXTRACTCONSOLEACCOUNTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelBinding { static constexpr ::std::uintptr_t rva = 0x1DE96940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelBinding"; using Fn = Fn_CancelBinding; };
    ::System::Void CancelBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CANCELBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_CANCELBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DE94960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnvChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnvChanged { static constexpr ::std::uintptr_t rva = 0x1DE945E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvChanged"; using Fn = Fn_EnvChanged; };
    ::System::Boolean EnvChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_ENVCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_ENVCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindSuccessDialog_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindSuccessDialog_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DE96D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindSuccessDialog>b__16_0"; using Fn = Fn_m_ShowBindSuccessDialog_b_u_16_0; };
    ::System::Void m_ShowBindSuccessDialog_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWBINDSUCCESSDIALOG_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DE96DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__17_0"; using Fn = Fn_m_ShowReactivateDialog_b_u_17_0; };
    ::System::Void m_ShowReactivateDialog_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_17_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1DE97040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__17_1"; using Fn = Fn_m_ShowReactivateDialog_b_u_17_1; };
    ::System::Void m_ShowReactivateDialog_b_u_17_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWREACTIVATEDIALOG_B_17_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0x1DE97210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_2"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_2; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_3 { static constexpr ::std::uintptr_t rva = 0x1DE97290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_3"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_3; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_4 { static constexpr ::std::uintptr_t rva = 0x1DE974B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_4"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_4; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_5 { static constexpr ::std::uintptr_t rva = 0x1DE97680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_5"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_5; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWEMAILBINDINGDIALOG_B_19_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowQRBindingDialog_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowQRBindingDialog_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DE97700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRBindingDialog>b__20_0"; using Fn = Fn_m_ShowQRBindingDialog_b_u_20_0; };
    ::System::Void m_ShowQRBindingDialog_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowQRBindingDialog_b_u_20_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowQRBindingDialog_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DE97780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowQRBindingDialog>b__20_1"; using Fn = Fn_m_ShowQRBindingDialog_b_u_20_1; };
    ::System::Void m_ShowQRBindingDialog_b_u_20_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_SHOWQRBINDINGDIALOG_B_20_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerBase) == 0x50, "BindManagerBase size mismatch");
static_assert(offsetof(BindManagerBase, OnCancelBinding) == 0x10, "BindManagerBase.OnCancelBinding offset mismatch");
static_assert(offsetof(BindManagerBase, Platform) == 0x18, "BindManagerBase.Platform offset mismatch");
static_assert(offsetof(BindManagerBase, OnBindingCompleted) == 0x20, "BindManagerBase.OnBindingCompleted offset mismatch");
static_assert(offsetof(BindManagerBase, KibanaReportModule) == 0x28, "BindManagerBase.KibanaReportModule offset mismatch");
static_assert(offsetof(BindManagerBase, WebBindResultQueryRoutine) == 0x30, "BindManagerBase.WebBindResultQueryRoutine offset mismatch");
static_assert(offsetof(BindManagerBase, WebBindResultQueryOwner) == 0x38, "BindManagerBase.WebBindResultQueryOwner offset mismatch");
static_assert(offsetof(BindManagerBase, forceTokenRefresh) == 0x40, "BindManagerBase.forceTokenRefresh offset mismatch");
static_assert(offsetof(BindManagerBase, _reportType) == 0x44, "BindManagerBase._reportType offset mismatch");
static_assert(offsetof(BindManagerBase, _envType) == 0x48, "BindManagerBase._envType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KIBANAREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE50260)
#define MIHOYO_SDK_KIBANAREPORT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE502A0)
#define MIHOYO_SDK_KIBANAREPORT_INITKIBANAFILTER_OFFSET UNITYSDK_OFFSET(0x1DE4B0D0)
#define MIHOYO_SDK_KIBANAREPORT_INITSUCCESSFILTER_OFFSET UNITYSDK_OFFSET(0x1DE4C0D0)
#define MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET UNITYSDK_OFFSET(0x1DE4C3C0)
#define MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET_2 UNITYSDK_OFFSET(0x1DE4C450)
#define MIHOYO_SDK_KIBANAREPORT_CHECKPCCONFIG_OFFSET UNITYSDK_OFFSET(0x1DE4C4D0)
#define MIHOYO_SDK_KIBANAREPORT_START_OFFSET UNITYSDK_OFFSET(0x1DE4D0A0)
#define MIHOYO_SDK_KIBANAREPORT_STOP_OFFSET UNITYSDK_OFFSET(0x1DE4D630)
#define MIHOYO_SDK_KIBANAREPORT_DEBUG_OFFSET UNITYSDK_OFFSET(0x1DE4D720)
#define MIHOYO_SDK_KIBANAREPORT_INFO_OFFSET UNITYSDK_OFFSET(0x1DE4D8C0)
#define MIHOYO_SDK_KIBANAREPORT_WARNING_OFFSET UNITYSDK_OFFSET(0x1DE4D9C0)
#define MIHOYO_SDK_KIBANAREPORT_ERROR_OFFSET UNITYSDK_OFFSET(0x1DE4DAC0)
#define MIHOYO_SDK_KIBANAREPORT_INVOKEREPORT_OFFSET UNITYSDK_OFFSET(0x1DE4DBC0)
#define MIHOYO_SDK_KIBANAREPORT_REPORTCACHEDLIST_OFFSET UNITYSDK_OFFSET(0x1DE4D3E0)
#define MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET UNITYSDK_OFFSET(0x1DE4D820)
#define MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_2 UNITYSDK_OFFSET(0x1DE4E2B0)
#define MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_3 UNITYSDK_OFFSET(0x1DE4EF90)
#define MIHOYO_SDK_KIBANAREPORT_SETBASEINFO_OFFSET UNITYSDK_OFFSET(0x1DE4C740)
#define MIHOYO_SDK_KIBANAREPORT_FILTERPAYINFO_OFFSET UNITYSDK_OFFSET(0x1DE4F7B0)
#define MIHOYO_SDK_KIBANAREPORT_ISWEBVIEWSENSITIVEDATAREPORT_OFFSET UNITYSDK_OFFSET(0x1DE4FED0)
#define MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET UNITYSDK_OFFSET(0x1DE4E1A0)
#define MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET_2 UNITYSDK_OFFSET(0x1DE4EF00)
#define MIHOYO_SDK_KIBANAREPORT_STRINGMASK_OFFSET UNITYSDK_OFFSET(0x1DE50040)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reportList = 0x10u;
    static constexpr ::std::uint32_t kStatic_urlPathFilterList = 0x1A50u;
    static constexpr ::std::uint32_t kStatic_maskEventFilterList = 0x1A58u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A60u;
    static constexpr ::std::uint32_t kStatic_keyFilterList = 0x1A68u;
    static constexpr ::std::uint32_t kStatic_maskModuleFilterList = 0x1A70u;
    static constexpr ::std::uint32_t kStatic_skipEventNameList = 0x1A78u;
    static constexpr ::std::uint32_t kStatic_urlPathSuccessFilterList = 0x1A80u;
    static constexpr ::std::uint32_t kStatic_maskUrlFilterList = 0x1A88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE50260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE502A0u;
    static constexpr ::std::uintptr_t kRva_InitKibanaFilter = 0x1DE4B0D0u;
    static constexpr ::std::uintptr_t kRva_InitSuccessFilter = 0x1DE4C0D0u;
    static constexpr ::std::uintptr_t kRva_CheckReportEnable = 0x1DE4C3C0u;
    static constexpr ::std::uintptr_t kRva_CheckReportEnable_2 = 0x1DE4C450u;
    static constexpr ::std::uintptr_t kRva_CheckPCConfig = 0x1DE4C4D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DE4D0A0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1DE4D630u;
    static constexpr ::std::uintptr_t kRva_Debug = 0x1DE4D720u;
    static constexpr ::std::uintptr_t kRva_Info = 0x1DE4D8C0u;
    static constexpr ::std::uintptr_t kRva_Warning = 0x1DE4D9C0u;
    static constexpr ::std::uintptr_t kRva_Error = 0x1DE4DAC0u;
    static constexpr ::std::uintptr_t kRva_InvokeReport = 0x1DE4DBC0u;
    static constexpr ::std::uintptr_t kRva_ReportCachedList = 0x1DE4D3E0u;
    static constexpr ::std::uintptr_t kRva_Report = 0x1DE4D820u;
    static constexpr ::std::uintptr_t kRva_Report_2 = 0x1DE4E2B0u;
    static constexpr ::std::uintptr_t kRva_Report_3 = 0x1DE4EF90u;
    static constexpr ::std::uintptr_t kRva_SetBaseInfo = 0x1DE4C740u;
    static constexpr ::std::uintptr_t kRva_FilterPayInfo = 0x1DE4F7B0u;
    static constexpr ::std::uintptr_t kRva_IsWebViewSensitiveDataReport = 0x1DE4FED0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSensitiveData = 0x1DE4E1A0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSensitiveData_2 = 0x1DE4EF00u;
    static constexpr ::std::uintptr_t kRva_StringMask = 0x1DE50040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaReport_TypeDefinitionIndex = 8023u;
#pragma pack(push, 1)
class KibanaReport : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::KibanaBaseModel*>* reportList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_urlPathFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_maskEventFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A58u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::KibanaReport** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KibanaReport**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_keyFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_maskModuleFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A70u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_skipEventNameList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_urlPathSuccessFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_maskUrlFilterList() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReport_TypeDefinitionIndex, 0x1A88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE50260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE502A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitKibanaFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitKibanaFilter { static constexpr ::std::uintptr_t rva = 0x1DE4B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitKibanaFilter"; using Fn = Fn_InitKibanaFilter; };
    ::System::Void InitKibanaFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_INITKIBANAFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_INITKIBANAFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSuccessFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSuccessFilter { static constexpr ::std::uintptr_t rva = 0x1DE4C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSuccessFilter"; using Fn = Fn_InitSuccessFilter; };
    ::System::Void InitSuccessFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_INITSUCCESSFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_INITSUCCESSFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckReportEnable = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckReportEnable { static constexpr ::std::uintptr_t rva = 0x1DE4C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReportEnable"; using Fn = Fn_CheckReportEnable; };
    ::System::Boolean CheckReportEnable(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckReportEnable_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckReportEnable_2 { static constexpr ::std::uintptr_t rva = 0x1DE4C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReportEnable"; using Fn = Fn_CheckReportEnable_2; };
    ::System::Boolean CheckReportEnable_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_CHECKREPORTENABLE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPCConfig = ::System::Boolean (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*);
    struct Hook_CheckPCConfig { static constexpr ::std::uintptr_t rva = 0x1DE4C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPCConfig"; using Fn = Fn_CheckPCConfig; };
    ::System::Boolean CheckPCConfig(::MiHoYo::SDK::KibanaBaseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_CHECKPCCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_CHECKPCCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DE4D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1DE4D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Debug = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Debug { static constexpr ::std::uintptr_t rva = 0x1DE4D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug; };
    ::System::Void Debug(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_DEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_DEBUG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Info = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Info { static constexpr ::std::uintptr_t rva = 0x1DE4D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info; };
    ::System::Void Info(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_INFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Warning = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Warning { static constexpr ::std::uintptr_t rva = 0x1DE4D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning; };
    ::System::Void Warning(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_WARNING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x1DE4DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    ::System::Void Error(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_ERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InvokeReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReport { static constexpr ::std::uintptr_t rva = 0x1DE4DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeReport"; using Fn = Fn_InvokeReport; };
    ::System::Void InvokeReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_INVOKEREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_INVOKEREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportCachedList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportCachedList { static constexpr ::std::uintptr_t rva = 0x1DE4D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportCachedList"; using Fn = Fn_ReportCachedList; };
    ::System::Void ReportCachedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPORTCACHEDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPORTCACHEDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0x1DE4D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::MiHoYo::SDK::KibanaBaseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Report_2 = ::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_Report_2 { static constexpr ::std::uintptr_t rva = 0x1DE4E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report_2; };
    ::System::Void Report_2(::UnityEngine::Networking::UnityWebRequest* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Networking::UnityWebRequest*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Report_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_Report_3 { static constexpr ::std::uintptr_t rva = 0x1DE4EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report_3; };
    ::System::Void Report_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::String* a5, ::System::String* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPORT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetBaseInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*);
    struct Hook_SetBaseInfo { static constexpr ::std::uintptr_t rva = 0x1DE4C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseInfo"; using Fn = Fn_SetBaseInfo; };
    ::System::Void SetBaseInfo(::MiHoYo::SDK::KibanaBaseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_SETBASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KibanaBaseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_SETBASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterPayInfo = ::MiHoYo::SDK::JSONNode* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_FilterPayInfo { static constexpr ::std::uintptr_t rva = 0x1DE4F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterPayInfo"; using Fn = Fn_FilterPayInfo; };
    static ::MiHoYo::SDK::JSONNode* FilterPayInfo(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_FILTERPAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_FILTERPAYINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWebViewSensitiveDataReport = ::System::Boolean (*)(void*, ::MiHoYo::SDK::KibanaEventModel*, const ::MethodInfo*);
    struct Hook_IsWebViewSensitiveDataReport { static constexpr ::std::uintptr_t rva = 0x1DE4FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWebViewSensitiveDataReport"; using Fn = Fn_IsWebViewSensitiveDataReport; };
    ::System::Boolean IsWebViewSensitiveDataReport(::MiHoYo::SDK::KibanaEventModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_ISWEBVIEWSENSITIVEDATAREPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::KibanaEventModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_ISWEBVIEWSENSITIVEDATAREPORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceSensitiveData = ::MiHoYo::SDK::KibanaEventModel* (*)(void*, ::MiHoYo::SDK::KibanaEventModel*, const ::MethodInfo*);
    struct Hook_ReplaceSensitiveData { static constexpr ::std::uintptr_t rva = 0x1DE4E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSensitiveData"; using Fn = Fn_ReplaceSensitiveData; };
    ::MiHoYo::SDK::KibanaEventModel* ReplaceSensitiveData(::MiHoYo::SDK::KibanaEventModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KibanaEventModel* (*)(void*, ::MiHoYo::SDK::KibanaEventModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceSensitiveData_2 = ::MiHoYo::SDK::KibanaNetworkModel* (*)(void*, ::MiHoYo::SDK::KibanaNetworkModel*, const ::MethodInfo*);
    struct Hook_ReplaceSensitiveData_2 { static constexpr ::std::uintptr_t rva = 0x1DE4EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSensitiveData"; using Fn = Fn_ReplaceSensitiveData_2; };
    ::MiHoYo::SDK::KibanaNetworkModel* ReplaceSensitiveData_2(::MiHoYo::SDK::KibanaNetworkModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KibanaNetworkModel* (*)(void*, ::MiHoYo::SDK::KibanaNetworkModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_REPLACESENSITIVEDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StringMask = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StringMask { static constexpr ::std::uintptr_t rva = 0x1DE50040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringMask"; using Fn = Fn_StringMask; };
    ::System::String* StringMask(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORT_STRINGMASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORT_STRINGMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaReport) == 0x18, "KibanaReport size mismatch");
static_assert(offsetof(KibanaReport, reportList) == 0x10, "KibanaReport.reportList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

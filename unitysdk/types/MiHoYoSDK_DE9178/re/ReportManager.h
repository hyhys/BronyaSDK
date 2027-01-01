#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF96640)
#define MIHOYO_SDK_REPORTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF966B0)
#define MIHOYO_SDK_REPORTMANAGER_REPORT_OFFSET UNITYSDK_OFFSET(0x1DF938A0)
#define MIHOYO_SDK_REPORTMANAGER_CLOUDREPORT_OFFSET UNITYSDK_OFFSET(0x1DF94880)
#define MIHOYO_SDK_REPORTMANAGER_MIHOYOCLOUDREPORT_OFFSET UNITYSDK_OFFSET(0x1DF94B10)
#define MIHOYO_SDK_REPORTMANAGER_SETREPORTINFO_OFFSET UNITYSDK_OFFSET(0x1DF94DC0)
#define MIHOYO_SDK_REPORTMANAGER_SENDREPORT_OFFSET UNITYSDK_OFFSET(0x1DF94DF0)
#define MIHOYO_SDK_REPORTMANAGER_SENDREPORTREQUEST_OFFSET UNITYSDK_OFFSET(0x1DF950F0)
#define MIHOYO_SDK_REPORTMANAGER_GETBASEMODEL_OFFSET UNITYSDK_OFFSET(0x1DF95EE0)
#define MIHOYO_SDK_REPORTMANAGER_GETMODEL_OFFSET UNITYSDK_OFFSET(0x1DF93950)
#define MIHOYO_SDK_REPORTMANAGER_GETPLATFORM_OFFSET UNITYSDK_OFFSET(0x1DF960A0)
#define MIHOYO_SDK_REPORTMANAGER_GETREPORTCONTENT_OFFSET UNITYSDK_OFFSET(0x1DF958B0)
#define MIHOYO_SDK_REPORTMANAGER_ONREPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF96240)
#define MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_OFFSET UNITYSDK_OFFSET(0x1DF942E0)
#define MIHOYO_SDK_REPORTMANAGER_REPORTCACHEDTELEMETRYREPORT_OFFSET UNITYSDK_OFFSET(0x1DF963E0)
#define MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_B_19_0_OFFSET UNITYSDK_OFFSET(0x1DF96750)

namespace MiHoYo::SDK {
namespace offsets {
struct ReportManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8118u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reportingList = 0x10u;
    static constexpr ::std::size_t kField_reportList = 0x18u;
    static constexpr ::std::size_t kField_reportUrl = 0x20u;
    static constexpr ::std::size_t kField_baseReportInfo = 0x28u;
    static constexpr ::std::size_t kField_isSending = 0x30u;
    static constexpr ::std::uint32_t kStatic_Version = 0x9A90u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x9A98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF96640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF966B0u;
    static constexpr ::std::uintptr_t kRva_Report = 0x1DF938A0u;
    static constexpr ::std::uintptr_t kRva_CloudReport = 0x1DF94880u;
    static constexpr ::std::uintptr_t kRva_MiHoYoCloudReport = 0x1DF94B10u;
    static constexpr ::std::uintptr_t kRva_SetReportInfo = 0x1DF94DC0u;
    static constexpr ::std::uintptr_t kRva_SendReport = 0x1DF94DF0u;
    static constexpr ::std::uintptr_t kRva_SendReportRequest = 0x1DF950F0u;
    static constexpr ::std::uintptr_t kRva_GetBaseModel = 0x1DF95EE0u;
    static constexpr ::std::uintptr_t kRva_GetModel = 0x1DF93950u;
    static constexpr ::std::uintptr_t kRva_GetPlatform = 0x1DF960A0u;
    static constexpr ::std::uintptr_t kRva_GetReportContent = 0x1DF958B0u;
    static constexpr ::std::uintptr_t kRva_OnReportCallback = 0x1DF96240u;
    static constexpr ::std::uintptr_t kRva_CheckReport = 0x1DF942E0u;
    static constexpr ::std::uintptr_t kRva_ReportCachedTelemetryReport = 0x1DF963E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckReport_b_u_19_0 = 0x1DF96750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReportManager_TypeDefinitionIndex = 8118u;
#pragma pack(push, 1)
class ReportManager : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::GameReportModel*>* reportingList; // 0x10
    ::Il2CppList<::MiHoYo::SDK::GameReportModel*>* reportList; // 0x18
    ::System::String* reportUrl; // 0x20
    ::MiHoYo::SDK::ReportInfo* baseReportInfo; // 0x28
    ::System::Boolean isSending; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_Version() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ReportManager_TypeDefinitionIndex, 0x9A90u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ReportManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ReportManager**>(::Il2CppClass::GetStaticFieldFromIndex(ReportManager_TypeDefinitionIndex, 0x9A98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF96640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0x1DF938A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_REPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CloudReport = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CloudReport { static constexpr ::std::uintptr_t rva = 0x1DF94880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloudReport"; using Fn = Fn_CloudReport; };
    ::System::Void CloudReport(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_CLOUDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_CLOUDREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MiHoYoCloudReport = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoCloudReport { static constexpr ::std::uintptr_t rva = 0x1DF94B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoCloudReport"; using Fn = Fn_MiHoYoCloudReport; };
    ::System::Void MiHoYoCloudReport(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_MIHOYOCLOUDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_MIHOYOCLOUDREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetReportInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetReportInfo { static constexpr ::std::uintptr_t rva = 0x1DF94DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReportInfo"; using Fn = Fn_SetReportInfo; };
    ::System::Void SetReportInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_SETREPORTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_SETREPORTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendReport { static constexpr ::std::uintptr_t rva = 0x1DF94DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReport"; using Fn = Fn_SendReport; };
    ::System::Void SendReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_SENDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_SENDREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendReportRequest = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::GameReportModel*>*, const ::MethodInfo*);
    struct Hook_SendReportRequest { static constexpr ::std::uintptr_t rva = 0x1DF950F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReportRequest"; using Fn = Fn_SendReportRequest; };
    ::System::Void SendReportRequest(::Il2CppList<::MiHoYo::SDK::GameReportModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_SENDREPORTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::GameReportModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_SENDREPORTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseModel = ::MiHoYo::SDK::GameReportModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseModel { static constexpr ::std::uintptr_t rva = 0x1DF95EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseModel"; using Fn = Fn_GetBaseModel; };
    ::MiHoYo::SDK::GameReportModel* GetBaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_GETBASEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::GameReportModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_GETBASEMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModel = ::MiHoYo::SDK::GameReportModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModel { static constexpr ::std::uintptr_t rva = 0x1DF93950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModel"; using Fn = Fn_GetModel; };
    ::MiHoYo::SDK::GameReportModel* GetModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_GETMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::GameReportModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_GETMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlatform = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatform { static constexpr ::std::uintptr_t rva = 0x1DF960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatform"; using Fn = Fn_GetPlatform; };
    ::System::String* GetPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_GETPLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_GETPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReportContent = ::System::String* (*)(void*, ::Il2CppList<::MiHoYo::SDK::GameReportModel*>*, const ::MethodInfo*);
    struct Hook_GetReportContent { static constexpr ::std::uintptr_t rva = 0x1DF958B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportContent"; using Fn = Fn_GetReportContent; };
    ::System::String* GetReportContent(::Il2CppList<::MiHoYo::SDK::GameReportModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_GETREPORTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::MiHoYo::SDK::GameReportModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_GETREPORTCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReportCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnReportCallback { static constexpr ::std::uintptr_t rva = 0x1DF96240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReportCallback"; using Fn = Fn_OnReportCallback; };
    ::System::Void OnReportCallback(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_ONREPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_ONREPORTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckReport = ::System::Void (*)(void*, ::MiHoYo::SDK::GameReportModel*, const ::MethodInfo*);
    struct Hook_CheckReport { static constexpr ::std::uintptr_t rva = 0x1DF942E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReport"; using Fn = Fn_CheckReport; };
    ::System::Void CheckReport(::MiHoYo::SDK::GameReportModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::GameReportModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportCachedTelemetryReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportCachedTelemetryReport { static constexpr ::std::uintptr_t rva = 0x1DF963E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportCachedTelemetryReport"; using Fn = Fn_ReportCachedTelemetryReport; };
    ::System::Void ReportCachedTelemetryReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_REPORTCACHEDTELEMETRYREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_REPORTCACHEDTELEMETRYREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckReport_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReport_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1DF96750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReport>b__19_0"; using Fn = Fn_m_CheckReport_b_u_19_0; };
    ::System::Void m_CheckReport_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTMANAGER_CHECKREPORT_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReportManager) == 0x38, "ReportManager size mismatch");
static_assert(offsetof(ReportManager, reportingList) == 0x10, "ReportManager.reportingList offset mismatch");
static_assert(offsetof(ReportManager, reportList) == 0x18, "ReportManager.reportList offset mismatch");
static_assert(offsetof(ReportManager, reportUrl) == 0x20, "ReportManager.reportUrl offset mismatch");
static_assert(offsetof(ReportManager, baseReportInfo) == 0x28, "ReportManager.baseReportInfo offset mismatch");
static_assert(offsetof(ReportManager, isSending) == 0x30, "ReportManager.isSending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

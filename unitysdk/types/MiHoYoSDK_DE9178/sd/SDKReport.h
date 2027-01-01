#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAA7A0)
#define MIHOYO_SDK_SDKREPORT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFAA800)
#define MIHOYO_SDK_SDKREPORT_REPORT_OFFSET UNITYSDK_OFFSET(0x1DF86310)
#define MIHOYO_SDK_SDKREPORT_ADDOVERSEASCBODYDATA_OFFSET UNITYSDK_OFFSET(0x1DFA6AA0)
#define MIHOYO_SDK_SDKREPORT_BUILDCBODY_OFFSET UNITYSDK_OFFSET(0x1DFA6EB0)
#define MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_2 UNITYSDK_OFFSET(0x1DFA72E0)
#define MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_3 UNITYSDK_OFFSET(0x1DFA6620)
#define MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_4 UNITYSDK_OFFSET(0x1DFA8A50)
#define MIHOYO_SDK_SDKREPORT_PERFORMANCEREPORT_OFFSET UNITYSDK_OFFSET(0x1DFA8BC0)
#define MIHOYO_SDK_SDKREPORT_CNPAYPLATREPORT_OFFSET UNITYSDK_OFFSET(0x1DFA8C60)
#define MIHOYO_SDK_SDKREPORT_GETSDKREPORTMODELSTRING_OFFSET UNITYSDK_OFFSET(0x1DFA8CD0)
#define MIHOYO_SDK_SDKREPORT_CHECKREPORT_OFFSET UNITYSDK_OFFSET(0x1DFA85B0)
#define MIHOYO_SDK_SDKREPORT_GETBASEMODEL_OFFSET UNITYSDK_OFFSET(0x1DFA76B0)
#define MIHOYO_SDK_SDKREPORT_SENDREPORT_OFFSET UNITYSDK_OFFSET(0x1DFA9270)
#define MIHOYO_SDK_SDKREPORT_GETREPORTCONTENT_OFFSET UNITYSDK_OFFSET(0x1DFA9DC0)
#define MIHOYO_SDK_SDKREPORT_SENDREPORTREQUEST_OFFSET UNITYSDK_OFFSET(0x1DFA95A0)
#define MIHOYO_SDK_SDKREPORT_ONREPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFA9F70)
#define MIHOYO_SDK_SDKREPORT_ONTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DFAA0D0)
#define MIHOYO_SDK_SDKREPORT_SENDFAILED_OFFSET UNITYSDK_OFFSET(0x1DFA9FD0)
#define MIHOYO_SDK_SDKREPORT_SETREPORTDAYS_OFFSET UNITYSDK_OFFSET(0x1DFAA180)
#define MIHOYO_SDK_SDKREPORT_GETPLATFORM_OFFSET UNITYSDK_OFFSET(0x1DFAA270)
#define MIHOYO_SDK_SDKREPORT_GETREPORTDAYS_OFFSET UNITYSDK_OFFSET(0x1DFAA3D0)
#define MIHOYO_SDK_SDKREPORT_CHECKREPORT_B_18_0_OFFSET UNITYSDK_OFFSET(0x1DFAA880)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8131u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reportUrl = 0x10u;
    static constexpr ::std::size_t kField_reportingList = 0x18u;
    static constexpr ::std::size_t kField_reportList = 0x20u;
    static constexpr ::std::size_t kField_days = 0x28u;
    static constexpr ::std::size_t kField_isSending = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAA7A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFAA800u;
    static constexpr ::std::uintptr_t kRva_Report = 0x1DF86310u;
    static constexpr ::std::uintptr_t kRva_AddOverseasCBodyData = 0x1DFA6AA0u;
    static constexpr ::std::uintptr_t kRva_BuildCBody = 0x1DFA6EB0u;
    static constexpr ::std::uintptr_t kRva_Report_2 = 0x1DFA72E0u;
    static constexpr ::std::uintptr_t kRva_Report_3 = 0x1DFA6620u;
    static constexpr ::std::uintptr_t kRva_Report_4 = 0x1DFA8A50u;
    static constexpr ::std::uintptr_t kRva_PerformanceReport = 0x1DFA8BC0u;
    static constexpr ::std::uintptr_t kRva_CNPayPlatReport = 0x1DFA8C60u;
    static constexpr ::std::uintptr_t kRva_GetSDKReportModelString = 0x1DFA8CD0u;
    static constexpr ::std::uintptr_t kRva_CheckReport = 0x1DFA85B0u;
    static constexpr ::std::uintptr_t kRva_GetBaseModel = 0x1DFA76B0u;
    static constexpr ::std::uintptr_t kRva_SendReport = 0x1DFA9270u;
    static constexpr ::std::uintptr_t kRva_GetReportContent = 0x1DFA9DC0u;
    static constexpr ::std::uintptr_t kRva_SendReportRequest = 0x1DFA95A0u;
    static constexpr ::std::uintptr_t kRva_OnReportCallback = 0x1DFA9F70u;
    static constexpr ::std::uintptr_t kRva_OnTimeOut = 0x1DFAA0D0u;
    static constexpr ::std::uintptr_t kRva_SendFailed = 0x1DFA9FD0u;
    static constexpr ::std::uintptr_t kRva_SetReportDays = 0x1DFAA180u;
    static constexpr ::std::uintptr_t kRva_GetPlatform = 0x1DFAA270u;
    static constexpr ::std::uintptr_t kRva_GetReportDays = 0x1DFAA3D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckReport_b_u_18_0 = 0x1DFAA880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKReport_TypeDefinitionIndex = 8131u;
#pragma pack(push, 1)
class SDKReport : public ::Il2CppObject {
public:
    ::System::String* reportUrl; // 0x10
    ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>* reportingList; // 0x18
    ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>* reportList; // 0x20
    ::System::Int32 days; // 0x28
    ::System::Boolean isSending; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SDKReport** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKReport**>(::Il2CppClass::GetStaticFieldFromIndex(SDKReport_TypeDefinitionIndex, 0x1FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFAA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::MiHoYo::SDK::ActionIdType, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0x1DF86310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::MiHoYo::SDK::ActionIdType a1, ::MiHoYo::SDK::ReportType a2, ::MiHoYo::SDK::ReportStage a3, ::MiHoYo::SDK::JSONObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ActionIdType, ::MiHoYo::SDK::ReportType, ::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_REPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddOverseasCBodyData = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_AddOverseasCBodyData { static constexpr ::std::uintptr_t rva = 0x1DFA6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOverseasCBodyData"; using Fn = Fn_AddOverseasCBodyData; };
    ::System::Void AddOverseasCBodyData(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ADDOVERSEASCBODYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ADDOVERSEASCBODYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildCBody = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_BuildCBody { static constexpr ::std::uintptr_t rva = 0x1DFA6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCBody"; using Fn = Fn_BuildCBody; };
    ::System::Void BuildCBody(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_BUILDCBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_BUILDCBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Report_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_Report_2 { static constexpr ::std::uintptr_t rva = 0x1DFA72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report_2; };
    ::System::Void Report_2(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Report_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::ActionIdType, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_Report_3 { static constexpr ::std::uintptr_t rva = 0x1DFA6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report_3; };
    ::System::Void Report_3(::MiHoYo::SDK::ActionIdType a1, ::MiHoYo::SDK::JSONObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ActionIdType, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Report_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_Report_4 { static constexpr ::std::uintptr_t rva = 0x1DFA8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report_4; };
    ::System::Void Report_4(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId a1, ::MiHoYo::SDK::JSONObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_REPORT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PerformanceReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformanceReport { static constexpr ::std::uintptr_t rva = 0x1DFA8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformanceReport"; using Fn = Fn_PerformanceReport; };
    ::System::Void PerformanceReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_PERFORMANCEREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_PERFORMANCEREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNPayPlatReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNPayPlatReport { static constexpr ::std::uintptr_t rva = 0x1DFA8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPayPlatReport"; using Fn = Fn_CNPayPlatReport; };
    ::System::Void CNPayPlatReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_CNPAYPLATREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_CNPAYPLATREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSDKReportModelString = ::System::String* (*)(void*, ::MiHoYo::SDK::SDKReportModel*, const ::MethodInfo*);
    struct Hook_GetSDKReportModelString { static constexpr ::std::uintptr_t rva = 0x1DFA8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDKReportModelString"; using Fn = Fn_GetSDKReportModelString; };
    ::System::String* GetSDKReportModelString(::MiHoYo::SDK::SDKReportModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_GETSDKREPORTMODELSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::SDKReportModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_GETSDKREPORTMODELSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckReport = ::System::Void (*)(void*, ::MiHoYo::SDK::SDKReportModel*, const ::MethodInfo*);
    struct Hook_CheckReport { static constexpr ::std::uintptr_t rva = 0x1DFA85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReport"; using Fn = Fn_CheckReport; };
    ::System::Void CheckReport(::MiHoYo::SDK::SDKReportModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_CHECKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SDKReportModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_CHECKREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseModel = ::MiHoYo::SDK::SDKReportModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseModel { static constexpr ::std::uintptr_t rva = 0x1DFA76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseModel"; using Fn = Fn_GetBaseModel; };
    ::MiHoYo::SDK::SDKReportModel* GetBaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_GETBASEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SDKReportModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_GETBASEMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendReport { static constexpr ::std::uintptr_t rva = 0x1DFA9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReport"; using Fn = Fn_SendReport; };
    ::System::Void SendReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SENDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SENDREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReportContent = ::System::String* (*)(void*, ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>*, const ::MethodInfo*);
    struct Hook_GetReportContent { static constexpr ::std::uintptr_t rva = 0x1DFA9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportContent"; using Fn = Fn_GetReportContent; };
    ::System::String* GetReportContent(::Il2CppList<::MiHoYo::SDK::SDKReportModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_GETREPORTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_GETREPORTCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendReportRequest = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>*, const ::MethodInfo*);
    struct Hook_SendReportRequest { static constexpr ::std::uintptr_t rva = 0x1DFA95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendReportRequest"; using Fn = Fn_SendReportRequest; };
    ::System::Void SendReportRequest(::Il2CppList<::MiHoYo::SDK::SDKReportModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SENDREPORTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::SDKReportModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SENDREPORTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReportCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnReportCallback { static constexpr ::std::uintptr_t rva = 0x1DFA9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReportCallback"; using Fn = Fn_OnReportCallback; };
    ::System::Void OnReportCallback(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ONREPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ONREPORTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTimeOut { static constexpr ::std::uintptr_t rva = 0x1DFAA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTimeOut"; using Fn = Fn_OnTimeOut; };
    ::System::Void OnTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendFailed { static constexpr ::std::uintptr_t rva = 0x1DFA9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFailed"; using Fn = Fn_SendFailed; };
    ::System::Void SendFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SENDFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SENDFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReportDays = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetReportDays { static constexpr ::std::uintptr_t rva = 0x1DFAA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReportDays"; using Fn = Fn_SetReportDays; };
    ::System::Void SetReportDays(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SETREPORTDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SETREPORTDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlatform = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPlatform { static constexpr ::std::uintptr_t rva = 0x1DFAA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatform"; using Fn = Fn_GetPlatform; };
    static ::System::String* GetPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_GETPLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_GETPLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetReportDays = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportDays { static constexpr ::std::uintptr_t rva = 0x1DFAA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportDays"; using Fn = Fn_GetReportDays; };
    ::System::Int32 GetReportDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_GETREPORTDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_GETREPORTDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckReport_b_u_18_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckReport_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1DFAA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckReport>b__18_0"; using Fn = Fn_m_CheckReport_b_u_18_0; };
    ::System::Void m_CheckReport_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_CHECKREPORT_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_CHECKREPORT_B_18_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKReport) == 0x30, "SDKReport size mismatch");
static_assert(offsetof(SDKReport, reportUrl) == 0x10, "SDKReport.reportUrl offset mismatch");
static_assert(offsetof(SDKReport, reportingList) == 0x18, "SDKReport.reportingList offset mismatch");
static_assert(offsetof(SDKReport, reportList) == 0x20, "SDKReport.reportList offset mismatch");
static_assert(offsetof(SDKReport, days) == 0x28, "SDKReport.days offset mismatch");
static_assert(offsetof(SDKReport, isSending) == 0x2C, "SDKReport.isSending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D3CF0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9D6D80)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GET_USERINPUTEVENT_OFFSET UNITYSDK_OFFSET(0xB9D3C50)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_USEDEFAULTAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9D4740)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTER_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9D4900)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET UNITYSDK_OFFSET(0xB9D4A00)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET_2 UNITYSDK_OFFSET(0xB9D4AA0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STARTAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9D48D0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STOPAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9D58A0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_EVENT_OFFSET UNITYSDK_OFFSET(0xB9D57C0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETEVENTNAME_OFFSET UNITYSDK_OFFSET(0xB9D5A20)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STAGE_OFFSET UNITYSDK_OFFSET(0xB9D5A70)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETSTAGENAME_OFFSET UNITYSDK_OFFSET(0xB9D5B10)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BEGIN_OFFSET UNITYSDK_OFFSET(0xB9D5B90)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_END_OFFSET UNITYSDK_OFFSET(0xB9D5CF0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_ITEM_OFFSET UNITYSDK_OFFSET(0xB9D5E50)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_LASTENDEDITEM_OFFSET UNITYSDK_OFFSET(0xB9D5FA0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xB9D60E0)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEUPDATEIFNEED_OFFSET UNITYSDK_OFFSET(0xB9D4B10)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEGUIEEVENTSIFNEED_OFFSET UNITYSDK_OFFSET(0xB9D4C00)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEREPORTSFROMWEBVIEW_OFFSET UNITYSDK_OFFSET(0xB9D5150)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEPAINTIFNEED_OFFSET UNITYSDK_OFFSET(0xB9D6390)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0xB9D6510)
#define MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORT_OFFSET UNITYSDK_OFFSET(0xB9D6200)

namespace MiHoYo::SDK::SdkReport {
namespace offsets {
struct SdkReportCenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameDic = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x55F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D3CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9D6D80u;
    static constexpr ::std::uintptr_t kRva_get_UserInputEvent = 0xB9D3C50u;
    static constexpr ::std::uintptr_t kRva_UseDefaultAutoReport = 0xB9D4740u;
    static constexpr ::std::uintptr_t kRva_Reporter_AutoReport = 0xB9D4900u;
    static constexpr ::std::uintptr_t kRva_BuryPoint = 0xB9D4A00u;
    static constexpr ::std::uintptr_t kRva_BuryPoint_2 = 0xB9D4AA0u;
    static constexpr ::std::uintptr_t kRva_StartAutoReport = 0xB9D48D0u;
    static constexpr ::std::uintptr_t kRva_StopAutoReport = 0xB9D58A0u;
    static constexpr ::std::uintptr_t kRva_Event = 0xB9D57C0u;
    static constexpr ::std::uintptr_t kRva_GetEventName = 0xB9D5A20u;
    static constexpr ::std::uintptr_t kRva_Stage = 0xB9D5A70u;
    static constexpr ::std::uintptr_t kRva_GetStageName = 0xB9D5B10u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xB9D5B90u;
    static constexpr ::std::uintptr_t kRva_End = 0xB9D5CF0u;
    static constexpr ::std::uintptr_t kRva_Item = 0xB9D5E50u;
    static constexpr ::std::uintptr_t kRva_LastEndedItem = 0xB9D5FA0u;
    static constexpr ::std::uintptr_t kRva_ClearData = 0xB9D60E0u;
    static constexpr ::std::uintptr_t kRva_HandleUpdateIfNeed = 0xB9D4B10u;
    static constexpr ::std::uintptr_t kRva_HandleGUIEeventsIfNeed = 0xB9D4C00u;
    static constexpr ::std::uintptr_t kRva_HandleReportsFromWebView = 0xB9D5150u;
    static constexpr ::std::uintptr_t kRva_HandlePaintIfNeed = 0xB9D6390u;
    static constexpr ::std::uintptr_t kRva_ReportPerformanceInfo = 0xB9D6510u;
    static constexpr ::std::uintptr_t kRva_Report = 0xB9D6200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SdkReportCenter_TypeDefinitionIndex = 48506u;
#pragma pack(push, 1)
class SdkReportCenter : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::MiHoYo::SDK::SdkReport::EventType, ::Il2CppDictionary<::MiHoYo::SDK::SdkReport::StageType, ::System::String*>*>* nameDic; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SdkReport::SdkReportCenter** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SdkReport::SdkReportCenter**>(::Il2CppClass::GetStaticFieldFromIndex(SdkReportCenter_TypeDefinitionIndex, 0x55F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9D6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UserInputEvent = ::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserInputEvent { static constexpr ::std::uintptr_t rva = 0xB9D3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserInputEvent"; using Fn = Fn_get_UserInputEvent; };
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent* get_UserInputEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GET_USERINPUTEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GET_USERINPUTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseDefaultAutoReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseDefaultAutoReport { static constexpr ::std::uintptr_t rva = 0xB9D4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseDefaultAutoReport"; using Fn = Fn_UseDefaultAutoReport; };
    ::System::Void UseDefaultAutoReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_USEDEFAULTAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_USEDEFAULTAUTOREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reporter_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Reporter_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9D4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reporter_AutoReport"; using Fn = Fn_Reporter_AutoReport; };
    ::System::Void Reporter_AutoReport(::MiHoYo::SDK::ReporterUtil::ReporterEvent* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTER_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTER_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BuryPoint = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_BuryPoint { static constexpr ::std::uintptr_t rva = 0xB9D4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuryPoint"; using Fn = Fn_BuryPoint; };
    ::System::Void BuryPoint(::Il2CppObject* a1, ::MiHoYo::SDK::SdkReport::BuryPointType a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BuryPoint_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_BuryPoint_2 { static constexpr ::std::uintptr_t rva = 0xB9D4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuryPoint"; using Fn = Fn_BuryPoint_2; };
    ::System::Void BuryPoint_2(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::MiHoYo::SDK::SdkReport::BuryPointType a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::BuryPointType, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BURYPOINT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartAutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::System::Int64, const ::MethodInfo*);
    struct Hook_StartAutoReport { static constexpr ::std::uintptr_t rva = 0xB9D48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAutoReport"; using Fn = Fn_StartAutoReport; };
    ::System::Void StartAutoReport(::MiHoYo::SDK::SdkReport::EventType a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STARTAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STARTAUTOREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*);
    struct Hook_StopAutoReport { static constexpr ::std::uintptr_t rva = 0xB9D58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAutoReport"; using Fn = Fn_StopAutoReport; };
    ::System::Void StopAutoReport(::MiHoYo::SDK::SdkReport::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STOPAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STOPAUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Event = ::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*);
    struct Hook_Event { static constexpr ::std::uintptr_t rva = 0xB9D57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Event"; using Fn = Fn_Event; };
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent* Event(::MiHoYo::SDK::SdkReport::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_EVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_EVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventName = ::System::String* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*);
    struct Hook_GetEventName { static constexpr ::std::uintptr_t rva = 0xB9D5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventName"; using Fn = Fn_GetEventName; };
    ::System::String* GetEventName(::MiHoYo::SDK::SdkReport::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stage = ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*);
    struct Hook_Stage { static constexpr ::std::uintptr_t rva = 0xB9D5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stage"; using Fn = Fn_Stage; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* Stage(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_STAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStageName = ::System::String* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*);
    struct Hook_GetStageName { static constexpr ::std::uintptr_t rva = 0xB9D5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageName"; using Fn = Fn_GetStageName; };
    ::System::String* GetStageName(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETSTAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_GETSTAGENAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xB9D5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0xB9D5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_END_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Item = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, const ::MethodInfo*);
    struct Hook_Item { static constexpr ::std::uintptr_t rva = 0xB9D5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item"; using Fn = Fn_Item; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Item(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_ITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LastEndedItem = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*);
    struct Hook_LastEndedItem { static constexpr ::std::uintptr_t rva = 0xB9D5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastEndedItem"; using Fn = Fn_LastEndedItem; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* LastEndedItem(::MiHoYo::SDK::SdkReport::EventType a1, ::MiHoYo::SDK::SdkReport::StageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_LASTENDEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_LASTENDEDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearData { static constexpr ::std::uintptr_t rva = 0xB9D60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearData"; using Fn = Fn_ClearData; };
    ::System::Void ClearData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_CLEARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleUpdateIfNeed = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_HandleUpdateIfNeed { static constexpr ::std::uintptr_t rva = 0xB9D4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleUpdateIfNeed"; using Fn = Fn_HandleUpdateIfNeed; };
    ::System::Void HandleUpdateIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEUPDATEIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEUPDATEIFNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleGUIEeventsIfNeed = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_HandleGUIEeventsIfNeed { static constexpr ::std::uintptr_t rva = 0xB9D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGUIEeventsIfNeed"; using Fn = Fn_HandleGUIEeventsIfNeed; };
    ::System::Void HandleGUIEeventsIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEGUIEEVENTSIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEGUIEEVENTSIFNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleReportsFromWebView = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_HandleReportsFromWebView { static constexpr ::std::uintptr_t rva = 0xB9D5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleReportsFromWebView"; using Fn = Fn_HandleReportsFromWebView; };
    ::System::Void HandleReportsFromWebView(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEREPORTSFROMWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEREPORTSFROMWEBVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HandlePaintIfNeed = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandlePaintIfNeed { static constexpr ::std::uintptr_t rva = 0xB9D6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePaintIfNeed"; using Fn = Fn_HandlePaintIfNeed; };
    ::System::Void HandlePaintIfNeed(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEPAINTIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_HANDLEPAINTIFNEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportPerformanceInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportPerformanceInfo { static constexpr ::std::uintptr_t rva = 0xB9D6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPerformanceInfo"; using Fn = Fn_ReportPerformanceInfo; };
    ::System::Void ReportPerformanceInfo(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, ::System::Double a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORTPERFORMANCEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int64, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0xB9D6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::MiHoYo::SDK::SdkReport::EventType a2, ::MiHoYo::SDK::SdkReport::StageType a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::MiHoYo::SDK::SdkReport::EventType, ::MiHoYo::SDK::SdkReport::StageType, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_SDKREPORTCENTER_REPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SdkReportCenter) == 0x18, "SdkReportCenter size mismatch");
static_assert(offsetof(SdkReportCenter, nameDic) == 0x10, "SdkReportCenter.nameDic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::SdkReport

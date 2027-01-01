#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CDE50)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9CDEE0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENTSDIC_OFFSET UNITYSDK_OFFSET(0xB9CC190)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET UNITYSDK_OFFSET(0xB9CC2F0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_DATAFULLED_OFFSET UNITYSDK_OFFSET(0xB9CC6B0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CC6C0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ADD_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CC710)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REMOVE_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CC770)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET_2 UNITYSDK_OFFSET(0xB9CC7D0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xB9CC800)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARALLEVENTSWITHEVENTNAME_OFFSET UNITYSDK_OFFSET(0xB9CCA00)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEAREVENTSDICTIONARY_OFFSET UNITYSDK_OFFSET(0xB9CC840)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET UNITYSDK_OFFSET(0xB9CD000)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET_2 UNITYSDK_OFFSET(0xB9CD290)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_BEGIN_OFFSET UNITYSDK_OFFSET(0xB9CD0C0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_END_OFFSET UNITYSDK_OFFSET(0xB9CD170)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ITEM_OFFSET UNITYSDK_OFFSET(0xB9CD4D0)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_LASTITEMPREFERENDED_OFFSET UNITYSDK_OFFSET(0xB9CD700)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDSFORSTAGE_OFFSET UNITYSDK_OFFSET(0xB9CD850)
#define MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB9CDC60)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct PerformanceReporter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onAutoReport = 0x10u;
    static constexpr ::std::size_t kField_lastOperatedItem = 0x18u;
    static constexpr ::std::size_t kField_events = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xA0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CDE50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9CDEE0u;
    static constexpr ::std::uintptr_t kRva_EventsDic = 0xB9CC190u;
    static constexpr ::std::uintptr_t kRva_Event = 0xB9CC2F0u;
    static constexpr ::std::uintptr_t kRva_ReporterEvent_DataFulled = 0xB9CC6B0u;
    static constexpr ::std::uintptr_t kRva_ReporterEvent_AutoReport = 0xB9CC6C0u;
    static constexpr ::std::uintptr_t kRva_add_AutoReport = 0xB9CC710u;
    static constexpr ::std::uintptr_t kRva_remove_AutoReport = 0xB9CC770u;
    static constexpr ::std::uintptr_t kRva_Event_2 = 0xB9CC7D0u;
    static constexpr ::std::uintptr_t kRva_ClearData = 0xB9CC800u;
    static constexpr ::std::uintptr_t kRva_ClearAllEventsWithEventName = 0xB9CCA00u;
    static constexpr ::std::uintptr_t kRva_ClearEventsDictionary = 0xB9CC840u;
    static constexpr ::std::uintptr_t kRva_DoAtSameTime = 0xB9CD000u;
    static constexpr ::std::uintptr_t kRva_DoAtSameTime_2 = 0xB9CD290u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xB9CD0C0u;
    static constexpr ::std::uintptr_t kRva_End = 0xB9CD170u;
    static constexpr ::std::uintptr_t kRva_Item = 0xB9CD4D0u;
    static constexpr ::std::uintptr_t kRva_LastItemPreferEnded = 0xB9CD700u;
    static constexpr ::std::uintptr_t kRva_TotalMillisecondsForStage = 0xB9CD850u;
    static constexpr ::std::uintptr_t kRva_TotalMilliseconds = 0xB9CDC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceReporter_TypeDefinitionIndex = 48513u;
#pragma pack(push, 1)
class PerformanceReporter : public ::Il2CppObject {
public:
    using AutoReportHandler = ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler;
    ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler* onAutoReport; // 0x10
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* lastOperatedItem; // 0x18
    ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>*>* events; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ReporterUtil::PerformanceReporter** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ReporterUtil::PerformanceReporter**>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceReporter_TypeDefinitionIndex, 0xA0A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9CDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EventsDic = ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EventsDic { static constexpr ::std::uintptr_t rva = 0xB9CC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventsDic"; using Fn = Fn_EventsDic; };
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>* EventsDic(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENTSDIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENTSDIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Event = ::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>*, const ::MethodInfo*);
    struct Hook_Event { static constexpr ::std::uintptr_t rva = 0xB9CC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Event"; using Fn = Fn_Event; };
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent* Event(::System::String* a1, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReporterEvent_DataFulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReporterEvent_DataFulled { static constexpr ::std::uintptr_t rva = 0xB9CC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReporterEvent_DataFulled"; using Fn = Fn_ReporterEvent_DataFulled; };
    ::System::Void ReporterEvent_DataFulled(::MiHoYo::SDK::ReporterUtil::ReporterEvent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_DATAFULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_DATAFULLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReporterEvent_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReporterEvent_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9CC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReporterEvent_AutoReport"; using Fn = Fn_ReporterEvent_AutoReport; };
    ::System::Void ReporterEvent_AutoReport(::MiHoYo::SDK::ReporterUtil::ReporterEvent* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REPORTEREVENT_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler*, const ::MethodInfo*);
    struct Hook_add_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AutoReport"; using Fn = Fn_add_AutoReport; };
    ::System::Void add_AutoReport(::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ADD_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ADD_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler*, const ::MethodInfo*);
    struct Hook_remove_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9CC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AutoReport"; using Fn = Fn_remove_AutoReport; };
    ::System::Void remove_AutoReport(::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REMOVE_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::PerformanceReporter__AutoReportHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_REMOVE_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Event_2 = ::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Event_2 { static constexpr ::std::uintptr_t rva = 0xB9CC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Event"; using Fn = Fn_Event_2; };
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent* Event_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterEvent* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_EVENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearData = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearData { static constexpr ::std::uintptr_t rva = 0xB9CC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearData"; using Fn = Fn_ClearData; };
    ::System::Void ClearData(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAllEventsWithEventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearAllEventsWithEventName { static constexpr ::std::uintptr_t rva = 0xB9CCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllEventsWithEventName"; using Fn = Fn_ClearAllEventsWithEventName; };
    ::System::Void ClearAllEventsWithEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARALLEVENTSWITHEVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEARALLEVENTSWITHEVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEventsDictionary = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearEventsDictionary { static constexpr ::std::uintptr_t rva = 0xB9CC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEventsDictionary"; using Fn = Fn_ClearEventsDictionary; };
    ::System::Void ClearEventsDictionary(::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEAREVENTSDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_CLEAREVENTSDICTIONARY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoAtSameTime = ::MiHoYo::SDK::ReporterUtil::PerformanceReporter* (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoAtSameTime { static constexpr ::std::uintptr_t rva = 0xB9CD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAtSameTime"; using Fn = Fn_DoAtSameTime; };
    ::MiHoYo::SDK::ReporterUtil::PerformanceReporter* DoAtSameTime(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::PerformanceReporter* (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoAtSameTime_2 = ::MiHoYo::SDK::ReporterUtil::PerformanceReporter* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoAtSameTime_2 { static constexpr ::std::uintptr_t rva = 0xB9CD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAtSameTime"; using Fn = Fn_DoAtSameTime_2; };
    ::MiHoYo::SDK::ReporterUtil::PerformanceReporter* DoAtSameTime_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::PerformanceReporter* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_DOATSAMETIME_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Begin = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xB9CD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Begin(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_BEGIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0xB9CD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* End(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_END_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Item = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Item { static constexpr ::std::uintptr_t rva = 0xB9CD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item"; using Fn = Fn_Item; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Item(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_ITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LastItemPreferEnded = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LastItemPreferEnded { static constexpr ::std::uintptr_t rva = 0xB9CD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastItemPreferEnded"; using Fn = Fn_LastItemPreferEnded; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* LastItemPreferEnded(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_LASTITEMPREFERENDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_LASTITEMPREFERENDED_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TotalMillisecondsForStage = ::System::Int64 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TotalMillisecondsForStage { static constexpr ::std::uintptr_t rva = 0xB9CD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TotalMillisecondsForStage"; using Fn = Fn_TotalMillisecondsForStage; };
    ::System::Int64 TotalMillisecondsForStage(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDSFORSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDSFORSTAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TotalMilliseconds = ::System::Int64 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TotalMilliseconds { static constexpr ::std::uintptr_t rva = 0xB9CDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TotalMilliseconds"; using Fn = Fn_TotalMilliseconds; };
    ::System::Int64 TotalMilliseconds(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_PERFORMANCEREPORTER_TOTALMILLISECONDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceReporter) == 0x28, "PerformanceReporter size mismatch");
static_assert(offsetof(PerformanceReporter, onAutoReport) == 0x10, "PerformanceReporter.onAutoReport offset mismatch");
static_assert(offsetof(PerformanceReporter, lastOperatedItem) == 0x18, "PerformanceReporter.lastOperatedItem offset mismatch");
static_assert(offsetof(PerformanceReporter, events) == 0x20, "PerformanceReporter.events offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil

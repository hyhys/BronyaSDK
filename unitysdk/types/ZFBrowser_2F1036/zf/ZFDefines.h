#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_CTOR_OFFSET UNITYSDK_OFFSET(0x218190C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_PARSEEVENTPARAM_OFFSET UNITYSDK_OFFSET(0x21819040)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_REPORTFRAMEPARAM1_OFFSET UNITYSDK_OFFSET(0x21819050)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENTS_OFFSET UNITYSDK_OFFSET(0x21819060)
#define ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENT_OFFSET UNITYSDK_OFFSET(0x21819090)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ZFDefines_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218190C0u;
    static constexpr ::std::uintptr_t kRva_ParseEventParam = 0x21819040u;
    static constexpr ::std::uintptr_t kRva_ReportFrameParam1 = 0x21819050u;
    static constexpr ::std::uintptr_t kRva_HasReportEvents = 0x21819060u;
    static constexpr ::std::uintptr_t kRva_HasReportEvent = 0x21819090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ZFDefines_TypeDefinitionIndex = 41163u;
#pragma pack(push, 1)
class ZFDefines : public ::Il2CppObject {
public:
    using ReportEventType = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventType;
    using ReportEventFrameType = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventFrameType;
    using ReportEventMouseType = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventMouseType;
    using ReportEventMouseKeyAction = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventMouseKeyAction;
    using ReportEventAction = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventAction;
    using ReportEventParamOffset = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventParamOffset;
    using AnnouncementOpenMethod = ::ZenFulcrum::EmbeddedBrowser::ZFDefines__AnnouncementOpenMethod;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218190C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseEventParam = ::System::Int32 (*)(::System::Int64, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventParamOffset, const ::MethodInfo*);
    struct Hook_ParseEventParam { static constexpr ::std::uintptr_t rva = 0x21819040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseEventParam"; using Fn = Fn_ParseEventParam; };
    static ::System::Int32 ParseEventParam(::System::Int64 a1, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventParamOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_PARSEEVENTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventParamOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_PARSEEVENTPARAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportFrameParam1 = ::System::Int32 (*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventAction, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventFrameType, const ::MethodInfo*);
    struct Hook_ReportFrameParam1 { static constexpr ::std::uintptr_t rva = 0x21819050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportFrameParam1"; using Fn = Fn_ReportFrameParam1; };
    static ::System::Int32 ReportFrameParam1(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventAction a1, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventFrameType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_REPORTFRAMEPARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventAction, ::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventFrameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_REPORTFRAMEPARAM1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasReportEvents = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasReportEvents { static constexpr ::std::uintptr_t rva = 0x21819060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReportEvents"; using Fn = Fn_HasReportEvents; };
    static ::System::Boolean HasReportEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasReportEvent = ::System::Boolean (*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventType, const ::MethodInfo*);
    struct Hook_HasReportEvent { static constexpr ::std::uintptr_t rva = 0x21819090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReportEvent"; using Fn = Fn_HasReportEvent; };
    static ::System::Boolean HasReportEvent(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ZenFulcrum::EmbeddedBrowser::ZFDefines__ReportEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_ZFDEFINES_HASREPORTEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ZFDefines) == 0x10, "ZFDefines size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser

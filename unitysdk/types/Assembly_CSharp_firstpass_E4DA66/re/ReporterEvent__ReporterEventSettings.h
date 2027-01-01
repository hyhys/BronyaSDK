#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CF520)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_ISCONTINUOUS_OFFSET UNITYSDK_OFFSET(0xB9D0330)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_ISCONTINUOUS_OFFSET UNITYSDK_OFFSET(0xB9D0340)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_AUTOENDWITHNEXTBEGIN_OFFSET UNITYSDK_OFFSET(0xB9D0350)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_AUTOENDWITHNEXTBEGIN_OFFSET UNITYSDK_OFFSET(0xB9D0360)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterEvent__ReporterEventSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsContinuous_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AutoEndWithNextBegin_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_milliSecondsForAutoReport = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CF520u;
    static constexpr ::std::uintptr_t kRva_get_IsContinuous = 0xB9D0330u;
    static constexpr ::std::uintptr_t kRva_set_IsContinuous = 0xB9D0340u;
    static constexpr ::std::uintptr_t kRva_get_AutoEndWithNextBegin = 0xB9D0350u;
    static constexpr ::std::uintptr_t kRva_set_AutoEndWithNextBegin = 0xB9D0360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterEvent__ReporterEventSettings_TypeDefinitionIndex = 48524u;
#pragma pack(push, 1)
class ReporterEvent__ReporterEventSettings : public ::Il2CppObject {
public:
    ::System::Boolean m_IsContinuous_k_u_BackingField; // 0x10
    ::System::Boolean m_AutoEndWithNextBegin_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::Int64 milliSecondsForAutoReport; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsContinuous = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContinuous { static constexpr ::std::uintptr_t rva = 0xB9D0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsContinuous"; using Fn = Fn_get_IsContinuous; };
    ::System::Boolean get_IsContinuous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_ISCONTINUOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_ISCONTINUOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsContinuous = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsContinuous { static constexpr ::std::uintptr_t rva = 0xB9D0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsContinuous"; using Fn = Fn_set_IsContinuous; };
    ::System::Void set_IsContinuous(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_ISCONTINUOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_ISCONTINUOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoEndWithNextBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoEndWithNextBegin { static constexpr ::std::uintptr_t rva = 0xB9D0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoEndWithNextBegin"; using Fn = Fn_get_AutoEndWithNextBegin; };
    ::System::Boolean get_AutoEndWithNextBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_AUTOENDWITHNEXTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_GET_AUTOENDWITHNEXTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoEndWithNextBegin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoEndWithNextBegin { static constexpr ::std::uintptr_t rva = 0xB9D0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoEndWithNextBegin"; using Fn = Fn_set_AutoEndWithNextBegin; };
    ::System::Void set_AutoEndWithNextBegin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_AUTOENDWITHNEXTBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REPORTEREVENTSETTINGS_SET_AUTOENDWITHNEXTBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterEvent__ReporterEventSettings) == 0x20, "ReporterEvent__ReporterEventSettings size mismatch");
static_assert(offsetof(ReporterEvent__ReporterEventSettings, m_IsContinuous_k_u_BackingField) == 0x10, "ReporterEvent__ReporterEventSettings.m_IsContinuous_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterEvent__ReporterEventSettings, m_AutoEndWithNextBegin_k_u_BackingField) == 0x11, "ReporterEvent__ReporterEventSettings.m_AutoEndWithNextBegin_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterEvent__ReporterEventSettings, milliSecondsForAutoReport) == 0x18, "ReporterEvent__ReporterEventSettings.milliSecondsForAutoReport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil

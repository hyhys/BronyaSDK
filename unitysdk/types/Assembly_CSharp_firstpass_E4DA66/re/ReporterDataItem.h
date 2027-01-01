#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/re/ReporterDataItem__TimeStatus.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CE460)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xB9CE0F0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xB9CE100)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xB9CE110)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xB9CE120)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xB9CE130)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xB9CE140)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_TOTALMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB9CE150)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_BEGIN_OFFSET UNITYSDK_OFFSET(0xB9CE250)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SETSAMETIMETO_OFFSET UNITYSDK_OFFSET(0xB9CD240)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_END_OFFSET UNITYSDK_OFFSET(0xB9CE2B0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_DURATIONWITH_OFFSET UNITYSDK_OFFSET(0xB9CE310)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48515u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_beginTime = 0x18u;
    static constexpr ::std::size_t kField_endTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CE460u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xB9CE0F0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xB9CE100u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0xB9CE110u;
    static constexpr ::std::uintptr_t kRva_set_BeginTime = 0xB9CE120u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xB9CE130u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0xB9CE140u;
    static constexpr ::std::uintptr_t kRva_get_TotalMilliseconds = 0xB9CE150u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xB9CE250u;
    static constexpr ::std::uintptr_t kRva_SetSameTimeTo = 0xB9CD240u;
    static constexpr ::std::uintptr_t kRva_End = 0xB9CE2B0u;
    static constexpr ::std::uintptr_t kRva_DurationWith = 0xB9CE310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterDataItem_TypeDefinitionIndex = 48515u;
#pragma pack(push, 1)
class ReporterDataItem : public ::Il2CppObject {
public:
    using ItemField = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemField;
    using ItemComparer = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__ItemComparer;
    using TimeStatus = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus;
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus m_Status_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::DateTime beginTime; // 0x18
    ::System::DateTime endTime; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xB9CE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xB9CE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem__TimeStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0xB9CE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::System::DateTime get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTime = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_BeginTime { static constexpr ::std::uintptr_t rva = 0xB9CE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTime"; using Fn = Fn_set_BeginTime; };
    ::System::Void set_BeginTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_BEGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_BEGINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xB9CE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::DateTime get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0xB9CE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalMilliseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMilliseconds { static constexpr ::std::uintptr_t rva = 0xB9CE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMilliseconds"; using Fn = Fn_get_TotalMilliseconds; };
    ::System::Int64 get_TotalMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_TOTALMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_GET_TOTALMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xB9CE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_BEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSameTimeTo = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*);
    struct Hook_SetSameTimeTo { static constexpr ::std::uintptr_t rva = 0xB9CD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSameTimeTo"; using Fn = Fn_SetSameTimeTo; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* SetSameTimeTo(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SETSAMETIMETO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_SETSAMETIMETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0xB9CE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DurationWith = ::System::Int64 (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*);
    struct Hook_DurationWith { static constexpr ::std::uintptr_t rva = 0xB9CE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DurationWith"; using Fn = Fn_DurationWith; };
    ::System::Int64 DurationWith(::MiHoYo::SDK::ReporterUtil::ReporterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_DURATIONWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTERDATAITEM_DURATIONWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterDataItem) == 0x28, "ReporterDataItem size mismatch");
static_assert(offsetof(ReporterDataItem, m_Status_k_u_BackingField) == 0x10, "ReporterDataItem.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterDataItem, beginTime) == 0x18, "ReporterDataItem.beginTime offset mismatch");
static_assert(offsetof(ReporterDataItem, endTime) == 0x20, "ReporterDataItem.endTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil

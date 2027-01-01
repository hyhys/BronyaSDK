#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZoneInfo__TransitionTime.h"

#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1401F0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E140990)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATESTART_OFFSET UNITYSDK_OFFSET(0x1E140180)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATEEND_OFFSET UNITYSDK_OFFSET(0x1E140190)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTDELTA_OFFSET UNITYSDK_OFFSET(0x1E1401A0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONSTART_OFFSET UNITYSDK_OFFSET(0x1E1401B0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0x1E1401D0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E13C390)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E13AD70)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x1E131B20)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET_2 UNITYSDK_OFFSET(0x1E134330)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_VALIDATEADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x1E140200)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E140550)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E140680)

namespace System {
namespace offsets {
struct TimeZoneInfo__AdjustmentRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 344u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dateStart = 0x10u;
    static constexpr ::std::size_t kField_m_baseUtcOffsetDelta = 0x18u;
    static constexpr ::std::size_t kField_m_daylightDelta = 0x20u;
    static constexpr ::std::size_t kField_m_daylightTransitionStart = 0x28u;
    static constexpr ::std::size_t kField_m_daylightTransitionEnd = 0x40u;
    static constexpr ::std::size_t kField_m_dateEnd = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1401F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E140990u;
    static constexpr ::std::uintptr_t kRva_get_DateStart = 0x1E140180u;
    static constexpr ::std::uintptr_t kRva_get_DateEnd = 0x1E140190u;
    static constexpr ::std::uintptr_t kRva_get_DaylightDelta = 0x1E1401A0u;
    static constexpr ::std::uintptr_t kRva_get_DaylightTransitionStart = 0x1E1401B0u;
    static constexpr ::std::uintptr_t kRva_get_DaylightTransitionEnd = 0x1E1401D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E13C390u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E13AD70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_CreateAdjustmentRule = 0x1E131B20u;
    static constexpr ::std::uintptr_t kRva_CreateAdjustmentRule_2 = 0x1E134330u;
    static constexpr ::std::uintptr_t kRva_ValidateAdjustmentRule = 0x1E140200u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E140550u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 6;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E140680u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo__AdjustmentRule_TypeDefinitionIndex = 344u;
#pragma pack(push, 1)
class TimeZoneInfo__AdjustmentRule : public ::Il2CppObject {
public:
    ::System::DateTime m_dateStart; // 0x10
    ::System::TimeSpan m_baseUtcOffsetDelta; // 0x18
    ::System::TimeSpan m_daylightDelta; // 0x20
    ::System::TimeZoneInfo__TransitionTime m_daylightTransitionStart; // 0x28
    ::System::TimeZoneInfo__TransitionTime m_daylightTransitionEnd; // 0x40
    ::System::DateTime m_dateEnd; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1401F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E140990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DateStart = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateStart { static constexpr ::std::uintptr_t rva = 0x1E140180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateStart"; using Fn = Fn_get_DateStart; };
    ::System::DateTime get_DateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateEnd = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateEnd { static constexpr ::std::uintptr_t rva = 0x1E140190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateEnd"; using Fn = Fn_get_DateEnd; };
    ::System::DateTime get_DateEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATEEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DaylightDelta = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaylightDelta { static constexpr ::std::uintptr_t rva = 0x1E1401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaylightDelta"; using Fn = Fn_get_DaylightDelta; };
    ::System::TimeSpan get_DaylightDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DaylightTransitionStart = ::System::TimeZoneInfo__TransitionTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaylightTransitionStart { static constexpr ::std::uintptr_t rva = 0x1E1401B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaylightTransitionStart"; using Fn = Fn_get_DaylightTransitionStart; };
    ::System::TimeZoneInfo__TransitionTime get_DaylightTransitionStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__TransitionTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DaylightTransitionEnd = ::System::TimeZoneInfo__TransitionTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaylightTransitionEnd { static constexpr ::std::uintptr_t rva = 0x1E1401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaylightTransitionEnd"; using Fn = Fn_get_DaylightTransitionEnd; };
    ::System::TimeZoneInfo__TransitionTime get_DaylightTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__TransitionTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E13C390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::TimeZoneInfo__AdjustmentRule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::TimeZoneInfo__AdjustmentRule* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E13AD70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_CreateAdjustmentRule = ::System::TimeZoneInfo__AdjustmentRule* (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*);
    struct Hook_CreateAdjustmentRule { static constexpr ::std::uintptr_t rva = 0x1E131B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdjustmentRule"; using Fn = Fn_CreateAdjustmentRule; };
    static ::System::TimeZoneInfo__AdjustmentRule* CreateAdjustmentRule(::System::DateTime a1, ::System::DateTime a2, ::System::TimeSpan a3, ::System::TimeZoneInfo__TransitionTime a4, ::System::TimeZoneInfo__TransitionTime a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__AdjustmentRule* (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateAdjustmentRule_2 = ::System::TimeZoneInfo__AdjustmentRule* (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_CreateAdjustmentRule_2 { static constexpr ::std::uintptr_t rva = 0x1E134330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdjustmentRule"; using Fn = Fn_CreateAdjustmentRule_2; };
    static ::System::TimeZoneInfo__AdjustmentRule* CreateAdjustmentRule_2(::System::DateTime a1, ::System::DateTime a2, ::System::TimeSpan a3, ::System::TimeZoneInfo__TransitionTime a4, ::System::TimeZoneInfo__TransitionTime a5, ::System::TimeSpan a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__AdjustmentRule* (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ValidateAdjustmentRule = ::System::Void (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*);
    struct Hook_ValidateAdjustmentRule { static constexpr ::std::uintptr_t rva = 0x1E140200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateAdjustmentRule"; using Fn = Fn_ValidateAdjustmentRule; };
    static ::System::Void ValidateAdjustmentRule(::System::DateTime a1, ::System::DateTime a2, ::System::TimeSpan a3, ::System::TimeZoneInfo__TransitionTime a4, ::System::TimeZoneInfo__TransitionTime a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_VALIDATEADJUSTMENTRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_VALIDATEADJUSTMENTRULE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E140550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E140680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo__AdjustmentRule) == 0x60, "TimeZoneInfo__AdjustmentRule size mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_dateStart) == 0x10, "TimeZoneInfo__AdjustmentRule.m_dateStart offset mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_baseUtcOffsetDelta) == 0x18, "TimeZoneInfo__AdjustmentRule.m_baseUtcOffsetDelta offset mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_daylightDelta) == 0x20, "TimeZoneInfo__AdjustmentRule.m_daylightDelta offset mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_daylightTransitionStart) == 0x28, "TimeZoneInfo__AdjustmentRule.m_daylightTransitionStart offset mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_daylightTransitionEnd) == 0x40, "TimeZoneInfo__AdjustmentRule.m_daylightTransitionEnd offset mismatch");
static_assert(offsetof(TimeZoneInfo__AdjustmentRule, m_dateEnd) == 0x58, "TimeZoneInfo__AdjustmentRule.m_dateEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System

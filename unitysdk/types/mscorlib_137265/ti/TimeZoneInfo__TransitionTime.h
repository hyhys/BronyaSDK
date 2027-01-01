#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DayOfWeek.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB5D90)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_TIMEOFDAY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_MONTH_OFFSET UNITYSDK_OFFSET(0x2A380)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_WEEK_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAY_OFFSET UNITYSDK_OFFSET(0x30730B0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAYOFWEEK_OFFSET UNITYSDK_OFFSET(0xEE60)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_ISFIXEDDATERULE_OFFSET UNITYSDK_OFFSET(0xF44E0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB5C90)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E13FF40)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB5D20)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E440)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFIXEDDATERULE_OFFSET UNITYSDK_OFFSET(0x1E131AB0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFLOATINGDATERULE_OFFSET UNITYSDK_OFFSET(0x1E134690)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATETRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0x1E140EE0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_VALIDATETRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0x1E140F70)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x3EB5D70)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3EB5D80)

namespace System {
namespace offsets {
struct TimeZoneInfo__TransitionTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 345u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_timeOfDay = 0x0u;
    static constexpr ::std::size_t kField_m_month = 0x8u;
    static constexpr ::std::size_t kField_m_week = 0x9u;
    static constexpr ::std::size_t kField_m_day = 0xAu;
    static constexpr ::std::size_t kField_m_dayOfWeek = 0xCu;
    static constexpr ::std::size_t kField_m_isFixedDateRule = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB5D90u;
    static constexpr ::std::uintptr_t kRva_get_TimeOfDay = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Month = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_Week = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x30730B0u;
    static constexpr ::std::uintptr_t kRva_get_DayOfWeek = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_IsFixedDateRule = 0xF44E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB5C90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E13FF40u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB5D20u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E440u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_CreateFixedDateRule = 0x1E131AB0u;
    static constexpr ::std::uintptr_t kRva_CreateFloatingDateRule = 0x1E134690u;
    static constexpr ::std::uintptr_t kRva_CreateTransitionTime = 0x1E140EE0u;
    static constexpr ::std::uintptr_t kRva_ValidateTransitionTime = 0x1E140F70u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x3EB5D70u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 6;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x3EB5D80u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo__TransitionTime_TypeDefinitionIndex = 345u;
#pragma pack(push, 1)
struct TimeZoneInfo__TransitionTime {
    ::System::DateTime m_timeOfDay; // 0x0
    ::System::Byte m_month; // 0x8
    ::System::Byte m_week; // 0x9
    ::System::Byte m_day; // 0xA
    ::std::uint8_t _pad_0xB[0x1];
    ::System::DayOfWeek m_dayOfWeek; // 0xC
    ::System::Boolean m_isFixedDateRule; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TimeOfDay = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeOfDay { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeOfDay"; using Fn = Fn_get_TimeOfDay; };
    ::System::DateTime get_TimeOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_TIMEOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_TIMEOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Month = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Month { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Month"; using Fn = Fn_get_Month; };
    ::System::Int32 get_Month(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_MONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_MONTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Week = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Week { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Week"; using Fn = Fn_get_Week; };
    ::System::Int32 get_Week(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_WEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_WEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x30730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::Int32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayOfWeek = ::System::DayOfWeek (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayOfWeek { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayOfWeek"; using Fn = Fn_get_DayOfWeek; };
    ::System::DayOfWeek get_DayOfWeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DayOfWeek (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_DAYOFWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFixedDateRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedDateRule { static constexpr ::std::uintptr_t rva = 0xF44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFixedDateRule"; using Fn = Fn_get_IsFixedDateRule; };
    ::System::Boolean get_IsFixedDateRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_ISFIXEDDATERULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GET_ISFIXEDDATERULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB5C90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E13FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::TimeZoneInfo__TransitionTime a1, ::System::TimeZoneInfo__TransitionTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeZoneInfo__TransitionTime, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB5D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::TimeZoneInfo__TransitionTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo__TransitionTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::TimeZoneInfo__TransitionTime a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E440u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_CreateFixedDateRule = ::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFixedDateRule { static constexpr ::std::uintptr_t rva = 0x1E131AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFixedDateRule"; using Fn = Fn_CreateFixedDateRule; };
    static ::System::TimeZoneInfo__TransitionTime CreateFixedDateRule(::System::DateTime a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFIXEDDATERULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFIXEDDATERULE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFloatingDateRule = ::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::DayOfWeek, const ::MethodInfo*);
    struct Hook_CreateFloatingDateRule { static constexpr ::std::uintptr_t rva = 0x1E134690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFloatingDateRule"; using Fn = Fn_CreateFloatingDateRule; };
    static ::System::TimeZoneInfo__TransitionTime CreateFloatingDateRule(::System::DateTime a1, ::System::Int32 a2, ::System::Int32 a3, ::System::DayOfWeek a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFLOATINGDATERULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::DayOfWeek, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATEFLOATINGDATERULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateTransitionTime = ::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DayOfWeek, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateTransitionTime { static constexpr ::std::uintptr_t rva = 0x1E140EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTransitionTime"; using Fn = Fn_CreateTransitionTime; };
    static ::System::TimeZoneInfo__TransitionTime CreateTransitionTime(::System::DateTime a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::DayOfWeek a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATETRANSITIONTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__TransitionTime (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DayOfWeek, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_CREATETRANSITIONTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ValidateTransitionTime = ::System::Void (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DayOfWeek, const ::MethodInfo*);
    struct Hook_ValidateTransitionTime { static constexpr ::std::uintptr_t rva = 0x1E140F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTransitionTime"; using Fn = Fn_ValidateTransitionTime; };
    static ::System::Void ValidateTransitionTime(::System::DateTime a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::DayOfWeek a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_VALIDATETRANSITIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DayOfWeek, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_VALIDATETRANSITIONTIME_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x3EB5D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x3EB5D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIME_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo__TransitionTime) == 0x18, "TimeZoneInfo__TransitionTime size mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_timeOfDay) == 0x0, "TimeZoneInfo__TransitionTime.m_timeOfDay offset mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_month) == 0x8, "TimeZoneInfo__TransitionTime.m_month offset mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_week) == 0x9, "TimeZoneInfo__TransitionTime.m_week offset mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_day) == 0xA, "TimeZoneInfo__TransitionTime.m_day offset mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_dayOfWeek) == 0xC, "TimeZoneInfo__TransitionTime.m_dayOfWeek offset mismatch");
static_assert(offsetof(TimeZoneInfo__TransitionTime, m_isFixedDateRule) == 0x10, "TimeZoneInfo__TransitionTime.m_isFixedDateRule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System

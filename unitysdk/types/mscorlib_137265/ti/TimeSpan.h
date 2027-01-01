#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TIMESPAN_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_TIMESPAN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EB48F0)
#define SYSTEM_TIMESPAN_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EB4980)
#define SYSTEM_TIMESPAN_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EB4A20)
#define SYSTEM_TIMESPAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E12FCF0)
#define SYSTEM_TIMESPAN_GET_TICKS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_TIMESPAN_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x3EB4AC0)
#define SYSTEM_TIMESPAN_GET_HOURS_OFFSET UNITYSDK_OFFSET(0x3EB4AF0)
#define SYSTEM_TIMESPAN_GET_MILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EB4B30)
#define SYSTEM_TIMESPAN_GET_MINUTES_OFFSET UNITYSDK_OFFSET(0x3EB4B80)
#define SYSTEM_TIMESPAN_GET_SECONDS_OFFSET UNITYSDK_OFFSET(0x3EB4BD0)
#define SYSTEM_TIMESPAN_GET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0x3EB4C20)
#define SYSTEM_TIMESPAN_GET_TOTALHOURS_OFFSET UNITYSDK_OFFSET(0x3EB4C30)
#define SYSTEM_TIMESPAN_GET_TOTALMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EB4C40)
#define SYSTEM_TIMESPAN_GET_TOTALMINUTES_OFFSET UNITYSDK_OFFSET(0x3EB4C80)
#define SYSTEM_TIMESPAN_GET_TOTALSECONDS_OFFSET UNITYSDK_OFFSET(0x3EB4C90)
#define SYSTEM_TIMESPAN_ADD_OFFSET UNITYSDK_OFFSET(0x3EB4CA0)
#define SYSTEM_TIMESPAN_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E12E780)
#define SYSTEM_TIMESPAN_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EB4D30)
#define SYSTEM_TIMESPAN_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3EB4DD0)
#define SYSTEM_TIMESPAN_FROMDAYS_OFFSET UNITYSDK_OFFSET(0x1E12E860)
#define SYSTEM_TIMESPAN_DURATION_OFFSET UNITYSDK_OFFSET(0x3EB4DF0)
#define SYSTEM_TIMESPAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB4E70)
#define SYSTEM_TIMESPAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30F88C0)
#define SYSTEM_TIMESPAN_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1E12EA00)
#define SYSTEM_TIMESPAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x10C8D0)
#define SYSTEM_TIMESPAN_FROMHOURS_OFFSET UNITYSDK_OFFSET(0x1E12EA20)
#define SYSTEM_TIMESPAN_INTERVAL_OFFSET UNITYSDK_OFFSET(0x1E12E870)
#define SYSTEM_TIMESPAN_FROMMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x1E12EA30)
#define SYSTEM_TIMESPAN_FROMMINUTES_OFFSET UNITYSDK_OFFSET(0x1E12EA40)
#define SYSTEM_TIMESPAN_NEGATE_OFFSET UNITYSDK_OFFSET(0x3EB4E90)
#define SYSTEM_TIMESPAN_FROMSECONDS_OFFSET UNITYSDK_OFFSET(0x1E12EAD0)
#define SYSTEM_TIMESPAN_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x3EB4F10)
#define SYSTEM_TIMESPAN_FROMTICKS_OFFSET UNITYSDK_OFFSET(0x1E12EB70)
#define SYSTEM_TIMESPAN_TIMETOTICKS_OFFSET UNITYSDK_OFFSET(0x1E12E430)
#define SYSTEM_TIMESPAN_PARSE_OFFSET UNITYSDK_OFFSET(0x1E12EB80)
#define SYSTEM_TIMESPAN_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E12EC70)
#define SYSTEM_TIMESPAN_PARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E12ED70)
#define SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_2 UNITYSDK_OFFSET(0x1E12EE80)
#define SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_3 UNITYSDK_OFFSET(0x1E12EF90)
#define SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_4 UNITYSDK_OFFSET(0x1E12F120)
#define SYSTEM_TIMESPAN_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E12F2B0)
#define SYSTEM_TIMESPAN_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E12F3A0)
#define SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E12F490)
#define SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_2 UNITYSDK_OFFSET(0x1E12F590)
#define SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_3 UNITYSDK_OFFSET(0x1E12F690)
#define SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_4 UNITYSDK_OFFSET(0x1E12F810)
#define SYSTEM_TIMESPAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB4FA0)
#define SYSTEM_TIMESPAN_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EB4FE0)
#define SYSTEM_TIMESPAN_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EB5020)
#define SYSTEM_TIMESPAN_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1E12FAE0)
#define SYSTEM_TIMESPAN_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1E12FB60)
#define SYSTEM_TIMESPAN_OP_UNARYPLUS_OFFSET UNITYSDK_OFFSET(0x1E12FBE0)
#define SYSTEM_TIMESPAN_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1E12FBF0)
#define SYSTEM_TIMESPAN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E12FC70)
#define SYSTEM_TIMESPAN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E12FC80)
#define SYSTEM_TIMESPAN_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1E12FC90)
#define SYSTEM_TIMESPAN_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E12FCA0)
#define SYSTEM_TIMESPAN_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1E12FCB0)
#define SYSTEM_TIMESPAN_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E12FCC0)
#define SYSTEM_TIMESPAN_LEGACYFORMATMODE_OFFSET UNITYSDK_OFFSET(0x1E12FCD0)
#define SYSTEM_TIMESPAN_GETLEGACYFORMATMODE_OFFSET UNITYSDK_OFFSET(0x1E12FCE0)
#define SYSTEM_TIMESPAN_GET_LEGACYMODE_OFFSET UNITYSDK_OFFSET(0x1E12FAA0)

namespace System {
namespace offsets {
struct TimeSpan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 341u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ticks = 0x0u;
    static constexpr ::std::uint32_t kStatic__legacyConfigChecked = 0x28B0u;
    static constexpr ::std::uint32_t kStatic__legacyMode = 0x28B1u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x28B8u;
    static constexpr ::std::uint32_t kStatic_MinValue = 0x28C0u;
    static constexpr ::std::uint32_t kStatic_MaxValue = 0x28C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EB48F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EB4980u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EB4A20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E12FCF0u;
    static constexpr ::std::uintptr_t kRva_get_Ticks = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Days = 0x3EB4AC0u;
    static constexpr ::std::uintptr_t kRva_get_Hours = 0x3EB4AF0u;
    static constexpr ::std::uintptr_t kRva_get_Milliseconds = 0x3EB4B30u;
    static constexpr ::std::uintptr_t kRva_get_Minutes = 0x3EB4B80u;
    static constexpr ::std::uintptr_t kRva_get_Seconds = 0x3EB4BD0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDays = 0x3EB4C20u;
    static constexpr ::std::uintptr_t kRva_get_TotalHours = 0x3EB4C30u;
    static constexpr ::std::uintptr_t kRva_get_TotalMilliseconds = 0x3EB4C40u;
    static constexpr ::std::uintptr_t kRva_get_TotalMinutes = 0x3EB4C80u;
    static constexpr ::std::uintptr_t kRva_get_TotalSeconds = 0x3EB4C90u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EB4CA0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E12E780u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EB4D30u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3EB4DD0u;
    static constexpr int kSlot_CompareTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_FromDays = 0x1E12E860u;
    static constexpr ::std::uintptr_t kRva_Duration = 0x3EB4DF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB4E70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30F88C0u;
    static constexpr int kSlot_Equals_2 = 6;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x1E12EA00u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x10C8D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FromHours = 0x1E12EA20u;
    static constexpr ::std::uintptr_t kRva_Interval = 0x1E12E870u;
    static constexpr ::std::uintptr_t kRva_FromMilliseconds = 0x1E12EA30u;
    static constexpr ::std::uintptr_t kRva_FromMinutes = 0x1E12EA40u;
    static constexpr ::std::uintptr_t kRva_Negate = 0x3EB4E90u;
    static constexpr ::std::uintptr_t kRva_FromSeconds = 0x1E12EAD0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x3EB4F10u;
    static constexpr ::std::uintptr_t kRva_FromTicks = 0x1E12EB70u;
    static constexpr ::std::uintptr_t kRva_TimeToTicks = 0x1E12E430u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E12EB80u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E12EC70u;
    static constexpr ::std::uintptr_t kRva_ParseExact = 0x1E12ED70u;
    static constexpr ::std::uintptr_t kRva_ParseExact_2 = 0x1E12EE80u;
    static constexpr ::std::uintptr_t kRva_ParseExact_3 = 0x1E12EF90u;
    static constexpr ::std::uintptr_t kRva_ParseExact_4 = 0x1E12F120u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E12F2B0u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x1E12F3A0u;
    static constexpr ::std::uintptr_t kRva_TryParseExact = 0x1E12F490u;
    static constexpr ::std::uintptr_t kRva_TryParseExact_2 = 0x1E12F590u;
    static constexpr ::std::uintptr_t kRva_TryParseExact_3 = 0x1E12F690u;
    static constexpr ::std::uintptr_t kRva_TryParseExact_4 = 0x1E12F810u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB4FA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EB4FE0u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EB5020u;
    static constexpr int kSlot_ToString_3 = 7;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0x1E12FAE0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1E12FB60u;
    static constexpr ::std::uintptr_t kRva_op_UnaryPlus = 0x1E12FBE0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1E12FBF0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E12FC70u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E12FC80u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1E12FC90u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1E12FCA0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1E12FCB0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1E12FCC0u;
    static constexpr ::std::uintptr_t kRva_LegacyFormatMode = 0x1E12FCD0u;
    static constexpr ::std::uintptr_t kRva_GetLegacyFormatMode = 0x1E12FCE0u;
    static constexpr ::std::uintptr_t kRva_get_LegacyMode = 0x1E12FAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpan_TypeDefinitionIndex = 341u;
#pragma pack(push, 1)
struct TimeSpan {
    ::System::Int64 _ticks; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__legacyConfigChecked() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpan_TypeDefinitionIndex, 0x28B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__legacyMode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpan_TypeDefinitionIndex, 0x28B1u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet_Zero() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpan_TypeDefinitionIndex, 0x28B8u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet_MinValue() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpan_TypeDefinitionIndex, 0x28C0u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet_MaxValue() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpan_TypeDefinitionIndex, 0x28C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EB48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EB4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EB4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E12FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Ticks = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ticks { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ticks"; using Fn = Fn_get_Ticks; };
    ::System::Int64 get_Ticks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Days = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Days { static constexpr ::std::uintptr_t rva = 0x3EB4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Days"; using Fn = Fn_get_Days; };
    ::System::Int32 get_Days(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_DAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_DAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hours = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hours { static constexpr ::std::uintptr_t rva = 0x3EB4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hours"; using Fn = Fn_get_Hours; };
    ::System::Int32 get_Hours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_HOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_HOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Milliseconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Milliseconds { static constexpr ::std::uintptr_t rva = 0x3EB4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Milliseconds"; using Fn = Fn_get_Milliseconds; };
    ::System::Int32 get_Milliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_MILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_MILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minutes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minutes { static constexpr ::std::uintptr_t rva = 0x3EB4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minutes"; using Fn = Fn_get_Minutes; };
    ::System::Int32 get_Minutes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_MINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_MINUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Seconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seconds { static constexpr ::std::uintptr_t rva = 0x3EB4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seconds"; using Fn = Fn_get_Seconds; };
    ::System::Int32 get_Seconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_SECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_SECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalDays = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDays { static constexpr ::std::uintptr_t rva = 0x3EB4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDays"; using Fn = Fn_get_TotalDays; };
    ::System::Double get_TotalDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TOTALDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TOTALDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalHours = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHours { static constexpr ::std::uintptr_t rva = 0x3EB4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHours"; using Fn = Fn_get_TotalHours; };
    ::System::Double get_TotalHours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TOTALHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TOTALHOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMilliseconds = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EB4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMilliseconds"; using Fn = Fn_get_TotalMilliseconds; };
    ::System::Double get_TotalMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TOTALMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TOTALMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMinutes = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMinutes { static constexpr ::std::uintptr_t rva = 0x3EB4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMinutes"; using Fn = Fn_get_TotalMinutes; };
    ::System::Double get_TotalMinutes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TOTALMINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TOTALMINUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalSeconds = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSeconds { static constexpr ::std::uintptr_t rva = 0x3EB4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSeconds"; using Fn = Fn_get_TotalSeconds; };
    ::System::Double get_TotalSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_TOTALSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_TOTALSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EB4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::TimeSpan Add(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E12E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EB4D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3EB4DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FromDays = ::System::TimeSpan (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FromDays { static constexpr ::std::uintptr_t rva = 0x1E12E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromDays"; using Fn = Fn_FromDays; };
    static ::System::TimeSpan FromDays(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMDAYS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Duration = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_Duration { static constexpr ::std::uintptr_t rva = 0x3EB4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Duration"; using Fn = Fn_Duration; };
    ::System::TimeSpan Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB4E70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30F88C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x1E12EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    static ::System::Boolean Equals_3(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_EQUALS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x10C8D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FromHours = ::System::TimeSpan (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FromHours { static constexpr ::std::uintptr_t rva = 0x1E12EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromHours"; using Fn = Fn_FromHours; };
    static ::System::TimeSpan FromHours(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMHOURS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Interval = ::System::TimeSpan (*)(::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_Interval { static constexpr ::std::uintptr_t rva = 0x1E12E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Interval"; using Fn = Fn_Interval; };
    static ::System::TimeSpan Interval(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_INTERVAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromMilliseconds = ::System::TimeSpan (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FromMilliseconds { static constexpr ::std::uintptr_t rva = 0x1E12EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromMilliseconds"; using Fn = Fn_FromMilliseconds; };
    static ::System::TimeSpan FromMilliseconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMMILLISECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromMinutes = ::System::TimeSpan (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FromMinutes { static constexpr ::std::uintptr_t rva = 0x1E12EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromMinutes"; using Fn = Fn_FromMinutes; };
    static ::System::TimeSpan FromMinutes(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMMINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMMINUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Negate = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_Negate { static constexpr ::std::uintptr_t rva = 0x3EB4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Negate"; using Fn = Fn_Negate; };
    ::System::TimeSpan Negate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_NEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_NEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromSeconds = ::System::TimeSpan (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FromSeconds { static constexpr ::std::uintptr_t rva = 0x1E12EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromSeconds"; using Fn = Fn_FromSeconds; };
    static ::System::TimeSpan FromSeconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMSECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Subtract = ::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x3EB4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    ::System::TimeSpan Subtract(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_SUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_SUBTRACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromTicks = ::System::TimeSpan (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromTicks { static constexpr ::std::uintptr_t rva = 0x1E12EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromTicks"; using Fn = Fn_FromTicks; };
    static ::System::TimeSpan FromTicks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_FROMTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_FROMTICKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TimeToTicks = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TimeToTicks { static constexpr ::std::uintptr_t rva = 0x1E12E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeToTicks"; using Fn = Fn_TimeToTicks; };
    static ::System::Int64 TimeToTicks(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TIMETOTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TIMETOTICKS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Parse = ::System::TimeSpan (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E12EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::TimeSpan Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::TimeSpan (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E12EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::System::TimeSpan Parse_2(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseExact = ::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ParseExact { static constexpr ::std::uintptr_t rva = 0x1E12ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact; };
    static ::System::TimeSpan ParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExact_2 = ::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ParseExact_2 { static constexpr ::std::uintptr_t rva = 0x1E12EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact_2; };
    static ::System::TimeSpan ParseExact_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExact_3 = ::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*);
    struct Hook_ParseExact_3 { static constexpr ::std::uintptr_t rva = 0x1E12EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact_3; };
    static ::System::TimeSpan ParseExact_3(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseExact_4 = ::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*);
    struct Hook_ParseExact_4 { static constexpr ::std::uintptr_t rva = 0x1E12F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact_4; };
    static ::System::TimeSpan ParseExact_4(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_PARSEEXACT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E12F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::TimeSpan* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x1E12F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::IFormatProvider* a2, ::System::TimeSpan* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseExact = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExact { static constexpr ::std::uintptr_t rva = 0x1E12F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact; };
    static ::System::Boolean TryParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::TimeSpan* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseExact_2 = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExact_2 { static constexpr ::std::uintptr_t rva = 0x1E12F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact_2; };
    static ::System::Boolean TryParseExact_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::TimeSpan* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseExact_3 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExact_3 { static constexpr ::std::uintptr_t rva = 0x1E12F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact_3; };
    static ::System::Boolean TryParseExact_3(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::TimeSpan* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseExact_4 = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryParseExact_4 { static constexpr ::std::uintptr_t rva = 0x1E12F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact_4; };
    static ::System::Boolean TryParseExact_4(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::TimeSpanStyles a4, ::System::TimeSpan* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::TimeSpanStyles, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TRYPARSEEXACT_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB4FA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EB4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EB5020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_op_UnaryNegation = ::System::TimeSpan (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0x1E12FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::System::TimeSpan op_UnaryNegation(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Subtraction = ::System::TimeSpan (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1E12FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::System::TimeSpan op_Subtraction(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryPlus = ::System::TimeSpan (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_UnaryPlus { static constexpr ::std::uintptr_t rva = 0x1E12FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryPlus"; using Fn = Fn_op_UnaryPlus; };
    static ::System::TimeSpan op_UnaryPlus(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_UNARYPLUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_UNARYPLUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::System::TimeSpan (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1E12FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::System::TimeSpan op_Addition(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E12FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E12FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1E12FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E12FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1E12FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E12FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::System::TimeSpan a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LegacyFormatMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LegacyFormatMode { static constexpr ::std::uintptr_t rva = 0x1E12FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LegacyFormatMode"; using Fn = Fn_LegacyFormatMode; };
    static ::System::Boolean LegacyFormatMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_LEGACYFORMATMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_LEGACYFORMATMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLegacyFormatMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetLegacyFormatMode { static constexpr ::std::uintptr_t rva = 0x1E12FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegacyFormatMode"; using Fn = Fn_GetLegacyFormatMode; };
    static ::System::Boolean GetLegacyFormatMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GETLEGACYFORMATMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GETLEGACYFORMATMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LegacyMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_LegacyMode { static constexpr ::std::uintptr_t rva = 0x1E12FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LegacyMode"; using Fn = Fn_get_LegacyMode; };
    static ::System::Boolean get_LegacyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMESPAN_GET_LEGACYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMESPAN_GET_LEGACYMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpan) == 0x8, "TimeSpan size mismatch");
static_assert(offsetof(TimeSpan, _ticks) == 0x0, "TimeSpan._ticks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB9A20)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EB9A30)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EB9A40)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EB9A50)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EB9A60)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x3EB9A70)
#define SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x3EBA590)
#define SYSTEM_DATETIMEOFFSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E178EA0)
#define SYSTEM_DATETIMEOFFSET_GET_NOW_OFFSET UNITYSDK_OFFSET(0x1E1752A0)
#define SYSTEM_DATETIMEOFFSET_GET_UTCNOW_OFFSET UNITYSDK_OFFSET(0x1E175350)
#define SYSTEM_DATETIMEOFFSET_GET_DATETIME_OFFSET UNITYSDK_OFFSET(0x3EB9A80)
#define SYSTEM_DATETIMEOFFSET_GET_UTCDATETIME_OFFSET UNITYSDK_OFFSET(0x3EB9A90)
#define SYSTEM_DATETIMEOFFSET_GET_LOCALDATETIME_OFFSET UNITYSDK_OFFSET(0x3EB9B00)
#define SYSTEM_DATETIMEOFFSET_TOOFFSET_OFFSET UNITYSDK_OFFSET(0x3EB9B10)
#define SYSTEM_DATETIMEOFFSET_GET_CLOCKDATETIME_OFFSET UNITYSDK_OFFSET(0x3EB9A80)
#define SYSTEM_DATETIMEOFFSET_GET_DATE_OFFSET UNITYSDK_OFFSET(0x3EB9BA0)
#define SYSTEM_DATETIMEOFFSET_GET_DAY_OFFSET UNITYSDK_OFFSET(0x3EB9BE0)
#define SYSTEM_DATETIMEOFFSET_GET_DAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x3EB9C10)
#define SYSTEM_DATETIMEOFFSET_GET_DAYOFYEAR_OFFSET UNITYSDK_OFFSET(0x3EB9C70)
#define SYSTEM_DATETIMEOFFSET_GET_HOUR_OFFSET UNITYSDK_OFFSET(0x3EB9D50)
#define SYSTEM_DATETIMEOFFSET_GET_MILLISECOND_OFFSET UNITYSDK_OFFSET(0x3EB9DA0)
#define SYSTEM_DATETIMEOFFSET_GET_MINUTE_OFFSET UNITYSDK_OFFSET(0x3EB9E00)
#define SYSTEM_DATETIMEOFFSET_GET_MONTH_OFFSET UNITYSDK_OFFSET(0x3EB9E50)
#define SYSTEM_DATETIMEOFFSET_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x3EB9E60)
#define SYSTEM_DATETIMEOFFSET_GET_SECOND_OFFSET UNITYSDK_OFFSET(0x3EB9E70)
#define SYSTEM_DATETIMEOFFSET_GET_TICKS_OFFSET UNITYSDK_OFFSET(0x3EB9EC0)
#define SYSTEM_DATETIMEOFFSET_GET_UTCTICKS_OFFSET UNITYSDK_OFFSET(0x3EB9EE0)
#define SYSTEM_DATETIMEOFFSET_GET_TIMEOFDAY_OFFSET UNITYSDK_OFFSET(0x3EB9F50)
#define SYSTEM_DATETIMEOFFSET_GET_YEAR_OFFSET UNITYSDK_OFFSET(0x3EB9FA0)
#define SYSTEM_DATETIMEOFFSET_ADD_OFFSET UNITYSDK_OFFSET(0x3EBA090)
#define SYSTEM_DATETIMEOFFSET_ADDDAYS_OFFSET UNITYSDK_OFFSET(0x3EBA140)
#define SYSTEM_DATETIMEOFFSET_ADDHOURS_OFFSET UNITYSDK_OFFSET(0x3EBA1B0)
#define SYSTEM_DATETIMEOFFSET_ADDMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EBA220)
#define SYSTEM_DATETIMEOFFSET_ADDMINUTES_OFFSET UNITYSDK_OFFSET(0x3EBA290)
#define SYSTEM_DATETIMEOFFSET_ADDMONTHS_OFFSET UNITYSDK_OFFSET(0x3EBA300)
#define SYSTEM_DATETIMEOFFSET_ADDSECONDS_OFFSET UNITYSDK_OFFSET(0x3EBA360)
#define SYSTEM_DATETIMEOFFSET_ADDTICKS_OFFSET UNITYSDK_OFFSET(0x3EBA090)
#define SYSTEM_DATETIMEOFFSET_ADDYEARS_OFFSET UNITYSDK_OFFSET(0x3EBA3D0)
#define SYSTEM_DATETIMEOFFSET_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E176150)
#define SYSTEM_DATETIMEOFFSET_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EBA4A0)
#define SYSTEM_DATETIMEOFFSET_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EBA4B0)
#define SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EBA4D0)
#define SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EBA4E0)
#define SYSTEM_DATETIMEOFFSET_EQUALSEXACT_OFFSET UNITYSDK_OFFSET(0x3EBA500)
#define SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1E1765D0)
#define SYSTEM_DATETIMEOFFSET_FROMFILETIME_OFFSET UNITYSDK_OFFSET(0x1E176680)
#define SYSTEM_DATETIMEOFFSET_FROMUNIXTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x1E1766B0)
#define SYSTEM_DATETIMEOFFSET_FROMUNIXTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x1E1767C0)
#define SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x3EBA570)
#define SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3EBA580)
#define SYSTEM_DATETIMEOFFSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EBA5A0)
#define SYSTEM_DATETIMEOFFSET_PARSE_OFFSET UNITYSDK_OFFSET(0x1E176DC0)
#define SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E176F50)
#define SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_3 UNITYSDK_OFFSET(0x1E176FA0)
#define SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E1771B0)
#define SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_2 UNITYSDK_OFFSET(0x1E177210)
#define SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_3 UNITYSDK_OFFSET(0x1E1774E0)
#define SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x3EBA620)
#define SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET_2 UNITYSDK_OFFSET(0x3EBA640)
#define SYSTEM_DATETIMEOFFSET_TOFILETIME_OFFSET UNITYSDK_OFFSET(0x3EBA660)
#define SYSTEM_DATETIMEOFFSET_TOUNIXTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x3EBA670)
#define SYSTEM_DATETIMEOFFSET_TOUNIXTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EBA6F0)
#define SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x3EBA770)
#define SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET_2 UNITYSDK_OFFSET(0x3EBA810)
#define SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EBA8B0)
#define SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EBA900)
#define SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EBA960)
#define SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x3EBA9C0)
#define SYSTEM_DATETIMEOFFSET_TOUNIVERSALTIME_OFFSET UNITYSDK_OFFSET(0x3EBAA20)
#define SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1E177E70)
#define SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E178090)
#define SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1E178240)
#define SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET_2 UNITYSDK_OFFSET(0x1E178590)
#define SYSTEM_DATETIMEOFFSET_VALIDATEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E174BA0)
#define SYSTEM_DATETIMEOFFSET_VALIDATEDATE_OFFSET UNITYSDK_OFFSET(0x1E174C90)
#define SYSTEM_DATETIMEOFFSET_VALIDATESTYLES_OFFSET UNITYSDK_OFFSET(0x1E1770B0)
#define SYSTEM_DATETIMEOFFSET_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1E178840)
#define SYSTEM_DATETIMEOFFSET_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1E178860)
#define SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1E178910)
#define SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET_2 UNITYSDK_OFFSET(0x1E1789D0)
#define SYSTEM_DATETIMEOFFSET_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E178A80)
#define SYSTEM_DATETIMEOFFSET_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E178B30)
#define SYSTEM_DATETIMEOFFSET_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1E178BE0)
#define SYSTEM_DATETIMEOFFSET_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E178C90)
#define SYSTEM_DATETIMEOFFSET_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1E178D40)
#define SYSTEM_DATETIMEOFFSET_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x1E178DF0)

namespace System {
namespace offsets {
struct DateTimeOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dateTime = 0x0u;
    static constexpr ::std::size_t kField_m_offsetMinutes = 0x8u;
    static constexpr ::std::uint32_t kStatic_MaxValue = 0x4520u;
    static constexpr ::std::uint32_t kStatic_MinValue = 0x4530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB9A20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EB9A30u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EB9A40u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EB9A50u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EB9A60u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x3EB9A70u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x3EBA590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E178EA0u;
    static constexpr ::std::uintptr_t kRva_get_Now = 0x1E1752A0u;
    static constexpr ::std::uintptr_t kRva_get_UtcNow = 0x1E175350u;
    static constexpr ::std::uintptr_t kRva_get_DateTime = 0x3EB9A80u;
    static constexpr ::std::uintptr_t kRva_get_UtcDateTime = 0x3EB9A90u;
    static constexpr ::std::uintptr_t kRva_get_LocalDateTime = 0x3EB9B00u;
    static constexpr ::std::uintptr_t kRva_ToOffset = 0x3EB9B10u;
    static constexpr ::std::uintptr_t kRva_get_ClockDateTime = 0x3EB9A80u;
    static constexpr ::std::uintptr_t kRva_get_Date = 0x3EB9BA0u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x3EB9BE0u;
    static constexpr ::std::uintptr_t kRva_get_DayOfWeek = 0x3EB9C10u;
    static constexpr ::std::uintptr_t kRva_get_DayOfYear = 0x3EB9C70u;
    static constexpr ::std::uintptr_t kRva_get_Hour = 0x3EB9D50u;
    static constexpr ::std::uintptr_t kRva_get_Millisecond = 0x3EB9DA0u;
    static constexpr ::std::uintptr_t kRva_get_Minute = 0x3EB9E00u;
    static constexpr ::std::uintptr_t kRva_get_Month = 0x3EB9E50u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x3EB9E60u;
    static constexpr ::std::uintptr_t kRva_get_Second = 0x3EB9E70u;
    static constexpr ::std::uintptr_t kRva_get_Ticks = 0x3EB9EC0u;
    static constexpr ::std::uintptr_t kRva_get_UtcTicks = 0x3EB9EE0u;
    static constexpr ::std::uintptr_t kRva_get_TimeOfDay = 0x3EB9F50u;
    static constexpr ::std::uintptr_t kRva_get_Year = 0x3EB9FA0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EBA090u;
    static constexpr ::std::uintptr_t kRva_AddDays = 0x3EBA140u;
    static constexpr ::std::uintptr_t kRva_AddHours = 0x3EBA1B0u;
    static constexpr ::std::uintptr_t kRva_AddMilliseconds = 0x3EBA220u;
    static constexpr ::std::uintptr_t kRva_AddMinutes = 0x3EBA290u;
    static constexpr ::std::uintptr_t kRva_AddMonths = 0x3EBA300u;
    static constexpr ::std::uintptr_t kRva_AddSeconds = 0x3EBA360u;
    static constexpr ::std::uintptr_t kRva_AddTicks = 0x3EBA090u;
    static constexpr ::std::uintptr_t kRva_AddYears = 0x3EBA3D0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E176150u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_CompareTo = 0x3EBA4A0u;
    static constexpr int kSlot_System_IComparable_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EBA4B0u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EBA4D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EBA4E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_EqualsExact = 0x3EBA500u;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x1E1765D0u;
    static constexpr ::std::uintptr_t kRva_FromFileTime = 0x1E176680u;
    static constexpr ::std::uintptr_t kRva_FromUnixTimeSeconds = 0x1E1766B0u;
    static constexpr ::std::uintptr_t kRva_FromUnixTimeMilliseconds = 0x1E1767C0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x3EBA570u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 7;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x3EBA580u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EBA5A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E176DC0u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E176F50u;
    static constexpr ::std::uintptr_t kRva_Parse_3 = 0x1E176FA0u;
    static constexpr ::std::uintptr_t kRva_ParseExact = 0x1E1771B0u;
    static constexpr ::std::uintptr_t kRva_ParseExact_2 = 0x1E177210u;
    static constexpr ::std::uintptr_t kRva_ParseExact_3 = 0x1E1774E0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x3EBA620u;
    static constexpr ::std::uintptr_t kRva_Subtract_2 = 0x3EBA640u;
    static constexpr ::std::uintptr_t kRva_ToFileTime = 0x3EBA660u;
    static constexpr ::std::uintptr_t kRva_ToUnixTimeSeconds = 0x3EBA670u;
    static constexpr ::std::uintptr_t kRva_ToUnixTimeMilliseconds = 0x3EBA6F0u;
    static constexpr ::std::uintptr_t kRva_ToLocalTime = 0x3EBA770u;
    static constexpr ::std::uintptr_t kRva_ToLocalTime_2 = 0x3EBA810u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EBA8B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EBA900u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EBA960u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x3EBA9C0u;
    static constexpr int kSlot_ToString_4 = 5;
    static constexpr ::std::uintptr_t kRva_ToUniversalTime = 0x3EBAA20u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x1E177E70u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x1E178090u;
    static constexpr ::std::uintptr_t kRva_TryParseExact = 0x1E178240u;
    static constexpr ::std::uintptr_t kRva_TryParseExact_2 = 0x1E178590u;
    static constexpr ::std::uintptr_t kRva_ValidateOffset = 0x1E174BA0u;
    static constexpr ::std::uintptr_t kRva_ValidateDate = 0x1E174C90u;
    static constexpr ::std::uintptr_t kRva_ValidateStyles = 0x1E1770B0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1E178840u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x1E178860u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x1E178910u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction_2 = 0x1E1789D0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E178A80u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E178B30u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x1E178BE0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x1E178C90u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x1E178D40u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x1E178DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeOffset_TypeDefinitionIndex = 225u;
#pragma pack(push, 1)
struct DateTimeOffset {
    ::System::DateTime m_dateTime; // 0x0
    ::System::Int16 m_offsetMinutes; // 0x8
    ::std::uint8_t _tail_pad_0xA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::DateTimeOffset* StaticGet_MaxValue() noexcept {
        return reinterpret_cast<::System::DateTimeOffset*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeOffset_TypeDefinitionIndex, 0x4520u));
    }
    [[nodiscard]] static ::System::DateTimeOffset* StaticGet_MinValue() noexcept {
        return reinterpret_cast<::System::DateTimeOffset*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeOffset_TypeDefinitionIndex, 0x4530u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EB9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::DateTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EB9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::DateTime a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EB9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::TimeSpan a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EB9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::TimeSpan a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Globalization::Calendar*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x3EB9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Globalization::Calendar* a8, ::System::TimeSpan a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Globalization::Calendar*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x3EBA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E178EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Now = ::System::DateTimeOffset (*)(const ::MethodInfo*);
    struct Hook_get_Now { static constexpr ::std::uintptr_t rva = 0x1E1752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Now"; using Fn = Fn_get_Now; };
    static ::System::DateTimeOffset get_Now(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_NOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_NOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UtcNow = ::System::DateTimeOffset (*)(const ::MethodInfo*);
    struct Hook_get_UtcNow { static constexpr ::std::uintptr_t rva = 0x1E175350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UtcNow"; using Fn = Fn_get_UtcNow; };
    static ::System::DateTimeOffset get_UtcNow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_UTCNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_UTCNOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTime { static constexpr ::std::uintptr_t rva = 0x3EB9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTime"; using Fn = Fn_get_DateTime; };
    ::System::DateTime get_DateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_DATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_DATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UtcDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_UtcDateTime { static constexpr ::std::uintptr_t rva = 0x3EB9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UtcDateTime"; using Fn = Fn_get_UtcDateTime; };
    ::System::DateTime get_UtcDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_UTCDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_UTCDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalDateTime { static constexpr ::std::uintptr_t rva = 0x3EB9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalDateTime"; using Fn = Fn_get_LocalDateTime; };
    ::System::DateTime get_LocalDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_LOCALDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_LOCALDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToOffset = ::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ToOffset { static constexpr ::std::uintptr_t rva = 0x3EB9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToOffset"; using Fn = Fn_ToOffset; };
    ::System::DateTimeOffset ToOffset(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClockDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClockDateTime { static constexpr ::std::uintptr_t rva = 0x3EB9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClockDateTime"; using Fn = Fn_get_ClockDateTime; };
    ::System::DateTime get_ClockDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_CLOCKDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_CLOCKDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Date = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_Date { static constexpr ::std::uintptr_t rva = 0x3EB9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Date"; using Fn = Fn_get_Date; };
    ::System::DateTime get_Date(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_DATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_DATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x3EB9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::Int32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayOfWeek = ::System::DayOfWeek (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayOfWeek { static constexpr ::std::uintptr_t rva = 0x3EB9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayOfWeek"; using Fn = Fn_get_DayOfWeek; };
    ::System::DayOfWeek get_DayOfWeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_DAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DayOfWeek (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_DAYOFWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayOfYear = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayOfYear { static constexpr ::std::uintptr_t rva = 0x3EB9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayOfYear"; using Fn = Fn_get_DayOfYear; };
    ::System::Int32 get_DayOfYear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_DAYOFYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_DAYOFYEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hour = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hour { static constexpr ::std::uintptr_t rva = 0x3EB9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hour"; using Fn = Fn_get_Hour; };
    ::System::Int32 get_Hour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_HOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_HOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Millisecond = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Millisecond { static constexpr ::std::uintptr_t rva = 0x3EB9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Millisecond"; using Fn = Fn_get_Millisecond; };
    ::System::Int32 get_Millisecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_MILLISECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_MILLISECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minute = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minute { static constexpr ::std::uintptr_t rva = 0x3EB9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minute"; using Fn = Fn_get_Minute; };
    ::System::Int32 get_Minute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_MINUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_MINUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Month = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Month { static constexpr ::std::uintptr_t rva = 0x3EB9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Month"; using Fn = Fn_get_Month; };
    ::System::Int32 get_Month(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_MONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_MONTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Offset = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x3EB9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::TimeSpan get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Second = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Second { static constexpr ::std::uintptr_t rva = 0x3EB9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Second"; using Fn = Fn_get_Second; };
    ::System::Int32 get_Second(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_SECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_SECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ticks = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ticks { static constexpr ::std::uintptr_t rva = 0x3EB9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ticks"; using Fn = Fn_get_Ticks; };
    ::System::Int64 get_Ticks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_TICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_TICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UtcTicks = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UtcTicks { static constexpr ::std::uintptr_t rva = 0x3EB9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UtcTicks"; using Fn = Fn_get_UtcTicks; };
    ::System::Int64 get_UtcTicks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_UTCTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_UTCTICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeOfDay = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeOfDay { static constexpr ::std::uintptr_t rva = 0x3EB9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeOfDay"; using Fn = Fn_get_TimeOfDay; };
    ::System::TimeSpan get_TimeOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_TIMEOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_TIMEOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Year = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Year { static constexpr ::std::uintptr_t rva = 0x3EB9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Year"; using Fn = Fn_get_Year; };
    ::System::Int32 get_Year(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GET_YEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GET_YEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EBA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::DateTimeOffset Add(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDays = ::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddDays { static constexpr ::std::uintptr_t rva = 0x3EBA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDays"; using Fn = Fn_AddDays; };
    ::System::DateTimeOffset AddDays(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDDAYS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHours = ::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddHours { static constexpr ::std::uintptr_t rva = 0x3EBA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHours"; using Fn = Fn_AddHours; };
    ::System::DateTimeOffset AddHours(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDHOURS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMilliseconds = ::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EBA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMilliseconds"; using Fn = Fn_AddMilliseconds; };
    ::System::DateTimeOffset AddMilliseconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDMILLISECONDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMinutes = ::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddMinutes { static constexpr ::std::uintptr_t rva = 0x3EBA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMinutes"; using Fn = Fn_AddMinutes; };
    ::System::DateTimeOffset AddMinutes(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDMINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDMINUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMonths = ::System::DateTimeOffset (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMonths { static constexpr ::std::uintptr_t rva = 0x3EBA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMonths"; using Fn = Fn_AddMonths; };
    ::System::DateTimeOffset AddMonths(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDMONTHS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDMONTHS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSeconds = ::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddSeconds { static constexpr ::std::uintptr_t rva = 0x3EBA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSeconds"; using Fn = Fn_AddSeconds; };
    ::System::DateTimeOffset AddSeconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDSECONDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTicks = ::System::DateTimeOffset (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddTicks { static constexpr ::std::uintptr_t rva = 0x3EBA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTicks"; using Fn = Fn_AddTicks; };
    ::System::DateTimeOffset AddTicks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDTICKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddYears = ::System::DateTimeOffset (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddYears { static constexpr ::std::uintptr_t rva = 0x3EBA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddYears"; using Fn = Fn_AddYears; };
    ::System::DateTimeOffset AddYears(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_ADDYEARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_ADDYEARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E176150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_System_IComparable_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_IComparable_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EBA4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable.CompareTo"; using Fn = Fn_System_IComparable_CompareTo; };
    ::System::Int32 System_IComparable_CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EBA4B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EBA4D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EBA4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EqualsExact = ::System::Boolean (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_EqualsExact { static constexpr ::std::uintptr_t rva = 0x3EBA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualsExact"; using Fn = Fn_EqualsExact; };
    ::System::Boolean EqualsExact(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_EQUALSEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_EQUALSEXACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x1E1765D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    static ::System::Boolean Equals_3(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_EQUALS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromFileTime = ::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromFileTime { static constexpr ::std::uintptr_t rva = 0x1E176680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromFileTime"; using Fn = Fn_FromFileTime; };
    static ::System::DateTimeOffset FromFileTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_FROMFILETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_FROMFILETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromUnixTimeSeconds = ::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromUnixTimeSeconds { static constexpr ::std::uintptr_t rva = 0x1E1766B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromUnixTimeSeconds"; using Fn = Fn_FromUnixTimeSeconds; };
    static ::System::DateTimeOffset FromUnixTimeSeconds(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_FROMUNIXTIMESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_FROMUNIXTIMESECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromUnixTimeMilliseconds = ::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromUnixTimeMilliseconds { static constexpr ::std::uintptr_t rva = 0x1E1767C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromUnixTimeMilliseconds"; using Fn = Fn_FromUnixTimeMilliseconds; };
    static ::System::DateTimeOffset FromUnixTimeMilliseconds(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_FROMUNIXTIMEMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_FROMUNIXTIMEMILLISECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x3EBA570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x3EBA580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EBA5A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Parse = ::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E176DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::DateTimeOffset Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::DateTimeOffset (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E176F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::System::DateTimeOffset Parse_2(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Parse_3 = ::System::DateTimeOffset (*)(::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*);
    struct Hook_Parse_3 { static constexpr ::std::uintptr_t rva = 0x1E176FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_3; };
    static ::System::DateTimeOffset Parse_3(::System::String* a1, ::System::IFormatProvider* a2, ::System::Globalization::DateTimeStyles a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExact = ::System::DateTimeOffset (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ParseExact { static constexpr ::std::uintptr_t rva = 0x1E1771B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact; };
    static ::System::DateTimeOffset ParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseExact_2 = ::System::DateTimeOffset (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*);
    struct Hook_ParseExact_2 { static constexpr ::std::uintptr_t rva = 0x1E177210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact_2; };
    static ::System::DateTimeOffset ParseExact_2(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::DateTimeStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseExact_3 = ::System::DateTimeOffset (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*);
    struct Hook_ParseExact_3 { static constexpr ::std::uintptr_t rva = 0x1E1774E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseExact"; using Fn = Fn_ParseExact_3; };
    static ::System::DateTimeOffset ParseExact_3(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::DateTimeStyles a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_PARSEEXACT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Subtract = ::System::TimeSpan (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x3EBA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    ::System::TimeSpan Subtract(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Subtract_2 = ::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Subtract_2 { static constexpr ::std::uintptr_t rva = 0x3EBA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract_2; };
    ::System::DateTimeOffset Subtract_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_SUBTRACT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToFileTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToFileTime { static constexpr ::std::uintptr_t rva = 0x3EBA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFileTime"; using Fn = Fn_ToFileTime; };
    ::System::Int64 ToFileTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOFILETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOFILETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUnixTimeSeconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUnixTimeSeconds { static constexpr ::std::uintptr_t rva = 0x3EBA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnixTimeSeconds"; using Fn = Fn_ToUnixTimeSeconds; };
    ::System::Int64 ToUnixTimeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOUNIXTIMESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOUNIXTIMESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUnixTimeMilliseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUnixTimeMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EBA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUnixTimeMilliseconds"; using Fn = Fn_ToUnixTimeMilliseconds; };
    ::System::Int64 ToUnixTimeMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOUNIXTIMEMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOUNIXTIMEMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLocalTime = ::System::DateTimeOffset (*)(void*, const ::MethodInfo*);
    struct Hook_ToLocalTime { static constexpr ::std::uintptr_t rva = 0x3EBA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLocalTime"; using Fn = Fn_ToLocalTime; };
    ::System::DateTimeOffset ToLocalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLocalTime_2 = ::System::DateTimeOffset (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToLocalTime_2 { static constexpr ::std::uintptr_t rva = 0x3EBA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLocalTime"; using Fn = Fn_ToLocalTime_2; };
    ::System::DateTimeOffset ToLocalTime_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOLOCALTIME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EBA8B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EBA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EBA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x3EBA9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ToUniversalTime = ::System::DateTimeOffset (*)(void*, const ::MethodInfo*);
    struct Hook_ToUniversalTime { static constexpr ::std::uintptr_t rva = 0x3EBAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniversalTime"; using Fn = Fn_ToUniversalTime; };
    ::System::DateTimeOffset ToUniversalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TOUNIVERSALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TOUNIVERSALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x1E177E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::DateTimeOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x1E178090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::IFormatProvider* a2, ::System::Globalization::DateTimeStyles a3, ::System::DateTimeOffset* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseExact = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseExact { static constexpr ::std::uintptr_t rva = 0x1E178240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact; };
    static ::System::Boolean TryParseExact(::System::String* a1, ::System::String* a2, ::System::IFormatProvider* a3, ::System::Globalization::DateTimeStyles a4, ::System::DateTimeOffset* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseExact_2 = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseExact_2 { static constexpr ::std::uintptr_t rva = 0x1E178590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseExact"; using Fn = Fn_TryParseExact_2; };
    static ::System::Boolean TryParseExact_2(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::IFormatProvider* a3, ::System::Globalization::DateTimeStyles a4, ::System::DateTimeOffset* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::IFormatProvider*, ::System::Globalization::DateTimeStyles, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_TRYPARSEEXACT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ValidateOffset = ::System::Int16 (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ValidateOffset { static constexpr ::std::uintptr_t rva = 0x1E174BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateOffset"; using Fn = Fn_ValidateOffset; };
    static ::System::Int16 ValidateOffset(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_VALIDATEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_VALIDATEOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateDate = ::System::DateTime (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ValidateDate { static constexpr ::std::uintptr_t rva = 0x1E174C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateDate"; using Fn = Fn_ValidateDate; };
    static ::System::DateTime ValidateDate(::System::DateTime a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_VALIDATEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_VALIDATEDATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateStyles = ::System::Globalization::DateTimeStyles (*)(::System::Globalization::DateTimeStyles, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateStyles { static constexpr ::std::uintptr_t rva = 0x1E1770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateStyles"; using Fn = Fn_ValidateStyles; };
    static ::System::Globalization::DateTimeStyles ValidateStyles(::System::Globalization::DateTimeStyles a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_VALIDATESTYLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeStyles (*)(::System::Globalization::DateTimeStyles, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_VALIDATESTYLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::DateTimeOffset (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1E178840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::DateTimeOffset op_Implicit(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Addition = ::System::DateTimeOffset (*)(::System::DateTimeOffset, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x1E178860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::System::DateTimeOffset op_Addition(::System::DateTimeOffset a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::DateTimeOffset, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::System::DateTimeOffset (*)(::System::DateTimeOffset, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x1E178910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::System::DateTimeOffset op_Subtraction(::System::DateTimeOffset a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::DateTimeOffset, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction_2 = ::System::TimeSpan (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_Subtraction_2 { static constexpr ::std::uintptr_t rva = 0x1E1789D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction_2; };
    static ::System::TimeSpan op_Subtraction_2(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_SUBTRACTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E178A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E178B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x1E178BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E178C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x1E178D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x1E178DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::System::DateTimeOffset a1, ::System::DateTimeOffset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEOFFSET_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTimeOffset, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEOFFSET_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeOffset) == 0x10, "DateTimeOffset size mismatch");
static_assert(offsetof(DateTimeOffset, m_dateTime) == 0x0, "DateTimeOffset.m_dateTime offset mismatch");
static_assert(offsetof(DateTimeOffset, m_offsetMinutes) == 0x8, "DateTimeOffset.m_offsetMinutes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System

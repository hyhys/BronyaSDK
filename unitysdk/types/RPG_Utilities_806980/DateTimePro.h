#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_DATETIMEPRO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC68E0)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPSECONDS_OFFSET UNITYSDK_OFFSET(0x20DC2FB0)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x20DC33C0)
#define RPG_CLIENT_DATETIMEPRO_PARSESERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC3640)
#define RPG_CLIENT_DATETIMEPRO_TRYPARSESERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC36B0)
#define RPG_CLIENT_DATETIMEPRO_PARSEBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3AD0)
#define RPG_CLIENT_DATETIMEPRO_TRYPARSEBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3B40)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET UNITYSDK_OFFSET(0x20DC3E30)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x20DC3F50)
#define RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPSECONDS_OFFSET UNITYSDK_OFFSET(0x3EED4D0)
#define RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EED570)
#define RPG_CLIENT_DATETIMEPRO_GETLOCALLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED600)
#define RPG_CLIENT_DATETIMEPRO_GETUTCLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED680)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED6A0)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGLITERALDATE_OFFSET UNITYSDK_OFFSET(0x3EED720)
#define RPG_CLIENT_DATETIMEPRO_GETUTCSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED7A0)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED7B0)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFDAY_OFFSET UNITYSDK_OFFSET(0x3EED880)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFHOUR_OFFSET UNITYSDK_OFFSET(0x3EED950)
#define RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFHOUR_OFFSET UNITYSDK_OFFSET(0x3EED960)
#define RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFMONTH_OFFSET UNITYSDK_OFFSET(0x3EED970)
#define RPG_CLIENT_DATETIMEPRO_ADD_OFFSET UNITYSDK_OFFSET(0x3EED980)
#define RPG_CLIENT_DATETIMEPRO_ADDDAYS_OFFSET UNITYSDK_OFFSET(0x3EED990)
#define RPG_CLIENT_DATETIMEPRO_ADDHOURS_OFFSET UNITYSDK_OFFSET(0x3EED9A0)
#define RPG_CLIENT_DATETIMEPRO_ADDMINUTES_OFFSET UNITYSDK_OFFSET(0x3EED9B0)
#define RPG_CLIENT_DATETIMEPRO_ADDSECONDS_OFFSET UNITYSDK_OFFSET(0x3EED9C0)
#define RPG_CLIENT_DATETIMEPRO_ADDMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EED9D0)
#define RPG_CLIENT_DATETIMEPRO_ADDTICKS_OFFSET UNITYSDK_OFFSET(0x3EED9E0)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINSERVERTIME_OFFSET UNITYSDK_OFFSET(0x3EED9F0)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINUTCTIME_OFFSET UNITYSDK_OFFSET(0x3EEDA00)
#define RPG_CLIENT_DATETIMEPRO_ADDMONTHSINBEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x3EEDA10)
#define RPG_CLIENT_DATETIMEPRO_COMPARE_OFFSET UNITYSDK_OFFSET(0x20DC5930)
#define RPG_CLIENT_DATETIMEPRO_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEDA20)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20DC5A40)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEDA90)
#define RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x3EEDAF0)
#define RPG_CLIENT_DATETIMEPRO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEDB00)
#define RPG_CLIENT_DATETIMEPRO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC5C20)
#define RPG_CLIENT_DATETIMEPRO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DC5CB0)
#define RPG_CLIENT_DATETIMEPRO_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x20DC5D40)
#define RPG_CLIENT_DATETIMEPRO_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x20DC5DA0)
#define RPG_CLIENT_DATETIMEPRO_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC5E00)
#define RPG_CLIENT_DATETIMEPRO_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20DC5E60)
#define RPG_CLIENT_DATETIMEPRO_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x20DC5EC0)
#define RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x20DC6050)
#define RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET_2 UNITYSDK_OFFSET(0x20DC61F0)
#define RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x3EEDB60)
#define RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET_2 UNITYSDK_OFFSET(0x3EEDBC0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEDBD0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEDBE0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EEDBF0)
#define RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x3EEDC00)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET_2 UNITYSDK_OFFSET(0x20DC38A0)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYLOCALTIME_OFFSET UNITYSDK_OFFSET(0x20DC6730)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYUTCTIME_OFFSET UNITYSDK_OFFSET(0x20DC3230)
#define RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET_2 UNITYSDK_OFFSET(0x20DC3D30)
#define RPG_CLIENT_DATETIMEPRO_GET_SERVERTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC10)
#define RPG_CLIENT_DATETIMEPRO_GET_LOCALTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC20)
#define RPG_CLIENT_DATETIMEPRO_GET_BEIJINGTIME_OFFSET UNITYSDK_OFFSET(0x3EEDC70)
#define RPG_CLIENT_DATETIMEPRO_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x20DC32D0)
#define RPG_CLIENT_DATETIMEPRO_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x20DC39E0)

namespace RPG::Client {
namespace offsets {
struct DateTimePro_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36945u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UtcTime = 0x0u;
    static constexpr ::std::uint32_t kStatic_m_BeijingTimeOffset = 0xCEB0u;
    static constexpr ::std::uint32_t kStatic_m_TimeStampEpoch = 0xCEB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DC68E0u;
    static constexpr ::std::uintptr_t kRva_CreateByTimeStampSeconds = 0x20DC2FB0u;
    static constexpr ::std::uintptr_t kRva_CreateByTimeStampMilliseconds = 0x20DC33C0u;
    static constexpr ::std::uintptr_t kRva_ParseServerTime = 0x20DC3640u;
    static constexpr ::std::uintptr_t kRva_TryParseServerTime = 0x20DC36B0u;
    static constexpr ::std::uintptr_t kRva_ParseBeijingTime = 0x20DC3AD0u;
    static constexpr ::std::uintptr_t kRva_TryParseBeijingTime = 0x20DC3B40u;
    static constexpr ::std::uintptr_t kRva_CreateByServerTime = 0x20DC3E30u;
    static constexpr ::std::uintptr_t kRva_CreateByBeijingTime = 0x20DC3F50u;
    static constexpr ::std::uintptr_t kRva_GetTimeStampSeconds = 0x3EED4D0u;
    static constexpr ::std::uintptr_t kRva_GetTimeStampMilliseconds = 0x3EED570u;
    static constexpr ::std::uintptr_t kRva_GetLocalLiteralDate = 0x3EED600u;
    static constexpr ::std::uintptr_t kRva_GetUtcLiteralDate = 0x3EED680u;
    static constexpr ::std::uintptr_t kRva_GetServerLiteralDate = 0x3EED6A0u;
    static constexpr ::std::uintptr_t kRva_GetBeijingLiteralDate = 0x3EED720u;
    static constexpr ::std::uintptr_t kRva_GetUtcStartOfDay = 0x3EED7A0u;
    static constexpr ::std::uintptr_t kRva_GetServerStartOfDay = 0x3EED7B0u;
    static constexpr ::std::uintptr_t kRva_GetBeijingStartOfDay = 0x3EED880u;
    static constexpr ::std::uintptr_t kRva_GetServerStartOfHour = 0x3EED950u;
    static constexpr ::std::uintptr_t kRva_GetBeijingStartOfHour = 0x3EED960u;
    static constexpr ::std::uintptr_t kRva_GetServerStartOfMonth = 0x3EED970u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EED980u;
    static constexpr ::std::uintptr_t kRva_AddDays = 0x3EED990u;
    static constexpr ::std::uintptr_t kRva_AddHours = 0x3EED9A0u;
    static constexpr ::std::uintptr_t kRva_AddMinutes = 0x3EED9B0u;
    static constexpr ::std::uintptr_t kRva_AddSeconds = 0x3EED9C0u;
    static constexpr ::std::uintptr_t kRva_AddMilliseconds = 0x3EED9D0u;
    static constexpr ::std::uintptr_t kRva_AddTicks = 0x3EED9E0u;
    static constexpr ::std::uintptr_t kRva_AddMonthsInServerTime = 0x3EED9F0u;
    static constexpr ::std::uintptr_t kRva_AddMonthsInUtcTime = 0x3EEDA00u;
    static constexpr ::std::uintptr_t kRva_AddMonthsInBeijingTime = 0x3EEDA10u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x20DC5930u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EEDA20u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20DC5A40u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEDA90u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x3EEDAF0u;
    static constexpr int kSlot_Equals_3 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEDB00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DC5C20u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DC5CB0u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x20DC5D40u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x20DC5DA0u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x20DC5E00u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x20DC5E60u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x20DC5EC0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x20DC6050u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction_2 = 0x20DC61F0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x3EEDB60u;
    static constexpr ::std::uintptr_t kRva_Subtract_2 = 0x3EEDBC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEDBD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEDBE0u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EEDBF0u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x3EEDC00u;
    static constexpr ::std::uintptr_t kRva_m_CreateByServerTime = 0x20DC38A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateByLocalTime = 0x20DC6730u;
    static constexpr ::std::uintptr_t kRva_m_CreateByUtcTime = 0x20DC3230u;
    static constexpr ::std::uintptr_t kRva_m_CreateByBeijingTime = 0x20DC3D30u;
    static constexpr ::std::uintptr_t kRva_get_u_ServerTime = 0x3EEDC10u;
    static constexpr ::std::uintptr_t kRva_get_u_LocalTime = 0x3EEDC20u;
    static constexpr ::std::uintptr_t kRva_get_u_BeijingTime = 0x3EEDC70u;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0x20DC32D0u;
    static constexpr ::std::uintptr_t kRva_get_MinValue = 0x20DC39E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimePro_TypeDefinitionIndex = 36945u;
#pragma pack(push, 1)
struct DateTimePro {
    using DateTimeAmbiguityException = ::RPG::Client::DateTimePro__DateTimeAmbiguityException;
    using LiteralDate = ::RPG::Client::DateTimePro__LiteralDate;
    ::System::DateTime m_UtcTime; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_BeijingTimeOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimePro_TypeDefinitionIndex, 0xCEB0u));
    }
    [[nodiscard]] static ::System::DateTime* StaticGet_m_TimeStampEpoch() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimePro_TypeDefinitionIndex, 0xCEB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DC68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateByTimeStampSeconds = ::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_CreateByTimeStampSeconds { static constexpr ::std::uintptr_t rva = 0x20DC2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByTimeStampSeconds"; using Fn = Fn_CreateByTimeStampSeconds; };
    static ::RPG::Client::DateTimePro CreateByTimeStampSeconds(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPSECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByTimeStampMilliseconds = ::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_CreateByTimeStampMilliseconds { static constexpr ::std::uintptr_t rva = 0x20DC33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByTimeStampMilliseconds"; using Fn = Fn_CreateByTimeStampMilliseconds; };
    static ::RPG::Client::DateTimePro CreateByTimeStampMilliseconds(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYTIMESTAMPMILLISECONDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseServerTime = ::RPG::Client::DateTimePro (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseServerTime { static constexpr ::std::uintptr_t rva = 0x20DC3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseServerTime"; using Fn = Fn_ParseServerTime; };
    static ::RPG::Client::DateTimePro ParseServerTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_PARSESERVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_PARSESERVERTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseServerTime = ::System::Boolean (*)(::System::String*, ::RPG::Client::DateTimePro*, const ::MethodInfo*);
    struct Hook_TryParseServerTime { static constexpr ::std::uintptr_t rva = 0x20DC36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseServerTime"; using Fn = Fn_TryParseServerTime; };
    static ::System::Boolean TryParseServerTime(::System::String* a1, ::RPG::Client::DateTimePro* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TRYPARSESERVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::Client::DateTimePro*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TRYPARSESERVERTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseBeijingTime = ::RPG::Client::DateTimePro (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseBeijingTime { static constexpr ::std::uintptr_t rva = 0x20DC3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseBeijingTime"; using Fn = Fn_ParseBeijingTime; };
    static ::RPG::Client::DateTimePro ParseBeijingTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_PARSEBEIJINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_PARSEBEIJINGTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseBeijingTime = ::System::Boolean (*)(::System::String*, ::RPG::Client::DateTimePro*, const ::MethodInfo*);
    struct Hook_TryParseBeijingTime { static constexpr ::std::uintptr_t rva = 0x20DC3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseBeijingTime"; using Fn = Fn_TryParseBeijingTime; };
    static ::System::Boolean TryParseBeijingTime(::System::String* a1, ::RPG::Client::DateTimePro* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TRYPARSEBEIJINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::Client::DateTimePro*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TRYPARSEBEIJINGTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByServerTime = ::RPG::Client::DateTimePro (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateByServerTime { static constexpr ::std::uintptr_t rva = 0x20DC3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByServerTime"; using Fn = Fn_CreateByServerTime; };
    static ::RPG::Client::DateTimePro CreateByServerTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateByBeijingTime = ::RPG::Client::DateTimePro (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateByBeijingTime { static constexpr ::std::uintptr_t rva = 0x20DC3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByBeijingTime"; using Fn = Fn_CreateByBeijingTime; };
    static ::RPG::Client::DateTimePro CreateByBeijingTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTimeStampSeconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeStampSeconds { static constexpr ::std::uintptr_t rva = 0x3EED4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeStampSeconds"; using Fn = Fn_GetTimeStampSeconds; };
    ::System::Int64 GetTimeStampSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeStampMilliseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeStampMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EED570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeStampMilliseconds"; using Fn = Fn_GetTimeStampMilliseconds; };
    ::System::Int64 GetTimeStampMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETTIMESTAMPMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetLocalLiteralDate { static constexpr ::std::uintptr_t rva = 0x3EED600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalLiteralDate"; };
    template <typename _SdkRet = ::RPG::Client::DateTimePro__LiteralDate>
    _SdkRet GetLocalLiteralDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETLOCALLITERALDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETLOCALLITERALDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetUtcLiteralDate { static constexpr ::std::uintptr_t rva = 0x3EED680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcLiteralDate"; };
    template <typename _SdkRet = ::RPG::Client::DateTimePro__LiteralDate>
    _SdkRet GetUtcLiteralDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETUTCLITERALDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETUTCLITERALDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetServerLiteralDate { static constexpr ::std::uintptr_t rva = 0x3EED6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerLiteralDate"; };
    template <typename _SdkRet = ::RPG::Client::DateTimePro__LiteralDate>
    _SdkRet GetServerLiteralDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETSERVERLITERALDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETSERVERLITERALDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetBeijingLiteralDate { static constexpr ::std::uintptr_t rva = 0x3EED720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeijingLiteralDate"; };
    template <typename _SdkRet = ::RPG::Client::DateTimePro__LiteralDate>
    _SdkRet GetBeijingLiteralDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETBEIJINGLITERALDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETBEIJINGLITERALDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUtcStartOfDay = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetUtcStartOfDay { static constexpr ::std::uintptr_t rva = 0x3EED7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcStartOfDay"; using Fn = Fn_GetUtcStartOfDay; };
    ::RPG::Client::DateTimePro GetUtcStartOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETUTCSTARTOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETUTCSTARTOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServerStartOfDay = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerStartOfDay { static constexpr ::std::uintptr_t rva = 0x3EED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerStartOfDay"; using Fn = Fn_GetServerStartOfDay; };
    ::RPG::Client::DateTimePro GetServerStartOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeijingStartOfDay = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeijingStartOfDay { static constexpr ::std::uintptr_t rva = 0x3EED880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeijingStartOfDay"; using Fn = Fn_GetBeijingStartOfDay; };
    ::RPG::Client::DateTimePro GetBeijingStartOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServerStartOfHour = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerStartOfHour { static constexpr ::std::uintptr_t rva = 0x3EED950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerStartOfHour"; using Fn = Fn_GetServerStartOfHour; };
    ::RPG::Client::DateTimePro GetServerStartOfHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeijingStartOfHour = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeijingStartOfHour { static constexpr ::std::uintptr_t rva = 0x3EED960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeijingStartOfHour"; using Fn = Fn_GetBeijingStartOfHour; };
    ::RPG::Client::DateTimePro GetBeijingStartOfHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETBEIJINGSTARTOFHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServerStartOfMonth = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerStartOfMonth { static constexpr ::std::uintptr_t rva = 0x3EED970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerStartOfMonth"; using Fn = Fn_GetServerStartOfMonth; };
    ::RPG::Client::DateTimePro GetServerStartOfMonth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETSERVERSTARTOFMONTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::RPG::Client::DateTimePro (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EED980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::RPG::Client::DateTimePro Add(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDays = ::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddDays { static constexpr ::std::uintptr_t rva = 0x3EED990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDays"; using Fn = Fn_AddDays; };
    ::RPG::Client::DateTimePro AddDays(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDDAYS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHours = ::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddHours { static constexpr ::std::uintptr_t rva = 0x3EED9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHours"; using Fn = Fn_AddHours; };
    ::RPG::Client::DateTimePro AddHours(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDHOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDHOURS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMinutes = ::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddMinutes { static constexpr ::std::uintptr_t rva = 0x3EED9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMinutes"; using Fn = Fn_AddMinutes; };
    ::RPG::Client::DateTimePro AddMinutes(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDMINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDMINUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSeconds = ::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddSeconds { static constexpr ::std::uintptr_t rva = 0x3EED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSeconds"; using Fn = Fn_AddSeconds; };
    ::RPG::Client::DateTimePro AddSeconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDSECONDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMilliseconds = ::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EED9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMilliseconds"; using Fn = Fn_AddMilliseconds; };
    ::RPG::Client::DateTimePro AddMilliseconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDMILLISECONDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTicks = ::RPG::Client::DateTimePro (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddTicks { static constexpr ::std::uintptr_t rva = 0x3EED9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTicks"; using Fn = Fn_AddTicks; };
    ::RPG::Client::DateTimePro AddTicks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDTICKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMonthsInServerTime = ::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMonthsInServerTime { static constexpr ::std::uintptr_t rva = 0x3EED9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMonthsInServerTime"; using Fn = Fn_AddMonthsInServerTime; };
    ::RPG::Client::DateTimePro AddMonthsInServerTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDMONTHSINSERVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINSERVERTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMonthsInUtcTime = ::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMonthsInUtcTime { static constexpr ::std::uintptr_t rva = 0x3EEDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMonthsInUtcTime"; using Fn = Fn_AddMonthsInUtcTime; };
    ::RPG::Client::DateTimePro AddMonthsInUtcTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDMONTHSINUTCTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINUTCTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMonthsInBeijingTime = ::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMonthsInBeijingTime { static constexpr ::std::uintptr_t rva = 0x3EEDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMonthsInBeijingTime"; using Fn = Fn_AddMonthsInBeijingTime; };
    ::RPG::Client::DateTimePro AddMonthsInBeijingTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_ADDMONTHSINBEIJINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_ADDMONTHSINBEIJINGTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x20DC5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Int32 Compare(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EEDA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20DC5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    static ::System::Boolean Equals(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEDA90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::DateTimePro a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x3EEDAF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEDB00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DC5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DC5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x20DC5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x20DC5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20DC5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20DC5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Addition = ::RPG::Client::DateTimePro (*)(::RPG::Client::DateTimePro, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x20DC5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::Client::DateTimePro op_Addition(::RPG::Client::DateTimePro a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::RPG::Client::DateTimePro, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RPG::Client::DateTimePro (*)(::RPG::Client::DateTimePro, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x20DC6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RPG::Client::DateTimePro op_Subtraction(::RPG::Client::DateTimePro a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::RPG::Client::DateTimePro, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction_2 = ::System::TimeSpan (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_op_Subtraction_2 { static constexpr ::std::uintptr_t rva = 0x20DC61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction_2; };
    static ::System::TimeSpan op_Subtraction_2(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_OP_SUBTRACTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::System::TimeSpan (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x3EEDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    ::System::TimeSpan Subtract(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Subtract_2 = ::RPG::Client::DateTimePro (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Subtract_2 { static constexpr ::std::uintptr_t rva = 0x3EEDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract_2; };
    ::RPG::Client::DateTimePro Subtract_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_SUBTRACT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEDBD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EEDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x3EEDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateByServerTime = ::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_m_CreateByServerTime { static constexpr ::std::uintptr_t rva = 0x20DC38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateByServerTime"; using Fn = Fn_m_CreateByServerTime; };
    static ::RPG::Client::DateTimePro m_CreateByServerTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYSERVERTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateByLocalTime = ::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_m_CreateByLocalTime { static constexpr ::std::uintptr_t rva = 0x20DC6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateByLocalTime"; using Fn = Fn_m_CreateByLocalTime; };
    static ::RPG::Client::DateTimePro m_CreateByLocalTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYLOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYLOCALTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateByUtcTime = ::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_m_CreateByUtcTime { static constexpr ::std::uintptr_t rva = 0x20DC3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateByUtcTime"; using Fn = Fn_m_CreateByUtcTime; };
    static ::RPG::Client::DateTimePro m_CreateByUtcTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYUTCTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYUTCTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateByBeijingTime = ::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_m_CreateByBeijingTime { static constexpr ::std::uintptr_t rva = 0x20DC3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateByBeijingTime"; using Fn = Fn_m_CreateByBeijingTime; };
    static ::RPG::Client::DateTimePro m_CreateByBeijingTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_CREATEBYBEIJINGTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_ServerTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ServerTime { static constexpr ::std::uintptr_t rva = 0x3EEDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ServerTime"; using Fn = Fn_get_u_ServerTime; };
    ::System::DateTime get_u_ServerTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GET_SERVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GET_SERVERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LocalTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LocalTime { static constexpr ::std::uintptr_t rva = 0x3EEDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LocalTime"; using Fn = Fn_get_u_LocalTime; };
    ::System::DateTime get_u_LocalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GET_LOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GET_LOCALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BeijingTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BeijingTime { static constexpr ::std::uintptr_t rva = 0x3EEDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BeijingTime"; using Fn = Fn_get_u_BeijingTime; };
    ::System::DateTime get_u_BeijingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GET_BEIJINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GET_BEIJINGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxValue = ::RPG::Client::DateTimePro (*)(const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0x20DC32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    static ::RPG::Client::DateTimePro get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GET_MAXVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MinValue = ::RPG::Client::DateTimePro (*)(const ::MethodInfo*);
    struct Hook_get_MinValue { static constexpr ::std::uintptr_t rva = 0x20DC39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinValue"; using Fn = Fn_get_MinValue; };
    static ::RPG::Client::DateTimePro get_MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_GET_MINVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimePro) == 0x8, "DateTimePro size mismatch");
static_assert(offsetof(DateTimePro, m_UtcTime) == 0x0, "DateTimePro.m_UtcTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

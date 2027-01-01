#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro__LiteralDate__Kind.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEDCA0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAY_OFFSET UNITYSDK_OFFSET(0x3EEDCB0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_YEAR_OFFSET UNITYSDK_OFFSET(0x3EEDD00)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x3EEDE20)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFYEAR_OFFSET UNITYSDK_OFFSET(0x3EEDEB0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_HOUR_OFFSET UNITYSDK_OFFSET(0x3EEDFB0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MILLISECOND_OFFSET UNITYSDK_OFFSET(0x3EEE030)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MINUTE_OFFSET UNITYSDK_OFFSET(0x3EEE0C0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MONTH_OFFSET UNITYSDK_OFFSET(0x3EEE140)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_SECOND_OFFSET UNITYSDK_OFFSET(0x3EEE2B0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_TIMEOFDAY_OFFSET UNITYSDK_OFFSET(0x3EEE330)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEE3B0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EEE430)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x3EEE4E0)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x3EEE560)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x3EEE620)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATEKIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_SET_DATEKIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x3EEE630)

namespace RPG::Client {
namespace offsets {
struct DateTimePro__LiteralDate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DateKind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DateTime = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEDCA0u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x3EEDCB0u;
    static constexpr ::std::uintptr_t kRva_get_Year = 0x3EEDD00u;
    static constexpr ::std::uintptr_t kRva_get_DayOfWeek = 0x3EEDE20u;
    static constexpr ::std::uintptr_t kRva_get_DayOfYear = 0x3EEDEB0u;
    static constexpr ::std::uintptr_t kRva_get_Hour = 0x3EEDFB0u;
    static constexpr ::std::uintptr_t kRva_get_Millisecond = 0x3EEE030u;
    static constexpr ::std::uintptr_t kRva_get_Minute = 0x3EEE0C0u;
    static constexpr ::std::uintptr_t kRva_get_Month = 0x3EEE140u;
    static constexpr ::std::uintptr_t kRva_get_Second = 0x3EEE2B0u;
    static constexpr ::std::uintptr_t kRva_get_TimeOfDay = 0x3EEE330u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEE3B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EEE430u;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x3EEE4E0u;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x3EEE560u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x3EEE620u;
    static constexpr ::std::uintptr_t kRva_get_DateKind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_DateKind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_u_DateTimeOffset = 0x3EEE630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimePro__LiteralDate_TypeDefinitionIndex = 36947u;
#pragma pack(push, 1)
struct DateTimePro__LiteralDate {
    using Kind = ::RPG::Client::DateTimePro__LiteralDate__Kind;
    ::RPG::Client::DateTimePro__LiteralDate__Kind m_DateKind_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::DateTime m_DateTime; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro__LiteralDate__Kind, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DateTimePro a1, ::RPG::Client::DateTimePro__LiteralDate__Kind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::RPG::Client::DateTimePro__LiteralDate__Kind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Day = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x3EEDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::Int32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Year = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Year { static constexpr ::std::uintptr_t rva = 0x3EEDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Year"; using Fn = Fn_get_Year; };
    ::System::Int32 get_Year(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_YEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_YEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayOfWeek = ::System::DayOfWeek (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayOfWeek { static constexpr ::std::uintptr_t rva = 0x3EEDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayOfWeek"; using Fn = Fn_get_DayOfWeek; };
    ::System::DayOfWeek get_DayOfWeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DayOfWeek (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayOfYear = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayOfYear { static constexpr ::std::uintptr_t rva = 0x3EEDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayOfYear"; using Fn = Fn_get_DayOfYear; };
    ::System::Int32 get_DayOfYear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DAYOFYEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hour = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hour { static constexpr ::std::uintptr_t rva = 0x3EEDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hour"; using Fn = Fn_get_Hour; };
    ::System::Int32 get_Hour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_HOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_HOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Millisecond = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Millisecond { static constexpr ::std::uintptr_t rva = 0x3EEE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Millisecond"; using Fn = Fn_get_Millisecond; };
    ::System::Int32 get_Millisecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MILLISECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MILLISECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minute = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minute { static constexpr ::std::uintptr_t rva = 0x3EEE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minute"; using Fn = Fn_get_Minute; };
    ::System::Int32 get_Minute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MINUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MINUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Month = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Month { static constexpr ::std::uintptr_t rva = 0x3EEE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Month"; using Fn = Fn_get_Month; };
    ::System::Int32 get_Month(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_MONTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Second = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Second { static constexpr ::std::uintptr_t rva = 0x3EEE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Second"; using Fn = Fn_get_Second; };
    ::System::Int32 get_Second(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_SECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_SECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeOfDay = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeOfDay { static constexpr ::std::uintptr_t rva = 0x3EEE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeOfDay"; using Fn = Fn_get_TimeOfDay; };
    ::System::TimeSpan get_TimeOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_TIMEOFDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_TIMEOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEE3B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EEE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x3EEE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x3EEE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x3EEE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::RPG::Client::DateTimePro ToDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_TODATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateKind = ::RPG::Client::DateTimePro__LiteralDate__Kind (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateKind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateKind"; using Fn = Fn_get_DateKind; };
    ::RPG::Client::DateTimePro__LiteralDate__Kind get_DateKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATEKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro__LiteralDate__Kind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATEKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateKind = ::System::Void (*)(void*, ::RPG::Client::DateTimePro__LiteralDate__Kind, const ::MethodInfo*);
    struct Hook_set_DateKind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateKind"; using Fn = Fn_set_DateKind; };
    ::System::Void set_DateKind(::RPG::Client::DateTimePro__LiteralDate__Kind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_SET_DATEKIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro__LiteralDate__Kind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_SET_DATEKIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DateTimeOffset = ::System::DateTimeOffset (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DateTimeOffset { static constexpr ::std::uintptr_t rva = 0x3EEE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DateTimeOffset"; using Fn = Fn_get_u_DateTimeOffset; };
    ::System::DateTimeOffset get_u_DateTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DATETIMEPRO_LITERALDATE_GET_DATETIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimePro__LiteralDate) == 0x10, "DateTimePro__LiteralDate size mismatch");
static_assert(offsetof(DateTimePro__LiteralDate, m_DateKind_k_u_BackingField) == 0x0, "DateTimePro__LiteralDate.m_DateKind_k_u_BackingField offset mismatch");
static_assert(offsetof(DateTimePro__LiteralDate, m_DateTime) == 0x8, "DateTimePro__LiteralDate.m_DateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

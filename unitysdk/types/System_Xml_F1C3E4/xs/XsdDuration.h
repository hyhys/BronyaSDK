#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF6B00)
#define SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EF6B10)
#define SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EF6BF0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EF6D90)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x3ED2C30)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_YEARS_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_MONTHS_OFFSET UNITYSDK_OFFSET(0xEE50)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_HOURS_OFFSET UNITYSDK_OFFSET(0xEE60)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_MINUTES_OFFSET UNITYSDK_OFFSET(0x3260)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_SECONDS_OFFSET UNITYSDK_OFFSET(0x15E20)
#define SYSTEM_XML_SCHEMA_XSDDURATION_GET_NANOSECONDS_OFFSET UNITYSDK_OFFSET(0x3EF6E10)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x3EF6E20)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x3EF6E90)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET_2 UNITYSDK_OFFSET(0x3EF6EA0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF6EB0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EF6EC0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x2109DCF0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x2109CEE0)
#define SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSEDIGITS_OFFSET UNITYSDK_OFFSET(0x2109DD00)

namespace System::Xml::Schema {
namespace offsets {
struct XsdDuration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2238u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_years = 0x0u;
    static constexpr ::std::size_t kField_months = 0x4u;
    static constexpr ::std::size_t kField_days = 0x8u;
    static constexpr ::std::size_t kField_hours = 0xCu;
    static constexpr ::std::size_t kField_minutes = 0x10u;
    static constexpr ::std::size_t kField_seconds = 0x14u;
    static constexpr ::std::size_t kField_nanoseconds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF6B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EF6B10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EF6BF0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EF6D90u;
    static constexpr ::std::uintptr_t kRva_get_IsNegative = 0x3ED2C30u;
    static constexpr ::std::uintptr_t kRva_get_Years = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Months = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Days = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Hours = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_Minutes = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_Seconds = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_Nanoseconds = 0x3EF6E10u;
    static constexpr ::std::uintptr_t kRva_ToTimeSpan = 0x3EF6E20u;
    static constexpr ::std::uintptr_t kRva_TryToTimeSpan = 0x3EF6E90u;
    static constexpr ::std::uintptr_t kRva_TryToTimeSpan_2 = 0x3EF6EA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF6EB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EF6EC0u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x2109DCF0u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x2109CEE0u;
    static constexpr ::std::uintptr_t kRva_TryParseDigits = 0x2109DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XsdDuration_TypeDefinitionIndex = 2238u;
#pragma pack(push, 1)
struct XsdDuration {
    using Parts = ::System::Xml::Schema::XsdDuration__Parts;
    using DurationType = ::System::Xml::Schema::XsdDuration__DurationType;
    ::System::Int32 years; // 0x0
    ::System::Int32 months; // 0x4
    ::System::Int32 days; // 0x8
    ::System::Int32 hours; // 0xC
    ::System::Int32 minutes; // 0x10
    ::System::Int32 seconds; // 0x14
    ::System::UInt32 nanoseconds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EF6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::TimeSpan, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EF6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::TimeSpan a1, ::System::Xml::Schema::XsdDuration__DurationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EF6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Xml::Schema::XsdDuration__DurationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsNegative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegative { static constexpr ::std::uintptr_t rva = 0x3ED2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNegative"; using Fn = Fn_get_IsNegative; };
    ::System::Boolean get_IsNegative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_ISNEGATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_ISNEGATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Years = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Years { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Years"; using Fn = Fn_get_Years; };
    ::System::Int32 get_Years(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_YEARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_YEARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Months = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Months { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Months"; using Fn = Fn_get_Months; };
    ::System::Int32 get_Months(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_MONTHS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_MONTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Days = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Days { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Days"; using Fn = Fn_get_Days; };
    ::System::Int32 get_Days(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_DAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_DAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hours = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hours { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hours"; using Fn = Fn_get_Hours; };
    ::System::Int32 get_Hours(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_HOURS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_HOURS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minutes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minutes { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minutes"; using Fn = Fn_get_Minutes; };
    ::System::Int32 get_Minutes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_MINUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_MINUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Seconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seconds { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seconds"; using Fn = Fn_get_Seconds; };
    ::System::Int32 get_Seconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_SECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_SECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Nanoseconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nanoseconds { static constexpr ::std::uintptr_t rva = 0x3EF6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nanoseconds"; using Fn = Fn_get_Nanoseconds; };
    ::System::Int32 get_Nanoseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_GET_NANOSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_GET_NANOSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToTimeSpan = ::System::TimeSpan (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*);
    struct Hook_ToTimeSpan { static constexpr ::std::uintptr_t rva = 0x3EF6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTimeSpan"; using Fn = Fn_ToTimeSpan; };
    ::System::TimeSpan ToTimeSpan(::System::Xml::Schema::XsdDuration__DurationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TOTIMESPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryToTimeSpan = ::System::Exception* (*)(void*, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryToTimeSpan { static constexpr ::std::uintptr_t rva = 0x3EF6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToTimeSpan"; using Fn = Fn_TryToTimeSpan; };
    ::System::Exception* TryToTimeSpan(::System::TimeSpan* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryToTimeSpan_2 = ::System::Exception* (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryToTimeSpan_2 { static constexpr ::std::uintptr_t rva = 0x3EF6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToTimeSpan"; using Fn = Fn_TryToTimeSpan_2; };
    ::System::Exception* TryToTimeSpan_2(::System::Xml::Schema::XsdDuration__DurationType a1, ::System::TimeSpan* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TRYTOTIMESPAN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF6EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EF6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Xml::Schema::XsdDuration__DurationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Schema::XsdDuration__DurationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryParse = ::System::Exception* (*)(::System::String*, ::System::Xml::Schema::XsdDuration*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x2109DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Exception* TryParse(::System::String* a1, ::System::Xml::Schema::XsdDuration* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Xml::Schema::XsdDuration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Exception* (*)(::System::String*, ::System::Xml::Schema::XsdDuration__DurationType, ::System::Xml::Schema::XsdDuration*, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x2109CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Exception* TryParse_2(::System::String* a1, ::System::Xml::Schema::XsdDuration__DurationType a2, ::System::Xml::Schema::XsdDuration* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Xml::Schema::XsdDuration__DurationType, ::System::Xml::Schema::XsdDuration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseDigits = ::System::String* (*)(::System::String*, ::System::Int32*, ::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryParseDigits { static constexpr ::std::uintptr_t rva = 0x2109DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDigits"; using Fn = Fn_TryParseDigits; };
    static ::System::String* TryParseDigits(::System::String* a1, ::System::Int32* a2, ::System::Boolean a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSEDIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32*, ::System::Boolean, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDURATION_TRYPARSEDIGITS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XsdDuration) == 0x1C, "XsdDuration size mismatch");
static_assert(offsetof(XsdDuration, years) == 0x0, "XsdDuration.years offset mismatch");
static_assert(offsetof(XsdDuration, months) == 0x4, "XsdDuration.months offset mismatch");
static_assert(offsetof(XsdDuration, days) == 0x8, "XsdDuration.days offset mismatch");
static_assert(offsetof(XsdDuration, hours) == 0xC, "XsdDuration.hours offset mismatch");
static_assert(offsetof(XsdDuration, minutes) == 0x10, "XsdDuration.minutes offset mismatch");
static_assert(offsetof(XsdDuration, seconds) == 0x14, "XsdDuration.seconds offset mismatch");
static_assert(offsetof(XsdDuration, nanoseconds) == 0x18, "XsdDuration.nanoseconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xs/XsdDateTime__Parser.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"

#define SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF6110)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EF6120)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EF63E0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EF63F0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EF6420)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_CCTOR_OFFSET UNITYSDK_OFFSET(0x2109BAB0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_INITIATEXSDDATETIME_OFFSET UNITYSDK_OFFSET(0x3EF6280)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x2109A420)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALTYPECODE_OFFSET UNITYSDK_OFFSET(0x30730C0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALKIND_OFFSET UNITYSDK_OFFSET(0x30730B0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_YEAR_OFFSET UNITYSDK_OFFSET(0x3EB8F00)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MONTH_OFFSET UNITYSDK_OFFSET(0x3EB8D50)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_DAY_OFFSET UNITYSDK_OFFSET(0x3EB8AF0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_HOUR_OFFSET UNITYSDK_OFFSET(0x3EB8C40)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MINUTE_OFFSET UNITYSDK_OFFSET(0x3EB8D10)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_SECOND_OFFSET UNITYSDK_OFFSET(0x3EB8E80)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_FRACTION_OFFSET UNITYSDK_OFFSET(0x3EF6440)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEHOUR_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEMINUTE_OFFSET UNITYSDK_OFFSET(0x2A380)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21081F60)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x210830B0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF6710)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTDATE_OFFSET UNITYSDK_OFFSET(0x3EF6720)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTTIME_OFFSET UNITYSDK_OFFSET(0x3EF6730)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTZONE_OFFSET UNITYSDK_OFFSET(0x3EF6740)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_INTTOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x3EF6750)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_SHORTTOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x3EF67E0)

namespace System::Xml::Schema {
namespace offsets {
struct XsdDateTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dt = 0x0u;
    static constexpr ::std::size_t kField_extra = 0x8u;
    static constexpr ::std::uint32_t kStatic_typeCodes = 0x31240u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM = 0x9A70u;
    static constexpr ::std::uint32_t kStatic_Lz_u_mm_dd = 0x9A74u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy = 0x9A78u;
    static constexpr ::std::uint32_t kStatic_Lz_zz_zz = 0x9A7Cu;
    static constexpr ::std::uint32_t kStatic_LzHH_mm = 0x9A80u;
    static constexpr ::std::uint32_t kStatic_Lz_u_mm_u_ = 0x9A84u;
    static constexpr ::std::uint32_t kStatic_LzHH = 0x9A88u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_ddT = 0x9A8Cu;
    static constexpr ::std::uint32_t kStatic_Lz_u_mm_ = 0x9A90u;
    static constexpr ::std::uint32_t kStatic_Lz_u_dd = 0x9A94u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_dd = 0x9A98u;
    static constexpr ::std::uint32_t kStatic_LzHH_mm_ = 0x9A9Cu;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_ = 0x9AA0u;
    static constexpr ::std::uint32_t kStatic_Lz_ = 0x9AA4u;
    static constexpr ::std::uint32_t kStatic_LzHH_ = 0x9AA8u;
    static constexpr ::std::uint32_t kStatic_Lz_u_mm = 0x9AACu;
    static constexpr ::std::uint32_t kStatic_Lz_zz_ = 0x9AB0u;
    static constexpr ::std::uint32_t kStatic_Lz_u_ = 0x9AB4u;
    static constexpr ::std::uint32_t kStatic_Lz_zz = 0x9AB8u;
    static constexpr ::std::uint32_t kStatic_LzHH_mm_ss = 0x9ABCu;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_ = 0x9AC0u;
    static constexpr ::std::uint32_t kStatic_Lz_u__2 = 0x9AC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF6110u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EF6120u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EF63E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EF63F0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EF6420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2109BAB0u;
    static constexpr ::std::uintptr_t kRva_InitiateXsdDateTime = 0x3EF6280u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x2109A420u;
    static constexpr ::std::uintptr_t kRva_get_InternalTypeCode = 0x30730C0u;
    static constexpr ::std::uintptr_t kRva_get_InternalKind = 0x30730B0u;
    static constexpr ::std::uintptr_t kRva_get_Year = 0x3EB8F00u;
    static constexpr ::std::uintptr_t kRva_get_Month = 0x3EB8D50u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x3EB8AF0u;
    static constexpr ::std::uintptr_t kRva_get_Hour = 0x3EB8C40u;
    static constexpr ::std::uintptr_t kRva_get_Minute = 0x3EB8D10u;
    static constexpr ::std::uintptr_t kRva_get_Second = 0x3EB8E80u;
    static constexpr ::std::uintptr_t kRva_get_Fraction = 0x3EF6440u;
    static constexpr ::std::uintptr_t kRva_get_ZoneHour = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_get_ZoneMinute = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21081F60u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x210830B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF6710u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintDate = 0x3EF6720u;
    static constexpr ::std::uintptr_t kRva_PrintTime = 0x3EF6730u;
    static constexpr ::std::uintptr_t kRva_PrintZone = 0x3EF6740u;
    static constexpr ::std::uintptr_t kRva_IntToCharArray = 0x3EF6750u;
    static constexpr ::std::uintptr_t kRva_ShortToCharArray = 0x3EF67E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XsdDateTime_TypeDefinitionIndex = 2234u;
#pragma pack(push, 1)
struct XsdDateTime {
    using DateTimeTypeCode = ::System::Xml::Schema::XsdDateTime__DateTimeTypeCode;
    using XsdDateTimeKind = ::System::Xml::Schema::XsdDateTime__XsdDateTimeKind;
    using Parser = ::System::Xml::Schema::XsdDateTime__Parser;
    ::System::DateTime dt; // 0x0
    ::System::UInt32 extra; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Xml::Schema::XmlTypeCode>** StaticGet_typeCodes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Xml::Schema::XmlTypeCode>**>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x31240u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_mm_dd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_zz_zz() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_mm_u_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_ddT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_mm_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_dd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_dd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9A9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_mm() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_zz_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_zz() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm_ss() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9ABCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_u__2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime_TypeDefinitionIndex, 0x9AC4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Xml::Schema::XsdDateTimeFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XsdDateTime__Parser, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EF6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XsdDateTime__Parser a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XsdDateTime__Parser, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::DateTime, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EF63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::DateTime a1, ::System::Xml::Schema::XsdDateTimeFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EF63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::DateTimeOffset, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EF6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::DateTimeOffset a1, ::System::Xml::Schema::XsdDateTimeFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2109BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitiateXsdDateTime = ::System::Void (*)(void*, ::System::Xml::Schema::XsdDateTime__Parser, const ::MethodInfo*);
    struct Hook_InitiateXsdDateTime { static constexpr ::std::uintptr_t rva = 0x3EF6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitiateXsdDateTime"; using Fn = Fn_InitiateXsdDateTime; };
    ::System::Void InitiateXsdDateTime(::System::Xml::Schema::XsdDateTime__Parser a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_INITIATEXSDDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XsdDateTime__Parser, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_INITIATEXSDDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, ::System::Xml::Schema::XsdDateTime*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x2109A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Xml::Schema::XsdDateTimeFlags a2, ::System::Xml::Schema::XsdDateTime* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, ::System::Xml::Schema::XsdDateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_InternalTypeCode = ::System::Xml::Schema::XsdDateTime__DateTimeTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalTypeCode { static constexpr ::std::uintptr_t rva = 0x30730C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalTypeCode"; using Fn = Fn_get_InternalTypeCode; };
    ::System::Xml::Schema::XsdDateTime__DateTimeTypeCode get_InternalTypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALTYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XsdDateTime__DateTimeTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALTYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalKind = ::System::Xml::Schema::XsdDateTime__XsdDateTimeKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalKind { static constexpr ::std::uintptr_t rva = 0x30730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalKind"; using Fn = Fn_get_InternalKind; };
    ::System::Xml::Schema::XsdDateTime__XsdDateTimeKind get_InternalKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XsdDateTime__XsdDateTimeKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_INTERNALKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Year = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Year { static constexpr ::std::uintptr_t rva = 0x3EB8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Year"; using Fn = Fn_get_Year; };
    ::System::Int32 get_Year(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_YEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_YEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Month = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Month { static constexpr ::std::uintptr_t rva = 0x3EB8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Month"; using Fn = Fn_get_Month; };
    ::System::Int32 get_Month(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MONTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x3EB8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::Int32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hour = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hour { static constexpr ::std::uintptr_t rva = 0x3EB8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hour"; using Fn = Fn_get_Hour; };
    ::System::Int32 get_Hour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_HOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_HOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minute = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minute { static constexpr ::std::uintptr_t rva = 0x3EB8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minute"; using Fn = Fn_get_Minute; };
    ::System::Int32 get_Minute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MINUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_MINUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Second = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Second { static constexpr ::std::uintptr_t rva = 0x3EB8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Second"; using Fn = Fn_get_Second; };
    ::System::Int32 get_Second(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_SECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_SECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fraction = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fraction { static constexpr ::std::uintptr_t rva = 0x3EF6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fraction"; using Fn = Fn_get_Fraction; };
    ::System::Int32 get_Fraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_FRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_FRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneHour = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneHour { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneHour"; using Fn = Fn_get_ZoneHour; };
    ::System::Int32 get_ZoneHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneMinute = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneMinute { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneMinute"; using Fn = Fn_get_ZoneMinute; };
    ::System::Int32 get_ZoneMinute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEMINUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_GET_ZONEMINUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::DateTime (*)(::System::Xml::Schema::XsdDateTime, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21081F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::DateTime op_Implicit(::System::Xml::Schema::XsdDateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::Xml::Schema::XsdDateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::DateTimeOffset (*)(::System::Xml::Schema::XsdDateTime, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x210830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::DateTimeOffset op_Implicit_2(::System::Xml::Schema::XsdDateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(::System::Xml::Schema::XsdDateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF6710u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintDate = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintDate { static constexpr ::std::uintptr_t rva = 0x3EF6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintDate"; using Fn = Fn_PrintDate; };
    ::System::Void PrintDate(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrintTime = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintTime { static constexpr ::std::uintptr_t rva = 0x3EF6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintTime"; using Fn = Fn_PrintTime; };
    ::System::Void PrintTime(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrintZone = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintZone { static constexpr ::std::uintptr_t rva = 0x3EF6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintZone"; using Fn = Fn_PrintZone; };
    ::System::Void PrintZone(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PRINTZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IntToCharArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntToCharArray { static constexpr ::std::uintptr_t rva = 0x3EF6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToCharArray"; using Fn = Fn_IntToCharArray; };
    ::System::Void IntToCharArray(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_INTTOCHARARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_INTTOCHARARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShortToCharArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShortToCharArray { static constexpr ::std::uintptr_t rva = 0x3EF67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShortToCharArray"; using Fn = Fn_ShortToCharArray; };
    ::System::Void ShortToCharArray(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_SHORTTOCHARARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_SHORTTOCHARARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XsdDateTime) == 0x10, "XsdDateTime size mismatch");
static_assert(offsetof(XsdDateTime, dt) == 0x0, "XsdDateTime.dt offset mismatch");
static_assert(offsetof(XsdDateTime, extra) == 0x8, "XsdDateTime.extra offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

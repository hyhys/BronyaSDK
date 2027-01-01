#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlListConverter.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21095180)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21095230)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210990A0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x21095290)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET_2 UNITYSDK_OFFSET(0x21095310)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET UNITYSDK_OFFSET(0x21095590)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET_2 UNITYSDK_OFFSET(0x21095660)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x21095880)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x21095970)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x21095BB0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET_2 UNITYSDK_OFFSET(0x21095C80)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x21095EB0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET_2 UNITYSDK_OFFSET(0x21095F30)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x21096120)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET_2 UNITYSDK_OFFSET(0x210961C0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x210963C0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET_2 UNITYSDK_OFFSET(0x21096460)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x21096660)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET_2 UNITYSDK_OFFSET(0x210966E0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x210968D0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x21096930)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x21096970)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_4 UNITYSDK_OFFSET(0x210969C0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_5 UNITYSDK_OFFSET(0x21096A30)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_6 UNITYSDK_OFFSET(0x21096A90)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_7 UNITYSDK_OFFSET(0x21096B00)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_8 UNITYSDK_OFFSET(0x21096B70)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_9 UNITYSDK_OFFSET(0x21096BD0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x21097370)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21097520)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_3 UNITYSDK_OFFSET(0x21097620)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_4 UNITYSDK_OFFSET(0x21097740)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_5 UNITYSDK_OFFSET(0x21097840)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_6 UNITYSDK_OFFSET(0x21097940)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_7 UNITYSDK_OFFSET(0x21097A40)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_8 UNITYSDK_OFFSET(0x21098210)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET UNITYSDK_OFFSET(0x210954F0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET UNITYSDK_OFFSET(0x21097460)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGELISTTYPE_OFFSET UNITYSDK_OFFSET(0x21098DB0)
#define SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_SUPPORTSTYPE_OFFSET UNITYSDK_OFFSET(0x21098FE0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlUntypedConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2229u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allowListToList = 0x30u;
    static constexpr ::std::uint32_t kStatic_UntypedList = 0x2E640u;
    static constexpr ::std::uint32_t kStatic_Untyped = 0x2E648u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21095180u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21095230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210990A0u;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x21095290u;
    static constexpr int kSlot_ToBoolean = 8;
    static constexpr ::std::uintptr_t kRva_ToBoolean_2 = 0x21095310u;
    static constexpr int kSlot_ToBoolean_2 = 9;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x21095590u;
    static constexpr int kSlot_ToDateTime = 38;
    static constexpr ::std::uintptr_t kRva_ToDateTime_2 = 0x21095660u;
    static constexpr int kSlot_ToDateTime_2 = 39;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset = 0x21095880u;
    static constexpr int kSlot_ToDateTimeOffset = 41;
    static constexpr ::std::uintptr_t kRva_ToDateTimeOffset_2 = 0x21095970u;
    static constexpr int kSlot_ToDateTimeOffset_2 = 42;
    static constexpr ::std::uintptr_t kRva_ToDecimal = 0x21095BB0u;
    static constexpr int kSlot_ToDecimal = 22;
    static constexpr ::std::uintptr_t kRva_ToDecimal_2 = 0x21095C80u;
    static constexpr int kSlot_ToDecimal_2 = 23;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x21095EB0u;
    static constexpr int kSlot_ToDouble = 28;
    static constexpr ::std::uintptr_t kRva_ToDouble_2 = 0x21095F30u;
    static constexpr int kSlot_ToDouble_2 = 29;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x21096120u;
    static constexpr int kSlot_ToInt32 = 14;
    static constexpr ::std::uintptr_t kRva_ToInt32_2 = 0x210961C0u;
    static constexpr int kSlot_ToInt32_2 = 15;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x210963C0u;
    static constexpr int kSlot_ToInt64 = 20;
    static constexpr ::std::uintptr_t kRva_ToInt64_2 = 0x21096460u;
    static constexpr int kSlot_ToInt64_2 = 21;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x21096660u;
    static constexpr int kSlot_ToSingle = 31;
    static constexpr ::std::uintptr_t kRva_ToSingle_2 = 0x210966E0u;
    static constexpr int kSlot_ToSingle_2 = 32;
    static constexpr ::std::uintptr_t kRva_ToString = 0x210968D0u;
    static constexpr int kSlot_ToString = 43;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x21096930u;
    static constexpr int kSlot_ToString_2 = 49;
    static constexpr ::std::uintptr_t kRva_ToString_3 = 0x21096970u;
    static constexpr int kSlot_ToString_3 = 50;
    static constexpr ::std::uintptr_t kRva_ToString_4 = 0x210969C0u;
    static constexpr int kSlot_ToString_4 = 46;
    static constexpr ::std::uintptr_t kRva_ToString_5 = 0x21096A30u;
    static constexpr int kSlot_ToString_5 = 48;
    static constexpr ::std::uintptr_t kRva_ToString_6 = 0x21096A90u;
    static constexpr int kSlot_ToString_6 = 44;
    static constexpr ::std::uintptr_t kRva_ToString_7 = 0x21096B00u;
    static constexpr int kSlot_ToString_7 = 45;
    static constexpr ::std::uintptr_t kRva_ToString_8 = 0x21096B70u;
    static constexpr int kSlot_ToString_8 = 47;
    static constexpr ::std::uintptr_t kRva_ToString_9 = 0x21096BD0u;
    static constexpr int kSlot_ToString_9 = 52;
    static constexpr ::std::uintptr_t kRva_ChangeType = 0x21097370u;
    static constexpr int kSlot_ChangeType = 53;
    static constexpr ::std::uintptr_t kRva_ChangeType_2 = 0x21097520u;
    static constexpr int kSlot_ChangeType_2 = 58;
    static constexpr ::std::uintptr_t kRva_ChangeType_3 = 0x21097620u;
    static constexpr int kSlot_ChangeType_3 = 56;
    static constexpr ::std::uintptr_t kRva_ChangeType_4 = 0x21097740u;
    static constexpr int kSlot_ChangeType_4 = 57;
    static constexpr ::std::uintptr_t kRva_ChangeType_5 = 0x21097840u;
    static constexpr int kSlot_ChangeType_5 = 54;
    static constexpr ::std::uintptr_t kRva_ChangeType_6 = 0x21097940u;
    static constexpr int kSlot_ChangeType_6 = 55;
    static constexpr ::std::uintptr_t kRva_ChangeType_7 = 0x21097A40u;
    static constexpr int kSlot_ChangeType_7 = 59;
    static constexpr ::std::uintptr_t kRva_ChangeType_8 = 0x21098210u;
    static constexpr int kSlot_ChangeType_8 = 61;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardDestination = 0x210954F0u;
    static constexpr ::std::uintptr_t kRva_ChangeTypeWildcardSource = 0x21097460u;
    static constexpr ::std::uintptr_t kRva_ChangeListType = 0x21098DB0u;
    static constexpr int kSlot_ChangeListType = 62;
    static constexpr ::std::uintptr_t kRva_SupportsType = 0x21098FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlUntypedConverter_TypeDefinitionIndex = 2229u;
#pragma pack(push, 1)
class XmlUntypedConverter : public ::System::Xml::Schema::XmlListConverter {
public:
    ::System::Boolean allowListToList; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_UntypedList() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlUntypedConverter_TypeDefinitionIndex, 0x2E640u));
    }
    [[nodiscard]] static ::System::Xml::Schema::XmlValueConverter** StaticGet_Untyped() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlValueConverter**>(::Il2CppClass::GetStaticFieldFromIndex(XmlUntypedConverter_TypeDefinitionIndex, 0x2E648u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21095180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlUntypedConverter*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21095230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlUntypedConverter* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlUntypedConverter*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210990A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x21095290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToBoolean_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToBoolean_2 { static constexpr ::std::uintptr_t rva = 0x21095310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean_2; };
    ::System::Boolean ToBoolean_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOBOOLEAN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ToBoolean_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x21095590u; static constexpr int slot = 38; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_ToDateTime_2 = ::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTime_2 { static constexpr ::std::uintptr_t rva = 0x21095660u; static constexpr int slot = 39; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime_2; };
    ::System::DateTime ToDateTime_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_ToDateTimeOffset = ::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x21095880u; static constexpr int slot = 41; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset; };
    ::System::DateTimeOffset ToDateTimeOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_ToDateTimeOffset_2 = ::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDateTimeOffset_2 { static constexpr ::std::uintptr_t rva = 0x21095970u; static constexpr int slot = 42; static constexpr ::std::string_view name = "ToDateTimeOffset"; using Fn = Fn_ToDateTimeOffset_2; };
    ::System::DateTimeOffset ToDateTimeOffset_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTimeOffset (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODATETIMEOFFSET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DateTimeOffset CallVirtual_ToDateTimeOffset_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::DateTimeOffset>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_ToDecimal = ::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDecimal { static constexpr ::std::uintptr_t rva = 0x21095BB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal; };
    ::System::Decimal ToDecimal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ToDecimal_2 = ::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDecimal_2 { static constexpr ::std::uintptr_t rva = 0x21095C80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToDecimal"; using Fn = Fn_ToDecimal_2; };
    ::System::Decimal ToDecimal_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODECIMAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ToDecimal_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x21095EB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ToDouble_2 = ::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToDouble_2 { static constexpr ::std::uintptr_t rva = 0x21095F30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble_2; };
    ::System::Double ToDouble_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TODOUBLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Double CallVirtual_ToDouble_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x21096120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ToInt32_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32_2 { static constexpr ::std::uintptr_t rva = 0x210961C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32_2; };
    ::System::Int32 ToInt32_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT32_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToInt32_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x210963C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ToInt64_2 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt64_2 { static constexpr ::std::uintptr_t rva = 0x21096460u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64_2; };
    ::System::Int64 ToInt64_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOINT64_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ToInt64_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x21096660u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_ToSingle_2 = ::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToSingle_2 { static constexpr ::std::uintptr_t rva = 0x210966E0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle_2; };
    ::System::Single ToSingle_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSINGLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ToSingle_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x210968D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x21096930u; static constexpr int slot = 49; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_ToString_3 = ::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_ToString_3 { static constexpr ::std::uintptr_t rva = 0x21096970u; static constexpr int slot = 50; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_3; };
    ::System::String* ToString_3(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_3(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_ToString_4 = ::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_ToString_4 { static constexpr ::std::uintptr_t rva = 0x210969C0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_4; };
    ::System::String* ToString_4(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_4(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_ToString_5 = ::System::String* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ToString_5 { static constexpr ::std::uintptr_t rva = 0x21096A30u; static constexpr int slot = 48; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_5; };
    ::System::String* ToString_5(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_5(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_ToString_6 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_6 { static constexpr ::std::uintptr_t rva = 0x21096A90u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_6; };
    ::System::String* ToString_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_6(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_ToString_7 = ::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ToString_7 { static constexpr ::std::uintptr_t rva = 0x21096B00u; static constexpr int slot = 45; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_7; };
    ::System::String* ToString_7(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_7(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_ToString_8 = ::System::String* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToString_8 { static constexpr ::std::uintptr_t rva = 0x21096B70u; static constexpr int slot = 47; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_8; };
    ::System::String* ToString_8(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_8);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_8(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_ToString_9 = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ToString_9 { static constexpr ::std::uintptr_t rva = 0x21096BD0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_9; };
    ::System::String* ToString_9(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_TOSTRING_OFFSET_9);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_9(::Il2CppObject* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_ChangeType = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType { static constexpr ::std::uintptr_t rva = 0x21097370u; static constexpr int slot = 53; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType; };
    ::Il2CppObject* ChangeType(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType(::System::Boolean a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_ChangeType_2 = ::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_2 { static constexpr ::std::uintptr_t rva = 0x21097520u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_2; };
    ::Il2CppObject* ChangeType_2(::System::DateTime a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::DateTime, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_2(::System::DateTime a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2);
    }
    using Fn_ChangeType_3 = ::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_3 { static constexpr ::std::uintptr_t rva = 0x21097620u; static constexpr int slot = 56; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_3; };
    ::Il2CppObject* ChangeType_3(::System::Decimal a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Decimal, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_3(::System::Decimal a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_ChangeType_4 = ::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_4 { static constexpr ::std::uintptr_t rva = 0x21097740u; static constexpr int slot = 57; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_4; };
    ::Il2CppObject* ChangeType_4(::System::Double a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Double, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_4(::System::Double a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_ChangeType_5 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_5 { static constexpr ::std::uintptr_t rva = 0x21097840u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_5; };
    ::Il2CppObject* ChangeType_5(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_5(::System::Int32 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2);
    }
    using Fn_ChangeType_6 = ::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_ChangeType_6 { static constexpr ::std::uintptr_t rva = 0x21097940u; static constexpr int slot = 55; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_6; };
    ::Il2CppObject* ChangeType_6(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_6(::System::Int64 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_ChangeType_7 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_7 { static constexpr ::std::uintptr_t rva = 0x21097A40u; static constexpr int slot = 59; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_7; };
    ::Il2CppObject* ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_7(::System::String* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
    using Fn_ChangeType_8 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeType_8 { static constexpr ::std::uintptr_t rva = 0x21098210u; static constexpr int slot = 61; static constexpr ::std::string_view name = "ChangeType"; using Fn = Fn_ChangeType_8; };
    ::Il2CppObject* ChangeType_8(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPE_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeType_8(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_ChangeTypeWildcardDestination = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardDestination { static constexpr ::std::uintptr_t rva = 0x210954F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardDestination"; using Fn = Fn_ChangeTypeWildcardDestination; };
    ::Il2CppObject* ChangeTypeWildcardDestination(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDDESTINATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeTypeWildcardSource = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeTypeWildcardSource { static constexpr ::std::uintptr_t rva = 0x21097460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTypeWildcardSource"; using Fn = Fn_ChangeTypeWildcardSource; };
    ::Il2CppObject* ChangeTypeWildcardSource(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGETYPEWILDCARDSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ChangeListType = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ChangeListType { static constexpr ::std::uintptr_t rva = 0x21098DB0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "ChangeListType"; using Fn = Fn_ChangeListType; };
    ::Il2CppObject* ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGELISTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_CHANGELISTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ChangeListType(::Il2CppObject* a1, ::System::Type* a2, ::System::Xml::IXmlNamespaceResolver* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2, a3);
    }
    using Fn_SupportsType = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SupportsType { static constexpr ::std::uintptr_t rva = 0x21098FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsType"; using Fn = Fn_SupportsType; };
    ::System::Boolean SupportsType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_SUPPORTSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLUNTYPEDCONVERTER_SUPPORTSTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlUntypedConverter) == 0x38, "XmlUntypedConverter size mismatch");
static_assert(offsetof(XmlUntypedConverter, allowListToList) == 0x30, "XmlUntypedConverter.allowListToList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

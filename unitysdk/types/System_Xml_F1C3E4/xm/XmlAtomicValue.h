#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlAtomicValue__Union.h"
#include "unitysdk/types/System_Xml_F1C3E4/xp/XPathItem.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeCode.h"

#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x210797B0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21079B60)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2107A0E0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2107A3B0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x2107A670)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x2107A950)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x2107CC00)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x21079DE0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x2107B500)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x2107D0D0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x2107D0E0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x2107D0F0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_TYPEDVALUE_OFFSET UNITYSDK_OFFSET(0x2107D190)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASBOOLEAN_OFFSET UNITYSDK_OFFSET(0x21077D00)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDATETIME_OFFSET UNITYSDK_OFFSET(0x21078160)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDOUBLE_OFFSET UNITYSDK_OFFSET(0x21078880)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASINT_OFFSET UNITYSDK_OFFSET(0x21078C10)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASLONG_OFFSET UNITYSDK_OFFSET(0x21079010)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_VALUEAS_OFFSET UNITYSDK_OFFSET(0x2107B7A0)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2107EC30)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2107F100)
#define SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GETPREFIXFROMQNAME_OFFSET UNITYSDK_OFFSET(0x2107D000)

namespace System::Xml::Schema {
namespace offsets {
struct XmlAtomicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2180u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xmlType = 0x10u;
    static constexpr ::std::size_t kField_objVal = 0x18u;
    static constexpr ::std::size_t kField_nsPrefix = 0x20u;
    static constexpr ::std::size_t kField_clrType = 0x28u;
    static constexpr ::std::size_t kField_unionVal = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210797B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21079B60u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2107A0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2107A3B0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x2107A670u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x2107A950u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x2107CC00u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x21079DE0u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x2107B500u;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x2107D0D0u;
    static constexpr int kSlot_System_ICloneable_Clone = 15;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x2107D0E0u;
    static constexpr int kSlot_get_XmlType = 4;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x2107D0F0u;
    static constexpr int kSlot_get_ValueType = 7;
    static constexpr ::std::uintptr_t kRva_get_TypedValue = 0x2107D190u;
    static constexpr int kSlot_get_TypedValue = 6;
    static constexpr ::std::uintptr_t kRva_get_ValueAsBoolean = 0x21077D00u;
    static constexpr int kSlot_get_ValueAsBoolean = 8;
    static constexpr ::std::uintptr_t kRva_get_ValueAsDateTime = 0x21078160u;
    static constexpr int kSlot_get_ValueAsDateTime = 9;
    static constexpr ::std::uintptr_t kRva_get_ValueAsDouble = 0x21078880u;
    static constexpr int kSlot_get_ValueAsDouble = 10;
    static constexpr ::std::uintptr_t kRva_get_ValueAsInt = 0x21078C10u;
    static constexpr int kSlot_get_ValueAsInt = 11;
    static constexpr ::std::uintptr_t kRva_get_ValueAsLong = 0x21079010u;
    static constexpr int kSlot_get_ValueAsLong = 12;
    static constexpr ::std::uintptr_t kRva_ValueAs = 0x2107B7A0u;
    static constexpr int kSlot_ValueAs = 14;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x2107EC30u;
    static constexpr int kSlot_get_Value = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2107F100u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetPrefixFromQName = 0x2107D000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAtomicValue_TypeDefinitionIndex = 2180u;
#pragma pack(push, 1)
class XmlAtomicValue : public ::System::Xml::XPath::XPathItem {
public:
    using Union = ::System::Xml::Schema::XmlAtomicValue__Union;
    using NamespacePrefixForQName = ::System::Xml::Schema::XmlAtomicValue__NamespacePrefixForQName;
    ::System::Xml::Schema::XmlSchemaType* xmlType; // 0x10
    ::Il2CppObject* objVal; // 0x18
    ::System::Xml::Schema::XmlAtomicValue__NamespacePrefixForQName* nsPrefix; // 0x20
    ::System::TypeCode clrType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Xml::Schema::XmlAtomicValue__Union unionVal; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::DateTime, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21079B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlSchemaType* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2107A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::Schema::XmlSchemaType* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2107A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Xml::Schema::XmlSchemaType* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x2107A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Xml::Schema::XmlSchemaType* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x2107A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Xml::Schema::XmlSchemaType* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::String*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x2107CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Xml::Schema::XmlSchemaType* a1, ::System::String* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::System::String*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x21079DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Xml::Schema::XmlSchemaType* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x2107B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::Xml::Schema::XmlSchemaType* a1, ::Il2CppObject* a2, ::System::Xml::IXmlNamespaceResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, ::Il2CppObject*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x2107D0D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_XmlType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x2107D0E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::Xml::Schema::XmlSchemaType* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaType* CallVirtual_get_XmlType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaType*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x2107D0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::System::Type* get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ValueType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TypedValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedValue { static constexpr ::std::uintptr_t rva = 0x2107D190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TypedValue"; using Fn = Fn_get_TypedValue; };
    ::Il2CppObject* get_TypedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_TYPEDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_TYPEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TypedValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ValueAsBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsBoolean { static constexpr ::std::uintptr_t rva = 0x21077D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ValueAsBoolean"; using Fn = Fn_get_ValueAsBoolean; };
    ::System::Boolean get_ValueAsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ValueAsBoolean() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ValueAsDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsDateTime { static constexpr ::std::uintptr_t rva = 0x21078160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ValueAsDateTime"; using Fn = Fn_get_ValueAsDateTime; };
    ::System::DateTime get_ValueAsDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_ValueAsDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ValueAsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsDouble { static constexpr ::std::uintptr_t rva = 0x21078880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ValueAsDouble"; using Fn = Fn_get_ValueAsDouble; };
    ::System::Double get_ValueAsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_ValueAsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ValueAsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsInt { static constexpr ::std::uintptr_t rva = 0x21078C10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ValueAsInt"; using Fn = Fn_get_ValueAsInt; };
    ::System::Int32 get_ValueAsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ValueAsInt() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ValueAsLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsLong { static constexpr ::std::uintptr_t rva = 0x21079010u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ValueAsLong"; using Fn = Fn_get_ValueAsLong; };
    ::System::Int64 get_ValueAsLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUEASLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ValueAsLong() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ValueAs = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ValueAs { static constexpr ::std::uintptr_t rva = 0x2107B7A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ValueAs"; using Fn = Fn_ValueAs; };
    ::Il2CppObject* ValueAs(::System::Type* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_VALUEAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_VALUEAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ValueAs(::System::Type* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x2107EC30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2107F100u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetPrefixFromQName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefixFromQName { static constexpr ::std::uintptr_t rva = 0x2107D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefixFromQName"; using Fn = Fn_GetPrefixFromQName; };
    ::System::String* GetPrefixFromQName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GETPREFIXFROMQNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLATOMICVALUE_GETPREFIXFROMQNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAtomicValue) == 0x38, "XmlAtomicValue size mismatch");
static_assert(offsetof(XmlAtomicValue, xmlType) == 0x10, "XmlAtomicValue.xmlType offset mismatch");
static_assert(offsetof(XmlAtomicValue, objVal) == 0x18, "XmlAtomicValue.objVal offset mismatch");
static_assert(offsetof(XmlAtomicValue, nsPrefix) == 0x20, "XmlAtomicValue.nsPrefix offset mismatch");
static_assert(offsetof(XmlAtomicValue, clrType) == 0x28, "XmlAtomicValue.clrType offset mismatch");
static_assert(offsetof(XmlAtomicValue, unionVal) == 0x30, "XmlAtomicValue.unionVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

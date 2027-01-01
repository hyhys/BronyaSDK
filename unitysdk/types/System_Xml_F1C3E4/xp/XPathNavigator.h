#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xp/XPathItem.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x210EF510)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x210EF520)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x210EA7D0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_XMLTYPE_OFFSET UNITYSDK_OFFSET(0x210EA850)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_TYPEDVALUE_OFFSET UNITYSDK_OFFSET(0x210EABD0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x210EB4D0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASBOOLEAN_OFFSET UNITYSDK_OFFSET(0x210EB910)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDATETIME_OFFSET UNITYSDK_OFFSET(0x210EC130)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDOUBLE_OFFSET UNITYSDK_OFFSET(0x210EC950)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASINT_OFFSET UNITYSDK_OFFSET(0x210ED170)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASLONG_OFFSET UNITYSDK_OFFSET(0x210ED990)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_VALUEAS_OFFSET UNITYSDK_OFFSET(0x210EE1B0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x210EE9E0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x210EEA90)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x210EEEB0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET UNITYSDK_OFFSET(0x210EF310)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_MOVETONAMESPACE_OFFSET UNITYSDK_OFFSET(0x210EF320)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x210EF4A0)
#define SYSTEM_XML_XPATH_XPATHNAVIGATOR_ISTEXT_OFFSET UNITYSDK_OFFSET(0x210EF500)

namespace System::Xml::XPath {
namespace offsets {
struct XPathNavigator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_comparer = 0x33E80u;
    static constexpr ::std::uint32_t kStatic_UniqueIdTbl = 0x33E88u;
    static constexpr ::std::uint32_t kStatic_ContentKindMasks = 0x33E90u;
    static constexpr ::std::uint32_t kStatic_NodeTypeLetter = 0x33E98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210EF510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210EF520u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x210EA7D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_XmlType = 0x210EA850u;
    static constexpr int kSlot_get_XmlType = 4;
    static constexpr ::std::uintptr_t kRva_get_TypedValue = 0x210EABD0u;
    static constexpr int kSlot_get_TypedValue = 6;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x210EB4D0u;
    static constexpr int kSlot_get_ValueType = 7;
    static constexpr ::std::uintptr_t kRva_get_ValueAsBoolean = 0x210EB910u;
    static constexpr int kSlot_get_ValueAsBoolean = 8;
    static constexpr ::std::uintptr_t kRva_get_ValueAsDateTime = 0x210EC130u;
    static constexpr int kSlot_get_ValueAsDateTime = 9;
    static constexpr ::std::uintptr_t kRva_get_ValueAsDouble = 0x210EC950u;
    static constexpr int kSlot_get_ValueAsDouble = 10;
    static constexpr ::std::uintptr_t kRva_get_ValueAsInt = 0x210ED170u;
    static constexpr int kSlot_get_ValueAsInt = 11;
    static constexpr ::std::uintptr_t kRva_get_ValueAsLong = 0x210ED990u;
    static constexpr int kSlot_get_ValueAsLong = 12;
    static constexpr ::std::uintptr_t kRva_ValueAs = 0x210EE1B0u;
    static constexpr int kSlot_ValueAs = 14;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x210EE9E0u;
    static constexpr int kSlot_System_ICloneable_Clone = 15;
    static constexpr ::std::uintptr_t kRva_LookupNamespace = 0x210EEA90u;
    static constexpr int kSlot_LookupNamespace = 19;
    static constexpr ::std::uintptr_t kRva_LookupPrefix = 0x210EEEB0u;
    static constexpr int kSlot_LookupPrefix = 20;
    static constexpr ::std::uintptr_t kRva_get_UnderlyingObject = 0x210EF310u;
    static constexpr int kSlot_get_UnderlyingObject = 26;
    static constexpr ::std::uintptr_t kRva_MoveToNamespace = 0x210EF320u;
    static constexpr int kSlot_MoveToNamespace = 27;
    static constexpr ::std::uintptr_t kRva_get_SchemaInfo = 0x210EF4A0u;
    static constexpr int kSlot_get_SchemaInfo = 32;
    static constexpr ::std::uintptr_t kRva_IsText = 0x210EF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNavigator_TypeDefinitionIndex = 1976u;
#pragma pack(push, 1)
class XPathNavigator : public ::System::Xml::XPath::XPathItem {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::XPath::XPathNavigatorKeyComparer** StaticGet_comparer() noexcept {
        return reinterpret_cast<::System::Xml::XPath::XPathNavigatorKeyComparer**>(::Il2CppClass::GetStaticFieldFromIndex(XPathNavigator_TypeDefinitionIndex, 0x33E80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_UniqueIdTbl() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(XPathNavigator_TypeDefinitionIndex, 0x33E88u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_ContentKindMasks() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(XPathNavigator_TypeDefinitionIndex, 0x33E90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_NodeTypeLetter() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(XPathNavigator_TypeDefinitionIndex, 0x33E98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210EF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210EF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x210EA7D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_XmlType = ::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlType { static constexpr ::std::uintptr_t rva = 0x210EA850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_XmlType"; using Fn = Fn_get_XmlType; };
    ::System::Xml::Schema::XmlSchemaType* get_XmlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_XMLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_XMLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchemaType* CallVirtual_get_XmlType() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchemaType*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TypedValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedValue { static constexpr ::std::uintptr_t rva = 0x210EABD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TypedValue"; using Fn = Fn_get_TypedValue; };
    ::Il2CppObject* get_TypedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_TYPEDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_TYPEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TypedValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ValueType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x210EB4D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::System::Type* get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ValueType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ValueAsBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsBoolean { static constexpr ::std::uintptr_t rva = 0x210EB910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ValueAsBoolean"; using Fn = Fn_get_ValueAsBoolean; };
    ::System::Boolean get_ValueAsBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ValueAsBoolean() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ValueAsDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsDateTime { static constexpr ::std::uintptr_t rva = 0x210EC130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ValueAsDateTime"; using Fn = Fn_get_ValueAsDateTime; };
    ::System::DateTime get_ValueAsDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_ValueAsDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ValueAsDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsDouble { static constexpr ::std::uintptr_t rva = 0x210EC950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ValueAsDouble"; using Fn = Fn_get_ValueAsDouble; };
    ::System::Double get_ValueAsDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_ValueAsDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ValueAsInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsInt { static constexpr ::std::uintptr_t rva = 0x210ED170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ValueAsInt"; using Fn = Fn_get_ValueAsInt; };
    ::System::Int32 get_ValueAsInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ValueAsInt() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ValueAsLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueAsLong { static constexpr ::std::uintptr_t rva = 0x210ED990u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ValueAsLong"; using Fn = Fn_get_ValueAsLong; };
    ::System::Int64 get_ValueAsLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_VALUEASLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ValueAsLong() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ValueAs = ::Il2CppObject* (*)(void*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*);
    struct Hook_ValueAs { static constexpr ::std::uintptr_t rva = 0x210EE1B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ValueAs"; using Fn = Fn_ValueAs; };
    ::Il2CppObject* ValueAs(::System::Type* a1, ::System::Xml::IXmlNamespaceResolver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_VALUEAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_VALUEAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ValueAs(::System::Type* a1, ::System::Xml::IXmlNamespaceResolver* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x210EE9E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_LookupNamespace = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupNamespace { static constexpr ::std::uintptr_t rva = 0x210EEA90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "LookupNamespace"; using Fn = Fn_LookupNamespace; };
    ::System::String* LookupNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_LookupPrefix = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LookupPrefix { static constexpr ::std::uintptr_t rva = 0x210EEEB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "LookupPrefix"; using Fn = Fn_LookupPrefix; };
    ::System::String* LookupPrefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_LOOKUPPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LookupPrefix(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_UnderlyingObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlyingObject { static constexpr ::std::uintptr_t rva = 0x210EF310u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_UnderlyingObject"; using Fn = Fn_get_UnderlyingObject; };
    ::Il2CppObject* get_UnderlyingObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UnderlyingObject() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MoveToNamespace = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MoveToNamespace { static constexpr ::std::uintptr_t rva = 0x210EF320u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MoveToNamespace"; using Fn = Fn_MoveToNamespace; };
    ::System::Boolean MoveToNamespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_MOVETONAMESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_MOVETONAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToNamespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_SchemaInfo = ::System::Xml::Schema::IXmlSchemaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaInfo { static constexpr ::std::uintptr_t rva = 0x210EF4A0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_SchemaInfo"; using Fn = Fn_get_SchemaInfo; };
    ::System::Xml::Schema::IXmlSchemaInfo* get_SchemaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_SCHEMAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::IXmlSchemaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_GET_SCHEMAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::IXmlSchemaInfo* CallVirtual_get_SchemaInfo() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::IXmlSchemaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_IsText = ::System::Boolean (*)(::System::Xml::XPath::XPathNodeType, const ::MethodInfo*);
    struct Hook_IsText { static constexpr ::std::uintptr_t rva = 0x210EF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsText"; using Fn = Fn_IsText; };
    static ::System::Boolean IsText(::System::Xml::XPath::XPathNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHNAVIGATOR_ISTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Xml::XPath::XPathNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHNAVIGATOR_ISTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNavigator) == 0x10, "XPathNavigator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::XPath

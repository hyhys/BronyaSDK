#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaAttDef__Reserve.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaDeclBase.h"

#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET UNITYSDK_OFFSET(0x21071420)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21071500)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x21071FC0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x210715E0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x21071620)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x21071640)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071650)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISNONCDATATYPE_OFFSET UNITYSDK_OFFSET(0x21071660)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISDECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21071780)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISXMLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21071790)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUEEXPANDED_OFFSET UNITYSDK_OFFSET(0x210717A0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUETYPED_OFFSET UNITYSDK_OFFSET(0x210717E0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINENUMBER_OFFSET UNITYSDK_OFFSET(0x210717F0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071800)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071810)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071820)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x21071830)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x21071840)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071850)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21071860)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINENUMBER_OFFSET UNITYSDK_OFFSET(0x21071870)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINENUMBER_OFFSET UNITYSDK_OFFSET(0x21071880)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_DEFAULTVALUEEXPANDED_OFFSET UNITYSDK_OFFSET(0x210717C0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_DEFAULTVALUEEXPANDED_OFFSET UNITYSDK_OFFSET(0x21071890)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_TOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x210716F0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_TOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x210718A0)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_RESERVED_OFFSET UNITYSDK_OFFSET(0x21071A70)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_RESERVED_OFFSET UNITYSDK_OFFSET(0x21071A80)
#define SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CHECKXMLSPACE_OFFSET UNITYSDK_OFFSET(0x21071A90)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaAttDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2169u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defExpanded = 0x60u;
    static constexpr ::std::size_t kField_valueLineNum = 0x68u;
    static constexpr ::std::size_t kField_reserved = 0x6Cu;
    static constexpr ::std::size_t kField_linePos = 0x70u;
    static constexpr ::std::size_t kField_valueLinePos = 0x74u;
    static constexpr ::std::size_t kField_lineNum = 0x78u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x2FED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21071420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21071500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21071FC0u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_Prefix = 0x210715E0u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_Prefix = 8;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_LocalName = 0x21071620u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_LocalName = 9;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_LineNumber = 0x21071640u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_LineNumber = 10;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_LinePosition = 0x21071650u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_LinePosition = 11;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_IsNonCDataType = 0x21071660u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_IsNonCDataType = 12;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal = 0x21071780u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal = 13;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute = 0x21071790u;
    static constexpr int kSlot_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute = 14;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded = 0x210717A0u;
    static constexpr int kSlot_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped = 0x210717E0u;
    static constexpr int kSlot_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped = 5;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber = 0x210717F0u;
    static constexpr int kSlot_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber = 6;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition = 0x21071800u;
    static constexpr int kSlot_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition = 7;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x21071810u;
    static constexpr ::std::uintptr_t kRva_set_LinePosition = 0x21071820u;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x21071830u;
    static constexpr ::std::uintptr_t kRva_set_LineNumber = 0x21071840u;
    static constexpr ::std::uintptr_t kRva_get_ValueLinePosition = 0x21071850u;
    static constexpr ::std::uintptr_t kRva_set_ValueLinePosition = 0x21071860u;
    static constexpr ::std::uintptr_t kRva_get_ValueLineNumber = 0x21071870u;
    static constexpr ::std::uintptr_t kRva_set_ValueLineNumber = 0x21071880u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValueExpanded = 0x210717C0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultValueExpanded = 0x21071890u;
    static constexpr ::std::uintptr_t kRva_get_TokenizedType = 0x210716F0u;
    static constexpr ::std::uintptr_t kRva_set_TokenizedType = 0x210718A0u;
    static constexpr ::std::uintptr_t kRva_get_Reserved = 0x21071A70u;
    static constexpr ::std::uintptr_t kRva_set_Reserved = 0x21071A80u;
    static constexpr ::std::uintptr_t kRva_CheckXmlSpace = 0x21071A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaAttDef_TypeDefinitionIndex = 2169u;
#pragma pack(push, 1)
class SchemaAttDef : public ::System::Xml::Schema::SchemaDeclBase {
public:
    using Reserve = ::System::Xml::Schema::SchemaAttDef__Reserve;
    ::System::String* defExpanded; // 0x60
    ::System::Int32 valueLineNum; // 0x68
    ::System::Xml::Schema::SchemaAttDef__Reserve reserved; // 0x6C
    ::System::Int32 linePos; // 0x70
    ::System::Int32 valueLinePos; // 0x74
    ::System::Int32 lineNum; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::SchemaAttDef** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Xml::Schema::SchemaAttDef**>(::Il2CppClass::GetStaticFieldFromIndex(SchemaAttDef_TypeDefinitionIndex, 0x2FED0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21071420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlQualifiedName* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21071500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21071FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_Prefix { static constexpr ::std::uintptr_t rva = 0x210715E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_Prefix"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_Prefix; };
    ::System::String* System_Xml_IDtdAttributeInfo_get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdAttributeInfo_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_LocalName { static constexpr ::std::uintptr_t rva = 0x21071620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_LocalName"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_LocalName; };
    ::System::String* System_Xml_IDtdAttributeInfo_get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdAttributeInfo_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x21071640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_LineNumber"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_LineNumber; };
    ::System::Int32 System_Xml_IDtdAttributeInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdAttributeInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x21071650u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_LinePosition"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_LinePosition; };
    ::System::Int32 System_Xml_IDtdAttributeInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdAttributeInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_IsNonCDataType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_IsNonCDataType { static constexpr ::std::uintptr_t rva = 0x21071660u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_IsNonCDataType"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_IsNonCDataType; };
    ::System::Boolean System_Xml_IDtdAttributeInfo_get_IsNonCDataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISNONCDATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISNONCDATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdAttributeInfo_get_IsNonCDataType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21071780u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_IsDeclaredInExternal"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal; };
    ::System::Boolean System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISDECLAREDINEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISDECLAREDINEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdAttributeInfo_get_IsDeclaredInExternal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute { static constexpr ::std::uintptr_t rva = 0x21071790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeInfo.get_IsXmlAttribute"; using Fn = Fn_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute; };
    ::System::Boolean System_Xml_IDtdAttributeInfo_get_IsXmlAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISXMLATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDATTRIBUTEINFO_GET_ISXMLATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdAttributeInfo_get_IsXmlAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded { static constexpr ::std::uintptr_t rva = 0x210717A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IDtdDefaultAttributeInfo.get_DefaultValueExpanded"; using Fn = Fn_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded; };
    ::System::String* System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUEEXPANDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUEEXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueExpanded() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped { static constexpr ::std::uintptr_t rva = 0x210717E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IDtdDefaultAttributeInfo.get_DefaultValueTyped"; using Fn = Fn_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped; };
    ::Il2CppObject* System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUETYPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_DEFAULTVALUETYPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Xml_IDtdDefaultAttributeInfo_get_DefaultValueTyped() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber { static constexpr ::std::uintptr_t rva = 0x210717F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Xml.IDtdDefaultAttributeInfo.get_ValueLineNumber"; using Fn = Fn_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber; };
    ::System::Int32 System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdDefaultAttributeInfo_get_ValueLineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition { static constexpr ::std::uintptr_t rva = 0x21071800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Xml.IDtdDefaultAttributeInfo.get_ValueLinePosition"; using Fn = Fn_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition; };
    ::System::Int32 System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SYSTEM_XML_IDTDDEFAULTATTRIBUTEINFO_GET_VALUELINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdDefaultAttributeInfo_get_ValueLinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x21071810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LinePosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LinePosition { static constexpr ::std::uintptr_t rva = 0x21071820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinePosition"; using Fn = Fn_set_LinePosition; };
    ::System::Void set_LinePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x21071830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LineNumber { static constexpr ::std::uintptr_t rva = 0x21071840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineNumber"; using Fn = Fn_set_LineNumber; };
    ::System::Void set_LineNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_LINENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValueLinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueLinePosition { static constexpr ::std::uintptr_t rva = 0x21071850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueLinePosition"; using Fn = Fn_get_ValueLinePosition; };
    ::System::Int32 get_ValueLinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueLinePosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ValueLinePosition { static constexpr ::std::uintptr_t rva = 0x21071860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueLinePosition"; using Fn = Fn_set_ValueLinePosition; };
    ::System::Void set_ValueLinePosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValueLineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueLineNumber { static constexpr ::std::uintptr_t rva = 0x21071870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueLineNumber"; using Fn = Fn_get_ValueLineNumber; };
    ::System::Int32 get_ValueLineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_VALUELINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueLineNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ValueLineNumber { static constexpr ::std::uintptr_t rva = 0x21071880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueLineNumber"; using Fn = Fn_set_ValueLineNumber; };
    ::System::Void set_ValueLineNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_VALUELINENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultValueExpanded = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValueExpanded { static constexpr ::std::uintptr_t rva = 0x210717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultValueExpanded"; using Fn = Fn_get_DefaultValueExpanded; };
    ::System::String* get_DefaultValueExpanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_DEFAULTVALUEEXPANDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_DEFAULTVALUEEXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultValueExpanded = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultValueExpanded { static constexpr ::std::uintptr_t rva = 0x21071890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultValueExpanded"; using Fn = Fn_set_DefaultValueExpanded; };
    ::System::Void set_DefaultValueExpanded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_DEFAULTVALUEEXPANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_DEFAULTVALUEEXPANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TokenizedType = ::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenizedType { static constexpr ::std::uintptr_t rva = 0x210716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TokenizedType"; using Fn = Fn_get_TokenizedType; };
    ::System::Xml::XmlTokenizedType get_TokenizedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_TOKENIZEDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTokenizedType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_TOKENIZEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TokenizedType = ::System::Void (*)(void*, ::System::Xml::XmlTokenizedType, const ::MethodInfo*);
    struct Hook_set_TokenizedType { static constexpr ::std::uintptr_t rva = 0x210718A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TokenizedType"; using Fn = Fn_set_TokenizedType; };
    ::System::Void set_TokenizedType(::System::Xml::XmlTokenizedType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_TOKENIZEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlTokenizedType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_TOKENIZEDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reserved = ::System::Xml::Schema::SchemaAttDef__Reserve (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reserved { static constexpr ::std::uintptr_t rva = 0x21071A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reserved"; using Fn = Fn_get_Reserved; };
    ::System::Xml::Schema::SchemaAttDef__Reserve get_Reserved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_RESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaAttDef__Reserve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_GET_RESERVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reserved = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef__Reserve, const ::MethodInfo*);
    struct Hook_set_Reserved { static constexpr ::std::uintptr_t rva = 0x21071A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reserved"; using Fn = Fn_set_Reserved; };
    ::System::Void set_Reserved(::System::Xml::Schema::SchemaAttDef__Reserve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_RESERVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef__Reserve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_SET_RESERVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckXmlSpace = ::System::Void (*)(void*, ::System::Xml::IValidationEventHandling*, const ::MethodInfo*);
    struct Hook_CheckXmlSpace { static constexpr ::std::uintptr_t rva = 0x21071A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckXmlSpace"; using Fn = Fn_CheckXmlSpace; };
    ::System::Void CheckXmlSpace(::System::Xml::IValidationEventHandling* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CHECKXMLSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IValidationEventHandling*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAATTDEF_CHECKXMLSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaAttDef) == 0x80, "SchemaAttDef size mismatch");
static_assert(offsetof(SchemaAttDef, defExpanded) == 0x60, "SchemaAttDef.defExpanded offset mismatch");
static_assert(offsetof(SchemaAttDef, valueLineNum) == 0x68, "SchemaAttDef.valueLineNum offset mismatch");
static_assert(offsetof(SchemaAttDef, reserved) == 0x6C, "SchemaAttDef.reserved offset mismatch");
static_assert(offsetof(SchemaAttDef, linePos) == 0x70, "SchemaAttDef.linePos offset mismatch");
static_assert(offsetof(SchemaAttDef, valueLinePos) == 0x74, "SchemaAttDef.valueLinePos offset mismatch");
static_assert(offsetof(SchemaAttDef, lineNum) == 0x78, "SchemaAttDef.lineNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

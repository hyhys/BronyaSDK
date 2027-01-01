#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaDeclBase.h"

#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET UNITYSDK_OFFSET(0x210721D0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21072350)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21072500)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21072B60)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CREATEANYTYPEELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x21072680)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_GET_HASNONCDATAATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21072760)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21072770)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPDEFAULTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21072870)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISIDDECLARED_OFFSET UNITYSDK_OFFSET(0x21072880)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISIDDECLARED_OFFSET UNITYSDK_OFFSET(0x21072890)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASNONCDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210728A0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_HASNONCDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210728B0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNOTATIONDECLARED_OFFSET UNITYSDK_OFFSET(0x210728C0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNOTATIONDECLARED_OFFSET UNITYSDK_OFFSET(0x210728D0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONTENTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x210728E0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONTENTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x210728F0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21072900)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_ADDATTDEF_OFFSET UNITYSDK_OFFSET(0x21072910)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GETATTDEF_OFFSET UNITYSDK_OFFSET(0x21072A90)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_DEFAULTATTDEFS_OFFSET UNITYSDK_OFFSET(0x21072B40)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ATTDEFS_OFFSET UNITYSDK_OFFSET(0x21072B50)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaElementDecl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2173u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attdefs = 0x60u;
    static constexpr ::std::size_t kField_defaultAttdefs = 0x68u;
    static constexpr ::std::size_t kField_prohibitedAttributes = 0x70u;
    static constexpr ::std::size_t kField_contentValidator = 0x78u;
    static constexpr ::std::size_t kField_anyAttribute = 0x80u;
    static constexpr ::std::size_t kField_hasNonCDataAttribute = 0x88u;
    static constexpr ::std::size_t kField_isNotationDeclared = 0x89u;
    static constexpr ::std::size_t kField_hasRequiredAttribute = 0x8Au;
    static constexpr ::std::size_t kField_isIdDeclared = 0x8Bu;
    static constexpr ::std::uint32_t kStatic_Empty = 0x30000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210721D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21072350u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21072500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21072B60u;
    static constexpr ::std::uintptr_t kRva_CreateAnyTypeElementDecl = 0x21072680u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes = 0x21072760u;
    static constexpr int kSlot_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeListInfo_LookupAttribute = 0x21072770u;
    static constexpr int kSlot_System_Xml_IDtdAttributeListInfo_LookupAttribute = 5;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes = 0x21072870u;
    static constexpr int kSlot_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes = 6;
    static constexpr ::std::uintptr_t kRva_get_IsIdDeclared = 0x21072880u;
    static constexpr ::std::uintptr_t kRva_set_IsIdDeclared = 0x21072890u;
    static constexpr ::std::uintptr_t kRva_get_HasNonCDataAttribute = 0x210728A0u;
    static constexpr ::std::uintptr_t kRva_set_HasNonCDataAttribute = 0x210728B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNotationDeclared = 0x210728C0u;
    static constexpr ::std::uintptr_t kRva_set_IsNotationDeclared = 0x210728D0u;
    static constexpr ::std::uintptr_t kRva_get_ContentValidator = 0x210728E0u;
    static constexpr ::std::uintptr_t kRva_set_ContentValidator = 0x210728F0u;
    static constexpr ::std::uintptr_t kRva_set_AnyAttribute = 0x21072900u;
    static constexpr ::std::uintptr_t kRva_AddAttDef = 0x21072910u;
    static constexpr ::std::uintptr_t kRva_GetAttDef = 0x21072A90u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAttDefs = 0x21072B40u;
    static constexpr ::std::uintptr_t kRva_get_AttDefs = 0x21072B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaElementDecl_TypeDefinitionIndex = 2173u;
#pragma pack(push, 1)
class SchemaElementDecl : public ::System::Xml::Schema::SchemaDeclBase {
public:
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* attdefs; // 0x60
    ::Il2CppList<::System::Xml::IDtdDefaultAttributeInfo*>* defaultAttdefs; // 0x68
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::XmlQualifiedName*>* prohibitedAttributes; // 0x70
    ::System::Xml::Schema::ContentValidator* contentValidator; // 0x78
    ::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x80
    ::System::Boolean hasNonCDataAttribute; // 0x88
    ::System::Boolean isNotationDeclared; // 0x89
    ::System::Boolean hasRequiredAttribute; // 0x8A
    ::System::Boolean isIdDeclared; // 0x8B
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::SchemaElementDecl** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Xml::Schema::SchemaElementDecl**>(::Il2CppClass::GetStaticFieldFromIndex(SchemaElementDecl_TypeDefinitionIndex, 0x30000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21072350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlSchemaDatatype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21072500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::XmlQualifiedName* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21072B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateAnyTypeElementDecl = ::System::Xml::Schema::SchemaElementDecl* (*)(const ::MethodInfo*);
    struct Hook_CreateAnyTypeElementDecl { static constexpr ::std::uintptr_t rva = 0x21072680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAnyTypeElementDecl"; using Fn = Fn_CreateAnyTypeElementDecl; };
    static ::System::Xml::Schema::SchemaElementDecl* CreateAnyTypeElementDecl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CREATEANYTYPEELEMENTDECL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaElementDecl* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CREATEANYTYPEELEMENTDECL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes { static constexpr ::std::uintptr_t rva = 0x21072760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeListInfo.get_HasNonCDataAttributes"; using Fn = Fn_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes; };
    ::System::Boolean System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_GET_HASNONCDATAATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_GET_HASNONCDATAATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Xml_IDtdAttributeListInfo_LookupAttribute = ::System::Xml::IDtdAttributeInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeListInfo_LookupAttribute { static constexpr ::std::uintptr_t rva = 0x21072770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeListInfo.LookupAttribute"; using Fn = Fn_System_Xml_IDtdAttributeListInfo_LookupAttribute; };
    ::System::Xml::IDtdAttributeInfo* System_Xml_IDtdAttributeListInfo_LookupAttribute(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdAttributeInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::IDtdAttributeInfo* CallVirtual_System_Xml_IDtdAttributeListInfo_LookupAttribute(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdAttributeInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes { static constexpr ::std::uintptr_t rva = 0x21072870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Xml.IDtdAttributeListInfo.LookupDefaultAttributes"; using Fn = Fn_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes; };
    ::Il2CppObject* System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPDEFAULTATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPDEFAULTATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsIdDeclared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIdDeclared { static constexpr ::std::uintptr_t rva = 0x21072880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIdDeclared"; using Fn = Fn_get_IsIdDeclared; };
    ::System::Boolean get_IsIdDeclared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISIDDECLARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISIDDECLARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIdDeclared = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIdDeclared { static constexpr ::std::uintptr_t rva = 0x21072890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIdDeclared"; using Fn = Fn_set_IsIdDeclared; };
    ::System::Void set_IsIdDeclared(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISIDDECLARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISIDDECLARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasNonCDataAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNonCDataAttribute { static constexpr ::std::uintptr_t rva = 0x210728A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNonCDataAttribute"; using Fn = Fn_get_HasNonCDataAttribute; };
    ::System::Boolean get_HasNonCDataAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASNONCDATAATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASNONCDATAATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasNonCDataAttribute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasNonCDataAttribute { static constexpr ::std::uintptr_t rva = 0x210728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasNonCDataAttribute"; using Fn = Fn_set_HasNonCDataAttribute; };
    ::System::Void set_HasNonCDataAttribute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_HASNONCDATAATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_HASNONCDATAATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNotationDeclared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotationDeclared { static constexpr ::std::uintptr_t rva = 0x210728C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotationDeclared"; using Fn = Fn_get_IsNotationDeclared; };
    ::System::Boolean get_IsNotationDeclared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNOTATIONDECLARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNOTATIONDECLARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNotationDeclared = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNotationDeclared { static constexpr ::std::uintptr_t rva = 0x210728D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNotationDeclared"; using Fn = Fn_set_IsNotationDeclared; };
    ::System::Void set_IsNotationDeclared(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNOTATIONDECLARED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNOTATIONDECLARED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentValidator = ::System::Xml::Schema::ContentValidator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentValidator { static constexpr ::std::uintptr_t rva = 0x210728E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentValidator"; using Fn = Fn_get_ContentValidator; };
    ::System::Xml::Schema::ContentValidator* get_ContentValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONTENTVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::ContentValidator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONTENTVALIDATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentValidator = ::System::Void (*)(void*, ::System::Xml::Schema::ContentValidator*, const ::MethodInfo*);
    struct Hook_set_ContentValidator { static constexpr ::std::uintptr_t rva = 0x210728F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentValidator"; using Fn = Fn_set_ContentValidator; };
    ::System::Void set_ContentValidator(::System::Xml::Schema::ContentValidator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONTENTVALIDATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::ContentValidator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONTENTVALIDATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_AnyAttribute = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, const ::MethodInfo*);
    struct Hook_set_AnyAttribute { static constexpr ::std::uintptr_t rva = 0x21072900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnyAttribute"; using Fn = Fn_set_AnyAttribute; };
    ::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ANYATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ANYATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAttDef = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, const ::MethodInfo*);
    struct Hook_AddAttDef { static constexpr ::std::uintptr_t rva = 0x21072910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttDef"; using Fn = Fn_AddAttDef; };
    ::System::Void AddAttDef(::System::Xml::Schema::SchemaAttDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_ADDATTDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaAttDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_ADDATTDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttDef = ::System::Xml::Schema::SchemaAttDef* (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_GetAttDef { static constexpr ::std::uintptr_t rva = 0x21072A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttDef"; using Fn = Fn_GetAttDef; };
    ::System::Xml::Schema::SchemaAttDef* GetAttDef(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GETATTDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaAttDef* (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GETATTDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultAttDefs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAttDefs { static constexpr ::std::uintptr_t rva = 0x21072B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAttDefs"; using Fn = Fn_get_DefaultAttDefs; };
    ::Il2CppObject* get_DefaultAttDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_DEFAULTATTDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_DEFAULTATTDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttDefs = ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttDefs { static constexpr ::std::uintptr_t rva = 0x21072B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttDefs"; using Fn = Fn_get_AttDefs; };
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* get_AttDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ATTDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ATTDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaElementDecl) == 0x90, "SchemaElementDecl size mismatch");
static_assert(offsetof(SchemaElementDecl, attdefs) == 0x60, "SchemaElementDecl.attdefs offset mismatch");
static_assert(offsetof(SchemaElementDecl, defaultAttdefs) == 0x68, "SchemaElementDecl.defaultAttdefs offset mismatch");
static_assert(offsetof(SchemaElementDecl, prohibitedAttributes) == 0x70, "SchemaElementDecl.prohibitedAttributes offset mismatch");
static_assert(offsetof(SchemaElementDecl, contentValidator) == 0x78, "SchemaElementDecl.contentValidator offset mismatch");
static_assert(offsetof(SchemaElementDecl, anyAttribute) == 0x80, "SchemaElementDecl.anyAttribute offset mismatch");
static_assert(offsetof(SchemaElementDecl, hasNonCDataAttribute) == 0x88, "SchemaElementDecl.hasNonCDataAttribute offset mismatch");
static_assert(offsetof(SchemaElementDecl, isNotationDeclared) == 0x89, "SchemaElementDecl.isNotationDeclared offset mismatch");
static_assert(offsetof(SchemaElementDecl, hasRequiredAttribute) == 0x8A, "SchemaElementDecl.hasRequiredAttribute offset mismatch");
static_assert(offsetof(SchemaElementDecl, isIdDeclared) == 0x8B, "SchemaElementDecl.isIdDeclared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

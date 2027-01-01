#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaType.h"

#define SYSTEM_XML_SCHEMA_SCHEMAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21072EF0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_DOCTYPENAME_OFFSET UNITYSDK_OFFSET(0x21073190)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_INTERNALDTDSUBSET_OFFSET UNITYSDK_OFFSET(0x210731A0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_ELEMENTDECLS_OFFSET UNITYSDK_OFFSET(0x210731B0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_UNDECLAREDELEMENTDECLS_OFFSET UNITYSDK_OFFSET(0x210731C0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_GENERALENTITIES_OFFSET UNITYSDK_OFFSET(0x210731D0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_PARAMETERENTITIES_OFFSET UNITYSDK_OFFSET(0x21073280)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21073330)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x21073340)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_NOTATIONS_OFFSET UNITYSDK_OFFSET(0x21073350)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_FINISH_OFFSET UNITYSDK_OFFSET(0x21073400)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASDEFAULTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x210736A0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASNONCDATAATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x210736B0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0x210736C0)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPENTITY_OFFSET UNITYSDK_OFFSET(0x21073820)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21073920)
#define SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_INTERNALDTDSUBSET_OFFSET UNITYSDK_OFFSET(0x21073930)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2175u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elementDeclsByType = 0x10u;
    static constexpr ::std::size_t kField_attributeDecls = 0x18u;
    static constexpr ::std::size_t kField_generalEntities = 0x20u;
    static constexpr ::std::size_t kField_elementDecls = 0x28u;
    static constexpr ::std::size_t kField_docTypeName = 0x30u;
    static constexpr ::std::size_t kField_internalDtdSubset = 0x38u;
    static constexpr ::std::size_t kField_targetNamespaces = 0x40u;
    static constexpr ::std::size_t kField_undeclaredElementDecls = 0x48u;
    static constexpr ::std::size_t kField_parameterEntities = 0x50u;
    static constexpr ::std::size_t kField_notations = 0x58u;
    static constexpr ::std::size_t kField_schemaType = 0x60u;
    static constexpr ::std::size_t kField_hasDefaultAttributes = 0x64u;
    static constexpr ::std::size_t kField_hasNonCDataAttributes = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21072EF0u;
    static constexpr ::std::uintptr_t kRva_set_DocTypeName = 0x21073190u;
    static constexpr ::std::uintptr_t kRva_set_InternalDtdSubset = 0x210731A0u;
    static constexpr ::std::uintptr_t kRva_get_ElementDecls = 0x210731B0u;
    static constexpr ::std::uintptr_t kRva_get_UndeclaredElementDecls = 0x210731C0u;
    static constexpr ::std::uintptr_t kRva_get_GeneralEntities = 0x210731D0u;
    static constexpr ::std::uintptr_t kRva_get_ParameterEntities = 0x21073280u;
    static constexpr ::std::uintptr_t kRva_get_SchemaType = 0x21073330u;
    static constexpr ::std::uintptr_t kRva_set_SchemaType = 0x21073340u;
    static constexpr ::std::uintptr_t kRva_get_Notations = 0x21073350u;
    static constexpr ::std::uintptr_t kRva_Finish = 0x21073400u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_get_HasDefaultAttributes = 0x210736A0u;
    static constexpr int kSlot_System_Xml_IDtdInfo_get_HasDefaultAttributes = 6;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_get_HasNonCDataAttributes = 0x210736B0u;
    static constexpr int kSlot_System_Xml_IDtdInfo_get_HasNonCDataAttributes = 7;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_LookupAttributeList = 0x210736C0u;
    static constexpr int kSlot_System_Xml_IDtdInfo_LookupAttributeList = 8;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_LookupEntity = 0x21073820u;
    static constexpr int kSlot_System_Xml_IDtdInfo_LookupEntity = 9;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_get_Name = 0x21073920u;
    static constexpr int kSlot_System_Xml_IDtdInfo_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdInfo_get_InternalDtdSubset = 0x21073930u;
    static constexpr int kSlot_System_Xml_IDtdInfo_get_InternalDtdSubset = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaInfo_TypeDefinitionIndex = 2175u;
#pragma pack(push, 1)
class SchemaInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* elementDeclsByType; // 0x10
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* attributeDecls; // 0x18
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* generalEntities; // 0x20
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* elementDecls; // 0x28
    ::System::Xml::XmlQualifiedName* docTypeName; // 0x30
    ::System::String* internalDtdSubset; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* targetNamespaces; // 0x40
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* undeclaredElementDecls; // 0x48
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* parameterEntities; // 0x50
    ::Il2CppDictionary<::System::String*, ::System::Xml::Schema::SchemaNotation*>* notations; // 0x58
    ::System::Xml::Schema::SchemaType schemaType; // 0x60
    ::System::Boolean hasDefaultAttributes; // 0x64
    ::System::Boolean hasNonCDataAttributes; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21072EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DocTypeName = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_set_DocTypeName { static constexpr ::std::uintptr_t rva = 0x21073190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DocTypeName"; using Fn = Fn_set_DocTypeName; };
    ::System::Void set_DocTypeName(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_DOCTYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_DOCTYPENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_InternalDtdSubset = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InternalDtdSubset { static constexpr ::std::uintptr_t rva = 0x210731A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternalDtdSubset"; using Fn = Fn_set_InternalDtdSubset; };
    ::System::Void set_InternalDtdSubset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_INTERNALDTDSUBSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_INTERNALDTDSUBSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElementDecls = ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementDecls { static constexpr ::std::uintptr_t rva = 0x210731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementDecls"; using Fn = Fn_get_ElementDecls; };
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* get_ElementDecls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_ELEMENTDECLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_ELEMENTDECLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UndeclaredElementDecls = ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UndeclaredElementDecls { static constexpr ::std::uintptr_t rva = 0x210731C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UndeclaredElementDecls"; using Fn = Fn_get_UndeclaredElementDecls; };
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* get_UndeclaredElementDecls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_UNDECLAREDELEMENTDECLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaElementDecl*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_UNDECLAREDELEMENTDECLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeneralEntities = ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralEntities { static constexpr ::std::uintptr_t rva = 0x210731D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralEntities"; using Fn = Fn_get_GeneralEntities; };
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* get_GeneralEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_GENERALENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_GENERALENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParameterEntities = ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterEntities { static constexpr ::std::uintptr_t rva = 0x21073280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterEntities"; using Fn = Fn_get_ParameterEntities; };
    ::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* get_ParameterEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_PARAMETERENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_PARAMETERENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SchemaType = ::System::Xml::Schema::SchemaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemaType { static constexpr ::std::uintptr_t rva = 0x21073330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SchemaType"; using Fn = Fn_get_SchemaType; };
    ::System::Xml::Schema::SchemaType get_SchemaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_SCHEMATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_SCHEMATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SchemaType = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaType, const ::MethodInfo*);
    struct Hook_set_SchemaType { static constexpr ::std::uintptr_t rva = 0x21073340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SchemaType"; using Fn = Fn_set_SchemaType; };
    ::System::Void set_SchemaType(::System::Xml::Schema::SchemaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_SCHEMATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SET_SCHEMATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Notations = ::Il2CppDictionary<::System::String*, ::System::Xml::Schema::SchemaNotation*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Notations { static constexpr ::std::uintptr_t rva = 0x21073350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Notations"; using Fn = Fn_get_Notations; };
    ::Il2CppDictionary<::System::String*, ::System::Xml::Schema::SchemaNotation*>* get_Notations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_NOTATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Xml::Schema::SchemaNotation*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_GET_NOTATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0x21073400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Xml_IDtdInfo_get_HasDefaultAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_get_HasDefaultAttributes { static constexpr ::std::uintptr_t rva = 0x210736A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.get_HasDefaultAttributes"; using Fn = Fn_System_Xml_IDtdInfo_get_HasDefaultAttributes; };
    ::System::Boolean System_Xml_IDtdInfo_get_HasDefaultAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASDEFAULTATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASDEFAULTATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdInfo_get_HasDefaultAttributes() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Xml_IDtdInfo_get_HasNonCDataAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_get_HasNonCDataAttributes { static constexpr ::std::uintptr_t rva = 0x210736B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.get_HasNonCDataAttributes"; using Fn = Fn_System_Xml_IDtdInfo_get_HasNonCDataAttributes; };
    ::System::Boolean System_Xml_IDtdInfo_get_HasNonCDataAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASNONCDATAATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_HASNONCDATAATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdInfo_get_HasNonCDataAttributes() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Xml_IDtdInfo_LookupAttributeList = ::System::Xml::IDtdAttributeListInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_LookupAttributeList { static constexpr ::std::uintptr_t rva = 0x210736C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.LookupAttributeList"; using Fn = Fn_System_Xml_IDtdInfo_LookupAttributeList; };
    ::System::Xml::IDtdAttributeListInfo* System_Xml_IDtdInfo_LookupAttributeList(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPATTRIBUTELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdAttributeListInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPATTRIBUTELIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::IDtdAttributeListInfo* CallVirtual_System_Xml_IDtdInfo_LookupAttributeList(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdAttributeListInfo*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_System_Xml_IDtdInfo_LookupEntity = ::System::Xml::IDtdEntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_LookupEntity { static constexpr ::std::uintptr_t rva = 0x21073820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.LookupEntity"; using Fn = Fn_System_Xml_IDtdInfo_LookupEntity; };
    ::System::Xml::IDtdEntityInfo* System_Xml_IDtdInfo_LookupEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::IDtdEntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_LOOKUPENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::IDtdEntityInfo* CallVirtual_System_Xml_IDtdInfo_LookupEntity(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::IDtdEntityInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_System_Xml_IDtdInfo_get_Name = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_get_Name { static constexpr ::std::uintptr_t rva = 0x21073920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.get_Name"; using Fn = Fn_System_Xml_IDtdInfo_get_Name; };
    ::System::Xml::XmlQualifiedName* System_Xml_IDtdInfo_get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlQualifiedName* CallVirtual_System_Xml_IDtdInfo_get_Name() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlQualifiedName*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Xml_IDtdInfo_get_InternalDtdSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdInfo_get_InternalDtdSubset { static constexpr ::std::uintptr_t rva = 0x21073930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IDtdInfo.get_InternalDtdSubset"; using Fn = Fn_System_Xml_IDtdInfo_get_InternalDtdSubset; };
    ::System::String* System_Xml_IDtdInfo_get_InternalDtdSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_INTERNALDTDSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAINFO_SYSTEM_XML_IDTDINFO_GET_INTERNALDTDSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdInfo_get_InternalDtdSubset() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaInfo) == 0x68, "SchemaInfo size mismatch");
static_assert(offsetof(SchemaInfo, elementDeclsByType) == 0x10, "SchemaInfo.elementDeclsByType offset mismatch");
static_assert(offsetof(SchemaInfo, attributeDecls) == 0x18, "SchemaInfo.attributeDecls offset mismatch");
static_assert(offsetof(SchemaInfo, generalEntities) == 0x20, "SchemaInfo.generalEntities offset mismatch");
static_assert(offsetof(SchemaInfo, elementDecls) == 0x28, "SchemaInfo.elementDecls offset mismatch");
static_assert(offsetof(SchemaInfo, docTypeName) == 0x30, "SchemaInfo.docTypeName offset mismatch");
static_assert(offsetof(SchemaInfo, internalDtdSubset) == 0x38, "SchemaInfo.internalDtdSubset offset mismatch");
static_assert(offsetof(SchemaInfo, targetNamespaces) == 0x40, "SchemaInfo.targetNamespaces offset mismatch");
static_assert(offsetof(SchemaInfo, undeclaredElementDecls) == 0x48, "SchemaInfo.undeclaredElementDecls offset mismatch");
static_assert(offsetof(SchemaInfo, parameterEntities) == 0x50, "SchemaInfo.parameterEntities offset mismatch");
static_assert(offsetof(SchemaInfo, notations) == 0x58, "SchemaInfo.notations offset mismatch");
static_assert(offsetof(SchemaInfo, schemaType) == 0x60, "SchemaInfo.schemaType offset mismatch");
static_assert(offsetof(SchemaInfo, hasDefaultAttributes) == 0x64, "SchemaInfo.hasDefaultAttributes offset mismatch");
static_assert(offsetof(SchemaInfo, hasNonCDataAttributes) == 0x65, "SchemaInfo.hasNonCDataAttributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x21072BB0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21072C30)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072C50)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISDECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072C60)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISUNPARSEDENTITY_OFFSET UNITYSDK_OFFSET(0x21072C70)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISPARAMETERENTITY_OFFSET UNITYSDK_OFFSET(0x21072CC0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_BASEURISTRING_OFFSET UNITYSDK_OFFSET(0x21072CD0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_DECLAREDURISTRING_OFFSET UNITYSDK_OFFSET(0x21072D10)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x21072D50)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_PUBLICID_OFFSET UNITYSDK_OFFSET(0x21072D60)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x21072D70)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x21072D80)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x21072D90)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21072DA0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_URL_OFFSET UNITYSDK_OFFSET(0x21072DB0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_URL_OFFSET UNITYSDK_OFFSET(0x21072DC0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PUBID_OFFSET UNITYSDK_OFFSET(0x21072DD0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PUBID_OFFSET UNITYSDK_OFFSET(0x21072DE0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_ISEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072DF0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_ISEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072E00)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072E10)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072E20)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NDATA_OFFSET UNITYSDK_OFFSET(0x21072E30)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_NDATA_OFFSET UNITYSDK_OFFSET(0x21072E40)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x21072E50)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x21072E60)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_LINE_OFFSET UNITYSDK_OFFSET(0x21072E70)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_LINE_OFFSET UNITYSDK_OFFSET(0x21072E80)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_POS_OFFSET UNITYSDK_OFFSET(0x21072E90)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_POS_OFFSET UNITYSDK_OFFSET(0x21072EA0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x21072CF0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_BASEURI_OFFSET UNITYSDK_OFFSET(0x21072EB0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PARSINGINPROGRESS_OFFSET UNITYSDK_OFFSET(0x21072EC0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PARSINGINPROGRESS_OFFSET UNITYSDK_OFFSET(0x21072ED0)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDURI_OFFSET UNITYSDK_OFFSET(0x21072D30)
#define SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDURI_OFFSET UNITYSDK_OFFSET(0x21072EE0)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2174u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pubid = 0x10u;
    static constexpr ::std::size_t kField_text = 0x18u;
    static constexpr ::std::size_t kField_baseURI = 0x20u;
    static constexpr ::std::size_t kField_url = 0x28u;
    static constexpr ::std::size_t kField_qname = 0x30u;
    static constexpr ::std::size_t kField_declaredURI = 0x38u;
    static constexpr ::std::size_t kField_ndata = 0x40u;
    static constexpr ::std::size_t kField_lineNumber = 0x48u;
    static constexpr ::std::size_t kField_linePosition = 0x4Cu;
    static constexpr ::std::size_t kField_parsingInProgress = 0x50u;
    static constexpr ::std::size_t kField_isDeclaredInExternal = 0x51u;
    static constexpr ::std::size_t kField_isParameter = 0x52u;
    static constexpr ::std::size_t kField_isExternal = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21072BB0u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_Name = 0x21072C30u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_IsExternal = 0x21072C50u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_IsExternal = 5;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal = 0x21072C60u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal = 6;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity = 0x21072C70u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity = 7;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_IsParameterEntity = 0x21072CC0u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_IsParameterEntity = 8;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_BaseUriString = 0x21072CD0u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_BaseUriString = 9;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_DeclaredUriString = 0x21072D10u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_DeclaredUriString = 10;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_SystemId = 0x21072D50u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_SystemId = 11;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_PublicId = 0x21072D60u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_PublicId = 12;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_Text = 0x21072D70u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_Text = 13;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_LineNumber = 0x21072D80u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_LineNumber = 14;
    static constexpr ::std::uintptr_t kRva_System_Xml_IDtdEntityInfo_get_LinePosition = 0x21072D90u;
    static constexpr int kSlot_System_Xml_IDtdEntityInfo_get_LinePosition = 15;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21072DA0u;
    static constexpr ::std::uintptr_t kRva_get_Url = 0x21072DB0u;
    static constexpr ::std::uintptr_t kRva_set_Url = 0x21072DC0u;
    static constexpr ::std::uintptr_t kRva_get_Pubid = 0x21072DD0u;
    static constexpr ::std::uintptr_t kRva_set_Pubid = 0x21072DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsExternal = 0x21072DF0u;
    static constexpr ::std::uintptr_t kRva_set_IsExternal = 0x21072E00u;
    static constexpr ::std::uintptr_t kRva_get_DeclaredInExternal = 0x21072E10u;
    static constexpr ::std::uintptr_t kRva_set_DeclaredInExternal = 0x21072E20u;
    static constexpr ::std::uintptr_t kRva_get_NData = 0x21072E30u;
    static constexpr ::std::uintptr_t kRva_set_NData = 0x21072E40u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x21072E50u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0x21072E60u;
    static constexpr ::std::uintptr_t kRva_get_Line = 0x21072E70u;
    static constexpr ::std::uintptr_t kRva_set_Line = 0x21072E80u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0x21072E90u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0x21072EA0u;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x21072CF0u;
    static constexpr ::std::uintptr_t kRva_set_BaseURI = 0x21072EB0u;
    static constexpr ::std::uintptr_t kRva_get_ParsingInProgress = 0x21072EC0u;
    static constexpr ::std::uintptr_t kRva_set_ParsingInProgress = 0x21072ED0u;
    static constexpr ::std::uintptr_t kRva_get_DeclaredURI = 0x21072D30u;
    static constexpr ::std::uintptr_t kRva_set_DeclaredURI = 0x21072EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaEntity_TypeDefinitionIndex = 2174u;
#pragma pack(push, 1)
class SchemaEntity : public ::Il2CppObject {
public:
    ::System::String* pubid; // 0x10
    ::System::String* text; // 0x18
    ::System::String* baseURI; // 0x20
    ::System::String* url; // 0x28
    ::System::Xml::XmlQualifiedName* qname; // 0x30
    ::System::String* declaredURI; // 0x38
    ::System::Xml::XmlQualifiedName* ndata; // 0x40
    ::System::Int32 lineNumber; // 0x48
    ::System::Int32 linePosition; // 0x4C
    ::System::Boolean parsingInProgress; // 0x50
    ::System::Boolean isDeclaredInExternal; // 0x51
    ::System::Boolean isParameter; // 0x52
    ::System::Boolean isExternal; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21072BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlQualifiedName* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_Name { static constexpr ::std::uintptr_t rva = 0x21072C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_Name"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_Name; };
    ::System::String* System_Xml_IDtdEntityInfo_get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_IsExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_IsExternal { static constexpr ::std::uintptr_t rva = 0x21072C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_IsExternal"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_IsExternal; };
    ::System::Boolean System_Xml_IDtdEntityInfo_get_IsExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdEntityInfo_get_IsExternal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21072C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_IsDeclaredInExternal"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal; };
    ::System::Boolean System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISDECLAREDINEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISDECLAREDINEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdEntityInfo_get_IsDeclaredInExternal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity { static constexpr ::std::uintptr_t rva = 0x21072C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_IsUnparsedEntity"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity; };
    ::System::Boolean System_Xml_IDtdEntityInfo_get_IsUnparsedEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISUNPARSEDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISUNPARSEDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdEntityInfo_get_IsUnparsedEntity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_IsParameterEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_IsParameterEntity { static constexpr ::std::uintptr_t rva = 0x21072CC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_IsParameterEntity"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_IsParameterEntity; };
    ::System::Boolean System_Xml_IDtdEntityInfo_get_IsParameterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISPARAMETERENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_ISPARAMETERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IDtdEntityInfo_get_IsParameterEntity() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_BaseUriString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_BaseUriString { static constexpr ::std::uintptr_t rva = 0x21072CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_BaseUriString"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_BaseUriString; };
    ::System::String* System_Xml_IDtdEntityInfo_get_BaseUriString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_BASEURISTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_BASEURISTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_BaseUriString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_DeclaredUriString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_DeclaredUriString { static constexpr ::std::uintptr_t rva = 0x21072D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_DeclaredUriString"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_DeclaredUriString; };
    ::System::String* System_Xml_IDtdEntityInfo_get_DeclaredUriString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_DECLAREDURISTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_DECLAREDURISTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_DeclaredUriString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_SystemId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_SystemId { static constexpr ::std::uintptr_t rva = 0x21072D50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_SystemId"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_SystemId; };
    ::System::String* System_Xml_IDtdEntityInfo_get_SystemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_SYSTEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_SYSTEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_SystemId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_PublicId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_PublicId { static constexpr ::std::uintptr_t rva = 0x21072D60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_PublicId"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_PublicId; };
    ::System::String* System_Xml_IDtdEntityInfo_get_PublicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_PUBLICID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_PUBLICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_PublicId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_Text { static constexpr ::std::uintptr_t rva = 0x21072D70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_Text"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_Text; };
    ::System::String* System_Xml_IDtdEntityInfo_get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_System_Xml_IDtdEntityInfo_get_Text() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x21072D80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_LineNumber"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_LineNumber; };
    ::System::Int32 System_Xml_IDtdEntityInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdEntityInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_System_Xml_IDtdEntityInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IDtdEntityInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x21072D90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Xml.IDtdEntityInfo.get_LinePosition"; using Fn = Fn_System_Xml_IDtdEntityInfo_get_LinePosition; };
    ::System::Int32 System_Xml_IDtdEntityInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SYSTEM_XML_IDTDENTITYINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IDtdEntityInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Name = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21072DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::Xml::XmlQualifiedName* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Url { static constexpr ::std::uintptr_t rva = 0x21072DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Url"; using Fn = Fn_get_Url; };
    ::System::String* get_Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Url = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Url { static constexpr ::std::uintptr_t rva = 0x21072DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Url"; using Fn = Fn_set_Url; };
    ::System::Void set_Url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pubid = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pubid { static constexpr ::std::uintptr_t rva = 0x21072DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pubid"; using Fn = Fn_get_Pubid; };
    ::System::String* get_Pubid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PUBID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PUBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pubid = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Pubid { static constexpr ::std::uintptr_t rva = 0x21072DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pubid"; using Fn = Fn_set_Pubid; };
    ::System::Void set_Pubid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PUBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PUBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExternal { static constexpr ::std::uintptr_t rva = 0x21072DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExternal"; using Fn = Fn_get_IsExternal; };
    ::System::Boolean get_IsExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_ISEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_ISEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExternal { static constexpr ::std::uintptr_t rva = 0x21072E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExternal"; using Fn = Fn_set_IsExternal; };
    ::System::Void set_IsExternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_ISEXTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_ISEXTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeclaredInExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21072E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeclaredInExternal"; using Fn = Fn_get_DeclaredInExternal; };
    ::System::Boolean get_DeclaredInExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDINEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDINEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeclaredInExternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21072E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeclaredInExternal"; using Fn = Fn_set_DeclaredInExternal; };
    ::System::Void set_DeclaredInExternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDINEXTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDINEXTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NData = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NData { static constexpr ::std::uintptr_t rva = 0x21072E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NData"; using Fn = Fn_get_NData; };
    ::System::Xml::XmlQualifiedName* get_NData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_NDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NData = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_set_NData { static constexpr ::std::uintptr_t rva = 0x21072E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NData"; using Fn = Fn_set_NData; };
    ::System::Void set_NData(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_NDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_NDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x21072E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0x21072E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Line = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Line { static constexpr ::std::uintptr_t rva = 0x21072E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Line"; using Fn = Fn_get_Line; };
    ::System::Int32 get_Line(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_LINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_LINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Line = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Line { static constexpr ::std::uintptr_t rva = 0x21072E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Line"; using Fn = Fn_set_Line; };
    ::System::Void set_Line(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_LINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_LINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0x21072E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::Int32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0x21072EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x21072CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseURI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BaseURI { static constexpr ::std::uintptr_t rva = 0x21072EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseURI"; using Fn = Fn_set_BaseURI; };
    ::System::Void set_BaseURI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_BASEURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_BASEURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParsingInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParsingInProgress { static constexpr ::std::uintptr_t rva = 0x21072EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParsingInProgress"; using Fn = Fn_get_ParsingInProgress; };
    ::System::Boolean get_ParsingInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PARSINGINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_PARSINGINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParsingInProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ParsingInProgress { static constexpr ::std::uintptr_t rva = 0x21072ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParsingInProgress"; using Fn = Fn_set_ParsingInProgress; };
    ::System::Void set_ParsingInProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PARSINGINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_PARSINGINPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeclaredURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaredURI { static constexpr ::std::uintptr_t rva = 0x21072D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeclaredURI"; using Fn = Fn_get_DeclaredURI; };
    ::System::String* get_DeclaredURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_GET_DECLAREDURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeclaredURI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeclaredURI { static constexpr ::std::uintptr_t rva = 0x21072EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeclaredURI"; using Fn = Fn_set_DeclaredURI; };
    ::System::Void set_DeclaredURI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMAENTITY_SET_DECLAREDURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaEntity) == 0x58, "SchemaEntity size mismatch");
static_assert(offsetof(SchemaEntity, pubid) == 0x10, "SchemaEntity.pubid offset mismatch");
static_assert(offsetof(SchemaEntity, text) == 0x18, "SchemaEntity.text offset mismatch");
static_assert(offsetof(SchemaEntity, baseURI) == 0x20, "SchemaEntity.baseURI offset mismatch");
static_assert(offsetof(SchemaEntity, url) == 0x28, "SchemaEntity.url offset mismatch");
static_assert(offsetof(SchemaEntity, qname) == 0x30, "SchemaEntity.qname offset mismatch");
static_assert(offsetof(SchemaEntity, declaredURI) == 0x38, "SchemaEntity.declaredURI offset mismatch");
static_assert(offsetof(SchemaEntity, ndata) == 0x40, "SchemaEntity.ndata offset mismatch");
static_assert(offsetof(SchemaEntity, lineNumber) == 0x48, "SchemaEntity.lineNumber offset mismatch");
static_assert(offsetof(SchemaEntity, linePosition) == 0x4C, "SchemaEntity.linePosition offset mismatch");
static_assert(offsetof(SchemaEntity, parsingInProgress) == 0x50, "SchemaEntity.parsingInProgress offset mismatch");
static_assert(offsetof(SchemaEntity, isDeclaredInExternal) == 0x51, "SchemaEntity.isDeclaredInExternal offset mismatch");
static_assert(offsetof(SchemaEntity, isParameter) == 0x52, "SchemaEntity.isParameter offset mismatch");
static_assert(offsetof(SchemaEntity, isExternal) == 0x53, "SchemaEntity.isExternal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

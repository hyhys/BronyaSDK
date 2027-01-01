#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlLinkedNode.h"

#define SYSTEM_XML_XMLDOCUMENTTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21109A00)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21109C40)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x21109C50)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21109C60)
#define SYSTEM_XML_XMLDOCUMENTTYPE_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21109C70)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x21109EC0)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x211082C0)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_NOTATIONS_OFFSET UNITYSDK_OFFSET(0x21109ED0)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_PUBLICID_OFFSET UNITYSDK_OFFSET(0x21109F30)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_SYSTEMID_OFFSET UNITYSDK_OFFSET(0x21109F40)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x21109F50)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_PARSEWITHNAMESPACES_OFFSET UNITYSDK_OFFSET(0x21109F60)
#define SYSTEM_XML_XMLDOCUMENTTYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x21109F70)
#define SYSTEM_XML_XMLDOCUMENTTYPE_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x2110A030)
#define SYSTEM_XML_XMLDOCUMENTTYPE_GET_DTDSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x2110A040)
#define SYSTEM_XML_XMLDOCUMENTTYPE_SET_DTDSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x2110A050)

namespace System::Xml {
namespace offsets {
struct XmlDocumentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1901u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entities = 0x20u;
    static constexpr ::std::size_t kField_publicId = 0x28u;
    static constexpr ::std::size_t kField_schemaInfo = 0x30u;
    static constexpr ::std::size_t kField_notations = 0x38u;
    static constexpr ::std::size_t kField_systemId = 0x40u;
    static constexpr ::std::size_t kField_name = 0x48u;
    static constexpr ::std::size_t kField_internalSubset = 0x50u;
    static constexpr ::std::size_t kField_namespaces = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21109A00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21109C40u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x21109C50u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21109C60u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21109C70u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x21109EC0u;
    static constexpr int kSlot_get_IsReadOnly = 32;
    static constexpr ::std::uintptr_t kRva_get_Entities = 0x211082C0u;
    static constexpr ::std::uintptr_t kRva_get_Notations = 0x21109ED0u;
    static constexpr ::std::uintptr_t kRva_get_PublicId = 0x21109F30u;
    static constexpr ::std::uintptr_t kRva_get_SystemId = 0x21109F40u;
    static constexpr ::std::uintptr_t kRva_get_InternalSubset = 0x21109F50u;
    static constexpr ::std::uintptr_t kRva_get_ParseWithNamespaces = 0x21109F60u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21109F70u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x2110A030u;
    static constexpr int kSlot_WriteContentTo = 38;
    static constexpr ::std::uintptr_t kRva_get_DtdSchemaInfo = 0x2110A040u;
    static constexpr ::std::uintptr_t kRva_set_DtdSchemaInfo = 0x2110A050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDocumentType_TypeDefinitionIndex = 1901u;
#pragma pack(push, 1)
class XmlDocumentType : public ::System::Xml::XmlLinkedNode {
public:
    ::System::Xml::XmlNamedNodeMap* entities; // 0x20
    ::System::String* publicId; // 0x28
    ::System::Xml::Schema::SchemaInfo* schemaInfo; // 0x30
    ::System::Xml::XmlNamedNodeMap* notations; // 0x38
    ::System::String* systemId; // 0x40
    ::System::String* name; // 0x48
    ::System::String* internalSubset; // 0x50
    ::System::Boolean namespaces; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21109A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Xml::XmlDocument* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21109C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x21109C50u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21109C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21109C70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x21109EC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_Entities = ::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entities { static constexpr ::std::uintptr_t rva = 0x211082C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entities"; using Fn = Fn_get_Entities; };
    ::System::Xml::XmlNamedNodeMap* get_Entities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_ENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_ENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Notations = ::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Notations { static constexpr ::std::uintptr_t rva = 0x21109ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Notations"; using Fn = Fn_get_Notations; };
    ::System::Xml::XmlNamedNodeMap* get_Notations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_NOTATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNamedNodeMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_NOTATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PublicId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicId { static constexpr ::std::uintptr_t rva = 0x21109F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicId"; using Fn = Fn_get_PublicId; };
    ::System::String* get_PublicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_PUBLICID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_PUBLICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemId { static constexpr ::std::uintptr_t rva = 0x21109F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemId"; using Fn = Fn_get_SystemId; };
    ::System::String* get_SystemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_SYSTEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_SYSTEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalSubset { static constexpr ::std::uintptr_t rva = 0x21109F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSubset"; using Fn = Fn_get_InternalSubset; };
    ::System::String* get_InternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_INTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParseWithNamespaces = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParseWithNamespaces { static constexpr ::std::uintptr_t rva = 0x21109F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParseWithNamespaces"; using Fn = Fn_get_ParseWithNamespaces; };
    ::System::Boolean get_ParseWithNamespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_PARSEWITHNAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_PARSEWITHNAMESPACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21109F70u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x2110A030u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_DtdSchemaInfo = ::System::Xml::Schema::SchemaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DtdSchemaInfo { static constexpr ::std::uintptr_t rva = 0x2110A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DtdSchemaInfo"; using Fn = Fn_get_DtdSchemaInfo; };
    ::System::Xml::Schema::SchemaInfo* get_DtdSchemaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_GET_DTDSCHEMAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_GET_DTDSCHEMAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DtdSchemaInfo = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaInfo*, const ::MethodInfo*);
    struct Hook_set_DtdSchemaInfo { static constexpr ::std::uintptr_t rva = 0x2110A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DtdSchemaInfo"; using Fn = Fn_set_DtdSchemaInfo; };
    ::System::Void set_DtdSchemaInfo(::System::Xml::Schema::SchemaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOCUMENTTYPE_SET_DTDSCHEMAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOCUMENTTYPE_SET_DTDSCHEMAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDocumentType) == 0x60, "XmlDocumentType size mismatch");
static_assert(offsetof(XmlDocumentType, entities) == 0x20, "XmlDocumentType.entities offset mismatch");
static_assert(offsetof(XmlDocumentType, publicId) == 0x28, "XmlDocumentType.publicId offset mismatch");
static_assert(offsetof(XmlDocumentType, schemaInfo) == 0x30, "XmlDocumentType.schemaInfo offset mismatch");
static_assert(offsetof(XmlDocumentType, notations) == 0x38, "XmlDocumentType.notations offset mismatch");
static_assert(offsetof(XmlDocumentType, systemId) == 0x40, "XmlDocumentType.systemId offset mismatch");
static_assert(offsetof(XmlDocumentType, name) == 0x48, "XmlDocumentType.name offset mismatch");
static_assert(offsetof(XmlDocumentType, internalSubset) == 0x50, "XmlDocumentType.internalSubset offset mismatch");
static_assert(offsetof(XmlDocumentType, namespaces) == 0x58, "XmlDocumentType.namespaces offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml

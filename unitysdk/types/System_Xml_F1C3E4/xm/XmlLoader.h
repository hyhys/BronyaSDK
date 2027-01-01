#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x21106150)
#define SYSTEM_XML_XMLLOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x211069A0)
#define SYSTEM_XML_XMLLOADER_LOADDOCSEQUENCE_OFFSET UNITYSDK_OFFSET(0x2111AD30)
#define SYSTEM_XML_XMLLOADER_READCURRENTNODE_OFFSET UNITYSDK_OFFSET(0x21106160)
#define SYSTEM_XML_XMLLOADER_LOADNODE_OFFSET UNITYSDK_OFFSET(0x2111AE20)
#define SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODE_OFFSET UNITYSDK_OFFSET(0x2111C020)
#define SYSTEM_XML_XMLLOADER_LOADDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2111DC00)
#define SYSTEM_XML_XMLLOADER_LOADATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x2111DF80)
#define SYSTEM_XML_XMLLOADER_LOADENTITYREFERENCENODE_OFFSET UNITYSDK_OFFSET(0x2111CA00)
#define SYSTEM_XML_XMLLOADER_LOADDECLARATIONNODE_OFFSET UNITYSDK_OFFSET(0x2111CFE0)
#define SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPENODE_OFFSET UNITYSDK_OFFSET(0x2111D4F0)
#define SYSTEM_XML_XMLLOADER_LOADNODEDIRECT_OFFSET UNITYSDK_OFFSET(0x2111E9C0)
#define SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODEDIRECT_OFFSET UNITYSDK_OFFSET(0x21121140)
#define SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x21109BE0)
#define SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET_2 UNITYSDK_OFFSET(0x211217C0)
#define SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x2111FDC0)
#define SYSTEM_XML_XMLLOADER_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x211222B0)
#define SYSTEM_XML_XMLLOADER_PARSEPARTIALCONTENT_OFFSET UNITYSDK_OFFSET(0x21108A90)
#define SYSTEM_XML_XMLLOADER_LOADINNERXMLELEMENT_OFFSET UNITYSDK_OFFSET(0x2110E1F0)
#define SYSTEM_XML_XMLLOADER_LOADINNERXMLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21123F10)
#define SYSTEM_XML_XMLLOADER_REMOVEDUPLICATENAMESPACE_OFFSET UNITYSDK_OFFSET(0x21123780)
#define SYSTEM_XML_XMLLOADER_ENTITIZENAME_OFFSET UNITYSDK_OFFSET(0x21123F20)
#define SYSTEM_XML_XMLLOADER_EXPANDENTITY_OFFSET UNITYSDK_OFFSET(0x21115530)
#define SYSTEM_XML_XMLLOADER_EXPANDENTITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x21115A90)
#define SYSTEM_XML_XMLLOADER_CREATEINNERXMLREADER_OFFSET UNITYSDK_OFFSET(0x211233C0)
#define SYSTEM_XML_XMLLOADER_PARSEXMLDECLARATIONVALUE_OFFSET UNITYSDK_OFFSET(0x2111FB20)
#define SYSTEM_XML_XMLLOADER_UNEXPECTEDNODETYPE_OFFSET UNITYSDK_OFFSET(0x2111DA70)

namespace System::Xml {
namespace offsets {
struct XmlLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1908u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doc = 0x10u;
    static constexpr ::std::size_t kField_reader = 0x18u;
    static constexpr ::std::size_t kField_preserveWhitespace = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21106150u;
    static constexpr ::std::uintptr_t kRva_Load = 0x211069A0u;
    static constexpr ::std::uintptr_t kRva_LoadDocSequence = 0x2111AD30u;
    static constexpr ::std::uintptr_t kRva_ReadCurrentNode = 0x21106160u;
    static constexpr ::std::uintptr_t kRva_LoadNode = 0x2111AE20u;
    static constexpr ::std::uintptr_t kRva_LoadAttributeNode = 0x2111C020u;
    static constexpr ::std::uintptr_t kRva_LoadDefaultAttribute = 0x2111DC00u;
    static constexpr ::std::uintptr_t kRva_LoadAttributeValue = 0x2111DF80u;
    static constexpr ::std::uintptr_t kRva_LoadEntityReferenceNode = 0x2111CA00u;
    static constexpr ::std::uintptr_t kRva_LoadDeclarationNode = 0x2111CFE0u;
    static constexpr ::std::uintptr_t kRva_LoadDocumentTypeNode = 0x2111D4F0u;
    static constexpr ::std::uintptr_t kRva_LoadNodeDirect = 0x2111E9C0u;
    static constexpr ::std::uintptr_t kRva_LoadAttributeNodeDirect = 0x21121140u;
    static constexpr ::std::uintptr_t kRva_ParseDocumentType = 0x21109BE0u;
    static constexpr ::std::uintptr_t kRva_ParseDocumentType_2 = 0x211217C0u;
    static constexpr ::std::uintptr_t kRva_LoadDocumentType = 0x2111FDC0u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0x211222B0u;
    static constexpr ::std::uintptr_t kRva_ParsePartialContent = 0x21108A90u;
    static constexpr ::std::uintptr_t kRva_LoadInnerXmlElement = 0x2110E1F0u;
    static constexpr ::std::uintptr_t kRva_LoadInnerXmlAttribute = 0x21123F10u;
    static constexpr ::std::uintptr_t kRva_RemoveDuplicateNamespace = 0x21123780u;
    static constexpr ::std::uintptr_t kRva_EntitizeName = 0x21123F20u;
    static constexpr ::std::uintptr_t kRva_ExpandEntity = 0x21115530u;
    static constexpr ::std::uintptr_t kRva_ExpandEntityReference = 0x21115A90u;
    static constexpr ::std::uintptr_t kRva_CreateInnerXmlReader = 0x211233C0u;
    static constexpr ::std::uintptr_t kRva_ParseXmlDeclarationValue = 0x2111FB20u;
    static constexpr ::std::uintptr_t kRva_UnexpectedNodeType = 0x2111DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlLoader_TypeDefinitionIndex = 1908u;
#pragma pack(push, 1)
class XmlLoader : public ::Il2CppObject {
public:
    ::System::Xml::XmlDocument* doc; // 0x10
    ::System::Xml::XmlReader* reader; // 0x18
    ::System::Boolean preserveWhitespace; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21106150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::Xml::XmlDocument*, ::System::Xml::XmlReader*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x211069A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::Xml::XmlDocument* a1, ::System::Xml::XmlReader* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocument*, ::System::Xml::XmlReader*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadDocSequence = ::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_LoadDocSequence { static constexpr ::std::uintptr_t rva = 0x2111AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDocSequence"; using Fn = Fn_LoadDocSequence; };
    ::System::Void LoadDocSequence(::System::Xml::XmlDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADDOCSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADDOCSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadCurrentNode = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlDocument*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_ReadCurrentNode { static constexpr ::std::uintptr_t rva = 0x21106160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCurrentNode"; using Fn = Fn_ReadCurrentNode; };
    ::System::Xml::XmlNode* ReadCurrentNode(::System::Xml::XmlDocument* a1, ::System::Xml::XmlReader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_READCURRENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlDocument*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_READCURRENTNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadNode { static constexpr ::std::uintptr_t rva = 0x2111AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNode"; using Fn = Fn_LoadNode; };
    ::System::Xml::XmlNode* LoadNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAttributeNode = ::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAttributeNode { static constexpr ::std::uintptr_t rva = 0x2111C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAttributeNode"; using Fn = Fn_LoadAttributeNode; };
    ::System::Xml::XmlAttribute* LoadAttributeNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadDefaultAttribute = ::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x2111DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultAttribute"; using Fn = Fn_LoadDefaultAttribute; };
    ::System::Xml::XmlAttribute* LoadDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADDEFAULTATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAttributeValue = ::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAttributeValue { static constexpr ::std::uintptr_t rva = 0x2111DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAttributeValue"; using Fn = Fn_LoadAttributeValue; };
    ::System::Void LoadAttributeValue(::System::Xml::XmlNode* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADATTRIBUTEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADATTRIBUTEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadEntityReferenceNode = ::System::Xml::XmlEntityReference* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadEntityReferenceNode { static constexpr ::std::uintptr_t rva = 0x2111CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadEntityReferenceNode"; using Fn = Fn_LoadEntityReferenceNode; };
    ::System::Xml::XmlEntityReference* LoadEntityReferenceNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADENTITYREFERENCENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlEntityReference* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADENTITYREFERENCENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadDeclarationNode = ::System::Xml::XmlDeclaration* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadDeclarationNode { static constexpr ::std::uintptr_t rva = 0x2111CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDeclarationNode"; using Fn = Fn_LoadDeclarationNode; };
    ::System::Xml::XmlDeclaration* LoadDeclarationNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADDECLARATIONNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDeclaration* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADDECLARATIONNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadDocumentTypeNode = ::System::Xml::XmlDocumentType* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadDocumentTypeNode { static constexpr ::std::uintptr_t rva = 0x2111D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDocumentTypeNode"; using Fn = Fn_LoadDocumentTypeNode; };
    ::System::Xml::XmlDocumentType* LoadDocumentTypeNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocumentType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadNodeDirect = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadNodeDirect { static constexpr ::std::uintptr_t rva = 0x2111E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNodeDirect"; using Fn = Fn_LoadNodeDirect; };
    ::System::Xml::XmlNode* LoadNodeDirect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADNODEDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADNODEDIRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAttributeNodeDirect = ::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAttributeNodeDirect { static constexpr ::std::uintptr_t rva = 0x21121140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAttributeNodeDirect"; using Fn = Fn_LoadAttributeNodeDirect; };
    ::System::Xml::XmlAttribute* LoadAttributeNodeDirect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODEDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADATTRIBUTENODEDIRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseDocumentType = ::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*);
    struct Hook_ParseDocumentType { static constexpr ::std::uintptr_t rva = 0x21109BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDocumentType"; using Fn = Fn_ParseDocumentType; };
    ::System::Void ParseDocumentType(::System::Xml::XmlDocumentType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseDocumentType_2 = ::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, ::System::Boolean, ::System::Xml::XmlResolver*, const ::MethodInfo*);
    struct Hook_ParseDocumentType_2 { static constexpr ::std::uintptr_t rva = 0x211217C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDocumentType"; using Fn = Fn_ParseDocumentType_2; };
    ::System::Void ParseDocumentType_2(::System::Xml::XmlDocumentType* a1, ::System::Boolean a2, ::System::Xml::XmlResolver* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, ::System::Boolean, ::System::Xml::XmlResolver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_PARSEDOCUMENTTYPE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadDocumentType = ::System::Void (*)(void*, ::System::Xml::IDtdInfo*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*);
    struct Hook_LoadDocumentType { static constexpr ::std::uintptr_t rva = 0x2111FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDocumentType"; using Fn = Fn_LoadDocumentType; };
    ::System::Void LoadDocumentType(::System::Xml::IDtdInfo* a1, ::System::Xml::XmlDocumentType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::IDtdInfo*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADDOCUMENTTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContext = ::System::Xml::XmlParserContext* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0x211222B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::System::Xml::XmlParserContext* GetContext(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlParserContext* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParsePartialContent = ::System::Xml::XmlNamespaceManager* (*)(void*, ::System::Xml::XmlNode*, ::System::String*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_ParsePartialContent { static constexpr ::std::uintptr_t rva = 0x21108A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsePartialContent"; using Fn = Fn_ParsePartialContent; };
    ::System::Xml::XmlNamespaceManager* ParsePartialContent(::System::Xml::XmlNode* a1, ::System::String* a2, ::System::Xml::XmlNodeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_PARSEPARTIALCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNamespaceManager* (*)(void*, ::System::Xml::XmlNode*, ::System::String*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_PARSEPARTIALCONTENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadInnerXmlElement = ::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadInnerXmlElement { static constexpr ::std::uintptr_t rva = 0x2110E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInnerXmlElement"; using Fn = Fn_LoadInnerXmlElement; };
    ::System::Void LoadInnerXmlElement(::System::Xml::XmlElement* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADINNERXMLELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADINNERXMLELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadInnerXmlAttribute = ::System::Void (*)(void*, ::System::Xml::XmlAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadInnerXmlAttribute { static constexpr ::std::uintptr_t rva = 0x21123F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInnerXmlAttribute"; using Fn = Fn_LoadInnerXmlAttribute; };
    ::System::Void LoadInnerXmlAttribute(::System::Xml::XmlAttribute* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_LOADINNERXMLATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_LOADINNERXMLATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveDuplicateNamespace = ::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveDuplicateNamespace { static constexpr ::std::uintptr_t rva = 0x21123780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDuplicateNamespace"; using Fn = Fn_RemoveDuplicateNamespace; };
    ::System::Void RemoveDuplicateNamespace(::System::Xml::XmlElement* a1, ::System::Xml::XmlNamespaceManager* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_REMOVEDUPLICATENAMESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlElement*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_REMOVEDUPLICATENAMESPACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EntitizeName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EntitizeName { static constexpr ::std::uintptr_t rva = 0x21123F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EntitizeName"; using Fn = Fn_EntitizeName; };
    ::System::String* EntitizeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_ENTITIZENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_ENTITIZENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandEntity = ::System::Void (*)(void*, ::System::Xml::XmlEntity*, const ::MethodInfo*);
    struct Hook_ExpandEntity { static constexpr ::std::uintptr_t rva = 0x21115530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandEntity"; using Fn = Fn_ExpandEntity; };
    ::System::Void ExpandEntity(::System::Xml::XmlEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_EXPANDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_EXPANDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandEntityReference = ::System::Void (*)(void*, ::System::Xml::XmlEntityReference*, const ::MethodInfo*);
    struct Hook_ExpandEntityReference { static constexpr ::std::uintptr_t rva = 0x21115A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandEntityReference"; using Fn = Fn_ExpandEntityReference; };
    ::System::Void ExpandEntityReference(::System::Xml::XmlEntityReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_EXPANDENTITYREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlEntityReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_EXPANDENTITYREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInnerXmlReader = ::System::Xml::XmlReader* (*)(void*, ::System::String*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_CreateInnerXmlReader { static constexpr ::std::uintptr_t rva = 0x211233C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInnerXmlReader"; using Fn = Fn_CreateInnerXmlReader; };
    ::System::Xml::XmlReader* CreateInnerXmlReader(::System::String* a1, ::System::Xml::XmlNodeType a2, ::System::Xml::XmlParserContext* a3, ::System::Xml::XmlDocument* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_CREATEINNERXMLREADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlReader* (*)(void*, ::System::String*, ::System::Xml::XmlNodeType, ::System::Xml::XmlParserContext*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_CREATEINNERXMLREADER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseXmlDeclarationValue = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseXmlDeclarationValue { static constexpr ::std::uintptr_t rva = 0x2111FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseXmlDeclarationValue"; using Fn = Fn_ParseXmlDeclarationValue; };
    static ::System::Void ParseXmlDeclarationValue(::System::String* a1, ::System::String** a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_PARSEXMLDECLARATIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_PARSEXMLDECLARATIONVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnexpectedNodeType = ::System::Exception* (*)(::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_UnexpectedNodeType { static constexpr ::std::uintptr_t rva = 0x2111DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnexpectedNodeType"; using Fn = Fn_UnexpectedNodeType; };
    static ::System::Exception* UnexpectedNodeType(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLLOADER_UNEXPECTEDNODETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLLOADER_UNEXPECTEDNODETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlLoader) == 0x28, "XmlLoader size mismatch");
static_assert(offsetof(XmlLoader, doc) == 0x10, "XmlLoader.doc offset mismatch");
static_assert(offsetof(XmlLoader, reader) == 0x18, "XmlLoader.reader offset mismatch");
static_assert(offsetof(XmlLoader, preserveWhitespace) == 0x20, "XmlLoader.preserveWhitespace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml

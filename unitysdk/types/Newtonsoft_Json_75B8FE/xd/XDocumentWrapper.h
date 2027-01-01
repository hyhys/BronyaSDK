#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xc/XContainerWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3488D0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENT_OFFSET UNITYSDK_OFFSET(0x1E348E20)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_CHILDNODES_OFFSET UNITYSDK_OFFSET(0x1E348E90)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E349180)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET UNITYSDK_OFFSET(0x1E349230)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET UNITYSDK_OFFSET(0x1E3492E0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E349390)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E349440)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x1E3494F0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E3495B0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1E3496E0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E3497F0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x1E3498F0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E349A60)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x1E349B20)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E349C40)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x1E349E50)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XDocumentWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3488D0u;
    static constexpr ::std::uintptr_t kRva_get_Document = 0x1E348E20u;
    static constexpr ::std::uintptr_t kRva_get_ChildNodes = 0x1E348E90u;
    static constexpr int kSlot_get_ChildNodes = 15;
    static constexpr ::std::uintptr_t kRva_CreateComment = 0x1E349180u;
    static constexpr int kSlot_CreateComment = 21;
    static constexpr ::std::uintptr_t kRva_CreateTextNode = 0x1E349230u;
    static constexpr int kSlot_CreateTextNode = 22;
    static constexpr ::std::uintptr_t kRva_CreateCDataSection = 0x1E3492E0u;
    static constexpr int kSlot_CreateCDataSection = 23;
    static constexpr ::std::uintptr_t kRva_CreateWhitespace = 0x1E349390u;
    static constexpr int kSlot_CreateWhitespace = 24;
    static constexpr ::std::uintptr_t kRva_CreateSignificantWhitespace = 0x1E349440u;
    static constexpr int kSlot_CreateSignificantWhitespace = 25;
    static constexpr ::std::uintptr_t kRva_CreateXmlDeclaration = 0x1E3494F0u;
    static constexpr int kSlot_CreateXmlDeclaration = 26;
    static constexpr ::std::uintptr_t kRva_CreateXmlDocumentType = 0x1E3495B0u;
    static constexpr int kSlot_CreateXmlDocumentType = 27;
    static constexpr ::std::uintptr_t kRva_CreateProcessingInstruction = 0x1E3496E0u;
    static constexpr int kSlot_CreateProcessingInstruction = 28;
    static constexpr ::std::uintptr_t kRva_CreateElement = 0x1E3497F0u;
    static constexpr int kSlot_CreateElement = 29;
    static constexpr ::std::uintptr_t kRva_CreateElement_2 = 0x1E3498F0u;
    static constexpr int kSlot_CreateElement_2 = 30;
    static constexpr ::std::uintptr_t kRva_CreateAttribute = 0x1E349A60u;
    static constexpr int kSlot_CreateAttribute = 31;
    static constexpr ::std::uintptr_t kRva_CreateAttribute_2 = 0x1E349B20u;
    static constexpr int kSlot_CreateAttribute_2 = 32;
    static constexpr ::std::uintptr_t kRva_get_DocumentElement = 0x1E349C40u;
    static constexpr int kSlot_get_DocumentElement = 33;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x1E349E50u;
    static constexpr int kSlot_AppendChild = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDocumentWrapper_TypeDefinitionIndex = 9974u;
#pragma pack(push, 1)
class XDocumentWrapper : public ::Newtonsoft::Json::Converters::XContainerWrapper {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3488D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Document = ::System::Xml::Linq::XDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Document { static constexpr ::std::uintptr_t rva = 0x1E348E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Document"; using Fn = Fn_get_Document; };
    ::System::Xml::Linq::XDocument* get_Document(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildNodes = ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildNodes { static constexpr ::std::uintptr_t rva = 0x1E348E90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ChildNodes"; using Fn = Fn_get_ChildNodes; };
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* get_ChildNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_CHILDNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_CHILDNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>* CallVirtual_get_ChildNodes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Newtonsoft::Json::Converters::IXmlNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_CreateComment = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateComment { static constexpr ::std::uintptr_t rva = 0x1E349180u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateComment"; using Fn = Fn_CreateComment; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_CreateTextNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTextNode { static constexpr ::std::uintptr_t rva = 0x1E349230u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CreateTextNode"; using Fn = Fn_CreateTextNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateTextNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateTextNode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_CreateCDataSection = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateCDataSection { static constexpr ::std::uintptr_t rva = 0x1E3492E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateCDataSection"; using Fn = Fn_CreateCDataSection; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateCDataSection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateCDataSection(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CreateWhitespace = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateWhitespace { static constexpr ::std::uintptr_t rva = 0x1E349390u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CreateWhitespace"; using Fn = Fn_CreateWhitespace; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_CreateSignificantWhitespace = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateSignificantWhitespace { static constexpr ::std::uintptr_t rva = 0x1E349440u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CreateSignificantWhitespace"; using Fn = Fn_CreateSignificantWhitespace; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateSignificantWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateSignificantWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_CreateXmlDeclaration = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x1E3494F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateXmlDeclaration"; using Fn = Fn_CreateXmlDeclaration; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_CreateXmlDocumentType = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateXmlDocumentType { static constexpr ::std::uintptr_t rva = 0x1E3495B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CreateXmlDocumentType"; using Fn = Fn_CreateXmlDocumentType; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateXmlDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateXmlDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4);
    }
    using Fn_CreateProcessingInstruction = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x1E3496E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "CreateProcessingInstruction"; using Fn = Fn_CreateProcessingInstruction; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_CreateElement = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement { static constexpr ::std::uintptr_t rva = 0x1E3497F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement; };
    ::Newtonsoft::Json::Converters::IXmlElement* CreateElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_CreateElement(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_CreateElement_2 = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement_2 { static constexpr ::std::uintptr_t rva = 0x1E3498F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement_2; };
    ::Newtonsoft::Json::Converters::IXmlElement* CreateElement_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_CreateElement_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_CreateAttribute = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute { static constexpr ::std::uintptr_t rva = 0x1E349A60u; static constexpr int slot = 31; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateAttribute(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateAttribute(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_CreateAttribute_2 = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute_2 { static constexpr ::std::uintptr_t rva = 0x1E349B20u; static constexpr int slot = 32; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute_2; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateAttribute_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateAttribute_2(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2, a3);
    }
    using Fn_get_DocumentElement = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocumentElement { static constexpr ::std::uintptr_t rva = 0x1E349C40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_DocumentElement"; using Fn = Fn_get_DocumentElement; };
    ::Newtonsoft::Json::Converters::IXmlElement* get_DocumentElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_get_DocumentElement() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_AppendChild = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x1E349E50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::Newtonsoft::Json::Converters::IXmlNode* AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::Newtonsoft::Json::Converters::IXmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTWRAPPER_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_AppendChild(::Newtonsoft::Json::Converters::IXmlNode* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDocumentWrapper) == 0x20, "XDocumentWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters

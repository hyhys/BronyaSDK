#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xm/XmlNodeWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E34B7E0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E34B7F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET UNITYSDK_OFFSET(0x1E34B8C0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET UNITYSDK_OFFSET(0x1E34B990)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E34BA60)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E34BB30)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET UNITYSDK_OFFSET(0x1E34BC00)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E34BCF0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1E34BDE0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1E34BEC0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x1E34BF40)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E34BFB0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x1E34C140)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET UNITYSDK_OFFSET(0x1E34C230)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlDocumentWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__document = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E34B7E0u;
    static constexpr ::std::uintptr_t kRva_CreateComment = 0x1E34B7F0u;
    static constexpr int kSlot_CreateComment = 15;
    static constexpr ::std::uintptr_t kRva_CreateTextNode = 0x1E34B8C0u;
    static constexpr int kSlot_CreateTextNode = 16;
    static constexpr ::std::uintptr_t kRva_CreateCDataSection = 0x1E34B990u;
    static constexpr int kSlot_CreateCDataSection = 17;
    static constexpr ::std::uintptr_t kRva_CreateWhitespace = 0x1E34BA60u;
    static constexpr int kSlot_CreateWhitespace = 18;
    static constexpr ::std::uintptr_t kRva_CreateSignificantWhitespace = 0x1E34BB30u;
    static constexpr int kSlot_CreateSignificantWhitespace = 19;
    static constexpr ::std::uintptr_t kRva_CreateXmlDeclaration = 0x1E34BC00u;
    static constexpr int kSlot_CreateXmlDeclaration = 20;
    static constexpr ::std::uintptr_t kRva_CreateXmlDocumentType = 0x1E34BCF0u;
    static constexpr int kSlot_CreateXmlDocumentType = 21;
    static constexpr ::std::uintptr_t kRva_CreateProcessingInstruction = 0x1E34BDE0u;
    static constexpr int kSlot_CreateProcessingInstruction = 22;
    static constexpr ::std::uintptr_t kRva_CreateElement = 0x1E34BEC0u;
    static constexpr int kSlot_CreateElement = 23;
    static constexpr ::std::uintptr_t kRva_CreateElement_2 = 0x1E34BF40u;
    static constexpr int kSlot_CreateElement_2 = 24;
    static constexpr ::std::uintptr_t kRva_CreateAttribute = 0x1E34BFB0u;
    static constexpr int kSlot_CreateAttribute = 25;
    static constexpr ::std::uintptr_t kRva_CreateAttribute_2 = 0x1E34C140u;
    static constexpr int kSlot_CreateAttribute_2 = 26;
    static constexpr ::std::uintptr_t kRva_get_DocumentElement = 0x1E34C230u;
    static constexpr int kSlot_get_DocumentElement = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDocumentWrapper_TypeDefinitionIndex = 9962u;
#pragma pack(push, 1)
class XmlDocumentWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper {
public:
    ::System::Xml::XmlDocument* _document; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E34B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateComment = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateComment { static constexpr ::std::uintptr_t rva = 0x1E34B7F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CreateComment"; using Fn = Fn_CreateComment; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_CreateTextNode = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTextNode { static constexpr ::std::uintptr_t rva = 0x1E34B8C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateTextNode"; using Fn = Fn_CreateTextNode; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateTextNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATETEXTNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateTextNode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CreateCDataSection = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateCDataSection { static constexpr ::std::uintptr_t rva = 0x1E34B990u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CreateCDataSection"; using Fn = Fn_CreateCDataSection; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateCDataSection(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATECDATASECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateCDataSection(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_CreateWhitespace = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateWhitespace { static constexpr ::std::uintptr_t rva = 0x1E34BA60u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CreateWhitespace"; using Fn = Fn_CreateWhitespace; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CreateSignificantWhitespace = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateSignificantWhitespace { static constexpr ::std::uintptr_t rva = 0x1E34BB30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CreateSignificantWhitespace"; using Fn = Fn_CreateSignificantWhitespace; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateSignificantWhitespace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATESIGNIFICANTWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateSignificantWhitespace(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CreateXmlDeclaration = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateXmlDeclaration { static constexpr ::std::uintptr_t rva = 0x1E34BC00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CreateXmlDeclaration"; using Fn = Fn_CreateXmlDeclaration; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDECLARATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateXmlDeclaration(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_CreateXmlDocumentType = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateXmlDocumentType { static constexpr ::std::uintptr_t rva = 0x1E34BCF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateXmlDocumentType"; using Fn = Fn_CreateXmlDocumentType; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateXmlDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEXMLDOCUMENTTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateXmlDocumentType(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4);
    }
    using Fn_CreateProcessingInstruction = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateProcessingInstruction { static constexpr ::std::uintptr_t rva = 0x1E34BDE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CreateProcessingInstruction"; using Fn = Fn_CreateProcessingInstruction; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateProcessingInstruction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEPROCESSINGINSTRUCTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateProcessingInstruction(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_CreateElement = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement { static constexpr ::std::uintptr_t rva = 0x1E34BEC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement; };
    ::Newtonsoft::Json::Converters::IXmlElement* CreateElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_CreateElement(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_CreateElement_2 = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateElement_2 { static constexpr ::std::uintptr_t rva = 0x1E34BF40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CreateElement"; using Fn = Fn_CreateElement_2; };
    ::Newtonsoft::Json::Converters::IXmlElement* CreateElement_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_CreateElement_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_CreateAttribute = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute { static constexpr ::std::uintptr_t rva = 0x1E34BFB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateAttribute(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateAttribute(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_CreateAttribute_2 = ::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAttribute_2 { static constexpr ::std::uintptr_t rva = 0x1E34C140u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute_2; };
    ::Newtonsoft::Json::Converters::IXmlNode* CreateAttribute_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlNode* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_CREATEATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlNode* CallVirtual_CreateAttribute_2(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_get_DocumentElement = ::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DocumentElement { static constexpr ::std::uintptr_t rva = 0x1E34C230u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_DocumentElement"; using Fn = Fn_get_DocumentElement; };
    ::Newtonsoft::Json::Converters::IXmlElement* get_DocumentElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Converters::IXmlElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTWRAPPER_GET_DOCUMENTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Converters::IXmlElement* CallVirtual_get_DocumentElement() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Converters::IXmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDocumentWrapper) == 0x30, "XmlDocumentWrapper size mismatch");
static_assert(offsetof(XmlDocumentWrapper, _document) == 0x28, "XmlDocumentWrapper._document offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters

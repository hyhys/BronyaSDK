#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XContainer.h"

#define SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21032E50)
#define SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21036E90)
#define SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21030B90)
#define SYSTEM_XML_LINQ_XELEMENT_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x21036FB0)
#define SYSTEM_XML_LINQ_XELEMENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21036FC0)
#define SYSTEM_XML_LINQ_XELEMENT_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x21036FD0)
#define SYSTEM_XML_LINQ_XELEMENT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x21036FE0)
#define SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21037090)
#define SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x210370D0)
#define SYSTEM_XML_LINQ_XELEMENT_GETPREFIXOFNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2102ED60)
#define SYSTEM_XML_LINQ_XELEMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x21037380)
#define SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x21037410)
#define SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x21037420)
#define SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x21038680)
#define SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21038710)
#define SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21038A50)
#define SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21038810)
#define SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21032EC0)
#define SYSTEM_XML_LINQ_XELEMENT_CLONENODE_OFFSET UNITYSDK_OFFSET(0x21038B80)
#define SYSTEM_XML_LINQ_XELEMENT_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21037130)
#define SYSTEM_XML_LINQ_XELEMENT_GETNAMESPACEOFPREFIXINSCOPE_OFFSET UNITYSDK_OFFSET(0x21037190)
#define SYSTEM_XML_LINQ_XELEMENT_READELEMENTFROM_OFFSET UNITYSDK_OFFSET(0x21037640)
#define SYSTEM_XML_LINQ_XELEMENT_SETENDELEMENTLINEINFO_OFFSET UNITYSDK_OFFSET(0x21035690)
#define SYSTEM_XML_LINQ_XELEMENT_VALIDATENODE_OFFSET UNITYSDK_OFFSET(0x21038EC0)

namespace System::Xml::Linq {
namespace offsets {
struct XElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3896u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_lastAttr = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21032E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21036E90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21030B90u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x21036FB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21036FC0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x21036FD0u;
    static constexpr int kSlot_get_NodeType = 7;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x21036FE0u;
    static constexpr ::std::uintptr_t kRva_Attribute = 0x21037090u;
    static constexpr ::std::uintptr_t kRva_Attributes = 0x210370D0u;
    static constexpr ::std::uintptr_t kRva_GetPrefixOfNamespace = 0x2102ED60u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x21037380u;
    static constexpr int kSlot_WriteTo = 8;
    static constexpr ::std::uintptr_t kRva_System_Xml_Serialization_IXmlSerializable_GetSchema = 0x21037410u;
    static constexpr int kSlot_System_Xml_Serialization_IXmlSerializable_GetSchema = 15;
    static constexpr ::std::uintptr_t kRva_System_Xml_Serialization_IXmlSerializable_ReadXml = 0x21037420u;
    static constexpr int kSlot_System_Xml_Serialization_IXmlSerializable_ReadXml = 16;
    static constexpr ::std::uintptr_t kRva_System_Xml_Serialization_IXmlSerializable_WriteXml = 0x21038680u;
    static constexpr int kSlot_System_Xml_Serialization_IXmlSerializable_WriteXml = 17;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x21038710u;
    static constexpr int kSlot_AddAttribute = 11;
    static constexpr ::std::uintptr_t kRva_AddAttributeSkipNotify = 0x21038A50u;
    static constexpr int kSlot_AddAttributeSkipNotify = 12;
    static constexpr ::std::uintptr_t kRva_AppendAttribute = 0x21038810u;
    static constexpr ::std::uintptr_t kRva_AppendAttributeSkipNotify = 0x21032EC0u;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x21038B80u;
    static constexpr int kSlot_CloneNode = 10;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x21037130u;
    static constexpr ::std::uintptr_t kRva_GetNamespaceOfPrefixInScope = 0x21037190u;
    static constexpr ::std::uintptr_t kRva_ReadElementFrom = 0x21037640u;
    static constexpr ::std::uintptr_t kRva_SetEndElementLineInfo = 0x21035690u;
    static constexpr ::std::uintptr_t kRva_ValidateNode = 0x21038EC0u;
    static constexpr int kSlot_ValidateNode = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XElement_TypeDefinitionIndex = 3896u;
#pragma pack(push, 1)
class XElement : public ::System::Xml::Linq::XContainer {
public:
    using m_GetAttributes_d_u_105 = ::System::Xml::Linq::XElement__m_GetAttributes_d_u_105;
    ::System::Xml::Linq::XName* name; // 0x30
    ::System::Xml::Linq::XAttribute* lastAttr; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21032E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21036E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Xml::Linq::XStreamingElement*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21030B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Xml::Linq::XStreamingElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XStreamingElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x21036FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::Xml::Linq::XName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21036FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::Xml::Linq::XName* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x21036FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x21036FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Attribute = ::System::Xml::Linq::XAttribute* (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*);
    struct Hook_Attribute { static constexpr ::std::uintptr_t rva = 0x21037090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attribute"; using Fn = Fn_Attribute; };
    ::System::Xml::Linq::XAttribute* Attribute(::System::Xml::Linq::XName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XAttribute* (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Attributes { static constexpr ::std::uintptr_t rva = 0x210370D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attributes"; using Fn = Fn_Attributes; };
    ::Il2CppObject* Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefixOfNamespace = ::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*);
    struct Hook_GetPrefixOfNamespace { static constexpr ::std::uintptr_t rva = 0x2102ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefixOfNamespace"; using Fn = Fn_GetPrefixOfNamespace; };
    ::System::String* GetPrefixOfNamespace(::System::Xml::Linq::XNamespace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GETPREFIXOFNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GETPREFIXOFNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x21037380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_Xml_Serialization_IXmlSerializable_GetSchema = ::System::Xml::Schema::XmlSchema* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_Serialization_IXmlSerializable_GetSchema { static constexpr ::std::uintptr_t rva = 0x21037410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Xml.Serialization.IXmlSerializable.GetSchema"; using Fn = Fn_System_Xml_Serialization_IXmlSerializable_GetSchema; };
    ::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchema* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Schema::XmlSchema* CallVirtual_System_Xml_Serialization_IXmlSerializable_GetSchema() {
        return ::unitysdk::invoke_virtual<::System::Xml::Schema::XmlSchema*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_System_Xml_Serialization_IXmlSerializable_ReadXml = ::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_System_Xml_Serialization_IXmlSerializable_ReadXml { static constexpr ::std::uintptr_t rva = 0x21037420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.Xml.Serialization.IXmlSerializable.ReadXml"; using Fn = Fn_System_Xml_Serialization_IXmlSerializable_ReadXml; };
    ::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_Xml_Serialization_IXmlSerializable_WriteXml = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_System_Xml_Serialization_IXmlSerializable_WriteXml { static constexpr ::std::uintptr_t rva = 0x21038680u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Xml.Serialization.IXmlSerializable.WriteXml"; using Fn = Fn_System_Xml_Serialization_IXmlSerializable_WriteXml; };
    ::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_AddAttribute = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x21038710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Void AddAttribute(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttribute(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AddAttributeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttributeSkipNotify { static constexpr ::std::uintptr_t rva = 0x21038A50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AddAttributeSkipNotify"; using Fn = Fn_AddAttributeSkipNotify; };
    ::System::Void AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_ADDATTRIBUTESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_AppendAttribute = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AppendAttribute { static constexpr ::std::uintptr_t rva = 0x21038810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAttribute"; using Fn = Fn_AppendAttribute; };
    ::System::Void AppendAttribute(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendAttributeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AppendAttributeSkipNotify { static constexpr ::std::uintptr_t rva = 0x21032EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendAttributeSkipNotify"; using Fn = Fn_AppendAttributeSkipNotify; };
    ::System::Void AppendAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_APPENDATTRIBUTESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneNode = ::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x21038B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::Linq::XNode* CloneNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_CLONENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Linq::XNode* CallVirtual_CloneNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Linq::XNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetAttributes = ::Il2CppObject* (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x21037130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    ::Il2CppObject* GetAttributes(::System::Xml::Linq::XName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Linq::XName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNamespaceOfPrefixInScope = ::System::String* (*)(void*, ::System::String*, ::System::Xml::Linq::XElement*, const ::MethodInfo*);
    struct Hook_GetNamespaceOfPrefixInScope { static constexpr ::std::uintptr_t rva = 0x21037190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNamespaceOfPrefixInScope"; using Fn = Fn_GetNamespaceOfPrefixInScope; };
    ::System::String* GetNamespaceOfPrefixInScope(::System::String* a1, ::System::Xml::Linq::XElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_GETNAMESPACEOFPREFIXINSCOPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Xml::Linq::XElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_GETNAMESPACEOFPREFIXINSCOPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadElementFrom = ::System::Void (*)(void*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions, const ::MethodInfo*);
    struct Hook_ReadElementFrom { static constexpr ::std::uintptr_t rva = 0x21037640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadElementFrom"; using Fn = Fn_ReadElementFrom; };
    ::System::Void ReadElementFrom(::System::Xml::XmlReader* a1, ::System::Xml::Linq::LoadOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_READELEMENTFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_READELEMENTFROM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEndElementLineInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetEndElementLineInfo { static constexpr ::std::uintptr_t rva = 0x21035690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndElementLineInfo"; using Fn = Fn_SetEndElementLineInfo; };
    ::System::Void SetEndElementLineInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_SETENDELEMENTLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_SETENDELEMENTLINEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_ValidateNode { static constexpr ::std::uintptr_t rva = 0x21038EC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ValidateNode"; using Fn = Fn_ValidateNode; };
    ::System::Void ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XELEMENT_VALIDATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XELEMENT_VALIDATENODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XElement) == 0x40, "XElement size mismatch");
static_assert(offsetof(XElement, name) == 0x30, "XElement.name offset mismatch");
static_assert(offsetof(XElement, lastAttr) == 0x38, "XElement.lastAttr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq

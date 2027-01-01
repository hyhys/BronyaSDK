#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlLinkedNode.h"

#define SYSTEM_XML_XMLELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21105E50)
#define SYSTEM_XML_XMLELEMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2110C320)
#define SYSTEM_XML_XMLELEMENT_GET_XMLNAME_OFFSET UNITYSDK_OFFSET(0x2110C370)
#define SYSTEM_XML_XMLELEMENT_SET_XMLNAME_OFFSET UNITYSDK_OFFSET(0x2110C380)
#define SYSTEM_XML_XMLELEMENT_CLONENODE_OFFSET UNITYSDK_OFFSET(0x2110C390)
#define SYSTEM_XML_XMLELEMENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2110CDE0)
#define SYSTEM_XML_XMLELEMENT_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x2110CC10)
#define SYSTEM_XML_XMLELEMENT_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x2110CC30)
#define SYSTEM_XML_XMLELEMENT_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x2110CBF0)
#define SYSTEM_XML_XMLELEMENT_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x2110CFC0)
#define SYSTEM_XML_XMLELEMENT_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x2110CFD0)
#define SYSTEM_XML_XMLELEMENT_GET_OWNERDOCUMENT_OFFSET UNITYSDK_OFFSET(0x2110CBD0)
#define SYSTEM_XML_XMLELEMENT_GET_ISCONTAINER_OFFSET UNITYSDK_OFFSET(0x2110CFE0)
#define SYSTEM_XML_XMLELEMENT_APPENDCHILDFORLOAD_OFFSET UNITYSDK_OFFSET(0x2110CFF0)
#define SYSTEM_XML_XMLELEMENT_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x2110CC50)
#define SYSTEM_XML_XMLELEMENT_SET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x2110CC60)
#define SYSTEM_XML_XMLELEMENT_GET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x2110D320)
#define SYSTEM_XML_XMLELEMENT_SET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x2110D330)
#define SYSTEM_XML_XMLELEMENT_ISVALIDCHILDTYPE_OFFSET UNITYSDK_OFFSET(0x2110D340)
#define SYSTEM_XML_XMLELEMENT_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2110CCA0)
#define SYSTEM_XML_XMLELEMENT_GET_HASATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2110D360)
#define SYSTEM_XML_XMLELEMENT_SETATTRIBUTENODE_OFFSET UNITYSDK_OFFSET(0x2110D420)
#define SYSTEM_XML_XMLELEMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x2110D580)
#define SYSTEM_XML_XMLELEMENT_WRITEELEMENTTO_OFFSET UNITYSDK_OFFSET(0x2110D6C0)
#define SYSTEM_XML_XMLELEMENT_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x2110DBA0)
#define SYSTEM_XML_XMLELEMENT_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x2110DE60)
#define SYSTEM_XML_XMLELEMENT_REMOVEALLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2110DFF0)
#define SYSTEM_XML_XMLELEMENT_REMOVEALL_OFFSET UNITYSDK_OFFSET(0x2110E090)
#define SYSTEM_XML_XMLELEMENT_REMOVEALLCHILDREN_OFFSET UNITYSDK_OFFSET(0x2110D310)
#define SYSTEM_XML_XMLELEMENT_SET_INNERXML_OFFSET UNITYSDK_OFFSET(0x2110E120)
#define SYSTEM_XML_XMLELEMENT_GET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x2110E270)
#define SYSTEM_XML_XMLELEMENT_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x2110E520)
#define SYSTEM_XML_XMLELEMENT_GET_NEXTSIBLING_OFFSET UNITYSDK_OFFSET(0x2110F670)
#define SYSTEM_XML_XMLELEMENT_SETPARENT_OFFSET UNITYSDK_OFFSET(0x2110F710)

namespace System::Xml {
namespace offsets {
struct XmlElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1902u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attributes = 0x20u;
    static constexpr ::std::size_t kField_lastChild = 0x28u;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21105E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2110C320u;
    static constexpr ::std::uintptr_t kRva_get_XmlName = 0x2110C370u;
    static constexpr ::std::uintptr_t kRva_set_XmlName = 0x2110C380u;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x2110C390u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2110CDE0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x2110CC10u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x2110CC30u;
    static constexpr int kSlot_get_NamespaceURI = 29;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x2110CBF0u;
    static constexpr int kSlot_get_Prefix = 30;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x2110CFC0u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x2110CFD0u;
    static constexpr int kSlot_get_ParentNode = 10;
    static constexpr ::std::uintptr_t kRva_get_OwnerDocument = 0x2110CBD0u;
    static constexpr int kSlot_get_OwnerDocument = 15;
    static constexpr ::std::uintptr_t kRva_get_IsContainer = 0x2110CFE0u;
    static constexpr int kSlot_get_IsContainer = 18;
    static constexpr ::std::uintptr_t kRva_AppendChildForLoad = 0x2110CFF0u;
    static constexpr int kSlot_AppendChildForLoad = 23;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x2110CC50u;
    static constexpr ::std::uintptr_t kRva_set_IsEmpty = 0x2110CC60u;
    static constexpr ::std::uintptr_t kRva_get_LastNode = 0x2110D320u;
    static constexpr int kSlot_get_LastNode = 19;
    static constexpr ::std::uintptr_t kRva_set_LastNode = 0x2110D330u;
    static constexpr int kSlot_set_LastNode = 20;
    static constexpr ::std::uintptr_t kRva_IsValidChildType = 0x2110D340u;
    static constexpr int kSlot_IsValidChildType = 24;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x2110CCA0u;
    static constexpr int kSlot_get_Attributes = 14;
    static constexpr ::std::uintptr_t kRva_get_HasAttributes = 0x2110D360u;
    static constexpr int kSlot_get_HasAttributes = 48;
    static constexpr ::std::uintptr_t kRva_SetAttributeNode = 0x2110D420u;
    static constexpr int kSlot_SetAttributeNode = 49;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2110D580u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteElementTo = 0x2110D6C0u;
    static constexpr ::std::uintptr_t kRva_WriteStartElement = 0x2110DBA0u;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x2110DE60u;
    static constexpr int kSlot_WriteContentTo = 38;
    static constexpr ::std::uintptr_t kRva_RemoveAllAttributes = 0x2110DFF0u;
    static constexpr int kSlot_RemoveAllAttributes = 50;
    static constexpr ::std::uintptr_t kRva_RemoveAll = 0x2110E090u;
    static constexpr int kSlot_RemoveAll = 39;
    static constexpr ::std::uintptr_t kRva_RemoveAllChildren = 0x2110D310u;
    static constexpr ::std::uintptr_t kRva_set_InnerXml = 0x2110E120u;
    static constexpr int kSlot_set_InnerXml = 35;
    static constexpr ::std::uintptr_t kRva_get_InnerText = 0x2110E270u;
    static constexpr int kSlot_get_InnerText = 33;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x2110E520u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_get_NextSibling = 0x2110F670u;
    static constexpr int kSlot_get_NextSibling = 13;
    static constexpr ::std::uintptr_t kRva_SetParent = 0x2110F710u;
    static constexpr int kSlot_SetParent = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlElement_TypeDefinitionIndex = 1902u;
#pragma pack(push, 1)
class XmlElement : public ::System::Xml::XmlLinkedNode {
public:
    ::System::Xml::XmlAttributeCollection* attributes; // 0x20
    ::System::Xml::XmlLinkedNode* lastChild; // 0x28
    ::System::Xml::XmlName* name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlName*, ::System::Boolean, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21105E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlName* a1, ::System::Boolean a2, ::System::Xml::XmlDocument* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlName*, ::System::Boolean, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2110C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::XmlDocument* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_XmlName = ::System::Xml::XmlName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlName { static constexpr ::std::uintptr_t rva = 0x2110C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlName"; using Fn = Fn_get_XmlName; };
    ::System::Xml::XmlName* get_XmlName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_XMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_XMLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlName = ::System::Void (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook_set_XmlName { static constexpr ::std::uintptr_t rva = 0x2110C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlName"; using Fn = Fn_set_XmlName; };
    ::System::Void set_XmlName(::System::Xml::XmlName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SET_XMLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SET_XMLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x2110C390u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2110CDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x2110CC10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x2110CC30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x2110CBF0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x2110CFC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ParentNode = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x2110CFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::System::Xml::XmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_OwnerDocument = ::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDocument { static constexpr ::std::uintptr_t rva = 0x2110CBD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OwnerDocument"; using Fn = Fn_get_OwnerDocument; };
    ::System::Xml::XmlDocument* get_OwnerDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_OWNERDOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_OWNERDOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocument* CallVirtual_get_OwnerDocument() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocument*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContainer { static constexpr ::std::uintptr_t rva = 0x2110CFE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsContainer"; using Fn = Fn_get_IsContainer; };
    ::System::Boolean get_IsContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_ISCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_ISCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AppendChildForLoad = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_AppendChildForLoad { static constexpr ::std::uintptr_t rva = 0x2110CFF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AppendChildForLoad"; using Fn = Fn_AppendChildForLoad; };
    ::System::Xml::XmlNode* AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_APPENDCHILDFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_APPENDCHILDFORLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x2110CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmpty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmpty { static constexpr ::std::uintptr_t rva = 0x2110CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmpty"; using Fn = Fn_set_IsEmpty; };
    ::System::Void set_IsEmpty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SET_ISEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SET_ISEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastNode = ::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastNode { static constexpr ::std::uintptr_t rva = 0x2110D320u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_LastNode"; using Fn = Fn_get_LastNode; };
    ::System::Xml::XmlLinkedNode* get_LastNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_LASTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_LASTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlLinkedNode* CallVirtual_get_LastNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlLinkedNode*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_LastNode = ::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*);
    struct Hook_set_LastNode { static constexpr ::std::uintptr_t rva = 0x2110D330u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_LastNode"; using Fn = Fn_set_LastNode; };
    ::System::Void set_LastNode(::System::Xml::XmlLinkedNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SET_LASTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SET_LASTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LastNode(::System::Xml::XmlLinkedNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_IsValidChildType = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_IsValidChildType { static constexpr ::std::uintptr_t rva = 0x2110D340u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsValidChildType"; using Fn = Fn_IsValidChildType; };
    ::System::Boolean IsValidChildType(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_ISVALIDCHILDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_ISVALIDCHILDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidChildType(::System::Xml::XmlNodeType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_Attributes = ::System::Xml::XmlAttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x2110CCA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Xml::XmlAttributeCollection* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlAttributeCollection* CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlAttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_HasAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAttributes { static constexpr ::std::uintptr_t rva = 0x2110D360u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_HasAttributes"; using Fn = Fn_get_HasAttributes; };
    ::System::Boolean get_HasAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_HASATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_HASATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasAttributes() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_SetAttributeNode = ::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*);
    struct Hook_SetAttributeNode { static constexpr ::std::uintptr_t rva = 0x2110D420u; static constexpr int slot = 49; static constexpr ::std::string_view name = "SetAttributeNode"; using Fn = Fn_SetAttributeNode; };
    ::System::Xml::XmlAttribute* SetAttributeNode(::System::Xml::XmlAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SETATTRIBUTENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlAttribute* (*)(void*, ::System::Xml::XmlAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SETATTRIBUTENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlAttribute* CallVirtual_SetAttributeNode(::System::Xml::XmlAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlAttribute*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2110D580u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteElementTo = ::System::Void (*)(::System::Xml::XmlWriter*, ::System::Xml::XmlElement*, const ::MethodInfo*);
    struct Hook_WriteElementTo { static constexpr ::std::uintptr_t rva = 0x2110D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteElementTo"; using Fn = Fn_WriteElementTo; };
    static ::System::Void WriteElementTo(::System::Xml::XmlWriter* a1, ::System::Xml::XmlElement* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_WRITEELEMENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Xml::XmlWriter*, ::System::Xml::XmlElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_WRITEELEMENTTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteStartElement = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteStartElement { static constexpr ::std::uintptr_t rva = 0x2110DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStartElement"; using Fn = Fn_WriteStartElement; };
    ::System::Void WriteStartElement(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_WRITESTARTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_WRITESTARTELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x2110DE60u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_RemoveAllAttributes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllAttributes { static constexpr ::std::uintptr_t rva = 0x2110DFF0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "RemoveAllAttributes"; using Fn = Fn_RemoveAllAttributes; };
    ::System::Void RemoveAllAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_REMOVEALLATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_REMOVEALLATTRIBUTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAllAttributes() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_RemoveAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAll { static constexpr ::std::uintptr_t rva = 0x2110E090u; static constexpr int slot = 39; static constexpr ::std::string_view name = "RemoveAll"; using Fn = Fn_RemoveAll; };
    ::System::Void RemoveAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_REMOVEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_REMOVEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_RemoveAllChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllChildren { static constexpr ::std::uintptr_t rva = 0x2110D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllChildren"; using Fn = Fn_RemoveAllChildren; };
    ::System::Void RemoveAllChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_REMOVEALLCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_REMOVEALLCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InnerXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerXml { static constexpr ::std::uintptr_t rva = 0x2110E120u; static constexpr int slot = 35; static constexpr ::std::string_view name = "set_InnerXml"; using Fn = Fn_set_InnerXml; };
    ::System::Void set_InnerXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SET_INNERXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SET_INNERXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerXml(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_get_InnerText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerText { static constexpr ::std::uintptr_t rva = 0x2110E270u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_InnerText"; using Fn = Fn_get_InnerText; };
    ::System::String* get_InnerText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_INNERTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_INNERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InnerText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x2110E520u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_NextSibling = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSibling { static constexpr ::std::uintptr_t rva = 0x2110F670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NextSibling"; using Fn = Fn_get_NextSibling; };
    ::System::Xml::XmlNode* get_NextSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_GET_NEXTSIBLING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_GET_NEXTSIBLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_NextSibling() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetParent = ::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_SetParent { static constexpr ::std::uintptr_t rva = 0x2110F710u; static constexpr int slot = 41; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent; };
    ::System::Void SetParent(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLELEMENT_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLELEMENT_SETPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetParent(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlElement) == 0x38, "XmlElement size mismatch");
static_assert(offsetof(XmlElement, attributes) == 0x20, "XmlElement.attributes offset mismatch");
static_assert(offsetof(XmlElement, lastChild) == 0x28, "XmlElement.lastChild offset mismatch");
static_assert(offsetof(XmlElement, name) == 0x30, "XmlElement.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml

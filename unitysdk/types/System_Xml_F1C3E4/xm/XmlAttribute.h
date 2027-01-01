#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNode.h"

#define SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x210F0E80)
#define SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210F1090)
#define SYSTEM_XML_XMLATTRIBUTE_GET_XMLNAME_OFFSET UNITYSDK_OFFSET(0x210F1200)
#define SYSTEM_XML_XMLATTRIBUTE_SET_XMLNAME_OFFSET UNITYSDK_OFFSET(0x210F1210)
#define SYSTEM_XML_XMLATTRIBUTE_CLONENODE_OFFSET UNITYSDK_OFFSET(0x210F1220)
#define SYSTEM_XML_XMLATTRIBUTE_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0x210F1330)
#define SYSTEM_XML_XMLATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x210F1340)
#define SYSTEM_XML_XMLATTRIBUTE_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x210C1560)
#define SYSTEM_XML_XMLATTRIBUTE_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x210C1540)
#define SYSTEM_XML_XMLATTRIBUTE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x210DBE20)
#define SYSTEM_XML_XMLATTRIBUTE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x210F1360)
#define SYSTEM_XML_XMLATTRIBUTE_GET_OWNERDOCUMENT_OFFSET UNITYSDK_OFFSET(0x210F1310)
#define SYSTEM_XML_XMLATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x210C1580)
#define SYSTEM_XML_XMLATTRIBUTE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x210C1590)
#define SYSTEM_XML_XMLATTRIBUTE_SET_INNERTEXT_OFFSET UNITYSDK_OFFSET(0x210F1370)
#define SYSTEM_XML_XMLATTRIBUTE_PREPAREOWNERELEMENTINELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F13C0)
#define SYSTEM_XML_XMLATTRIBUTE_RESETOWNERELEMENTINELEMENTIDATTRMAP_OFFSET UNITYSDK_OFFSET(0x210F14A0)
#define SYSTEM_XML_XMLATTRIBUTE_GET_ISCONTAINER_OFFSET UNITYSDK_OFFSET(0x210F1810)
#define SYSTEM_XML_XMLATTRIBUTE_APPENDCHILDFORLOAD_OFFSET UNITYSDK_OFFSET(0x210F1820)
#define SYSTEM_XML_XMLATTRIBUTE_GET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x210F1B20)
#define SYSTEM_XML_XMLATTRIBUTE_SET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x210F1B30)
#define SYSTEM_XML_XMLATTRIBUTE_ISVALIDCHILDTYPE_OFFSET UNITYSDK_OFFSET(0x210F1B40)
#define SYSTEM_XML_XMLATTRIBUTE_GET_SPECIFIED_OFFSET UNITYSDK_OFFSET(0x210F1B50)
#define SYSTEM_XML_XMLATTRIBUTE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0x210F1B60)
#define SYSTEM_XML_XMLATTRIBUTE_APPENDCHILD_OFFSET UNITYSDK_OFFSET(0x210F1BC0)
#define SYSTEM_XML_XMLATTRIBUTE_GET_OWNERELEMENT_OFFSET UNITYSDK_OFFSET(0x210F1C20)
#define SYSTEM_XML_XMLATTRIBUTE_SET_INNERXML_OFFSET UNITYSDK_OFFSET(0x210F1CA0)
#define SYSTEM_XML_XMLATTRIBUTE_WRITETO_OFFSET UNITYSDK_OFFSET(0x210F1D10)
#define SYSTEM_XML_XMLATTRIBUTE_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x210F1E50)
#define SYSTEM_XML_XMLATTRIBUTE_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x210F1FE0)
#define SYSTEM_XML_XMLATTRIBUTE_SETPARENT_OFFSET UNITYSDK_OFFSET(0x210F20F0)

namespace System::Xml {
namespace offsets {
struct XmlAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_lastChild = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210F0E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210F1090u;
    static constexpr ::std::uintptr_t kRva_get_XmlName = 0x210F1200u;
    static constexpr ::std::uintptr_t kRva_set_XmlName = 0x210F1210u;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x210F1220u;
    static constexpr int kSlot_CloneNode = 27;
    static constexpr ::std::uintptr_t kRva_get_ParentNode = 0x210F1330u;
    static constexpr int kSlot_get_ParentNode = 10;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x210F1340u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x210C1560u;
    static constexpr int kSlot_get_LocalName = 31;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x210C1540u;
    static constexpr int kSlot_get_NamespaceURI = 29;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x210DBE20u;
    static constexpr int kSlot_get_Prefix = 30;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x210F1360u;
    static constexpr int kSlot_get_NodeType = 9;
    static constexpr ::std::uintptr_t kRva_get_OwnerDocument = 0x210F1310u;
    static constexpr int kSlot_get_OwnerDocument = 15;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x210C1580u;
    static constexpr int kSlot_get_Value = 7;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x210C1590u;
    static constexpr int kSlot_set_Value = 8;
    static constexpr ::std::uintptr_t kRva_set_InnerText = 0x210F1370u;
    static constexpr int kSlot_set_InnerText = 34;
    static constexpr ::std::uintptr_t kRva_PrepareOwnerElementInElementIdAttrMap = 0x210F13C0u;
    static constexpr ::std::uintptr_t kRva_ResetOwnerElementInElementIdAttrMap = 0x210F14A0u;
    static constexpr ::std::uintptr_t kRva_get_IsContainer = 0x210F1810u;
    static constexpr int kSlot_get_IsContainer = 18;
    static constexpr ::std::uintptr_t kRva_AppendChildForLoad = 0x210F1820u;
    static constexpr int kSlot_AppendChildForLoad = 23;
    static constexpr ::std::uintptr_t kRva_get_LastNode = 0x210F1B20u;
    static constexpr int kSlot_get_LastNode = 19;
    static constexpr ::std::uintptr_t kRva_set_LastNode = 0x210F1B30u;
    static constexpr int kSlot_set_LastNode = 20;
    static constexpr ::std::uintptr_t kRva_IsValidChildType = 0x210F1B40u;
    static constexpr int kSlot_IsValidChildType = 24;
    static constexpr ::std::uintptr_t kRva_get_Specified = 0x210F1B50u;
    static constexpr int kSlot_get_Specified = 48;
    static constexpr ::std::uintptr_t kRva_RemoveChild = 0x210F1B60u;
    static constexpr int kSlot_RemoveChild = 21;
    static constexpr ::std::uintptr_t kRva_AppendChild = 0x210F1BC0u;
    static constexpr int kSlot_AppendChild = 22;
    static constexpr ::std::uintptr_t kRva_get_OwnerElement = 0x210F1C20u;
    static constexpr int kSlot_get_OwnerElement = 49;
    static constexpr ::std::uintptr_t kRva_set_InnerXml = 0x210F1CA0u;
    static constexpr int kSlot_set_InnerXml = 35;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x210F1D10u;
    static constexpr int kSlot_WriteTo = 37;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x210F1E50u;
    static constexpr int kSlot_WriteContentTo = 38;
    static constexpr ::std::uintptr_t kRva_get_BaseURI = 0x210F1FE0u;
    static constexpr int kSlot_get_BaseURI = 36;
    static constexpr ::std::uintptr_t kRva_SetParent = 0x210F20F0u;
    static constexpr int kSlot_SetParent = 41;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAttribute_TypeDefinitionIndex = 1891u;
#pragma pack(push, 1)
class XmlAttribute : public ::System::Xml::XmlNode {
public:
    ::System::Xml::XmlName* name; // 0x18
    ::System::Xml::XmlLinkedNode* lastChild; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlName*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210F0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlName* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlName*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210F1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::XmlDocument* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_XmlName = ::System::Xml::XmlName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlName { static constexpr ::std::uintptr_t rva = 0x210F1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlName"; using Fn = Fn_get_XmlName; };
    ::System::Xml::XmlName* get_XmlName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_XMLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_XMLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XmlName = ::System::Void (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*);
    struct Hook_set_XmlName { static constexpr ::std::uintptr_t rva = 0x210F1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XmlName"; using Fn = Fn_set_XmlName; };
    ::System::Void set_XmlName(::System::Xml::XmlName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SET_XMLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SET_XMLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneNode = ::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x210F1220u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::XmlNode* CloneNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_CLONENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_CloneNode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_ParentNode = ::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentNode { static constexpr ::std::uintptr_t rva = 0x210F1330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ParentNode"; using Fn = Fn_get_ParentNode; };
    ::System::Xml::XmlNode* get_ParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_PARENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_PARENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_get_ParentNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x210F1340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x210C1560u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x210C1540u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x210DBE20u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x210F1360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OwnerDocument = ::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDocument { static constexpr ::std::uintptr_t rva = 0x210F1310u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_OwnerDocument"; using Fn = Fn_get_OwnerDocument; };
    ::System::Xml::XmlDocument* get_OwnerDocument(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_OWNERDOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_OWNERDOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlDocument* CallVirtual_get_OwnerDocument() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlDocument*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x210C1580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x210C1590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_set_InnerText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerText { static constexpr ::std::uintptr_t rva = 0x210F1370u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_InnerText"; using Fn = Fn_set_InnerText; };
    ::System::Void set_InnerText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SET_INNERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SET_INNERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_PrepareOwnerElementInElementIdAttrMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareOwnerElementInElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareOwnerElementInElementIdAttrMap"; using Fn = Fn_PrepareOwnerElementInElementIdAttrMap; };
    ::System::Boolean PrepareOwnerElementInElementIdAttrMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_PREPAREOWNERELEMENTINELEMENTIDATTRMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_PREPAREOWNERELEMENTINELEMENTIDATTRMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOwnerElementInElementIdAttrMap = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResetOwnerElementInElementIdAttrMap { static constexpr ::std::uintptr_t rva = 0x210F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOwnerElementInElementIdAttrMap"; using Fn = Fn_ResetOwnerElementInElementIdAttrMap; };
    ::System::Void ResetOwnerElementInElementIdAttrMap(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_RESETOWNERELEMENTINELEMENTIDATTRMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_RESETOWNERELEMENTINELEMENTIDATTRMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContainer { static constexpr ::std::uintptr_t rva = 0x210F1810u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsContainer"; using Fn = Fn_get_IsContainer; };
    ::System::Boolean get_IsContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_ISCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_ISCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AppendChildForLoad = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*);
    struct Hook_AppendChildForLoad { static constexpr ::std::uintptr_t rva = 0x210F1820u; static constexpr int slot = 23; static constexpr ::std::string_view name = "AppendChildForLoad"; using Fn = Fn_AppendChildForLoad; };
    ::System::Xml::XmlNode* AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_APPENDCHILDFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, ::System::Xml::XmlDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_APPENDCHILDFORLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AppendChildForLoad(::System::Xml::XmlNode* a1, ::System::Xml::XmlDocument* a2) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_get_LastNode = ::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastNode { static constexpr ::std::uintptr_t rva = 0x210F1B20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_LastNode"; using Fn = Fn_get_LastNode; };
    ::System::Xml::XmlLinkedNode* get_LastNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_LASTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlLinkedNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_LASTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlLinkedNode* CallVirtual_get_LastNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlLinkedNode*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_LastNode = ::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*);
    struct Hook_set_LastNode { static constexpr ::std::uintptr_t rva = 0x210F1B30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_LastNode"; using Fn = Fn_set_LastNode; };
    ::System::Void set_LastNode(::System::Xml::XmlLinkedNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SET_LASTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlLinkedNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SET_LASTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LastNode(::System::Xml::XmlLinkedNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_IsValidChildType = ::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_IsValidChildType { static constexpr ::std::uintptr_t rva = 0x210F1B40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsValidChildType"; using Fn = Fn_IsValidChildType; };
    ::System::Boolean IsValidChildType(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_ISVALIDCHILDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_ISVALIDCHILDTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidChildType(::System::Xml::XmlNodeType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_Specified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Specified { static constexpr ::std::uintptr_t rva = 0x210F1B50u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_Specified"; using Fn = Fn_get_Specified; };
    ::System::Boolean get_Specified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_SPECIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_SPECIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Specified() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_RemoveChild = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_RemoveChild { static constexpr ::std::uintptr_t rva = 0x210F1B60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RemoveChild"; using Fn = Fn_RemoveChild; };
    ::System::Xml::XmlNode* RemoveChild(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_REMOVECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_REMOVECHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_RemoveChild(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_AppendChild = ::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_AppendChild { static constexpr ::std::uintptr_t rva = 0x210F1BC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AppendChild"; using Fn = Fn_AppendChild; };
    ::System::Xml::XmlNode* AppendChild(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_APPENDCHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNode* (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_APPENDCHILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Xml::XmlNode* CallVirtual_AppendChild(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNode*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OwnerElement = ::System::Xml::XmlElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerElement { static constexpr ::std::uintptr_t rva = 0x210F1C20u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_OwnerElement"; using Fn = Fn_get_OwnerElement; };
    ::System::Xml::XmlElement* get_OwnerElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_OWNERELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_OWNERELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlElement* CallVirtual_get_OwnerElement() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlElement*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_set_InnerXml = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InnerXml { static constexpr ::std::uintptr_t rva = 0x210F1CA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "set_InnerXml"; using Fn = Fn_set_InnerXml; };
    ::System::Void set_InnerXml(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SET_INNERXML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SET_INNERXML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InnerXml(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x210F1D10u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x210F1E50u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteContentTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_BaseURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseURI { static constexpr ::std::uintptr_t rva = 0x210F1FE0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_BaseURI"; using Fn = Fn_get_BaseURI; };
    ::System::String* get_BaseURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_SetParent = ::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*);
    struct Hook_SetParent { static constexpr ::std::uintptr_t rva = 0x210F20F0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent; };
    ::System::Void SetParent(::System::Xml::XmlNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLATTRIBUTE_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLATTRIBUTE_SETPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetParent(::System::Xml::XmlNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAttribute) == 0x28, "XmlAttribute size mismatch");
static_assert(offsetof(XmlAttribute, name) == 0x18, "XmlAttribute.name offset mismatch");
static_assert(offsetof(XmlAttribute, lastChild) == 0x20, "XmlAttribute.lastChild offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml

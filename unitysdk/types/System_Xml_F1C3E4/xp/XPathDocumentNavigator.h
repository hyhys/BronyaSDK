#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xp/XPathNavigator.h"

#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2103B300)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x2103B380)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CLONE_OFFSET UNITYSDK_OFFSET(0x2103B8E0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x2103B990)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x2103B9E0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x2103BA40)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x2103BAA0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x2103BB00)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOFIRSTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2103BB70)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETONEXTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2103C0B0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOPARENT_OFFSET UNITYSDK_OFFSET(0x2103C2D0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_ISSAMEPOSITION_OFFSET UNITYSDK_OFFSET(0x2103C3B0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET UNITYSDK_OFFSET(0x2103C420)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x2103C4D0)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x2103C520)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x2103C620)
#define MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GETPOSITIONHASHCODE_OFFSET UNITYSDK_OFFSET(0x2103C740)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathDocumentNavigator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1779u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pageParent = 0x10u;
    static constexpr ::std::size_t kField_pageCurrent = 0x18u;
    static constexpr ::std::size_t kField_idxCurrent = 0x20u;
    static constexpr ::std::size_t kField_idxParent = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103B300u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x2103B380u;
    static constexpr int kSlot_get_Value = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2103B8E0u;
    static constexpr int kSlot_Clone = 21;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x2103B990u;
    static constexpr int kSlot_get_NodeType = 22;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x2103B9E0u;
    static constexpr int kSlot_get_LocalName = 23;
    static constexpr ::std::uintptr_t kRva_get_NamespaceURI = 0x2103BA40u;
    static constexpr int kSlot_get_NamespaceURI = 24;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x2103BAA0u;
    static constexpr int kSlot_get_Prefix = 25;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x2103BB00u;
    static constexpr int kSlot_get_NameTable = 18;
    static constexpr ::std::uintptr_t kRva_MoveToFirstNamespace = 0x2103BB70u;
    static constexpr int kSlot_MoveToFirstNamespace = 28;
    static constexpr ::std::uintptr_t kRva_MoveToNextNamespace = 0x2103C0B0u;
    static constexpr int kSlot_MoveToNextNamespace = 29;
    static constexpr ::std::uintptr_t kRva_MoveToParent = 0x2103C2D0u;
    static constexpr int kSlot_MoveToParent = 30;
    static constexpr ::std::uintptr_t kRva_IsSamePosition = 0x2103C3B0u;
    static constexpr int kSlot_IsSamePosition = 31;
    static constexpr ::std::uintptr_t kRva_get_UnderlyingObject = 0x2103C420u;
    static constexpr int kSlot_get_UnderlyingObject = 26;
    static constexpr ::std::uintptr_t kRva_HasLineInfo = 0x2103C4D0u;
    static constexpr int kSlot_HasLineInfo = 33;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x2103C520u;
    static constexpr int kSlot_get_LineNumber = 34;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x2103C620u;
    static constexpr int kSlot_get_LinePosition = 35;
    static constexpr ::std::uintptr_t kRva_GetPositionHashCode = 0x2103C740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathDocumentNavigator_TypeDefinitionIndex = 1779u;
#pragma pack(push, 1)
class XPathDocumentNavigator : public ::System::Xml::XPath::XPathNavigator {
public:
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageParent; // 0x10
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageCurrent; // 0x18
    ::System::Int32 idxCurrent; // 0x20
    ::System::Int32 idxParent; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x2103B380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clone = ::System::Xml::XPath::XPathNavigator* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2103B8E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Xml::XPath::XPathNavigator* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathNavigator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XPath::XPathNavigator* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::System::Xml::XPath::XPathNavigator*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_NodeType = ::System::Xml::XPath::XPathNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x2103B990u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XPath::XPathNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XPath::XPathNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XPath::XPathNodeType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x2103B9E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_NamespaceURI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceURI { static constexpr ::std::uintptr_t rva = 0x2103BA40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_NamespaceURI"; using Fn = Fn_get_NamespaceURI; };
    ::System::String* get_NamespaceURI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NamespaceURI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x2103BAA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Prefix() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x2103BB00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNameTable* CallVirtual_get_NameTable() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNameTable*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_MoveToFirstNamespace = ::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNamespaceScope, const ::MethodInfo*);
    struct Hook_MoveToFirstNamespace { static constexpr ::std::uintptr_t rva = 0x2103BB70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "MoveToFirstNamespace"; using Fn = Fn_MoveToFirstNamespace; };
    ::System::Boolean MoveToFirstNamespace(::System::Xml::XPath::XPathNamespaceScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOFIRSTNAMESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNamespaceScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOFIRSTNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToFirstNamespace(::System::Xml::XPath::XPathNamespaceScope a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MoveToNextNamespace = ::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNamespaceScope, const ::MethodInfo*);
    struct Hook_MoveToNextNamespace { static constexpr ::std::uintptr_t rva = 0x2103C0B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "MoveToNextNamespace"; using Fn = Fn_MoveToNextNamespace; };
    ::System::Boolean MoveToNextNamespace(::System::Xml::XPath::XPathNamespaceScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETONEXTNAMESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNamespaceScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETONEXTNAMESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToNextNamespace(::System::Xml::XPath::XPathNamespaceScope a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_MoveToParent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToParent { static constexpr ::std::uintptr_t rva = 0x2103C2D0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "MoveToParent"; using Fn = Fn_MoveToParent; };
    ::System::Boolean MoveToParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_MOVETOPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveToParent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsSamePosition = ::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNavigator*, const ::MethodInfo*);
    struct Hook_IsSamePosition { static constexpr ::std::uintptr_t rva = 0x2103C3B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsSamePosition"; using Fn = Fn_IsSamePosition; };
    ::System::Boolean IsSamePosition(::System::Xml::XPath::XPathNavigator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_ISSAMEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XPath::XPathNavigator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_ISSAMEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSamePosition(::System::Xml::XPath::XPathNavigator* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_get_UnderlyingObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlyingObject { static constexpr ::std::uintptr_t rva = 0x2103C420u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_UnderlyingObject"; using Fn = Fn_get_UnderlyingObject; };
    ::Il2CppObject* get_UnderlyingObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_UNDERLYINGOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UnderlyingObject() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x2103C4D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "HasLineInfo"; using Fn = Fn_HasLineInfo; };
    ::System::Boolean HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x2103C520u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x2103C620u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetPositionHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPositionHashCode { static constexpr ::std::uintptr_t rva = 0x2103C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionHashCode"; using Fn = Fn_GetPositionHashCode; };
    ::System::Int32 GetPositionHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GETPOSITIONHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHDOCUMENTNAVIGATOR_GETPOSITIONHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathDocumentNavigator) == 0x28, "XPathDocumentNavigator size mismatch");
static_assert(offsetof(XPathDocumentNavigator, pageParent) == 0x10, "XPathDocumentNavigator.pageParent offset mismatch");
static_assert(offsetof(XPathDocumentNavigator, pageCurrent) == 0x18, "XPathDocumentNavigator.pageCurrent offset mismatch");
static_assert(offsetof(XPathDocumentNavigator, idxCurrent) == 0x20, "XPathDocumentNavigator.idxCurrent offset mismatch");
static_assert(offsetof(XPathDocumentNavigator, idxParent) == 0x24, "XPathDocumentNavigator.idxParent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

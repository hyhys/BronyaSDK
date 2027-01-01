#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PAGEINFO_OFFSET UNITYSDK_OFFSET(0x2103C870)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x2103C880)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x2103C890)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x2103C8A0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_SIBLINGPAGE_OFFSET UNITYSDK_OFFSET(0x2103C8B0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PARENTPAGE_OFFSET UNITYSDK_OFFSET(0x2103C8C0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_DOCUMENT_OFFSET UNITYSDK_OFFSET(0x2103C8D0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINENUMBERBASE_OFFSET UNITYSDK_OFFSET(0x2103C8E0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINEPOSITIONBASE_OFFSET UNITYSDK_OFFSET(0x2103C8F0)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathNodeInfoAtom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1784u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pageInfo = 0x10u;
    static constexpr ::std::size_t kField_localName = 0x18u;
    static constexpr ::std::size_t kField_namespaceUri = 0x20u;
    static constexpr ::std::size_t kField_doc = 0x28u;
    static constexpr ::std::size_t kField_prefix = 0x30u;
    static constexpr ::std::size_t kField_pageParent = 0x38u;
    static constexpr ::std::size_t kField_pageSibling = 0x40u;
    static constexpr ::std::size_t kField_lineNumBase = 0x48u;
    static constexpr ::std::size_t kField_linePosBase = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_get_PageInfo = 0x2103C870u;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x2103C880u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceUri = 0x2103C890u;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x2103C8A0u;
    static constexpr ::std::uintptr_t kRva_get_SiblingPage = 0x2103C8B0u;
    static constexpr ::std::uintptr_t kRva_get_ParentPage = 0x2103C8C0u;
    static constexpr ::std::uintptr_t kRva_get_Document = 0x2103C8D0u;
    static constexpr ::std::uintptr_t kRva_get_LineNumberBase = 0x2103C8E0u;
    static constexpr ::std::uintptr_t kRva_get_LinePositionBase = 0x2103C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNodeInfoAtom_TypeDefinitionIndex = 1784u;
#pragma pack(push, 1)
class XPathNodeInfoAtom : public ::Il2CppObject {
public:
    ::MS::Internal::Xml::Cache::XPathNodePageInfo* pageInfo; // 0x10
    ::System::String* localName; // 0x18
    ::System::String* namespaceUri; // 0x20
    ::System::Xml::XPath::XPathDocument* doc; // 0x28
    ::System::String* prefix; // 0x30
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageParent; // 0x38
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageSibling; // 0x40
    ::System::Int32 lineNumBase; // 0x48
    ::System::Int32 linePosBase; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PageInfo = ::MS::Internal::Xml::Cache::XPathNodePageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageInfo { static constexpr ::std::uintptr_t rva = 0x2103C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageInfo"; using Fn = Fn_get_PageInfo; };
    ::MS::Internal::Xml::Cache::XPathNodePageInfo* get_PageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MS::Internal::Xml::Cache::XPathNodePageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x2103C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceUri { static constexpr ::std::uintptr_t rva = 0x2103C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceUri"; using Fn = Fn_get_NamespaceUri; };
    ::System::String* get_NamespaceUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x2103C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SiblingPage = ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SiblingPage { static constexpr ::std::uintptr_t rva = 0x2103C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SiblingPage"; using Fn = Fn_get_SiblingPage; };
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* get_SiblingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_SIBLINGPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_SIBLINGPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentPage = ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentPage { static constexpr ::std::uintptr_t rva = 0x2103C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentPage"; using Fn = Fn_get_ParentPage; };
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* get_ParentPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PARENTPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_PARENTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Document = ::System::Xml::XPath::XPathDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Document { static constexpr ::std::uintptr_t rva = 0x2103C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Document"; using Fn = Fn_get_Document; };
    ::System::Xml::XPath::XPathDocument* get_Document(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_DOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_DOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineNumberBase = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumberBase { static constexpr ::std::uintptr_t rva = 0x2103C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNumberBase"; using Fn = Fn_get_LineNumberBase; };
    ::System::Int32 get_LineNumberBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINENUMBERBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINENUMBERBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePositionBase = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePositionBase { static constexpr ::std::uintptr_t rva = 0x2103C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePositionBase"; using Fn = Fn_get_LinePositionBase; };
    ::System::Int32 get_LinePositionBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINEPOSITIONBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEINFOATOM_GET_LINEPOSITIONBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNodeInfoAtom) == 0x50, "XPathNodeInfoAtom size mismatch");
static_assert(offsetof(XPathNodeInfoAtom, pageInfo) == 0x10, "XPathNodeInfoAtom.pageInfo offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, localName) == 0x18, "XPathNodeInfoAtom.localName offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, namespaceUri) == 0x20, "XPathNodeInfoAtom.namespaceUri offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, doc) == 0x28, "XPathNodeInfoAtom.doc offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, prefix) == 0x30, "XPathNodeInfoAtom.prefix offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, pageParent) == 0x38, "XPathNodeInfoAtom.pageParent offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, pageSibling) == 0x40, "XPathNodeInfoAtom.pageSibling offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, lineNumBase) == 0x48, "XPathNodeInfoAtom.lineNumBase offset mismatch");
static_assert(offsetof(XPathNodeInfoAtom, linePosBase) == 0x4C, "XPathNodeInfoAtom.linePosBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x3EF5990)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x3EF59A0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x3EF59C0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x3EF59E0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_DOCUMENT_OFFSET UNITYSDK_OFFSET(0x3EF5A00)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x3EF5A20)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x3EF5A50)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_COLLAPSEDLINEPOSITION_OFFSET UNITYSDK_OFFSET(0x3EF5A70)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PAGEINFO_OFFSET UNITYSDK_OFFSET(0x3EB13A0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GETPARENT_OFFSET UNITYSDK_OFFSET(0x3EF5AA0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GETSIBLING_OFFSET UNITYSDK_OFFSET(0x3EF5AD0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISXMLNAMESPACENODE_OFFSET UNITYSDK_OFFSET(0x3EF5B00)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASSIBLING_OFFSET UNITYSDK_OFFSET(0x3EF5B90)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASCOLLAPSEDTEXT_OFFSET UNITYSDK_OFFSET(0x3EF5BA0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISTEXT_OFFSET UNITYSDK_OFFSET(0x3EF5BB0)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASNAMESPACEDECLS_OFFSET UNITYSDK_OFFSET(0x3EF5C20)
#define MS_INTERNAL_XML_CACHE_XPATHNODE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AF0)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1780u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x0u;
    static constexpr ::std::size_t kField_idxSibling = 0x8u;
    static constexpr ::std::size_t kField_idxParent = 0xAu;
    static constexpr ::std::size_t kField_idxSimilar = 0xCu;
    static constexpr ::std::size_t kField_posOffset = 0xEu;
    static constexpr ::std::size_t kField_props = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x3EF5990u;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x3EF59A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x3EF59C0u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceUri = 0x3EF59E0u;
    static constexpr ::std::uintptr_t kRva_get_Document = 0x3EF5A00u;
    static constexpr ::std::uintptr_t kRva_get_LineNumber = 0x3EF5A20u;
    static constexpr ::std::uintptr_t kRva_get_LinePosition = 0x3EF5A50u;
    static constexpr ::std::uintptr_t kRva_get_CollapsedLinePosition = 0x3EF5A70u;
    static constexpr ::std::uintptr_t kRva_get_PageInfo = 0x3EB13A0u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0x3EF5AA0u;
    static constexpr ::std::uintptr_t kRva_GetSibling = 0x3EF5AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsXmlNamespaceNode = 0x3EF5B00u;
    static constexpr ::std::uintptr_t kRva_get_HasSibling = 0x3EF5B90u;
    static constexpr ::std::uintptr_t kRva_get_HasCollapsedText = 0x3EF5BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsText = 0x3EF5BB0u;
    static constexpr ::std::uintptr_t kRva_get_HasNamespaceDecls = 0x3EF5C20u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNode_TypeDefinitionIndex = 1780u;
#pragma pack(push, 1)
struct XPathNode {
    ::MS::Internal::Xml::Cache::XPathNodeInfoAtom* info; // 0x0
    ::System::UInt16 idxSibling; // 0x8
    ::System::UInt16 idxParent; // 0xA
    ::System::UInt16 idxSimilar; // 0xC
    ::System::UInt16 posOffset; // 0xE
    ::System::UInt32 props; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_NodeType = ::System::Xml::XPath::XPathNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x3EF5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XPath::XPathNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x3EF59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x3EF59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceUri { static constexpr ::std::uintptr_t rva = 0x3EF59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceUri"; using Fn = Fn_get_NamespaceUri; };
    ::System::String* get_NamespaceUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NAMESPACEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_NAMESPACEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Document = ::System::Xml::XPath::XPathDocument* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Document { static constexpr ::std::uintptr_t rva = 0x3EF5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Document"; using Fn = Fn_get_Document; };
    ::System::Xml::XPath::XPathDocument* get_Document(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_DOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XPath::XPathDocument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_DOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x3EF5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNumber"; using Fn = Fn_get_LineNumber; };
    ::System::Int32 get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x3EF5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePosition"; using Fn = Fn_get_LinePosition; };
    ::System::Int32 get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollapsedLinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollapsedLinePosition { static constexpr ::std::uintptr_t rva = 0x3EF5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollapsedLinePosition"; using Fn = Fn_get_CollapsedLinePosition; };
    ::System::Int32 get_CollapsedLinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_COLLAPSEDLINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_COLLAPSEDLINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PageInfo = ::MS::Internal::Xml::Cache::XPathNodePageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageInfo { static constexpr ::std::uintptr_t rva = 0x3EB13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageInfo"; using Fn = Fn_get_PageInfo; };
    ::MS::Internal::Xml::Cache::XPathNodePageInfo* get_PageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MS::Internal::Xml::Cache::XPathNodePageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_PAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParent = ::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0x3EF5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    ::System::Int32 GetParent(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GETPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GETPARENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSibling = ::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_GetSibling { static constexpr ::std::uintptr_t rva = 0x3EF5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSibling"; using Fn = Fn_GetSibling; };
    ::System::Int32 GetSibling(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GETSIBLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GETSIBLING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsXmlNamespaceNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsXmlNamespaceNode { static constexpr ::std::uintptr_t rva = 0x3EF5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsXmlNamespaceNode"; using Fn = Fn_get_IsXmlNamespaceNode; };
    ::System::Boolean get_IsXmlNamespaceNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISXMLNAMESPACENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISXMLNAMESPACENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSibling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSibling { static constexpr ::std::uintptr_t rva = 0x3EF5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSibling"; using Fn = Fn_get_HasSibling; };
    ::System::Boolean get_HasSibling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASSIBLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASSIBLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCollapsedText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCollapsedText { static constexpr ::std::uintptr_t rva = 0x3EF5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCollapsedText"; using Fn = Fn_get_HasCollapsedText; };
    ::System::Boolean get_HasCollapsedText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASCOLLAPSEDTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASCOLLAPSEDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsText { static constexpr ::std::uintptr_t rva = 0x3EF5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsText"; using Fn = Fn_get_IsText; };
    ::System::Boolean get_IsText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_ISTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNamespaceDecls = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNamespaceDecls { static constexpr ::std::uintptr_t rva = 0x3EF5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNamespaceDecls"; using Fn = Fn_get_HasNamespaceDecls; };
    ::System::Boolean get_HasNamespaceDecls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASNAMESPACEDECLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_HASNAMESPACEDECLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNode) == 0x20, "XPathNode size mismatch");
static_assert(offsetof(XPathNode, info) == 0x0, "XPathNode.info offset mismatch");
static_assert(offsetof(XPathNode, idxSibling) == 0x8, "XPathNode.idxSibling offset mismatch");
static_assert(offsetof(XPathNode, idxParent) == 0xA, "XPathNode.idxParent offset mismatch");
static_assert(offsetof(XPathNode, idxSimilar) == 0xC, "XPathNode.idxSimilar offset mismatch");
static_assert(offsetof(XPathNode, posOffset) == 0xE, "XPathNode.posOffset offset mismatch");
static_assert(offsetof(XPathNode, props) == 0x10, "XPathNode.props offset mismatch");
static_assert(offsetof(XPathNode, value) == 0x18, "XPathNode.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

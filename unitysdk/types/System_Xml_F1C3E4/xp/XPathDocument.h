#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x210EA670)
#define SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x210EA680)
#define SYSTEM_XML_XPATH_XPATHDOCUMENT_GETXMLNAMESPACENODE_OFFSET UNITYSDK_OFFSET(0x210EA690)
#define SYSTEM_XML_XPATH_XPATHDOCUMENT_LOOKUPNAMESPACES_OFFSET UNITYSDK_OFFSET(0x210EA6A0)

namespace System::Xml::XPath {
namespace offsets {
struct XPathDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1973u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameTable = 0x10u;
    static constexpr ::std::size_t kField_pageXmlNmsp = 0x18u;
    static constexpr ::std::size_t kField_mapNmsp = 0x20u;
    static constexpr ::std::size_t kField_idxXmlNmsp = 0x28u;
    static constexpr ::std::size_t kField_hasLineInfo = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_get_NameTable = 0x210EA670u;
    static constexpr ::std::uintptr_t kRva_get_HasLineInfo = 0x210EA680u;
    static constexpr ::std::uintptr_t kRva_GetXmlNamespaceNode = 0x210EA690u;
    static constexpr ::std::uintptr_t kRva_LookupNamespaces = 0x210EA6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathDocument_TypeDefinitionIndex = 1973u;
#pragma pack(push, 1)
class XPathDocument : public ::Il2CppObject {
public:
    ::System::Xml::XmlNameTable* nameTable; // 0x10
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageXmlNmsp; // 0x18
    ::Il2CppDictionary<::MS::Internal::Xml::Cache::XPathNodeRef, ::MS::Internal::Xml::Cache::XPathNodeRef>* mapNmsp; // 0x20
    ::System::Int32 idxXmlNmsp; // 0x28
    ::System::Boolean hasLineInfo; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_NameTable = ::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTable { static constexpr ::std::uintptr_t rva = 0x210EA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTable"; using Fn = Fn_get_NameTable; };
    ::System::Xml::XmlNameTable* get_NameTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_NAMETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNameTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_NAMETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x210EA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLineInfo"; using Fn = Fn_get_HasLineInfo; };
    ::System::Boolean get_HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHDOCUMENT_GET_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetXmlNamespaceNode = ::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_GetXmlNamespaceNode { static constexpr ::std::uintptr_t rva = 0x210EA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlNamespaceNode"; using Fn = Fn_GetXmlNamespaceNode; };
    ::System::Int32 GetXmlNamespaceNode(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHDOCUMENT_GETXMLNAMESPACENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHDOCUMENT_GETXMLNAMESPACENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LookupNamespaces = ::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_LookupNamespaces { static constexpr ::std::uintptr_t rva = 0x210EA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupNamespaces"; using Fn = Fn_LookupNamespaces; };
    ::System::Int32 LookupNamespaces(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XPATH_XPATHDOCUMENT_LOOKUPNAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XPATH_XPATHDOCUMENT_LOOKUPNAMESPACES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathDocument) == 0x30, "XPathDocument size mismatch");
static_assert(offsetof(XPathDocument, nameTable) == 0x10, "XPathDocument.nameTable offset mismatch");
static_assert(offsetof(XPathDocument, pageXmlNmsp) == 0x18, "XPathDocument.pageXmlNmsp offset mismatch");
static_assert(offsetof(XPathDocument, mapNmsp) == 0x20, "XPathDocument.mapNmsp offset mismatch");
static_assert(offsetof(XPathDocument, idxXmlNmsp) == 0x28, "XPathDocument.idxXmlNmsp offset mismatch");
static_assert(offsetof(XPathDocument, hasLineInfo) == 0x2C, "XPathDocument.hasLineInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::XPath

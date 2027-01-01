#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_PAGENUMBER_OFFSET UNITYSDK_OFFSET(0x2103C900)
#define MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0x2103C910)
#define MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NEXTPAGE_OFFSET UNITYSDK_OFFSET(0x2103C920)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathNodePageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pageNext = 0x10u;
    static constexpr ::std::size_t kField_pageNum = 0x18u;
    static constexpr ::std::size_t kField_nodeCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_PageNumber = 0x2103C900u;
    static constexpr ::std::uintptr_t kRva_get_NodeCount = 0x2103C910u;
    static constexpr ::std::uintptr_t kRva_get_NextPage = 0x2103C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNodePageInfo_TypeDefinitionIndex = 1783u;
#pragma pack(push, 1)
class XPathNodePageInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* pageNext; // 0x10
    ::System::Int32 pageNum; // 0x18
    ::System::Int32 nodeCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageNumber { static constexpr ::std::uintptr_t rva = 0x2103C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageNumber"; using Fn = Fn_get_PageNumber; };
    ::System::Int32 get_PageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_PAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_PAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCount { static constexpr ::std::uintptr_t rva = 0x2103C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeCount"; using Fn = Fn_get_NodeCount; };
    ::System::Int32 get_NodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextPage = ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPage { static constexpr ::std::uintptr_t rva = 0x2103C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextPage"; using Fn = Fn_get_NextPage; };
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* get_NextPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NEXTPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEPAGEINFO_GET_NEXTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNodePageInfo) == 0x20, "XPathNodePageInfo size mismatch");
static_assert(offsetof(XPathNodePageInfo, pageNext) == 0x10, "XPathNodePageInfo.pageNext offset mismatch");
static_assert(offsetof(XPathNodePageInfo, pageNum) == 0x18, "XPathNodePageInfo.pageNum offset mismatch");
static_assert(offsetof(XPathNodePageInfo, nodeCount) == 0x1C, "XPathNodePageInfo.nodeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

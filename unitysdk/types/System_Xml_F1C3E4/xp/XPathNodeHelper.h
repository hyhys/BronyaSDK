#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCALNAMESPACES_OFFSET UNITYSDK_OFFSET(0x2103BDB0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETINSCOPENAMESPACES_OFFSET UNITYSDK_OFFSET(0x2103BEA0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETPARENT_OFFSET UNITYSDK_OFFSET(0x2103C350)
#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCATION_OFFSET UNITYSDK_OFFSET(0x2103C820)
#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETTEXTFOLLOWING_OFFSET UNITYSDK_OFFSET(0x2103B670)
#define MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETNONDESCENDANT_OFFSET UNITYSDK_OFFSET(0x2103B5E0)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathNodeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetLocalNamespaces = 0x2103BDB0u;
    static constexpr ::std::uintptr_t kRva_GetInScopeNamespaces = 0x2103BEA0u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0x2103C350u;
    static constexpr ::std::uintptr_t kRva_GetLocation = 0x2103C820u;
    static constexpr ::std::uintptr_t kRva_GetTextFollowing = 0x2103B670u;
    static constexpr ::std::uintptr_t kRva_GetNonDescendant = 0x2103B5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNodeHelper_TypeDefinitionIndex = 1782u;
#pragma pack(push, 1)
class XPathNodeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetLocalNamespaces = ::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_GetLocalNamespaces { static constexpr ::std::uintptr_t rva = 0x2103BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalNamespaces"; using Fn = Fn_GetLocalNamespaces; };
    static ::System::Int32 GetLocalNamespaces(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCALNAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCALNAMESPACES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInScopeNamespaces = ::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*);
    struct Hook_GetInScopeNamespaces { static constexpr ::std::uintptr_t rva = 0x2103BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScopeNamespaces"; using Fn = Fn_GetInScopeNamespaces; };
    static ::System::Int32 GetInScopeNamespaces(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETINSCOPENAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETINSCOPENAMESPACES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetParent = ::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0x2103C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    static ::System::Boolean GetParent(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETPARENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLocation = ::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLocation { static constexpr ::std::uintptr_t rva = 0x2103C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocation"; using Fn = Fn_GetLocation; };
    static ::System::Int32 GetLocation(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETLOCATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTextFollowing = ::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextFollowing { static constexpr ::std::uintptr_t rva = 0x2103B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextFollowing"; using Fn = Fn_GetTextFollowing; };
    static ::System::Boolean GetTextFollowing(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, ::System::Int32* a2, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETTEXTFOLLOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETTEXTFOLLOWING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNonDescendant = ::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNonDescendant { static constexpr ::std::uintptr_t rva = 0x2103B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonDescendant"; using Fn = Fn_GetNonDescendant; };
    static ::System::Boolean GetNonDescendant(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>** a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETNONDESCENDANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEHELPER_GETNONDESCENDANT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNodeHelper) == 0x10, "XPathNodeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

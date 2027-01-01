#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MS_INTERNAL_XML_CACHE_XPATHNODEREF_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_PAGE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MS_INTERNAL_XML_CACHE_XPATHNODEREF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF5C50)

namespace MS::Internal::Xml::Cache {
namespace offsets {
struct XPathNodeRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_page = 0x0u;
    static constexpr ::std::size_t kField_idx = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva_get_Page = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF5C50u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XPathNodeRef_TypeDefinitionIndex = 1781u;
#pragma pack(push, 1)
struct XPathNodeRef {
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* page; // 0x0
    ::System::Int32 idx; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEREF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Page = ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Page { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Page"; using Fn = Fn_get_Page; };
    ::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* get_Page(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_PAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::MS::Internal::Xml::Cache::XPathNode>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_PAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEREF_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF5C50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MS_INTERNAL_XML_CACHE_XPATHNODEREF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MS_INTERNAL_XML_CACHE_XPATHNODEREF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XPathNodeRef) == 0x10, "XPathNodeRef size mismatch");
static_assert(offsetof(XPathNodeRef, page) == 0x0, "XPathNodeRef.page offset mismatch");
static_assert(offsetof(XPathNodeRef, idx) == 0x8, "XPathNodeRef.idx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MS::Internal::Xml::Cache

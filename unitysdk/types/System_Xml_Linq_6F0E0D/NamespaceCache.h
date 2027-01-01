#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_NAMESPACECACHE_GET_OFFSET UNITYSDK_OFFSET(0x3EF5700)

namespace System::Xml::Linq {
namespace offsets {
struct NamespaceCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ns = 0x0u;
    static constexpr ::std::size_t kField_namespaceName = 0x8u;
    static constexpr ::std::uintptr_t kRva_Get = 0x3EF5700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamespaceCache_TypeDefinitionIndex = 3895u;
#pragma pack(push, 1)
struct NamespaceCache {
    ::System::Xml::Linq::XNamespace* ns; // 0x0
    ::System::String* namespaceName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get = ::System::Xml::Linq::XNamespace* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x3EF5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Xml::Linq::XNamespace* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_NAMESPACECACHE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_NAMESPACECACHE_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamespaceCache) == 0x10, "NamespaceCache size mismatch");
static_assert(offsetof(NamespaceCache, ns) == 0x0, "NamespaceCache.ns offset mismatch");
static_assert(offsetof(NamespaceCache, namespaceName) == 0x8, "NamespaceCache.namespaceName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq

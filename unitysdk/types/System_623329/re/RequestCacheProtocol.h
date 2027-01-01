#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CACHE_REQUESTCACHEPROTOCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x211CAC90)

namespace System::Net::Cache {
namespace offsets {
struct RequestCacheProtocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CAC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestCacheProtocol_TypeDefinitionIndex = 2985u;
#pragma pack(push, 1)
class RequestCacheProtocol : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHEPROTOCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHEPROTOCOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestCacheProtocol) == 0x10, "RequestCacheProtocol size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Cache

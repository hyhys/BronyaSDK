#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_CACHE_REQUESTCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x211CAC10)

namespace System::Net::Cache {
namespace offsets {
struct RequestCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LineSplits = 0x40980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211CAC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestCache_TypeDefinitionIndex = 2980u;
#pragma pack(push, 1)
class RequestCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_LineSplits() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(RequestCache_TypeDefinitionIndex, 0x40980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211CAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestCache) == 0x10, "RequestCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Cache

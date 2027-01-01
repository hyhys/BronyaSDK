#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/RequestCacheLevel.h"

#define SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x211CAC80)

namespace System::Net::Cache {
namespace offsets {
struct RequestCachePolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x211CAC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestCachePolicy_TypeDefinitionIndex = 2984u;
#pragma pack(push, 1)
class RequestCachePolicy : public ::Il2CppObject {
public:
    ::System::Net::Cache::RequestCacheLevel m_Level; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Level = ::System::Net::Cache::RequestCacheLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x211CAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Net::Cache::RequestCacheLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cache::RequestCacheLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestCachePolicy) == 0x18, "RequestCachePolicy size mismatch");
static_assert(offsetof(RequestCachePolicy, m_Level) == 0x10, "RequestCachePolicy.m_Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Cache

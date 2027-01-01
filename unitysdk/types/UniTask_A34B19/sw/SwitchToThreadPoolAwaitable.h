#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_SWITCHTOTHREADPOOLAWAITABLE_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x3086EC0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct SwitchToThreadPoolAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39955u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x3086EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchToThreadPoolAwaitable_TypeDefinitionIndex = 39955u;
#pragma pack(push, 1)
struct SwitchToThreadPoolAwaitable {
    using Awaiter = ::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable__Awaiter;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_SWITCHTOTHREADPOOLAWAITABLE_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_SWITCHTOTHREADPOOLAWAITABLE_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchToThreadPoolAwaitable) == 0x1, "SwitchToThreadPoolAwaitable size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

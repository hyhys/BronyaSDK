#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__PerformanceAnalyticsUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4582u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__PerformanceAnalyticsUpdate_TypeDefinitionIndex = 4582u;
#pragma pack(push, 1)
struct EarlyUpdate__PerformanceAnalyticsUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__PerformanceAnalyticsUpdate) == 0x1, "EarlyUpdate__PerformanceAnalyticsUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39789u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate_TypeDefinitionIndex = 39789u;
#pragma pack(push, 1)
struct UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate) == 0x1, "UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

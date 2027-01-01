#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39771u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization_TypeDefinitionIndex = 39771u;
#pragma pack(push, 1)
struct UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization) == 0x1, "UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

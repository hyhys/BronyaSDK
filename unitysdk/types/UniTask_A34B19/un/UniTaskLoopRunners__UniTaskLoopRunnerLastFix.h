#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39773u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate_TypeDefinitionIndex = 39773u;
#pragma pack(push, 1)
struct UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate) == 0x1, "UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

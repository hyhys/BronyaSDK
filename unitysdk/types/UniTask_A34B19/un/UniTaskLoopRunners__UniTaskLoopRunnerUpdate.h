#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskLoopRunners__UniTaskLoopRunnerUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39768u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskLoopRunners__UniTaskLoopRunnerUpdate_TypeDefinitionIndex = 39768u;
#pragma pack(push, 1)
struct UniTaskLoopRunners__UniTaskLoopRunnerUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskLoopRunners__UniTaskLoopRunnerUpdate) == 0x1, "UniTaskLoopRunners__UniTaskLoopRunnerUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

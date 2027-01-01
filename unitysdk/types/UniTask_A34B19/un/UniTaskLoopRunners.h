#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskLoopRunners_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskLoopRunners_TypeDefinitionIndex = 39763u;
#pragma pack(push, 1)
class UniTaskLoopRunners : public ::Il2CppObject {
public:
    using UniTaskLoopRunnerInitialization = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerInitialization;
    using UniTaskLoopRunnerEarlyUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerEarlyUpdate;
    using UniTaskLoopRunnerFixedUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerFixedUpdate;
    using UniTaskLoopRunnerPreUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerPreUpdate;
    using UniTaskLoopRunnerUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerUpdate;
    using UniTaskLoopRunnerPreLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerPreLateUpdate;
    using UniTaskLoopRunnerPostLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerPostLateUpdate;
    using UniTaskLoopRunnerLastInitialization = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastInitialization;
    using UniTaskLoopRunnerLastEarlyUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastEarlyUpdate;
    using UniTaskLoopRunnerLastFixedUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastFixedUpdate;
    using UniTaskLoopRunnerLastPreUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastPreUpdate;
    using UniTaskLoopRunnerLastUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastUpdate;
    using UniTaskLoopRunnerLastPreLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastPreLateUpdate;
    using UniTaskLoopRunnerLastPostLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastPostLateUpdate;
    using UniTaskLoopRunnerYieldInitialization = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldInitialization;
    using UniTaskLoopRunnerYieldEarlyUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldEarlyUpdate;
    using UniTaskLoopRunnerYieldFixedUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldFixedUpdate;
    using UniTaskLoopRunnerYieldPreUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldPreUpdate;
    using UniTaskLoopRunnerYieldUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldUpdate;
    using UniTaskLoopRunnerYieldPreLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldPreLateUpdate;
    using UniTaskLoopRunnerYieldPostLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerYieldPostLateUpdate;
    using UniTaskLoopRunnerLastYieldInitialization = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldInitialization;
    using UniTaskLoopRunnerLastYieldEarlyUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldEarlyUpdate;
    using UniTaskLoopRunnerLastYieldFixedUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldFixedUpdate;
    using UniTaskLoopRunnerLastYieldPreUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldPreUpdate;
    using UniTaskLoopRunnerLastYieldUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldUpdate;
    using UniTaskLoopRunnerLastYieldPreLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldPreLateUpdate;
    using UniTaskLoopRunnerLastYieldPostLateUpdate = ::Cysharp::Threading::Tasks::UniTaskLoopRunners__UniTaskLoopRunnerLastYieldPostLateUpdate;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskLoopRunners) == 0x10, "UniTaskLoopRunners size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks

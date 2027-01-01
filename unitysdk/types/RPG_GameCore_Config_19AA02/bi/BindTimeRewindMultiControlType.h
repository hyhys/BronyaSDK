#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BindTimeRewindMultiControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindTimeRewindMultiControlType : ::System::Int32 {
    None = 0,
    FoundationAndBall = 1,
    DestructibleBridge = 2,
    ContainerAndSeed = 3,
    PerformanceSplitObject = 4,
};
static_assert(sizeof(BindTimeRewindMultiControlType) == 0x4, "BindTimeRewindMultiControlType enum size mismatch");
} // namespace RPG::GameCore

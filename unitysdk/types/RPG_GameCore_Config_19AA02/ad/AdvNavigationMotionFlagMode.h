#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNavigationMotionFlagMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10745u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNavigationMotionFlagMode : ::System::Int32 {
    Default = 0,
    AdjustByTargetDistance = 1,
};
static_assert(sizeof(AdvNavigationMotionFlagMode) == 0x4, "AdvNavigationMotionFlagMode enum size mismatch");
} // namespace RPG::GameCore

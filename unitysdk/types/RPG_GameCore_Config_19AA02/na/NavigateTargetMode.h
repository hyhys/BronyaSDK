#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NavigateTargetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavigateTargetMode : ::System::Int32 {
    NavigateToPosition = 0,
    NavigateToEntity = 1,
    AIKnowledge = 2,
    Anchor = 3,
};
static_assert(sizeof(NavigateTargetMode) == 0x4, "NavigateTargetMode enum size mismatch");
} // namespace RPG::GameCore

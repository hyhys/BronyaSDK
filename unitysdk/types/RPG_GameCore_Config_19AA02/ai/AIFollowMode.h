#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AIFollowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AIFollowMode : ::System::Int32 {
    Default = 0,
    AdvancedFollow = 1,
};
static_assert(sizeof(AIFollowMode) == 0x4, "AIFollowMode enum size mismatch");
} // namespace RPG::GameCore

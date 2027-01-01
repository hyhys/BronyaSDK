#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialVisionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialVisionType : ::System::Int32 {
    PuppySearchProp = 0,
    PlayerSearchSneakMonster = 1,
    MissionPerform = 2,
    SmellPath = 3,
    MemoryVision = 4,
    Performance = 5,
};
static_assert(sizeof(SpecialVisionType) == 0x4, "SpecialVisionType enum size mismatch");
} // namespace RPG::GameCore

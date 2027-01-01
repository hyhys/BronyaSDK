#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelHoyoTagOverrideMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17989u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelHoyoTagOverrideMode : ::System::Int32 {
    None = 0,
    Override = 1,
    Merge = 2,
};
static_assert(sizeof(LevelHoyoTagOverrideMode) == 0x4, "LevelHoyoTagOverrideMode enum size mismatch");
} // namespace RPG::GameCore

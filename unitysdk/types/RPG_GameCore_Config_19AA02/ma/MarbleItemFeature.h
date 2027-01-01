#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleItemFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleItemFeature : ::System::Int32 {
    None = 0,
    Spine = 1,
    Bounce = 2,
    ActionAgain = 3,
};
static_assert(sizeof(MarbleItemFeature) == 0x4, "MarbleItemFeature enum size mismatch");
} // namespace RPG::GameCore

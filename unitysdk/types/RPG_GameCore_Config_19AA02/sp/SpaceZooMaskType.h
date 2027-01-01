#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooMaskType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooMaskType : ::System::Int32 {
    None = 0,
    NormalMask = 1,
    Hide = 2,
    Translucent = 3,
    Show = 4,
};
static_assert(sizeof(SpaceZooMaskType) == 0x4, "SpaceZooMaskType enum size mismatch");
} // namespace RPG::GameCore

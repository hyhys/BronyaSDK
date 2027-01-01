#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SpaceZooEXPChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71119u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooEXPChangeType : ::System::Int32 {
    Invalid = 0,
    SpecialCat = 1,
    NewCat = 2,
    Feature = 3,
    SpecialFeature = 4,
};
static_assert(sizeof(SpaceZooEXPChangeType) == 0x4, "SpaceZooEXPChangeType enum size mismatch");
} // namespace RPG::Client

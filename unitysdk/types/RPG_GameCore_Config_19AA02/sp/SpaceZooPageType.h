#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooPageType : ::System::Int32 {
    Invalid = 0,
    Main = 1,
    Cattery = 2,
    Delete = 3,
    Bag = 4,
};
static_assert(sizeof(SpaceZooPageType) == 0x4, "SpaceZooPageType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooSpicalEventState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooSpicalEventState : ::System::Int32 {
    Invalid = 0,
    Lock = 1,
    Unlock = 2,
    Get = 3,
};
static_assert(sizeof(SpaceZooSpicalEventState) == 0x4, "SpaceZooSpicalEventState enum size mismatch");
} // namespace RPG::GameCore

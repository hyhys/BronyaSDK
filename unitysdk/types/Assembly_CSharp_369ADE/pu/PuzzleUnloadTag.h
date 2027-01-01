#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleUnloadTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59746u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleUnloadTag : ::System::Byte {
    None = 0u,
    LOD = 1u,
    Conflict = 2u,
    MapRotation = 4u,
    GroupVisibility = 8u,
    EraFlipper = 16u,
    FiveDim = 32u,
};
static_assert(sizeof(PuzzleUnloadTag) == 0x1, "PuzzleUnloadTag enum size mismatch");
} // namespace RPG::GameCore

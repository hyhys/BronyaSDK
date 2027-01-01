#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleDeactiveTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59747u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleDeactiveTag : ::System::Byte {
    None = 0u,
    Performance = 1u,
    PhotoGraphShow = 2u,
    EraFlipper = 4u,
    HideAllProp = 8u,
    LittleGameSandbox = 16u,
};
static_assert(sizeof(PuzzleDeactiveTag) == 0x1, "PuzzleDeactiveTag enum size mismatch");
} // namespace RPG::GameCore

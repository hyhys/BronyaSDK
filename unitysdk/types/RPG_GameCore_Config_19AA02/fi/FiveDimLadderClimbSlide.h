#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLadderClimbSlide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLadderClimbSlide : ::System::UInt32 {
    None = 0u,
    Left = 1u,
    Right = 2u,
    Both = 3u,
};
static_assert(sizeof(FiveDimLadderClimbSlide) == 0x4, "FiveDimLadderClimbSlide enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleHitBoxHitPlayerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSimpleHitBoxHitPlayerAction : ::System::Int32 {
    None = 0,
    BeatBack = 1,
    Reset = 2,
};
static_assert(sizeof(FiveDimSimpleHitBoxHitPlayerAction) == 0x4, "FiveDimSimpleHitBoxHitPlayerAction enum size mismatch");
} // namespace RPG::GameCore

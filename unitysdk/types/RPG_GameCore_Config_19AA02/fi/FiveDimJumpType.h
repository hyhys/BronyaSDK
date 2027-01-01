#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimJumpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17440u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimJumpType : ::System::UInt32 {
    Jump = 1u,
    WallJump = 2u,
    Flip = 4u,
};
static_assert(sizeof(FiveDimJumpType) == 0x4, "FiveDimJumpType enum size mismatch");
} // namespace RPG::GameCore

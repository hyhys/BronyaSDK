#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FreezeMovementReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59368u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FreezeMovementReason : ::System::Int32 {
    FreezeFeature = 1,
    TimeLock = 2,
    FreezeByPlayInteraction = 4,
    FreezeDie = 8,
};
static_assert(sizeof(FreezeMovementReason) == 0x4, "FreezeMovementReason enum size mismatch");
} // namespace RPG::GameCore

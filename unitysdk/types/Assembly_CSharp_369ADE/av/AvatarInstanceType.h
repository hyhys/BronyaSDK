#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::AvatarSystem {
namespace offsets {
struct AvatarInstanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54091u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarInstanceType : ::System::Int32 {
    None = 0,
    Obtained = 1,
    ActivePath = 2,
    SpecificPath = 3,
    FixedPath = 4,
    Trial = 5,
    PlayerReturnTrial = 6,
    Assistant = 7,
    Friend = 8,
    Upgrade = 9,
    Preview = 10,
    AdvPlayer = 11,
    FateRin = 12,
    PreRelease = 13,
};
static_assert(sizeof(AvatarInstanceType) == 0x4, "AvatarInstanceType enum size mismatch");
} // namespace RPG::AvatarSystem

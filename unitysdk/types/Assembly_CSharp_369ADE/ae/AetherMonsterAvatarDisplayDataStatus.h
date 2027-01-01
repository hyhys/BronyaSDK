#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarDisplayDataStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AetherMonsterAvatarDisplayDataStatus : ::System::Int32 {
    Forbidden = 0,
    Locked = 1,
    Unlocked = 2,
};
static_assert(sizeof(AetherMonsterAvatarDisplayDataStatus) == 0x4, "AetherMonsterAvatarDisplayDataStatus enum size mismatch");
} // namespace RPG::Client

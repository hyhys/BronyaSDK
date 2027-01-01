#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupInvisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59439u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupInvisibleReason : ::System::Int32 {
    GameplayLock = 1,
    EraRegionState = 2,
    FiveDimGame = 3,
    LittleGameSandbox = 4,
};
static_assert(sizeof(GroupInvisibleReason) == 0x4, "GroupInvisibleReason enum size mismatch");
} // namespace RPG::GameCore

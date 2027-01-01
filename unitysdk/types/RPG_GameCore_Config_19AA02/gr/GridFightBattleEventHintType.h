#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightBattleEventHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightBattleEventHintType : ::System::Int32 {
    None = 0,
    AvatarDead = 1,
    AvatarHint = 2,
    AvatarHintSpecialPreIn = 3,
    AvatarHintSpecialPreOut = 4,
    AvatarHintSpecialFadeIn = 5,
    AvatarHintSpecialFadeOut = 6,
    AvatarHintXueYiLock = 7,
    AvatarHintXueYiLockPreIn = 8,
    AvatarHintXueYiLockPreOut = 9,
};
static_assert(sizeof(GridFightBattleEventHintType) == 0x4, "GridFightBattleEventHintType enum size mismatch");
} // namespace RPG::GameCore

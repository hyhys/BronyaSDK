#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveFuncUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveFuncUnlockType : ::System::Int32 {
    None = 0,
    OpenEntryTechTree = 1,
    OpenEntryGacha = 2,
    OpenEntryDungeon = 3,
    ExtendTeamSlot = 4,
    IncreaseAvatarMaxLevel = 5,
    UnlockSpEquipSlot = 6,
};
static_assert(sizeof(IdleLiveFuncUnlockType) == 0x4, "IdleLiveFuncUnlockType enum size mismatch");
} // namespace RPG::GameCore

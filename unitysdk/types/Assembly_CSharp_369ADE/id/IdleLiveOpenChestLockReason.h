#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveOpenChestLockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveOpenChestLockReason : ::System::Int32 {
    WaitingRsp = 1,
    PendingEquipUnselected = 2,
    WaitingHintEnd = 3,
    NotInBattle = 4,
    IsInDungeon = 5,
    IsOpeningChest = 6,
};
static_assert(sizeof(IdleLiveOpenChestLockReason) == 0x4, "IdleLiveOpenChestLockReason enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive

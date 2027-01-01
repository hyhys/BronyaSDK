#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NDHMIJHMGIL__PendingBattleNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62862u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NDHMIJHMGIL__PendingBattleNotifyType : ::System::Int32 {
    Sync = 0,
    Finish = 1,
    Operation = 2,
};
static_assert(sizeof(NDHMIJHMGIL__PendingBattleNotifyType) == 0x4, "NDHMIJHMGIL__PendingBattleNotifyType enum size mismatch");

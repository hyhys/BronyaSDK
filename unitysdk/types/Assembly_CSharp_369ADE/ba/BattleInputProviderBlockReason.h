#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleInputProviderBlockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleInputProviderBlockReason : ::System::Int32 {
    Default = 1,
    TimeLineDetailInfoPanel = 2,
    DebugLockPCMode = 4,
    BattleBPTopPanel = 8,
};
static_assert(sizeof(BattleInputProviderBlockReason) == 0x4, "BattleInputProviderBlockReason enum size mismatch");
} // namespace RPG::Client

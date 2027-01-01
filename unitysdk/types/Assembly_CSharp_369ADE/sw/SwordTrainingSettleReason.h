#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSettleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64550u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingSettleReason : ::System::Int32 {
    None = 0,
    GiveUp = 1,
    FailInBattle = 2,
    Success = 3,
    ForceByServer = 4,
};
static_assert(sizeof(SwordTrainingSettleReason) == 0x4, "SwordTrainingSettleReason enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RechargeGiftRewardStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RechargeGiftRewardStatus : ::System::Int32 {
    None = 0,
    Locked = 1,
    CanReceive = 2,
    Received = 3,
};
static_assert(sizeof(RechargeGiftRewardStatus) == 0x4, "RechargeGiftRewardStatus enum size mismatch");
} // namespace RPG::Client

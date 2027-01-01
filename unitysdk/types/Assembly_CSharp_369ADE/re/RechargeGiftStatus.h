#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RechargeGiftStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RechargeGiftStatus : ::System::Int32 {
    None = 0,
    Selling = 1,
    Rewarding = 2,
    Finished = 3,
};
static_assert(sizeof(RechargeGiftStatus) == 0x4, "RechargeGiftStatus enum size mismatch");
} // namespace RPG::Client

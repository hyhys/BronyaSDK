#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RewardItem {
namespace offsets {
struct RewardItemMarkFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RewardItemMarkFlags : ::System::Int32 {
    None = 0,
    Obtained = 1,
    DoubleDrop = 2,
    BlackMask = 4,
    LockCenter = 8,
    LockRightTop = 16,
    Highlight = 32,
};
static_assert(sizeof(RewardItemMarkFlags) == 0x4, "RewardItemMarkFlags enum size mismatch");
} // namespace RPG::Client::RewardItem

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct OfferingRewardUnlockState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69512u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OfferingRewardUnlockState : ::System::Int32 {
    Normal = 0,
    MaxLevel = 1,
    Locked = 2,
};
static_assert(sizeof(OfferingRewardUnlockState) == 0x4, "OfferingRewardUnlockState enum size mismatch");
} // namespace RPG::Client

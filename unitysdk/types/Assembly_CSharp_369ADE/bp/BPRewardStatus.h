#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BPRewardStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65511u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPRewardStatus : ::System::Int32 {
    None = 0,
    Locked = 1,
    Available = 2,
    Taken = 3,
};
static_assert(sizeof(BPRewardStatus) == 0x4, "BPRewardStatus enum size mismatch");
} // namespace RPG::Client

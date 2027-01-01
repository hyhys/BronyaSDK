#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityLoginData__RewardStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64339u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityLoginData__RewardStatus : ::System::Int32 {
    None = 0,
    Unavailable = 1,
    Available = 2,
    Received = 3,
};
static_assert(sizeof(ActivityLoginData__RewardStatus) == 0x4, "ActivityLoginData__RewardStatus enum size mismatch");
} // namespace RPG::Client

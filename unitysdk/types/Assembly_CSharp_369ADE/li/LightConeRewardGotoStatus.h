#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LightConeRewardGotoStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64267u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightConeRewardGotoStatus : ::System::Int32 {
    NOT_AVAILABLE = 0,
    AVAILABLE = 1,
    TAKEN = 2,
};
static_assert(sizeof(LightConeRewardGotoStatus) == 0x4, "LightConeRewardGotoStatus enum size mismatch");
} // namespace RPG::Client

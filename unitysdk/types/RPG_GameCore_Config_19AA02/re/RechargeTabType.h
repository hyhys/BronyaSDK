#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RechargeTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15135u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RechargeTabType : ::System::Int32 {
    None = 0,
    SmallBanner = 1,
    BigBanner = 2,
};
static_assert(sizeof(RechargeTabType) == 0x4, "RechargeTabType enum size mismatch");
} // namespace RPG::GameCore

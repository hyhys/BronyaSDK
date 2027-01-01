#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RechargeBenefitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RechargeBenefitType : ::System::Int32 {
    None = 0,
    ConsumeBenefit = 1,
    RechargeBenefit = 2,
};
static_assert(sizeof(RechargeBenefitType) == 0x4, "RechargeBenefitType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HealDataPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HealDataPropertyType : ::System::Int32 {
    Result_HealAmount = 0,
    Result_HealAmountMulRatio = 1,
    Result_HealRealAmount = 2,
    Result_HealRealAmountMulRatio = 3,
    Result_OverflowHealAmount = 4,
    Result_HealRatio = 5,
};
static_assert(sizeof(HealDataPropertyType) == 0x4, "HealDataPropertyType enum size mismatch");
} // namespace RPG::GameCore

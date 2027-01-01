#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__GrowSimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68838u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightConeLevel = 0x0u;
    static constexpr ::std::size_t kField_AccumulatedExp = 0x4u;
    static constexpr ::std::size_t kField_PromotionLevel = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__GrowSimState_TypeDefinitionIndex = 68838u;
#pragma pack(push, 1)
struct LightConeQuickGrowCalculator__GrowSimState {
    ::System::UInt32 LightConeLevel; // 0x0
    ::System::UInt32 AccumulatedExp; // 0x4
    ::System::UInt32 PromotionLevel; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__GrowSimState) == 0xC, "LightConeQuickGrowCalculator__GrowSimState size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__GrowSimState, LightConeLevel) == 0x0, "LightConeQuickGrowCalculator__GrowSimState.LightConeLevel offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__GrowSimState, AccumulatedExp) == 0x4, "LightConeQuickGrowCalculator__GrowSimState.AccumulatedExp offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator__GrowSimState, PromotionLevel) == 0x8, "LightConeQuickGrowCalculator__GrowSimState.PromotionLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

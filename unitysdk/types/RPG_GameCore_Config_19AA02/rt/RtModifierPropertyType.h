#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtModifierPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25944u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtModifierPropertyType : ::System::Int32 {
    Chance = 0,
    LifeTime = 1,
    MaxLayer = 2,
    LayerAddWhenStack = 3,
    TickInterval = 4,
    Count = 5,
    RemainLifeTime = 6,
    Layer = 7,
    RawDeltaStackingLayer = 8,
    DeltaStackingLayer = 9,
};
static_assert(sizeof(RtModifierPropertyType) == 0x4, "RtModifierPropertyType enum size mismatch");
} // namespace RPG::GameCore

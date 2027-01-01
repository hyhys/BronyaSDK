#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierValueType : ::System::Int32 {
    Count = 0,
    Layer = 1,
    LifeTime = 2,
    Amount = 3,
    CurrentShield = 4,
    MaxLayer = 5,
    RawDeltaStackingLayer = 6,
    DeltaStackingLayer = 7,
};
static_assert(sizeof(ModifierValueType) == 0x4, "ModifierValueType enum size mismatch");
} // namespace RPG::GameCore

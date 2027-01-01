#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SetupEffectTransformParamsRotateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SetupEffectTransformParamsRotateType : ::System::Int32 {
    RotateAroundAxis = 0,
    Wobbly = 1,
    Swing = 2,
};
static_assert(sizeof(SetupEffectTransformParamsRotateType) == 0x4, "SetupEffectTransformParamsRotateType enum size mismatch");
} // namespace RPG::GameCore

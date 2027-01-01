#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererSkinning__WeightCurveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73699u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_LineRendererSkinning__WeightCurveMode : ::System::Int32 {
    QuinticPolynomial = 0,
    QuadraticRational = 1,
    CubicRational = 2,
};
static_assert(sizeof(Effect_LineRendererSkinning__WeightCurveMode) == 0x4, "Effect_LineRendererSkinning__WeightCurveMode enum size mismatch");
} // namespace RPG::Client

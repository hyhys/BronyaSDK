#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleWMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleWMode : ::System::Int32 {
    Custom = 0,
    UniformAverage = 1,
    MaxComponent = 2,
    MinComponent = 3,
};
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleWMode) == 0x4, "Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleWMode enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73773u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode : ::System::Int32 {
    Up = 0,
    Down = 1,
    Forward = 2,
    Back = 3,
    Right = 4,
    Left = 5,
};
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode) == 0x4, "Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode enum size mismatch");
} // namespace RPG::Client

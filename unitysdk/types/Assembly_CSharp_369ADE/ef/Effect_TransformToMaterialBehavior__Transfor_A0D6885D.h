#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyRotation__RotationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TransformToMaterialBehavior__TransformPropertyRotation__RotationMode : ::System::Int32 {
    Euler = 0,
    Quaternion = 1,
};
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyRotation__RotationMode) == 0x4, "Effect_TransformToMaterialBehavior__TransformPropertyRotation__RotationMode enum size mismatch");
} // namespace RPG::Client

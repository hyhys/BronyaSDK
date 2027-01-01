#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorControllerParameterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorControllerParameterType : ::System::Int32 {
    Float = 1,
    Int = 3,
    Bool = 4,
    Trigger = 9,
};
static_assert(sizeof(AnimatorControllerParameterType) == 0x4, "AnimatorControllerParameterType enum size mismatch");
} // namespace UnityEngine

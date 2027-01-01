#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct AnimatableProperty__ShaderPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41520u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatableProperty__ShaderPropertyType : ::System::Int32 {
    Color = 0,
    Vector = 1,
    Float = 2,
    Range = 3,
    Texture = 4,
};
static_assert(sizeof(AnimatableProperty__ShaderPropertyType) == 0x4, "AnimatableProperty__ShaderPropertyType enum size mismatch");
} // namespace Coffee::UIExtensions

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShaderPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShaderPropertyType : ::System::Int32 {
    Color = 0,
    Vector = 1,
    Float = 2,
    Range = 3,
    Texture = 4,
};
static_assert(sizeof(ShaderPropertyType) == 0x4, "ShaderPropertyType enum size mismatch");
} // namespace UnityEngine::Rendering

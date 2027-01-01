#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShaderPropertyFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShaderPropertyFlags : ::System::Int32 {
    None = 0,
    HideInInspector = 1,
    PerRendererData = 2,
    NoScaleOffset = 4,
    Normal = 8,
    HDR = 16,
    Gamma = 32,
    NonModifiableTextureData = 64,
    MainTexture = 128,
    MainColor = 256,
};
static_assert(sizeof(ShaderPropertyFlags) == 0x4, "ShaderPropertyFlags enum size mismatch");
} // namespace UnityEngine::Rendering

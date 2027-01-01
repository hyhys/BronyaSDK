#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderTextureCreationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTextureCreationFlags : ::System::Int32 {
    MipMap = 1,
    AutoGenerateMips = 2,
    SRGB = 4,
    EyeTexture = 8,
    EnableRandomWrite = 16,
    CreatedFromScript = 32,
    AllowVerticalFlip = 128,
    NoResolvedColorSurface = 256,
    DynamicallyScalable = 1024,
    BindMS = 2048,
    SRVPerMip = 16384,
    CPUWrite = 32768,
};
static_assert(sizeof(RenderTextureCreationFlags) == 0x4, "RenderTextureCreationFlags enum size mismatch");
} // namespace UnityEngine

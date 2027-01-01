#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderTextureFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37253u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTextureFlags : ::System::Int32 {
    kRTFlagNone = 0,
    kRTFlagMipMap = 1,
    kRTFlagAutoGenerateMips = 2,
    kRTFlagSRGB = 4,
    kRTFlagEyeTexture = 8,
    kRTFlagRandomWrite = 16,
    kRTFlagCreatedFromScript = 32,
    kRTFlagSampleOnlyDepth = 64,
    kRTFlagAllowVerticalFlip = 128,
    kRTFlagNoResolvedColorSurface = 256,
    kRTFlagSampleMSDepth = 512,
    kRTFlagDynamicallyScalable = 1024,
    kRTFlagBindMS = 2048,
    kRTFlagsAssignTextureForDepth = 4096,
    kRTFlagDisableCompatibleFormat = 8192,
    kRTFlagsSRVPerMip = 16384,
};
static_assert(sizeof(RenderTextureFlags) == 0x4, "RenderTextureFlags enum size mismatch");
} // namespace UnityEngine::Rendering

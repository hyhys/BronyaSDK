#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DynamicResUpscaleFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37172u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicResUpscaleFilter : ::System::Byte {
    Bilinear = 0u,
    CatmullRom = 1u,
    Lanczos = 2u,
    ContrastAdaptiveSharpen = 3u,
};
static_assert(sizeof(DynamicResUpscaleFilter) == 0x1, "DynamicResUpscaleFilter enum size mismatch");
} // namespace UnityEngine::Rendering

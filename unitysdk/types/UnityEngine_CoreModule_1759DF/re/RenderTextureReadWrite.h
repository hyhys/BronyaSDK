#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderTextureReadWrite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTextureReadWrite : ::System::Int32 {
    Default = 0,
    Linear = 1,
    sRGB = 2,
};
static_assert(sizeof(RenderTextureReadWrite) == 0x4, "RenderTextureReadWrite enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderTextureMemoryless_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTextureMemoryless : ::System::Int32 {
    None = 0,
    Color = 1,
    Depth = 2,
    MSAA = 4,
};
static_assert(sizeof(RenderTextureMemoryless) == 0x4, "RenderTextureMemoryless enum size mismatch");
} // namespace UnityEngine

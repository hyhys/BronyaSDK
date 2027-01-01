#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AdditionalCanvasShaderChannels_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6046u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdditionalCanvasShaderChannels : ::System::Int32 {
    None = 0,
    TexCoord1 = 1,
    TexCoord2 = 2,
    TexCoord3 = 4,
    Normal = 8,
    Tangent = 16,
};
static_assert(sizeof(AdditionalCanvasShaderChannels) == 0x4, "AdditionalCanvasShaderChannels enum size mismatch");
} // namespace UnityEngine

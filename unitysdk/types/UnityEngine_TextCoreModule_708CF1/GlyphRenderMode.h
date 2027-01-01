#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GlyphRenderMode : ::System::Int32 {
    SMOOTH_HINTED = 4121,
    SMOOTH = 4117,
    RASTER_HINTED = 4122,
    RASTER = 4118,
    SDF = 4134,
    SDF8 = 8230,
    SDF16 = 16422,
    SDF32 = 32806,
    SDFAA_HINTED = 4169,
    SDFAA = 4165,
};
static_assert(sizeof(GlyphRenderMode) == 0x4, "GlyphRenderMode enum size mismatch");
} // namespace UnityEngine::TextCore::LowLevel

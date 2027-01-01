#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::TextCore::LowLevel {
namespace offsets {
struct GlyphLoadFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GlyphLoadFlags : ::System::Int32 {
    LOAD_DEFAULT = 0,
    LOAD_NO_SCALE = 1,
    LOAD_NO_HINTING = 2,
    LOAD_RENDER = 4,
    LOAD_NO_BITMAP = 8,
    LOAD_FORCE_AUTOHINT = 32,
    LOAD_MONOCHROME = 4096,
    LOAD_NO_AUTOHINT = 32768,
    LOAD_COMPUTE_METRICS = 2097152,
    LOAD_BITMAP_METRICS_ONLY = 4194304,
};
static_assert(sizeof(GlyphLoadFlags) == 0x4, "GlyphLoadFlags enum size mismatch");
} // namespace UnityEngine::TextCore::LowLevel

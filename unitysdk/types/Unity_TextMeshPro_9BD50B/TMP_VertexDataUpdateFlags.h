#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_VertexDataUpdateFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_VertexDataUpdateFlags : ::System::Int32 {
    None = 0,
    Vertices = 1,
    Uv0 = 2,
    Uv2 = 4,
    Uv4 = 8,
    Colors32 = 16,
    All = 255,
};
static_assert(sizeof(TMP_VertexDataUpdateFlags) == 0x4, "TMP_VertexDataUpdateFlags enum size mismatch");
} // namespace TMPro

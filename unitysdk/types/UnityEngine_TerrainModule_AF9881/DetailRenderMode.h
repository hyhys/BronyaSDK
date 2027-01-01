#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DetailRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5347u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DetailRenderMode : ::System::Int32 {
    GrassBillboard = 0,
    VertexLit = 1,
    Grass = 2,
};
static_assert(sizeof(DetailRenderMode) == 0x4, "DetailRenderMode enum size mismatch");
} // namespace UnityEngine

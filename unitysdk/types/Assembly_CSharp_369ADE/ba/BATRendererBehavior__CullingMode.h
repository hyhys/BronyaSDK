#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BAT {
namespace offsets {
struct BATRendererBehavior__CullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77029u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BATRendererBehavior__CullingMode : ::System::Int32 {
    None = 0,
    FrustumCulling = 1,
    FrustumHizCulling = 2,
};
static_assert(sizeof(BATRendererBehavior__CullingMode) == 0x4, "BATRendererBehavior__CullingMode enum size mismatch");
} // namespace RPG::Client::BAT

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BAT {
namespace offsets {
struct BATRendererBehavior__MaterialBATKeyword_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77030u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BATRendererBehavior__MaterialBATKeyword : ::System::Int32 {
    _ = 0,
    m_BAT_CROWD = 1,
    m_BAT_CROWD_GPUDRIVEN = 2,
    m_BAT_CROWD_GPUDRIVEN_CULLING = 3,
};
static_assert(sizeof(BATRendererBehavior__MaterialBATKeyword) == 0x4, "BATRendererBehavior__MaterialBATKeyword enum size mismatch");
} // namespace RPG::Client::BAT

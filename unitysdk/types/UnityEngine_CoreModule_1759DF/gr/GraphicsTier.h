#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct GraphicsTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GraphicsTier : ::System::Int32 {
    Tier1 = 0,
    Tier2 = 1,
    Tier3 = 2,
};
static_assert(sizeof(GraphicsTier) == 0x4, "GraphicsTier enum size mismatch");
} // namespace UnityEngine::Rendering

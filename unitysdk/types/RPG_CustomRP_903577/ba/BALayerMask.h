#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BALayerMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BALayerMask : ::System::Int32 {
    eWalkStopLayer = 1,
    eBoneMaskLayer = 2,
    eAllLayer = 3,
};
static_assert(sizeof(BALayerMask) == 0x4, "BALayerMask enum size mismatch");

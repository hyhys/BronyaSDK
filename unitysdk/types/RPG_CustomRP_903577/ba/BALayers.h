#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BALayers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BALayers : ::System::Int32 {
    eWalkStopLayer = 0,
    eBoneMaskLayer = 1,
};
static_assert(sizeof(BALayers) == 0x4, "BALayers enum size mismatch");

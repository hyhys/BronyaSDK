#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RTSizeScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39482u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RTSizeScale : ::System::Int32 {
    Full = 0,
    Half = 1,
    Quarter = 2,
};
static_assert(sizeof(RTSizeScale) == 0x4, "RTSizeScale enum size mismatch");
} // namespace RPG::CustomRP

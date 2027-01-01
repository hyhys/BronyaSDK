#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionVisualStateReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64772u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionVisualStateReason : ::System::Int32 {
    StreamingSource = 0,
    Connection = 1,
    ConfigAffect = 2,
    Direct = 3,
    OutOfRegion = 4,
};
static_assert(sizeof(RegionVisualStateReason) == 0x4, "RegionVisualStateReason enum size mismatch");
} // namespace RPG::Client

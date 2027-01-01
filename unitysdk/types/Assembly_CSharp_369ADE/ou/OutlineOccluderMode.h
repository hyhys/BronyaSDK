#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct OutlineOccluderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OutlineOccluderMode : ::System::Int32 {
    TruncateOnly = 0,
    TruncateAndStitch = 1,
};
static_assert(sizeof(OutlineOccluderMode) == 0x4, "OutlineOccluderMode enum size mismatch");
} // namespace RPG

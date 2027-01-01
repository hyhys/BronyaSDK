#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VisionZoneTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16873u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VisionZoneTag : ::System::Int32 {
    None = 0,
    Zone1 = 1,
    Zone2 = 2,
    Zone3 = 3,
    Zone4 = 4,
    Zone5 = 5,
};
static_assert(sizeof(VisionZoneTag) == 0x4, "VisionZoneTag enum size mismatch");
} // namespace RPG::GameCore

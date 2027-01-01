#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RegionBlockVisibilityStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionBlockVisibilityStatus : ::System::Int32 {
    None = 0,
    Hide = 1,
    Load_HLOD = 2,
    Load = 3,
    HLOD = 4,
    Show = 5,
    Focus = 6,
    Max = 7,
};
static_assert(sizeof(RegionBlockVisibilityStatus) == 0x4, "RegionBlockVisibilityStatus enum size mismatch");
} // namespace RPG::GameCore

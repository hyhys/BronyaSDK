#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct RegionViewMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionViewMode : ::System::Int32 {
    Refine = 0,
    Polish = 1,
};
static_assert(sizeof(RegionViewMode) == 0x4, "RegionViewMode enum size mismatch");
} // namespace RPGTools::LDWhiteBox

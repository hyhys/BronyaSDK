#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct RegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionType : ::System::Int32 {
    reachable = 0,
    unreachable = 1,
};
static_assert(sizeof(RegionType) == 0x4, "RegionType enum size mismatch");
} // namespace RPGTools::LDWhiteBox

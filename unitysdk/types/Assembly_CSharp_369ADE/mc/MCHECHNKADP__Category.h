#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MCHECHNKADP__Category_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MCHECHNKADP__Category : ::System::Int32 {
    InsideCraft = 0,
    OutsideCraft = 1,
};
static_assert(sizeof(MCHECHNKADP__Category) == 0x4, "MCHECHNKADP__Category enum size mismatch");

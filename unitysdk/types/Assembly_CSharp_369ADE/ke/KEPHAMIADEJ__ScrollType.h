#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KEPHAMIADEJ__ScrollType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KEPHAMIADEJ__ScrollType : ::System::Int32 {
    Increase = 1,
    Decrease = 2,
};
static_assert(sizeof(KEPHAMIADEJ__ScrollType) == 0x4, "KEPHAMIADEJ__ScrollType enum size mismatch");

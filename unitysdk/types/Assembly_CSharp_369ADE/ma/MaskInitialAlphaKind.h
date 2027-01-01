#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct MaskInitialAlphaKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaskInitialAlphaKind : ::System::Int32 {
    Zero = 0,
    One = 1,
};
static_assert(sizeof(MaskInitialAlphaKind) == 0x4, "MaskInitialAlphaKind enum size mismatch");
} // namespace RPGTools::Timeline

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPNIHFOOFLP__ZoneOut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JPNIHFOOFLP__ZoneOut : ::System::Int32 {
    None = 0,
    Left = 1,
    Top = 2,
    Right = 4,
    Bottom = 8,
};
static_assert(sizeof(JPNIHFOOFLP__ZoneOut) == 0x4, "JPNIHFOOFLP__ZoneOut enum size mismatch");

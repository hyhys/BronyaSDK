#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHDPAKFFLOK__EPlaneSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PHDPAKFFLOK__EPlaneSide : ::System::Int32 {
    Left = 0,
    Right = 1,
    Bottom = 2,
    Top = 3,
    Near = 4,
    Far = 5,
};
static_assert(sizeof(PHDPAKFFLOK__EPlaneSide) == 0x4, "PHDPAKFFLOK__EPlaneSide enum size mismatch");

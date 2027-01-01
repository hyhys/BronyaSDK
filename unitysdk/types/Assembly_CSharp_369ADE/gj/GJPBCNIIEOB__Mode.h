#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GJPBCNIIEOB__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GJPBCNIIEOB__Mode : ::System::Int32 {
    Null = 0,
    Action = 1,
    Normal = 2,
    Insert = 3,
    Ultra = 4,
    Dying = 5,
};
static_assert(sizeof(GJPBCNIIEOB__Mode) == 0x4, "GJPBCNIIEOB__Mode enum size mismatch");

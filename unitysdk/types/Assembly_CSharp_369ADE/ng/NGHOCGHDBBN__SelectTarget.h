#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NGHOCGHDBBN__SelectTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NGHOCGHDBBN__SelectTarget : ::System::Int32 {
    Left = -1,
    Right = 1,
    Up = 2,
    Down = -2,
};
static_assert(sizeof(NGHOCGHDBBN__SelectTarget) == 0x4, "NGHOCGHDBBN__SelectTarget enum size mismatch");

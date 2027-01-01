#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDMNALCNPJE__EJumpMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GDMNALCNPJE__EJumpMode : ::System::Int32 {
    Arrived = 0,
    Entry = 1,
    Exit = 2,
    Departing = 3,
};
static_assert(sizeof(GDMNALCNPJE__EJumpMode) == 0x4, "GDMNALCNPJE__EJumpMode enum size mismatch");

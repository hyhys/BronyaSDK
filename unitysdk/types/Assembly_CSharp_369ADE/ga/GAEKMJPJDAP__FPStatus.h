#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GAEKMJPJDAP__FPStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GAEKMJPJDAP__FPStatus : ::System::Int32 {
    FPNone = 0,
    FPOwned = 1,
    FPGifted = 2,
    FPReceived = 3,
};
static_assert(sizeof(GAEKMJPJDAP__FPStatus) == 0x4, "GAEKMJPJDAP__FPStatus enum size mismatch");

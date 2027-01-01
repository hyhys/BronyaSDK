#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHMPGNHBBLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NHMPGNHBBLC : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    LOOAKNHDBLL = 1,
    CCKPNCIBDGP = 2,
    JKNPMIMBGML = 3,
};
static_assert(sizeof(NHMPGNHBBLC) == 0x4, "NHMPGNHBBLC enum size mismatch");

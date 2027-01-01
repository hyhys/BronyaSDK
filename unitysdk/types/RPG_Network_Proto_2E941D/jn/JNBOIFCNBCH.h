#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JNBOIFCNBCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JNBOIFCNBCH : ::System::Int32 {
    HGLIFJGHADE = 0,
    LCFJOOIAEHD = 1,
};
static_assert(sizeof(JNBOIFCNBCH) == 0x4, "JNBOIFCNBCH enum size mismatch");

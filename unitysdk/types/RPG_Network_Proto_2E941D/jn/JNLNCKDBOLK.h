#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JNLNCKDBOLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JNLNCKDBOLK : ::System::Int32 {
    NKDECDGECFL = 0,
    BDCOFIOCJFO = 1,
};
static_assert(sizeof(JNLNCKDBOLK) == 0x4, "JNLNCKDBOLK enum size mismatch");

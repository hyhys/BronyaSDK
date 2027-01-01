#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EJEGHJPAMPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EJEGHJPAMPI : ::System::Int32 {
    BACKHOLLHDC = 0,
    HAAFIJPEJOO = 1,
    FPPDHDLGACM = 2,
};
static_assert(sizeof(EJEGHJPAMPI) == 0x4, "EJEGHJPAMPI enum size mismatch");

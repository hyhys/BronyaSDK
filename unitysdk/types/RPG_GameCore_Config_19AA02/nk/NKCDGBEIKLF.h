#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NKCDGBEIKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NKCDGBEIKLF : ::System::Int32 {
    AALJFOODFDH = 0,
    CCPDGAOPOEK = 1,
};
static_assert(sizeof(NKCDGBEIKLF) == 0x4, "NKCDGBEIKLF enum size mismatch");

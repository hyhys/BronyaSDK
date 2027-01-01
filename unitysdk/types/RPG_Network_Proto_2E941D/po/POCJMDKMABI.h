#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct POCJMDKMABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class POCJMDKMABI : ::System::Int32 {
    KMOKDKCLMLD = 0,
    BKGPAKHJNKM = 1,
    LJEMJMCLGDH = 2,
    KLEKCFHLOGO = 3,
};
static_assert(sizeof(POCJMDKMABI) == 0x4, "POCJMDKMABI enum size mismatch");

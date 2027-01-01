#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HJCOLMNPKBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HJCOLMNPKBK : ::System::Int32 {
    IHHJBGPPACD = 0,
    BKCCOGNPPGH = 1,
};
static_assert(sizeof(HJCOLMNPKBK) == 0x4, "HJCOLMNPKBK enum size mismatch");

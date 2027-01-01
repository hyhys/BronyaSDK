#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GFOCDHFMBBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29321u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GFOCDHFMBBC : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    FAGCDJLHAAE = 9106,
    ELNGDMKBHIE = 9101,
    NLNGGABBEEK = 9104,
    AECKJFFELBJ = 9105,
    GMCIMIMJNKC = 9108,
};
static_assert(sizeof(GFOCDHFMBBC) == 0x4, "GFOCDHFMBBC enum size mismatch");

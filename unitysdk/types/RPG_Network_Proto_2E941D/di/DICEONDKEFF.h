#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DICEONDKEFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34488u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DICEONDKEFF : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    ICFONCMFNLG = 1,
    KDDIPFACJAJ = 2,
};
static_assert(sizeof(DICEONDKEFF) == 0x4, "DICEONDKEFF enum size mismatch");

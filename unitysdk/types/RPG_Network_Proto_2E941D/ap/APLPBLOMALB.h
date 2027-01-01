#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct APLPBLOMALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class APLPBLOMALB : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    EJBNBFIIBGM = 7176,
    IJGMNNHKFCB = 7174,
    BFFPGPBJENK = 7178,
};
static_assert(sizeof(APLPBLOMALB) == 0x4, "APLPBLOMALB enum size mismatch");

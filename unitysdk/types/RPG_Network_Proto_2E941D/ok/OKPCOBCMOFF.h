#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OKPCOBCMOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29535u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OKPCOBCMOFF : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    CHEPKADENJL = 2501,
    ECHFAEDEFLG = 2541,
    KDNHLKEOHHA = 2516,
    DFJDNLNFKLG = 2522,
    CCMNFGHDCDO = 2542,
    OLCHGINAEIG = 2528,
    MKBNPFGGANC = 2547,
};
static_assert(sizeof(OKPCOBCMOFF) == 0x4, "OKPCOBCMOFF enum size mismatch");

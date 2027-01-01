#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HCBCHNNJPPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26327u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HCBCHNNJPPP : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    FDADMGDHMIL = 1,
    DBALOLNOLGL = 2,
};
static_assert(sizeof(HCBCHNNJPPP) == 0x4, "HCBCHNNJPPP enum size mismatch");

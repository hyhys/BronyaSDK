#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OMCNFMGPDAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OMCNFMGPDAP : ::System::Int32 {
    IAIMDIAFCNL = 0,
    AGBGJCINDCP = 1,
    MDPIBJPHMGJ = 2,
};
static_assert(sizeof(OMCNFMGPDAP) == 0x4, "OMCNFMGPDAP enum size mismatch");

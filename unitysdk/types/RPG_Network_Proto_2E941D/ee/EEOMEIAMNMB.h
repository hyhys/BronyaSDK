#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EEOMEIAMNMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EEOMEIAMNMB : ::System::Int32 {
    BBBFNMBDFDE = 0,
    BGDFCDGFAML = 1,
    IMFHIFIKKNK = 2,
    DMMCIMLIJOA = 3,
};
static_assert(sizeof(EEOMEIAMNMB) == 0x4, "EEOMEIAMNMB enum size mismatch");

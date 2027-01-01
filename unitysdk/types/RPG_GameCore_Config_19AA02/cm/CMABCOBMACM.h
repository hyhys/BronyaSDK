#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CMABCOBMACM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CMABCOBMACM : ::System::Int32 {
    HGLIFJGHADE = 0,
    KGCEIIJFCKE = 1,
    OIFGHADBGKO = 2,
};
static_assert(sizeof(CMABCOBMACM) == 0x4, "CMABCOBMACM enum size mismatch");

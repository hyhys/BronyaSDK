#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CEBJAAAIPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CEBJAAAIPDA : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    CNPNACJBHJG = 1,
    NNAIDJINDHO = 2,
};
static_assert(sizeof(CEBJAAAIPDA) == 0x4, "CEBJAAAIPDA enum size mismatch");

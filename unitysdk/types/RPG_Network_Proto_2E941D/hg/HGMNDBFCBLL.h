#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HGMNDBFCBLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HGMNDBFCBLL : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    CPJDKCDJFNA = 1,
    APBCEPNOCKG = 2,
};
static_assert(sizeof(HGMNDBFCBLL) == 0x4, "HGMNDBFCBLL enum size mismatch");

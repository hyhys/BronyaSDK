#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FDICBBEGKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FDICBBEGKEO : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    EHNBEPDHBKC = 1,
    CBLMHGEJLMP = 2,
    NHEMIPGKGCJ = 3,
};
static_assert(sizeof(FDICBBEGKEO) == 0x4, "FDICBBEGKEO enum size mismatch");

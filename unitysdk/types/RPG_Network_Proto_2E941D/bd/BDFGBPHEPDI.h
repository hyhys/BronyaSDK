#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BDFGBPHEPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BDFGBPHEPDI : ::System::Int32 {
    PDKLDMNAJBO = 0,
    KCCEHPABIKB = 1,
    IEGNMOODDAK = 2,
};
static_assert(sizeof(BDFGBPHEPDI) == 0x4, "BDFGBPHEPDI enum size mismatch");

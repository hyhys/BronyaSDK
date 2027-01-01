#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing::PDF417::Internal {
namespace offsets {
struct PDF417ErrorCorrectionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PDF417ErrorCorrectionLevel : ::System::Int32 {
    L0 = 0,
    L1 = 1,
    L2 = 2,
    L3 = 3,
    L4 = 4,
    L5 = 5,
    L6 = 6,
    L7 = 7,
    L8 = 8,
};
static_assert(sizeof(PDF417ErrorCorrectionLevel) == 0x4, "PDF417ErrorCorrectionLevel enum size mismatch");
} // namespace ZXing::PDF417::Internal

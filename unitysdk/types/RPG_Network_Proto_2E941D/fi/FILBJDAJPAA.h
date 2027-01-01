#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FILBJDAJPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FILBJDAJPAA : ::System::Int32 {
    AADOIEIDPKC = 0,
    KLEADAAONJI = 1,
    JIJFOLELOHP = 2,
    KCMIPOEAKOM = 3,
    MFCAHCCMCHA = 4,
    DCJDPBHNEEN = 5,
    CBECLOHPGNJ = 6,
};
static_assert(sizeof(FILBJDAJPAA) == 0x4, "FILBJDAJPAA enum size mismatch");

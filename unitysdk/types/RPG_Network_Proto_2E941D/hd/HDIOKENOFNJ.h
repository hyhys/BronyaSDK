#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HDIOKENOFNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HDIOKENOFNJ : ::System::Int32 {
    EEGFMMCGCNH = 0,
    GOBLPKACBAE = 1,
    AHEJBANCCEK = 2,
    KBBPMFKGFCP = 3,
};
static_assert(sizeof(HDIOKENOFNJ) == 0x4, "HDIOKENOFNJ enum size mismatch");

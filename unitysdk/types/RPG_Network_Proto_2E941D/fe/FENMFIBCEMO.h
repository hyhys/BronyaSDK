#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FENMFIBCEMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FENMFIBCEMO : ::System::Int32 {
    GFEEFGCGKEB = 0,
    DBAPFMBBKJA = 1,
    CNCEHMDGNGD = 2,
    AFINJCIILFC = 3,
};
static_assert(sizeof(FENMFIBCEMO) == 0x4, "FENMFIBCEMO enum size mismatch");

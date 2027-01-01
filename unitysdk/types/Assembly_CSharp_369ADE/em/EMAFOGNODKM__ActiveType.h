#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EMAFOGNODKM__ActiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMAFOGNODKM__ActiveType : ::System::Int32 {
    Default = 1,
    DitherAlpha = 2,
    EntityViewActive = 4,
};
static_assert(sizeof(EMAFOGNODKM__ActiveType) == 0x4, "EMAFOGNODKM__ActiveType enum size mismatch");

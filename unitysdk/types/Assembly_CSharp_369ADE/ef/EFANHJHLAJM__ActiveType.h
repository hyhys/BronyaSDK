#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EFANHJHLAJM__ActiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EFANHJHLAJM__ActiveType : ::System::Int32 {
    Default = 1,
    DitherAlpha = 2,
    EntityViewActive = 4,
};
static_assert(sizeof(EFANHJHLAJM__ActiveType) == 0x4, "EFANHJHLAJM__ActiveType enum size mismatch");

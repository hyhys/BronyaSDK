#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNLAFMMMEBL__IdleLiveBossHPVisibilitySource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NNLAFMMMEBL__IdleLiveBossHPVisibilitySource : ::System::Int32 {
    UiVisibility = 0,
    BossWidget = 1,
};
static_assert(sizeof(NNLAFMMMEBL__IdleLiveBossHPVisibilitySource) == 0x4, "NNLAFMMMEBL__IdleLiveBossHPVisibilitySource enum size mismatch");

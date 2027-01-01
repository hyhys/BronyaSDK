#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBAFGJPCDOL__IdleLiveBossHPVisibilitySource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74939u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OBAFGJPCDOL__IdleLiveBossHPVisibilitySource : ::System::Int32 {
    UiVisibility = 0,
    BossWidget = 1,
};
static_assert(sizeof(OBAFGJPCDOL__IdleLiveBossHPVisibilitySource) == 0x4, "OBAFGJPCDOL__IdleLiveBossHPVisibilitySource enum size mismatch");

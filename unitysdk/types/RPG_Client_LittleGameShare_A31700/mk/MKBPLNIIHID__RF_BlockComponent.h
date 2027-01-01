#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MKBPLNIIHID__RF_BlockComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38658u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MKBPLNIIHID__RF_BlockComponent : ::System::Byte {
    BlockConfigID = 1u,
    SpecialViewType = 2u,
    Max = 3u,
};
static_assert(sizeof(MKBPLNIIHID__RF_BlockComponent) == 0x1, "MKBPLNIIHID__RF_BlockComponent enum size mismatch");

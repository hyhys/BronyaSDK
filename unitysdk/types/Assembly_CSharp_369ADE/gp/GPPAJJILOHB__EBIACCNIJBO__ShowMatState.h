#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GPPAJJILOHB__EBIACCNIJBO__ShowMatState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GPPAJJILOHB__EBIACCNIJBO__ShowMatState : ::System::Int32 {
    None = 0,
    BlendIn = 1,
    Show = 2,
    BlendOut = 3,
};
static_assert(sizeof(GPPAJJILOHB__EBIACCNIJBO__ShowMatState) == 0x4, "GPPAJJILOHB__EBIACCNIJBO__ShowMatState enum size mismatch");

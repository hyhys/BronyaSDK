#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMCPKODGAEO__BlendingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IMCPKODGAEO__BlendingMode : ::System::Int32 {
    Additive = 0,
    SoftAdditive = 1,
    TraditionalTransparency = 2,
    Overlay = 3,
    Count = 4,
};
static_assert(sizeof(IMCPKODGAEO__BlendingMode) == 0x4, "IMCPKODGAEO__BlendingMode enum size mismatch");

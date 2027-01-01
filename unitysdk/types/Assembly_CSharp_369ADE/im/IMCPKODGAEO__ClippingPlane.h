#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMCPKODGAEO__ClippingPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IMCPKODGAEO__ClippingPlane : ::System::Int32 {
    Off = 0,
    On = 1,
    Count = 2,
};
static_assert(sizeof(IMCPKODGAEO__ClippingPlane) == 0x4, "IMCPKODGAEO__ClippingPlane enum size mismatch");

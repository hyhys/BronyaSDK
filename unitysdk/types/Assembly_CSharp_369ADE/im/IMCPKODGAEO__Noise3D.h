#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMCPKODGAEO__Noise3D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IMCPKODGAEO__Noise3D : ::System::Int32 {
    Off = 0,
    On = 1,
    Count = 2,
};
static_assert(sizeof(IMCPKODGAEO__Noise3D) == 0x4, "IMCPKODGAEO__Noise3D enum size mismatch");

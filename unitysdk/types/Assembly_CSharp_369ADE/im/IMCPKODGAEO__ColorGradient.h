#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMCPKODGAEO__ColorGradient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50935u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IMCPKODGAEO__ColorGradient : ::System::Int32 {
    Off = 0,
    MatrixLow = 1,
    MatrixHigh = 2,
    Count = 3,
};
static_assert(sizeof(IMCPKODGAEO__ColorGradient) == 0x4, "IMCPKODGAEO__ColorGradient enum size mismatch");

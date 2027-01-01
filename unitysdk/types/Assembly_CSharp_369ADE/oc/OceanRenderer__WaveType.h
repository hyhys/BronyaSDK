#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace OceanSystem {
namespace offsets {
struct OceanRenderer__WaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OceanRenderer__WaveType : ::System::Int32 {
    SharedFFT = 0,
    FFT = 1,
    BakeFFT = 2,
    StaticNormalMap = 3,
};
static_assert(sizeof(OceanRenderer__WaveType) == 0x4, "OceanRenderer__WaveType enum size mismatch");
} // namespace OceanSystem

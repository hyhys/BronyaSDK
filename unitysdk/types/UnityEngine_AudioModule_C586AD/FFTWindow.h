#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FFTWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FFTWindow : ::System::Int32 {
    Rectangular = 0,
    Triangle = 1,
    Hamming = 2,
    Hanning = 3,
    Blackman = 4,
    BlackmanHarris = 5,
};
static_assert(sizeof(FFTWindow) == 0x4, "FFTWindow enum size mismatch");
} // namespace UnityEngine

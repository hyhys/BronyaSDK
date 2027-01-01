#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__BiquadFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__BiquadFilterType : ::System::Int32 {
    Off = 0,
    LowPass = 1,
    HighPass = 2,
    Notch = 3,
    LowShelf = 4,
    HighShelf = 5,
    Peaking = 6,
};
static_assert(sizeof(CriAtomEx__BiquadFilterType) == 0x4, "CriAtomEx__BiquadFilterType enum size mismatch");
} // namespace CriWare

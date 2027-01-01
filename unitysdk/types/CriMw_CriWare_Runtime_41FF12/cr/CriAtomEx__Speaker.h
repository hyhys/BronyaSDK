#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__Speaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41590u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__Speaker : ::System::Int32 {
    FrontLeft = 0,
    FrontRight = 1,
    FrontCenter = 2,
    LowFrequency = 3,
    SurroundLeft = 4,
    SurroundRight = 5,
    SurroundBackLeft = 6,
    SurroundBackRight = 7,
};
static_assert(sizeof(CriAtomEx__Speaker) == 0x4, "CriAtomEx__Speaker enum size mismatch");
} // namespace CriWare

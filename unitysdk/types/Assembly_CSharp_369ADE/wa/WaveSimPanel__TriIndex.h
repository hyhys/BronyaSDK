#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct WaveSimPanel__TriIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaveSimPanel__TriIndex : ::System::Int32 {
    LD = 0,
    LT = 1,
    RD = 2,
    RT = 3,
};
static_assert(sizeof(WaveSimPanel__TriIndex) == 0x4, "WaveSimPanel__TriIndex enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__CueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomEx__CueType : ::System::Int32 {
    Polyphonic = 0,
    Sequential = 1,
    Shuffle = 2,
    Random = 3,
    RandomNoRepeat = 4,
    SwitchGameVariable = 5,
    ComboSequential = 6,
    SwitchSelector = 7,
    TrackTransitionBySelector = 8,
};
static_assert(sizeof(CriAtomEx__CueType) == 0x4, "CriAtomEx__CueType enum size mismatch");
} // namespace CriWare

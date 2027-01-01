#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EKBAHHJNMIF__WorldFourSpeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EKBAHHJNMIF__WorldFourSpeState : ::System::Int32 {
    None = 0,
    PlayStartEffect = 1,
    MovePlayer = 2,
    PlayEndEffect = 3,
    PlayEndEffecting = 4,
    Finish = 5,
};
static_assert(sizeof(EKBAHHJNMIF__WorldFourSpeState) == 0x4, "EKBAHHJNMIF__WorldFourSpeState enum size mismatch");

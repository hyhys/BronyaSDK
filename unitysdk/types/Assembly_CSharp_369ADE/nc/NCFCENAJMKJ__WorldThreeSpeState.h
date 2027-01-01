#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NCFCENAJMKJ__WorldThreeSpeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NCFCENAJMKJ__WorldThreeSpeState : ::System::Int32 {
    None = 0,
    PlayStartEffect = 1,
    MovePlayer = 2,
    PlayEndEffect = 3,
    PlayEndEffecting = 4,
    Finish = 5,
};
static_assert(sizeof(NCFCENAJMKJ__WorldThreeSpeState) == 0x4, "NCFCENAJMKJ__WorldThreeSpeState enum size mismatch");

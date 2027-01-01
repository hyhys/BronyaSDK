#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CAHBHBIJDBM__WorldFourSpeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CAHBHBIJDBM__WorldFourSpeState : ::System::Int32 {
    None = 0,
    PlayStartEffect = 1,
    PlayAnim = 2,
    WaitAnimFinish = 3,
    MovePlayer = 4,
    PlayEndEffect = 5,
    PlayEndEffecting = 6,
    Finish = 7,
};
static_assert(sizeof(CAHBHBIJDBM__WorldFourSpeState) == 0x4, "CAHBHBIJDBM__WorldFourSpeState enum size mismatch");

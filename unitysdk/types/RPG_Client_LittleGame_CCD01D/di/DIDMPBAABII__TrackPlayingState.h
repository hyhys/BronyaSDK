#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIDMPBAABII__TrackPlayingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIDMPBAABII__TrackPlayingState : ::System::Int32 {
    Ready = 0,
    Playing = 1,
    Paused = 2,
};
static_assert(sizeof(DIDMPBAABII__TrackPlayingState) == 0x4, "DIDMPBAABII__TrackPlayingState enum size mismatch");

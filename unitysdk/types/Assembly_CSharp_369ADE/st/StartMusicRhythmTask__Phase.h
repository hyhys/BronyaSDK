#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StartMusicRhythmTask__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55581u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StartMusicRhythmTask__Phase : ::System::Int32 {
    None = 0,
    WaitReadyPage = 1,
    WaitLoading = 2,
    Tutorial = 3,
    Transition = 4,
    Formal = 5,
};
static_assert(sizeof(StartMusicRhythmTask__Phase) == 0x4, "StartMusicRhythmTask__Phase enum size mismatch");
} // namespace RPG::GameCore

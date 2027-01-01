#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmSongUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14783u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmSongUnlockType : ::System::Int32 {
    NONE_ = 0,
    FINISH_MAIN_MISSION = 1,
    ALL_LEVEL_STAR = 2,
    FINISH_SUB_MISSION = 3,
};
static_assert(sizeof(MusicRhythmSongUnlockType) == 0x4, "MusicRhythmSongUnlockType enum size mismatch");
} // namespace RPG::GameCore

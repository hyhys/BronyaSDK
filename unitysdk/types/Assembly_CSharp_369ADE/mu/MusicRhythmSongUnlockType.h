#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicRhythmSongUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64410u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmSongUnlockType : ::System::Int32 {
    None = 0,
    FinishMainMission = 1,
    StarNum = 2,
    FinishSubMission = 3,
};
static_assert(sizeof(MusicRhythmSongUnlockType) == 0x4, "MusicRhythmSongUnlockType enum size mismatch");
} // namespace RPG::Client

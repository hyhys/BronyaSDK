#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicRhythmGroupState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64397u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmGroupState : ::System::Int32 {
    Started = 0,
    Locked = 1,
    Finish = 2,
};
static_assert(sizeof(MusicRhythmGroupState) == 0x4, "MusicRhythmGroupState enum size mismatch");
} // namespace RPG::Client

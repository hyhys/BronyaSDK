#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLevelResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64404u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmLevelResultType : ::System::Int32 {
    Perfect = 0,
    Normal = 1,
    Miss = 2,
    Combo = 3,
};
static_assert(sizeof(MusicRhythmLevelResultType) == 0x4, "MusicRhythmLevelResultType enum size mismatch");
} // namespace RPG::Client

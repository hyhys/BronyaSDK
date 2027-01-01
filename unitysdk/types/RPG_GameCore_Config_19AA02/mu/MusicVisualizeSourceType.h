#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MusicVisualizeSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25740u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualizeSourceType : ::System::Int32 {
    Target = 0,
    BGM = 1,
    MusicRhythmSong = 2,
};
static_assert(sizeof(MusicVisualizeSourceType) == 0x4, "MusicVisualizeSourceType enum size mismatch");
} // namespace RPG::GameCore

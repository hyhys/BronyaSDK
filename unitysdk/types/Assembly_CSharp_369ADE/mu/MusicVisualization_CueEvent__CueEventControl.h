#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_CueEvent__CueEventControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualization_CueEvent__CueEventControlType : ::System::Int32 {
    SetAniamtorParam = 0,
    SetMusicState = 1,
};
static_assert(sizeof(MusicVisualization_CueEvent__CueEventControlType) == 0x4, "MusicVisualization_CueEvent__CueEventControlType enum size mismatch");
} // namespace RPG::Client

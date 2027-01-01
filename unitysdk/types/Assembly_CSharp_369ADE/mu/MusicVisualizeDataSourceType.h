#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicVisualizeDataSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualizeDataSourceType : ::System::Int32 {
    BGM = 0,
    MusicRhythmSong = 1,
};
static_assert(sizeof(MusicVisualizeDataSourceType) == 0x4, "MusicVisualizeDataSourceType enum size mismatch");
} // namespace RPG::Client

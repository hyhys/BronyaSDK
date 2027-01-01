#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MusicBeatSyncGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicBeatSyncGroup : ::System::Int32 {
    FloatingSpirit = 0,
    Task = 1,
};
static_assert(sizeof(MusicBeatSyncGroup) == 0x4, "MusicBeatSyncGroup enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

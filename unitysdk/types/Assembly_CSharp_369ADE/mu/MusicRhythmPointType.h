#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct MusicRhythmPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmPointType : ::System::Int32 {
    None = 0,
    FireMiss = 1,
};
static_assert(sizeof(MusicRhythmPointType) == 0x4, "MusicRhythmPointType enum size mismatch");
} // namespace RPG::Client::Prop

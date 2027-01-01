#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct MusicRhythmPropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmPropType : ::System::Int32 {
    None = 0,
    Hanu = 1,
    SmallTarget = 2,
    MiddleTarget = 3,
    BigTarget = 4,
};
static_assert(sizeof(MusicRhythmPropType) == 0x4, "MusicRhythmPropType enum size mismatch");
} // namespace RPG::Client::Prop

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmTemplateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmTemplateType : ::System::Int32 {
    Unknown = 0,
    PeppyTranslation = 1,
    OrigamiBird = 2,
    RanMadeCake = 3,
    JunkRap = 4,
    WolfBroStandStill = 5,
    TrotterPhoto = 6,
    SoulGladBottles = 7,
    WolfBroGun = 8,
    TVStacks = 9,
};
static_assert(sizeof(MusicRhythmTemplateType) == 0x4, "MusicRhythmTemplateType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingEffectSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78569u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingEffectSource : ::System::Int32 {
    None = 0,
    Mood = 1,
    PartnerAbility = 2,
    Global = 3,
    Training = 4,
    Travel = 5,
};
static_assert(sizeof(SwordTrainingEffectSource) == 0x4, "SwordTrainingEffectSource enum size mismatch");
} // namespace RPG::Client::SwordTraining

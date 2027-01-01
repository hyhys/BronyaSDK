#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BpChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BpChangeReason : ::System::Int32 {
    Unknown = 0,
    Init = 1,
    SkillAdd = 2,
    SkillUse = 3,
    Task = 4,
    TaskSilence = 5,
    EntityAdditional = 6,
    SpecialBpConvert = 7,
    AdditionalBPStack = 8,
};
static_assert(sizeof(BpChangeReason) == 0x4, "BpChangeReason enum size mismatch");
} // namespace RPG::GameCore

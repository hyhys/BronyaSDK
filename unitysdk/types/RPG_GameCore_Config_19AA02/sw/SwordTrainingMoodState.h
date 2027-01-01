#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingMoodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingMoodState : ::System::Int32 {
    None = 0,
    Low = 1,
    Middle = 2,
    Normal = 3,
    High = 4,
};
static_assert(sizeof(SwordTrainingMoodState) == 0x4, "SwordTrainingMoodState enum size mismatch");
} // namespace RPG::GameCore

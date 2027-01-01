#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityTimeRewindComponent__TimeRewindInteractSummonUnitSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityTimeRewindComponent__TimeRewindInteractSummonUnitSource : ::System::Int32 {
    Hit = 0,
    StepOn = 1,
};
static_assert(sizeof(EntityTimeRewindComponent__TimeRewindInteractSummonUnitSource) == 0x4, "EntityTimeRewindComponent__TimeRewindInteractSummonUnitSource enum size mismatch");
} // namespace RPG::GameCore

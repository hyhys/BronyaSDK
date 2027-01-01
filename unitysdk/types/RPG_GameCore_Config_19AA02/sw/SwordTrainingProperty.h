#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingProperty : ::System::Int32 {
    Unknown = 0,
    Power = 1,
    Agility = 2,
    Toughness = 3,
    Perception = 4,
};
static_assert(sizeof(SwordTrainingProperty) == 0x4, "SwordTrainingProperty enum size mismatch");
} // namespace RPG::GameCore

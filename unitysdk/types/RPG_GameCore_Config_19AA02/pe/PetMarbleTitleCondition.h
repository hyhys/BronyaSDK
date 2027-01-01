#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleTitleCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleTitleCondition : ::System::Int32 {
    None = 0,
    Max = 1,
    Min = 2,
    Equal = 3,
    EqualOrGreater = 4,
    First = 5,
};
static_assert(sizeof(PetMarbleTitleCondition) == 0x4, "PetMarbleTitleCondition enum size mismatch");
} // namespace RPG::GameCore

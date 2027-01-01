#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleLevelMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleLevelMode : ::System::Int32 {
    Normal = 0,
    Hard = 1,
};
static_assert(sizeof(PetMarbleLevelMode) == 0x4, "PetMarbleLevelMode enum size mismatch");
} // namespace RPG::GameCore

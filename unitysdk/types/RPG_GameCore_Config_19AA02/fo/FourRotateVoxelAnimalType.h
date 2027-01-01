#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelAnimalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17511u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FourRotateVoxelAnimalType : ::System::Int32 {
    Fox = 0,
    Frog = 1,
    Monkey = 2,
    Rabbit = 3,
};
static_assert(sizeof(FourRotateVoxelAnimalType) == 0x4, "FourRotateVoxelAnimalType enum size mismatch");
} // namespace RPG::GameCore

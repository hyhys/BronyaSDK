#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetBodySize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetBodySize : ::System::Int32 {
    Common = 0,
    SmallQuadruped = 1,
    SmallBiped = 2,
    Floating = 3,
    None = 99,
};
static_assert(sizeof(PetBodySize) == 0x4, "PetBodySize enum size mismatch");
} // namespace RPG::GameCore

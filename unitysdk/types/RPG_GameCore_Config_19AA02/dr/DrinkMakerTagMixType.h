#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerTagMixType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerTagMixType : ::System::Int32 {
    None = 0,
    Add = 1,
    Mix = 2,
};
static_assert(sizeof(DrinkMakerTagMixType) == 0x4, "DrinkMakerTagMixType enum size mismatch");
} // namespace RPG::GameCore

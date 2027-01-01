#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDifficulty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimDifficulty : ::System::Int32 {
    Level_1 = 0,
    Level_2 = 1,
    Level_3 = 2,
    Level_4 = 3,
    Level_5 = 4,
    Level_6 = 5,
};
static_assert(sizeof(FiveDimDifficulty) == 0x4, "FiveDimDifficulty enum size mismatch");
} // namespace RPG::GameCore

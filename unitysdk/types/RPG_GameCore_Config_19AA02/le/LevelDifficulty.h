#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDifficulty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDifficulty : ::System::Int32 {
    Easy = 1,
    Normal = 2,
    Hard = 3,
};
static_assert(sizeof(LevelDifficulty) == 0x4, "LevelDifficulty enum size mismatch");
} // namespace RPG::GameCore

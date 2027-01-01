#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FinalityBattleDifficultyLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12022u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FinalityBattleDifficultyLevel : ::System::Int32 {
    None = 0,
    Easy = 1,
    Hard = 2,
};
static_assert(sizeof(FinalityBattleDifficultyLevel) == 0x4, "FinalityBattleDifficultyLevel enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureCharacterIdleShowReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureCharacterIdleShowReason : ::System::Int32 {
    Default = 0,
    Puzzle = 1,
    TrainParty = 2,
    TrainBuild = 3,
    LittleGameSandbox = 4,
    ActivityBangboo = 5,
};
static_assert(sizeof(EAdventureCharacterIdleShowReason) == 0x4, "EAdventureCharacterIdleShowReason enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMonsterDropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMonsterDropType : ::System::Int32 {
    None = 0,
    AreaDrop = 1,
};
static_assert(sizeof(RogueMonsterDropType) == 0x4, "RogueMonsterDropType enum size mismatch");
} // namespace RPG::GameCore

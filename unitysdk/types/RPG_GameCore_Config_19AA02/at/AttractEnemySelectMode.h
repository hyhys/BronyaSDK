#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttractEnemySelectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttractEnemySelectMode : ::System::Int32 {
    ByDistance = 1,
    ByGroup = 2,
};
static_assert(sizeof(AttractEnemySelectMode) == 0x4, "AttractEnemySelectMode enum size mismatch");
} // namespace RPG::GameCore

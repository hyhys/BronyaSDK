#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MoveToPositionUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59306u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MoveToPositionUpdateMode : ::System::Int32 {
    DontUpdate = 0,
    UpdateByTeamFormation = 1,
};
static_assert(sizeof(MoveToPositionUpdateMode) == 0x4, "MoveToPositionUpdateMode enum size mismatch");
} // namespace RPG::GameCore

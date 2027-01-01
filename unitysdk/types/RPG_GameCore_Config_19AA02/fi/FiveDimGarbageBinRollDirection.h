#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGarbageBinRollDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17475u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGarbageBinRollDirection : ::System::Int32 {
    PlayerOpposite = 0,
    LocalLeft = 1,
    LocalRight = 2,
};
static_assert(sizeof(FiveDimGarbageBinRollDirection) == 0x4, "FiveDimGarbageBinRollDirection enum size mismatch");
} // namespace RPG::GameCore

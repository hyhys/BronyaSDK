#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameTargetMemoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameTargetMemoryType : ::System::Int32 {
    None = 0,
    LastAttacker = 1,
    MissleTarget = 2,
    LaserTarget = 3,
};
static_assert(sizeof(LittleGameTargetMemoryType) == 0x4, "LittleGameTargetMemoryType enum size mismatch");
} // namespace RPG::GameCore

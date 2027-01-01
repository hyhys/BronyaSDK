#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelCrowdLoadPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18067u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelCrowdLoadPriority : ::System::Int32 {
    Low = 0,
    Middle = 1,
    High = 2,
};
static_assert(sizeof(LevelCrowdLoadPriority) == 0x4, "LevelCrowdLoadPriority enum size mismatch");
} // namespace RPG::GameCore

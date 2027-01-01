#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelPerformanceHideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17974u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelPerformanceHideType : ::System::UInt16 {
    A = 1u,
    C = 2u,
    D = 4u,
    E = 8u,
};
static_assert(sizeof(LevelPerformanceHideType) == 0x2, "LevelPerformanceHideType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PatrolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PatrolType : ::System::Int32 {
    Loop = 0,
    Reverse = 1,
    RandomGraph = 2,
    FullRandom = 3,
};
static_assert(sizeof(PatrolType) == 0x4, "PatrolType enum size mismatch");
} // namespace RPG::GameCore

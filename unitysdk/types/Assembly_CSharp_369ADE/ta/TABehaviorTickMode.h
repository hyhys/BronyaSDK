#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TABehaviorTickMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TABehaviorTickMode : ::System::Int32 {
    TickPerFrame = 0,
    TickLOD = 1,
};
static_assert(sizeof(TABehaviorTickMode) == 0x4, "TABehaviorTickMode enum size mismatch");
} // namespace RPG::Client

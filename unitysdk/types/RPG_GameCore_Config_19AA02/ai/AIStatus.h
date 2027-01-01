#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AIStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25586u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AIStatus : ::System::Int32 {
    Dummy = 0,
    Escape = 1,
    Attack = 2,
    Attracted = 3,
    Max = 4,
};
static_assert(sizeof(AIStatus) == 0x4, "AIStatus enum size mismatch");
} // namespace RPG::GameCore

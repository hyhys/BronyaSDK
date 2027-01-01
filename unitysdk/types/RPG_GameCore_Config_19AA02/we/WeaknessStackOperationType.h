#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WeaknessStackOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19001u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WeaknessStackOperationType : ::System::Int32 {
    Override = 0,
    Protected = 1,
    Attach = 2,
    Secret = 3,
};
static_assert(sizeof(WeaknessStackOperationType) == 0x4, "WeaknessStackOperationType enum size mismatch");
} // namespace RPG::GameCore

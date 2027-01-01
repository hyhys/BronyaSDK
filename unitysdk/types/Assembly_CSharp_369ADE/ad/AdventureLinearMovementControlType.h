#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureLinearMovementControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59416u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureLinearMovementControlType : ::System::Int32 {
    Auto = 0,
    Manual = 1,
};
static_assert(sizeof(AdventureLinearMovementControlType) == 0x4, "AdventureLinearMovementControlType enum size mismatch");
} // namespace RPG::GameCore

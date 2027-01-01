#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingUnitDisappearReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17263u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingUnitDisappearReason : ::System::Int32 {
    None = 0,
    Death = 1,
    TacticsLeave = 2,
};
static_assert(sizeof(BangbooVsChenlingUnitDisappearReason) == 0x4, "BangbooVsChenlingUnitDisappearReason enum size mismatch");
} // namespace RPG::GameCore

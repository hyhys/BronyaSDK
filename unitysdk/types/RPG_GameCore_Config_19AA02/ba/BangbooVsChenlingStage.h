#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingStage : ::System::Int32 {
    Planarcadia = 0,
    Academy = 1,
    Seaside = 2,
};
static_assert(sizeof(BangbooVsChenlingStage) == 0x4, "BangbooVsChenlingStage enum size mismatch");
} // namespace RPG::GameCore

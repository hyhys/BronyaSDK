#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerRegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10816u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerRegionType : ::System::Int32 {
    ColliderRegion = 1,
    GeometryRegion = 2,
};
static_assert(sizeof(TriggerRegionType) == 0x4, "TriggerRegionType enum size mismatch");
} // namespace RPG::GameCore

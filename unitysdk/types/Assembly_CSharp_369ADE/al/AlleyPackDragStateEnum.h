#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackDragStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackDragStateEnum : ::System::Int32 {
    Idle = 0,
    Select = 1,
    Drag = 2,
    Settle = 3,
};
static_assert(sizeof(AlleyPackDragStateEnum) == 0x4, "AlleyPackDragStateEnum enum size mismatch");
} // namespace RPG::Client::ActivityAlley

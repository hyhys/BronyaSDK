#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DashOverrideCalcMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DashOverrideCalcMode : ::System::Int32 {
    KeepInitSpeed = 0,
    KeepAcceleration = 1,
};
static_assert(sizeof(DashOverrideCalcMode) == 0x4, "DashOverrideCalcMode enum size mismatch");
} // namespace RPG::GameCore

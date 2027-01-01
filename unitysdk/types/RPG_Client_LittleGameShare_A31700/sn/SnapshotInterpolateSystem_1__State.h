#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct SnapshotInterpolateSystem_1__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class SnapshotInterpolateSystem_1__State : ::System::Int32 {
    Init = 0,
    Interpolate = 1,
    Idle = 2,
};
static_assert(sizeof(SnapshotInterpolateSystem_1__State) == 0x4, "SnapshotInterpolateSystem_1__State enum size mismatch");
} // namespace RPG::Client::LittleGameShare

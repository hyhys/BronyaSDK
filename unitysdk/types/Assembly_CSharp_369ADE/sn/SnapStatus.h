#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct SnapStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49504u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SnapStatus : ::System::Int32 {
    NoTargetSet = 0,
    TargetHasSet = 1,
    SnapMoving = 2,
    SnapMoveFinish = 3,
};
static_assert(sizeof(SnapStatus) == 0x4, "SnapStatus enum size mismatch");
} // namespace SuperScrollView

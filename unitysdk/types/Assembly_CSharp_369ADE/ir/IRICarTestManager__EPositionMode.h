#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__EPositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49641u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRICarTestManager__EPositionMode : ::System::Int32 {
    Random = 0,
    Fix = 1,
};
static_assert(sizeof(IRICarTestManager__EPositionMode) == 0x4, "IRICarTestManager__EPositionMode enum size mismatch");
} // namespace IRIClusterBuilder::Test

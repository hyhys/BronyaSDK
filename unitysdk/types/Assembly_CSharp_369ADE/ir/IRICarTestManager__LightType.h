#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__LightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRICarTestManager__LightType : ::System::Int32 {
    MainLight = 0,
    BreakLight = 1,
    TurnRightLight = 2,
    TurnLeftLight = 3,
    TailLight = 4,
};
static_assert(sizeof(IRICarTestManager__LightType) == 0x4, "IRICarTestManager__LightType enum size mismatch");
} // namespace IRIClusterBuilder::Test

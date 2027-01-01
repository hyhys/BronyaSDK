#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__ECarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRICarTestManager__ECarType : ::System::Int32 {
    NPR = 0,
    IRI = 1,
};
static_assert(sizeof(IRICarTestManager__ECarType) == 0x4, "IRICarTestManager__ECarType enum size mismatch");
} // namespace IRIClusterBuilder::Test

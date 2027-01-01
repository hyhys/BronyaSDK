#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Runtime::ReactiveBinding {
namespace offsets {
struct TabStepWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TabStepWrapMode : ::System::Int32 {
    Auto = 0,
    Always = 1,
    Never = 2,
};
static_assert(sizeof(TabStepWrapMode) == 0x4, "TabStepWrapMode enum size mismatch");
} // namespace Sofa::Runtime::ReactiveBinding

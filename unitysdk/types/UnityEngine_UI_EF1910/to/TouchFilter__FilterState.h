#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct TouchFilter__FilterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchFilter__FilterState : ::System::Int32 {
    UnDefine = 0,
    VerticalState = 1,
    HorizontalState = 2,
};
static_assert(sizeof(TouchFilter__FilterState) == 0x4, "TouchFilter__FilterState enum size mismatch");
} // namespace UnityEngine::UI

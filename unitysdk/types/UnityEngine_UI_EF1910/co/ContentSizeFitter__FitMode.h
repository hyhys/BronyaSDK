#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ContentSizeFitter__FitMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContentSizeFitter__FitMode : ::System::Int32 {
    Unconstrained = 0,
    MinSize = 1,
    PreferredSize = 2,
};
static_assert(sizeof(ContentSizeFitter__FitMode) == 0x4, "ContentSizeFitter__FitMode enum size mismatch");
} // namespace UnityEngine::UI

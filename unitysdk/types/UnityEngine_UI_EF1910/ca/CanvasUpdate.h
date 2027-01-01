#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CanvasUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CanvasUpdate : ::System::Int32 {
    Prelayout = 0,
    Layout = 1,
    PostLayout = 2,
    PreRender = 3,
    LatePreRender = 4,
    MaxUpdateValue = 5,
};
static_assert(sizeof(CanvasUpdate) == 0x4, "CanvasUpdate enum size mismatch");
} // namespace UnityEngine::UI

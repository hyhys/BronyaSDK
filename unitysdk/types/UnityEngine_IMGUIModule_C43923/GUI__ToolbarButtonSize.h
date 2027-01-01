#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GUI__ToolbarButtonSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GUI__ToolbarButtonSize : ::System::Int32 {
    Fixed = 0,
    FitToContents = 1,
};
static_assert(sizeof(GUI__ToolbarButtonSize) == 0x4, "GUI__ToolbarButtonSize enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GUILayoutOption__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5192u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GUILayoutOption__Type : ::System::Int32 {
    fixedWidth = 0,
    fixedHeight = 1,
    minWidth = 2,
    maxWidth = 3,
    minHeight = 4,
    maxHeight = 5,
    stretchWidth = 6,
    stretchHeight = 7,
    alignStart = 8,
    alignMiddle = 9,
    alignEnd = 10,
    alignJustify = 11,
    equalSize = 12,
    spacing = 13,
};
static_assert(sizeof(GUILayoutOption__Type) == 0x4, "GUILayoutOption__Type enum size mismatch");
} // namespace UnityEngine

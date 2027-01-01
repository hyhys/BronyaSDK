#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct DisplayStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisplayStyle : ::System::Int32 {
    Flex = 0,
    None = 1,
};
static_assert(sizeof(DisplayStyle) == 0x4, "DisplayStyle enum size mismatch");
} // namespace UnityEngine::UIElements

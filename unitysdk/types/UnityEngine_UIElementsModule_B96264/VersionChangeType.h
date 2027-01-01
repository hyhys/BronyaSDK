#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct VersionChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VersionChangeType : ::System::Int32 {
    Bindings = 1,
    ViewData = 2,
    Hierarchy = 4,
    Layout = 8,
    StyleSheet = 16,
    Styles = 32,
    Overflow = 64,
    BorderRadius = 128,
    BorderWidth = 256,
    Transform = 512,
    Size = 1024,
    Repaint = 2048,
    Opacity = 4096,
};
static_assert(sizeof(VersionChangeType) == 0x4, "VersionChangeType enum size mismatch");
} // namespace UnityEngine::UIElements

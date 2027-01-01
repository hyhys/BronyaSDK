#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::PerformanceShortcut {
namespace offsets {
struct PerformanceShortcutClip__SectionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50552u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceShortcutClip__SectionKind : ::System::Int32 {
    Animator = 0,
    Emotion = 1,
    LookAt = 2,
    Steer = 3,
};
static_assert(sizeof(PerformanceShortcutClip__SectionKind) == 0x4, "PerformanceShortcutClip__SectionKind enum size mismatch");
} // namespace RPGTools::Timeline::PerformanceShortcut

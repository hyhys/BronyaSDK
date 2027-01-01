#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct TutorialNode__NodePlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialNode__NodePlatform : ::System::Int32 {
    All = 0,
    MobileOnly = 1,
    PCOnly = 2,
};
static_assert(sizeof(TutorialNode__NodePlatform) == 0x4, "TutorialNode__NodePlatform enum size mismatch");

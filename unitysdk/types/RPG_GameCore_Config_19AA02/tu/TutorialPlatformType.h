#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialPlatformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15981u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialPlatformType : ::System::Int32 {
    Default = 0,
    PS = 1,
    Mobile = 2,
};
static_assert(sizeof(TutorialPlatformType) == 0x4, "TutorialPlatformType enum size mismatch");
} // namespace RPG::GameCore

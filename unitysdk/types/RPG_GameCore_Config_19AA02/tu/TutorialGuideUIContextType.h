#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideUIContextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideUIContextType : ::System::Int32 {
    None = 0,
    Normal = 1,
    MainPage = 2,
};
static_assert(sizeof(TutorialGuideUIContextType) == 0x4, "TutorialGuideUIContextType enum size mismatch");
} // namespace RPG::GameCore

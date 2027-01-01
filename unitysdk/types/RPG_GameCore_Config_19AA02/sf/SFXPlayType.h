#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SFXPlayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SFXPlayType : ::System::Int32 {
    Cutscene = 0,
    CutsceneWithFade = 1,
    Story = 2,
    StoryWithFade = 3,
};
static_assert(sizeof(SFXPlayType) == 0x4, "SFXPlayType enum size mismatch");
} // namespace RPG::GameCore

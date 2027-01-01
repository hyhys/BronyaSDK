#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameFullScreenTranslateEffect__FadeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80185u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MovieGameFullScreenTranslateEffect__FadeState : ::System::Int32 {
    None = 0,
    FadeIn = 1,
    FadeInComplete = 2,
    FadeOut = 3,
};
static_assert(sizeof(MovieGameFullScreenTranslateEffect__FadeState) == 0x4, "MovieGameFullScreenTranslateEffect__FadeState enum size mismatch");
} // namespace RPG::Client::LittleGame

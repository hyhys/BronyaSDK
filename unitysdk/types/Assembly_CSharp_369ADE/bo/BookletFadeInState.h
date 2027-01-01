#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookletFadeInState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookletFadeInState : ::System::Int32 {
    None = 0,
    Hide = 1,
    FadeIn = 2,
    FullShow = 3,
};
static_assert(sizeof(BookletFadeInState) == 0x4, "BookletFadeInState enum size mismatch");
} // namespace RPG::Client

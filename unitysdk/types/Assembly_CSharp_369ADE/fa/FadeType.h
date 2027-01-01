#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FadeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadeType : ::System::Int32 {
    Opacity = 0,
    Disppear = 1,
    Animator = 2,
    Animation = 3,
    Dissolve = 4,
};
static_assert(sizeof(FadeType) == 0x4, "FadeType enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIMeta__UIBlurMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76434u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIMeta__UIBlurMode : ::System::Int32 {
    None = 0,
    FullScreen = 1,
    PartialArea = 2,
    FullAndPartial = 3,
};
static_assert(sizeof(UIMeta__UIBlurMode) == 0x4, "UIMeta__UIBlurMode enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UITransitionAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UITransitionAnimType : ::System::Int32 {
    Default = 0,
    Morph = 1,
};
static_assert(sizeof(UITransitionAnimType) == 0x4, "UITransitionAnimType enum size mismatch");
} // namespace RPG::Client

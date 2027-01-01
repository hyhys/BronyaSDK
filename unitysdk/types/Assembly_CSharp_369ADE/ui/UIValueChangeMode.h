#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIValueChangeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIValueChangeMode : ::System::Int32 {
    Linear = 0,
    CustomizedCurve = 1,
};
static_assert(sizeof(UIValueChangeMode) == 0x4, "UIValueChangeMode enum size mismatch");
} // namespace RPG::Client

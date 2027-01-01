#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickBase__DirectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickBase__DirectAction : ::System::Int32 {
    None = 0,
    Rotate = 1,
    RotateLocal = 2,
    Translate = 3,
    TranslateLocal = 4,
    Scale = 5,
};
static_assert(sizeof(QuickBase__DirectAction) == 0x4, "QuickBase__DirectAction enum size mismatch");
} // namespace HedgehogTeam::EasyTouch

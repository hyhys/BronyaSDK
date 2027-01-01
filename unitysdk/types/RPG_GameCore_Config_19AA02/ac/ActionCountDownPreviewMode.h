#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionCountDownPreviewMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionCountDownPreviewMode : ::System::Int32 {
    Turn = 0,
    Action = 1,
    TurnWithUltra = 2,
};
static_assert(sizeof(ActionCountDownPreviewMode) == 0x4, "ActionCountDownPreviewMode enum size mismatch");
} // namespace RPG::GameCore

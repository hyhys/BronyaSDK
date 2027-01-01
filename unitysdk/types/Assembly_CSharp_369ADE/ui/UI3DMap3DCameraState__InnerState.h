#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UI3DMap3DCameraState__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UI3DMap3DCameraState__InnerState : ::System::Int32 {
    Default = 0,
    Centering = 1,
};
static_assert(sizeof(UI3DMap3DCameraState__InnerState) == 0x4, "UI3DMap3DCameraState__InnerState enum size mismatch");
} // namespace RPG::GameCore

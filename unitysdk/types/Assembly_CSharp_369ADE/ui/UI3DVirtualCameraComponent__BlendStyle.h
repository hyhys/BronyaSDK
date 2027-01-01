#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UI3DVirtualCameraComponent__BlendStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UI3DVirtualCameraComponent__BlendStyle : ::System::Int32 {
    Cut = 0,
    Custom = 1,
};
static_assert(sizeof(UI3DVirtualCameraComponent__BlendStyle) == 0x4, "UI3DVirtualCameraComponent__BlendStyle enum size mismatch");
} // namespace RPG::GameCore

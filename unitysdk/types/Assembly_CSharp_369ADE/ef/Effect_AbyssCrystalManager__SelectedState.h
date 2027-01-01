#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_AbyssCrystalManager__SelectedState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_AbyssCrystalManager__SelectedState : ::System::Int32 {
    None = 0,
    Stay = 1,
    Selected = 2,
    Pressed = 3,
    Unlock = 4,
};
static_assert(sizeof(Effect_AbyssCrystalManager__SelectedState) == 0x4, "Effect_AbyssCrystalManager__SelectedState enum size mismatch");
} // namespace RPG::Client

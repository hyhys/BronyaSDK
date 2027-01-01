#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SetJumpEnergyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19517u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SetJumpEnergyType : ::System::Int32 {
    Set = 0,
    Add = 1,
};
static_assert(sizeof(SetJumpEnergyType) == 0x4, "SetJumpEnergyType enum size mismatch");
} // namespace RPG::GameCore

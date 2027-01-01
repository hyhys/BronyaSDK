#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingSoldierScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingSoldierScale : ::System::Int32 {
    Small = 0,
    Middle = 1,
    Large = 2,
};
static_assert(sizeof(ChenLingSoldierScale) == 0x4, "ChenLingSoldierScale enum size mismatch");
} // namespace RPG::GameCore

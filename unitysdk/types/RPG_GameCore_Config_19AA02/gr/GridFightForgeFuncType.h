#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightForgeFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightForgeFuncType : ::System::Int32 {
    None = 0,
    Equip = 1,
    Role = 2,
    Expert = 3,
};
static_assert(sizeof(GridFightForgeFuncType) == 0x4, "GridFightForgeFuncType enum size mismatch");
} // namespace RPG::GameCore

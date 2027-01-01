#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeBuffDisplayType : ::System::Int32 {
    None = 0,
    Fixed = 1,
    Extra = 2,
};
static_assert(sizeof(MazeBuffDisplayType) == 0x4, "MazeBuffDisplayType enum size mismatch");
} // namespace RPG::GameCore

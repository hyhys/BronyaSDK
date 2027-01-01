#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooLevelReturnTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooLevelReturnTarget : ::System::Int32 {
    None = 0,
    World = 1,
    LevelPage = 2,
};
static_assert(sizeof(BangbooLevelReturnTarget) == 0x4, "BangbooLevelReturnTarget enum size mismatch");
} // namespace RPG::GameCore

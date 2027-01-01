#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueDLC1Dot3AdventureRoomType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25738u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDLC1Dot3AdventureRoomType : ::System::Int32 {
    Unknow = 0,
    Trotter = 1,
};
static_assert(sizeof(RogueDLC1Dot3AdventureRoomType) == 0x4, "RogueDLC1Dot3AdventureRoomType enum size mismatch");
} // namespace RPG::GameCore

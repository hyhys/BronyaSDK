#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeRaceBattleItemUIHandler__MouseCornerPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBattleItemUIHandler__MouseCornerPositionType : ::System::Int32 {
    Center = 0,
    LeftTop = 1,
    RightBottom = 2,
};
static_assert(sizeof(CakeRaceBattleItemUIHandler__MouseCornerPositionType) == 0x4, "CakeRaceBattleItemUIHandler__MouseCornerPositionType enum size mismatch");
} // namespace RPG::Client

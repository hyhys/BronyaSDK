#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleLifeTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleLifeTime : ::System::Int32 {
    Default = 0,
    ToActionEnd = 1,
    ToRoundEnd = 2,
    SeveralRound = 3,
    OneDeal = 4,
};
static_assert(sizeof(MarbleLifeTime) == 0x4, "MarbleLifeTime enum size mismatch");
} // namespace RPG::GameCore

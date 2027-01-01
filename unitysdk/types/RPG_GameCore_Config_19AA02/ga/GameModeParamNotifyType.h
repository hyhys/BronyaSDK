#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameModeParamNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameModeParamNotifyType : ::System::Int32 {
    RemainDelaySlice = 0,
};
static_assert(sizeof(GameModeParamNotifyType) == 0x4, "GameModeParamNotifyType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameEntityPosAdaptionResultFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameEntityPosAdaptionResultFlag : ::System::Int32 {
    Invalid = 1,
    PosChanged = 2,
    Blocked = 4,
};
static_assert(sizeof(GameEntityPosAdaptionResultFlag) == 0x4, "GameEntityPosAdaptionResultFlag enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopScene__LoginSceneState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72023u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopScene__LoginSceneState : ::System::Int32 {
    None = 0,
    TryToStop = 1,
    Move = 2,
};
static_assert(sizeof(LoopScene__LoginSceneState) == 0x4, "LoopScene__LoginSceneState enum size mismatch");
} // namespace RPG::Client

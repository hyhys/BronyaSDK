#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarAssetPreloadStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17070u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarAssetPreloadStrategy : ::System::UInt16 {
    None = 0u,
    SilenceLoad = 1u,
    PreloadOnEnterMaze = 2u,
    UnloadOnExitMaze = 4u,
    PreloadOnEnterBattle = 8u,
    UnloadOnExitBattle = 16u,
    PreloadBeforeUse = 32u,
    UnloadAfterUse = 64u,
    UnloadOnPlayVideoInMaze = 128u,
    UnloadOnPlayVideoInBattle = 256u,
    PreloadOnEnterBattleByConfig = 512u,
    OnlyEffectOnTeamLeader = 1024u,
};
static_assert(sizeof(AvatarAssetPreloadStrategy) == 0x2, "AvatarAssetPreloadStrategy enum size mismatch");
} // namespace RPG::GameCore

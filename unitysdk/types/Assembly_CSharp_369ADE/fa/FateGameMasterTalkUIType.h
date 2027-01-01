#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66735u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateGameMasterTalkUIType : ::System::Int32 {
    None = 0,
    PreBattleOverview = 1,
    PreBattleVS = 2,
    PostBattleVS = 3,
    PostBattleOverview = 4,
};
static_assert(sizeof(FateGameMasterTalkUIType) == 0x4, "FateGameMasterTalkUIType enum size mismatch");
} // namespace RPG::Client

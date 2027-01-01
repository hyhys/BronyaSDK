#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelMasterShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelMasterShowType : ::System::Int32 {
    PrepareShow = 0,
    BattleShow = 1,
    WinShow = 2,
    LossShow = 3,
    DrawShow = 4,
    EarlyWinShow = 5,
};
static_assert(sizeof(ChimeraDuelMasterShowType) == 0x4, "ChimeraDuelMasterShowType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChimeraDuel

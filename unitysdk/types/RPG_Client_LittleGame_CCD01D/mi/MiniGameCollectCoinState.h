#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MiniGameCollectCoinState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiniGameCollectCoinState : ::System::Int32 {
    None = 0,
    Idle = 1,
    FireCoin = 2,
};
static_assert(sizeof(MiniGameCollectCoinState) == 0x4, "MiniGameCollectCoinState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

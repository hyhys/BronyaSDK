#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMiniGameExitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45204u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimMiniGameExitType : ::System::Int32 {
    LoseHp = 0,
    Restart = 1,
    Leave = 2,
};
static_assert(sizeof(FiveDimMiniGameExitType) == 0x4, "FiveDimMiniGameExitType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

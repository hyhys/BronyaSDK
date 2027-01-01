#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PauseAnimatorReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseAnimatorReason : ::System::Int32 {
    None = 0,
    Default = 1,
    PlayerReset = 2,
    PhantomPlayerFadeOut = 4,
    EnterPipe = 8,
};
static_assert(sizeof(PauseAnimatorReason) == 0x4, "PauseAnimatorReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

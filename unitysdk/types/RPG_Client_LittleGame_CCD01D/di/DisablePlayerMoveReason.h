#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DisablePlayerMoveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisablePlayerMoveReason : ::System::Int32 {
    None = 0,
    Level = 1,
    SurfaceWillBeDestroyed = 2,
};
static_assert(sizeof(DisablePlayerMoveReason) == 0x4, "DisablePlayerMoveReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

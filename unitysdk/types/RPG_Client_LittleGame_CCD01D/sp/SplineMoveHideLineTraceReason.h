#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SplineMoveHideLineTraceReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SplineMoveHideLineTraceReason : ::System::Int32 {
    None = 0,
    Default = 1,
    EntityVisible = 2,
};
static_assert(sizeof(SplineMoveHideLineTraceReason) == 0x4, "SplineMoveHideLineTraceReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

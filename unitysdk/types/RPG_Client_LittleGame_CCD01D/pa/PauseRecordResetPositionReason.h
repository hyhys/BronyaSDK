#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PauseRecordResetPositionReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseRecordResetPositionReason : ::System::Int32 {
    None = 0,
    Crystal = 2,
};
static_assert(sizeof(PauseRecordResetPositionReason) == 0x4, "PauseRecordResetPositionReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

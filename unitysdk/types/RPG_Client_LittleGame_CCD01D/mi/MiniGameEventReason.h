#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MiniGameEventReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiniGameEventReason : ::System::Int32 {
    Restart = 0,
    Fail = 1,
};
static_assert(sizeof(MiniGameEventReason) == 0x4, "MiniGameEventReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceAssignPreviewStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceAssignPreviewStatus : ::System::Int32 {
    Success = 0,
    ValidationFailed = 1,
    Cancelled = 2,
};
static_assert(sizeof(DiceAssignPreviewStatus) == 0x4, "DiceAssignPreviewStatus enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct RIStateSetReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RIStateSetReason : ::System::Int32 {
    Default = 0,
    SwitchPlatform = 2,
    DestructibleProp = 4,
    Action = 8,
    Money = 16,
    Conveyor = 32,
};
static_assert(sizeof(RIStateSetReason) == 0x4, "RIStateSetReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SwitchPlatformState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchPlatformState : ::System::Int32 {
    Inactive = 0,
    Active = 1,
    DelayActive = 2,
};
static_assert(sizeof(SwitchPlatformState) == 0x4, "SwitchPlatformState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

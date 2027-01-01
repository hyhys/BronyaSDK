#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimPlayerInteractType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimPlayerInteractType : ::System::Int32 {
    LeverSwitch = 1,
    PressureSwitch = 2,
    Trampoline = 3,
    DashOrb = 4,
};
static_assert(sizeof(FiveDimPlayerInteractType) == 0x4, "FiveDimPlayerInteractType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

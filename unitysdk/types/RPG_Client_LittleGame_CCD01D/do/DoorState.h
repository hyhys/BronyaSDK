#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DoorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DoorState : ::System::Int32 {
    Close = 0,
    Opening = 1,
    Open = 2,
};
static_assert(sizeof(DoorState) == 0x4, "DoorState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim

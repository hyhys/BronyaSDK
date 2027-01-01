#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct SIMTakeOutWindowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SIMTakeOutWindowState : ::System::Int32 {
    Unknown = 0,
    Free = 1,
    Wait = 2,
    Delivery = 3,
};
static_assert(sizeof(SIMTakeOutWindowState) == 0x4, "SIMTakeOutWindowState enum size mismatch");
} // namespace RPG::Client::LittleGame::ElfRestaurant

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct SIMFoodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SIMFoodState : ::System::Int32 {
    Unknown = 0,
    Ready = 1,
    Fetching = 2,
    Delivery = 3,
};
static_assert(sizeof(SIMFoodState) == 0x4, "SIMFoodState enum size mismatch");
} // namespace RPG::Client::LittleGame::ElfRestaurant

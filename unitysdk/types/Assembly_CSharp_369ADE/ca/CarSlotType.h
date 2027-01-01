#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct CarSlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CarSlotType : ::System::Int32 {
    Head = 0,
    Side = 1,
    RearWing = 2,
    Number = 3,
};
static_assert(sizeof(CarSlotType) == 0x4, "CarSlotType enum size mismatch");
} // namespace RPG::Client::B51Racing

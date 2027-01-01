#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirPlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirPlaneType : ::System::Int32 {
    Invalid = 0,
    Player = 1,
    Enemy = 2,
};
static_assert(sizeof(PixAirPlaneType) == 0x4, "PixAirPlaneType enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir

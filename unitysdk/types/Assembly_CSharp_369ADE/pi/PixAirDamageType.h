#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirDamageType : ::System::Int32 {
    Direct = 0,
    Burn = 1,
};
static_assert(sizeof(PixAirDamageType) == 0x4, "PixAirDamageType enum size mismatch");
} // namespace RPG::Client::LittleGame::PixAir

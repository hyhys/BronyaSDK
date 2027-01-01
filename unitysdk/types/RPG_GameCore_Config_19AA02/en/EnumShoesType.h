#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnumShoesType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnumShoesType : ::System::Int32 {
    barefoot = 0,
    boot = 1,
    boot_heel = 2,
    flat = 3,
    heel = 4,
    mechan = 5,
    rubber = 6,
    sneaker = 7,
    metal_hell = 8,
    leather_shoes = 9,
    jump = 11,
    flatM = 10,
    projection = 12,
    flatS = 13,
    flatXS = 14,
};
static_assert(sizeof(EnumShoesType) == 0x4, "EnumShoesType enum size mismatch");
} // namespace RPG::GameCore

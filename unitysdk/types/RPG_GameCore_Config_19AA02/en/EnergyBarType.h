#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnergyBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnergyBarType : ::System::Int32 {
    Invalid = 0,
    Common = 1,
    Qingque = 2,
    Feixiao = 3,
    Cipher = 4,
    Archer = 5,
    Pearl = 6,
};
static_assert(sizeof(EnergyBarType) == 0x4, "EnergyBarType enum size mismatch");
} // namespace RPG::GameCore

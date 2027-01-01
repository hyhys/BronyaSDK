#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenStatType : ::System::Int32 {
    None = 0,
    IQ = 1,
    EQ = 2,
    Strength = 3,
    Energy = 4,
    Pressure = 5,
    Count = 6,
};
static_assert(sizeof(HipplenStatType) == 0x4, "HipplenStatType enum size mismatch");
} // namespace RPG::GameCore

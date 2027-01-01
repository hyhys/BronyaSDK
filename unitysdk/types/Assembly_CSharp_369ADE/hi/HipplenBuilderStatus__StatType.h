#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HipplenBuilderStatus__StatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49082u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenBuilderStatus__StatType : ::System::Int32 {
    Health = 0,
    Food = 1,
    Hygiene = 2,
    Strength = 3,
    Reflex = 4,
    Intelligence = 5,
    PersonalityA = 6,
    PersonalityB = 7,
    Gold = 8,
};
static_assert(sizeof(HipplenBuilderStatus__StatType) == 0x4, "HipplenBuilderStatus__StatType enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateTraitTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateTraitTag : ::System::Int32 {
    Base = 1,
    Extra01 = 2,
    Extra02 = 3,
    Extra03 = 4,
    Extra04 = 5,
};
static_assert(sizeof(FateTraitTag) == 0x4, "FateTraitTag enum size mismatch");
} // namespace RPG::GameCore

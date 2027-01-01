#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateTraitMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateTraitMode : ::System::Int32 {
    Replace = 1,
    Additional = 2,
};
static_assert(sizeof(FateTraitMode) == 0x4, "FateTraitMode enum size mismatch");
} // namespace RPG::GameCore

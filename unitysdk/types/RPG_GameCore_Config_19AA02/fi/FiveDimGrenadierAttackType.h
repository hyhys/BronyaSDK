#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierAttackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGrenadierAttackType : ::System::Int32 {
    None = 0,
    Sequence = 1,
    Random = 2,
};
static_assert(sizeof(FiveDimGrenadierAttackType) == 0x4, "FiveDimGrenadierAttackType enum size mismatch");
} // namespace RPG::GameCore

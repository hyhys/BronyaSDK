#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PunkLordMonsterRare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PunkLordMonsterRare : ::System::Int32 {
    None = 0,
    S = 4,
    A = 3,
    B = 2,
};
static_assert(sizeof(PunkLordMonsterRare) == 0x4, "PunkLordMonsterRare enum size mismatch");
} // namespace RPG::GameCore

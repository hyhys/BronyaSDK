#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleExtraTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleExtraTargetType : ::System::Int32 {
    None = 0,
    Front = 1,
    Behind = 2,
};
static_assert(sizeof(ChimeraBattleExtraTargetType) == 0x4, "ChimeraBattleExtraTargetType enum size mismatch");
} // namespace RPG::GameCore

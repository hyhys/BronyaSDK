#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackTotalDamageSumAlgo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackTotalDamageSumAlgo : ::System::Int32 {
    SumAll = 0,
    IgnoreConvert = 1,
};
static_assert(sizeof(AttackTotalDamageSumAlgo) == 0x4, "AttackTotalDamageSumAlgo enum size mismatch");
} // namespace RPG::GameCore

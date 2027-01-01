#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonMonsterUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25767u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonMonsterUsage : ::System::Int32 {
    NormalSummon = 0,
    FormChange = 1,
};
static_assert(sizeof(SummonMonsterUsage) == 0x4, "SummonMonsterUsage enum size mismatch");
} // namespace RPG::GameCore

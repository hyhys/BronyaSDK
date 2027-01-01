#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitMemoryStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonUnitMemoryStrategy : ::System::Int32 {
    NotCache = 0,
    ClearOnSwitchMap = 1,
    NotClear = 2,
};
static_assert(sizeof(SummonUnitMemoryStrategy) == 0x4, "SummonUnitMemoryStrategy enum size mismatch");
} // namespace RPG::GameCore

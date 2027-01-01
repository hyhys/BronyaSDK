#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesToastStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19215u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesToastStyleType : ::System::Int32 {
    None = 0,
    IncomeIncrease = 1,
    IncomeDecrease = 2,
    ItemEffect = 3,
    SummonChenling = 4,
};
static_assert(sizeof(ChenLingFesToastStyleType) == 0x4, "ChenLingFesToastStyleType enum size mismatch");
} // namespace RPG::GameCore

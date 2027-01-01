#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTitleConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTitleConditionType : ::System::Int32 {
    None = 0,
    Equal = 1,
    GreaterEqual = 2,
    LessEqual = 3,
};
static_assert(sizeof(CakeRaceTitleConditionType) == 0x4, "CakeRaceTitleConditionType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WeaknessFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WeaknessFilterType : ::System::Int32 {
    None = 0,
    All = 1,
    Active = 2,
    AllDefault = 3,
    Secret = 4,
};
static_assert(sizeof(WeaknessFilterType) == 0x4, "WeaknessFilterType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePropertyCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19108u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRacePropertyCompare : ::System::Int32 {
    Equal = 0,
    Greater = 1,
    Less = 2,
};
static_assert(sizeof(CakeRacePropertyCompare) == 0x4, "CakeRacePropertyCompare enum size mismatch");
} // namespace RPG::GameCore

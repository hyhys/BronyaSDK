#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePropertyOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRacePropertyOperation : ::System::Int32 {
    None = 0,
    Add = 1,
    Replace = 2,
    Multiply = 3,
    Devide = 4,
    Sub = 5,
};
static_assert(sizeof(CakeRacePropertyOperation) == 0x4, "CakeRacePropertyOperation enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleFloatToInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17607u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleFloatToInt : ::System::Int32 {
    Floor = 0,
    Ceil = 1,
    Round = 2,
};
static_assert(sizeof(MarbleFloatToInt) == 0x4, "MarbleFloatToInt enum size mismatch");
} // namespace RPG::GameCore

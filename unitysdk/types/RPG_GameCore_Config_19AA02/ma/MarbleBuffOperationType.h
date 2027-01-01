#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleBuffOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12307u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleBuffOperationType : ::System::Int32 {
    Equal = 0,
    Greater = 1,
    EqualOrGreater = 2,
    Less = 3,
    EqualOrLess = 4,
    NotEqual = 5,
};
static_assert(sizeof(MarbleBuffOperationType) == 0x4, "MarbleBuffOperationType enum size mismatch");
} // namespace RPG::GameCore

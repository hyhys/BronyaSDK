#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NumOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NumOperationType : ::System::Int32 {
    First = 0,
    Sum = 1,
    Multiplier = 2,
    Max = 3,
};
static_assert(sizeof(NumOperationType) == 0x4, "NumOperationType enum size mismatch");
} // namespace RPG::GameCore

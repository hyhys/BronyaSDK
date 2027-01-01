#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ValueGroupComputeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValueGroupComputeType : ::System::Int32 {
    Add = 0,
    Mul = 1,
    Max = 2,
    Min = 3,
    Avg = 4,
};
static_assert(sizeof(ValueGroupComputeType) == 0x4, "ValueGroupComputeType enum size mismatch");
} // namespace RPG::GameCore

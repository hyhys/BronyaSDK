#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetComputeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25932u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetComputeType : ::System::Int32 {
    Concat = 0,
    Union = 1,
    Intersect = 2,
    Minus = 3,
};
static_assert(sizeof(TargetComputeType) == 0x4, "TargetComputeType enum size mismatch");
} // namespace RPG::GameCore

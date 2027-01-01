#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19439u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSplineMoveDirection : ::System::Int32 {
    Forward = 0,
    Backward = 1,
};
static_assert(sizeof(FiveDimSplineMoveDirection) == 0x4, "FiveDimSplineMoveDirection enum size mismatch");
} // namespace RPG::GameCore

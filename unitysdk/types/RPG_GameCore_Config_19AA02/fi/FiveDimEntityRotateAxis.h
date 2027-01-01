#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEntityRotateAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimEntityRotateAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(FiveDimEntityRotateAxis) == 0x4, "FiveDimEntityRotateAxis enum size mismatch");
} // namespace RPG::GameCore

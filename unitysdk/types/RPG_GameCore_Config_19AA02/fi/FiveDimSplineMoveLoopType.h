#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMoveLoopType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19344u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSplineMoveLoopType : ::System::Int32 {
    Once = 0,
    Loop = 1,
    PingPong = 2,
};
static_assert(sizeof(FiveDimSplineMoveLoopType) == 0x4, "FiveDimSplineMoveLoopType enum size mismatch");
} // namespace RPG::GameCore

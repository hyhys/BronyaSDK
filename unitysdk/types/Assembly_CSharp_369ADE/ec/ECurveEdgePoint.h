#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ECurveEdgePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECurveEdgePoint : ::System::Int32 {
    Start = 0,
    Finish = 1,
};
static_assert(sizeof(ECurveEdgePoint) == 0x4, "ECurveEdgePoint enum size mismatch");
} // namespace RPG::Client

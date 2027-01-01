#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace StageBudgetTool {
namespace offsets {
struct PassageConnectivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49594u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PassageConnectivity : ::System::Int32 {
    Insideof = 0,
    Connnect = 1,
    HalfObstruct = 2,
    Obstruct = 3,
};
static_assert(sizeof(PassageConnectivity) == 0x4, "PassageConnectivity enum size mismatch");
} // namespace StageBudgetTool

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VersusBarPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VersusBarPropertyType : ::System::Int32 {
    CurValue = 0,
    ExRatio = 1,
    MaxValue = 2,
    TotalBarCapacity = 3,
};
static_assert(sizeof(VersusBarPropertyType) == 0x4, "VersusBarPropertyType enum size mismatch");
} // namespace RPG::GameCore

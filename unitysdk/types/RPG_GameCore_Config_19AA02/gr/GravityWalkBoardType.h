#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GravityWalkBoardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityWalkBoardType : ::System::Int32 {
    SemiCircle = 0,
    QuarterCircle = 1,
};
static_assert(sizeof(GravityWalkBoardType) == 0x4, "GravityWalkBoardType enum size mismatch");
} // namespace RPG::GameCore

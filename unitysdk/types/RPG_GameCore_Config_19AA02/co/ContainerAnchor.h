#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Booklet {
namespace offsets {
struct ContainerAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26095u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContainerAnchor : ::System::Int32 {
    UpperLeft = 0,
    UpperCenter = 1,
    UpperRight = 2,
    MiddleLeft = 3,
    MiddleCenter = 4,
    MiddleRight = 5,
    LowerLeft = 6,
    LowerCenter = 7,
    LowerRight = 8,
};
static_assert(sizeof(ContainerAnchor) == 0x4, "ContainerAnchor enum size mismatch");
} // namespace RPG::GameCore::Booklet

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimModule__FiveDimInputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimModule__FiveDimInputMode : ::System::Int32 {
    CircleJoyStickByPolarDeadZone = 0,
    CircleJoyStickButton = 1,
    UIJoyStick = 2,
    DirectionButton = 3,
};
static_assert(sizeof(FiveDimModule__FiveDimInputMode) == 0x4, "FiveDimModule__FiveDimInputMode enum size mismatch");
} // namespace RPG::Client

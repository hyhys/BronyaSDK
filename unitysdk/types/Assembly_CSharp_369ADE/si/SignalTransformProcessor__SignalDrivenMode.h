#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SignalTransformProcessor__SignalDrivenMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SignalTransformProcessor__SignalDrivenMode : ::System::Int32 {
    Controller = 0,
    Threshold = 1,
    Curve = 2,
    State = 3,
    Phase = 4,
};
static_assert(sizeof(SignalTransformProcessor__SignalDrivenMode) == 0x4, "SignalTransformProcessor__SignalDrivenMode enum size mismatch");
} // namespace RPG::Client

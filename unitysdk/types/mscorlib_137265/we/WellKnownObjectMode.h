#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting {
namespace offsets {
struct WellKnownObjectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WellKnownObjectMode : ::System::Int32 {
    Singleton = 1,
    SingleCall = 2,
};
static_assert(sizeof(WellKnownObjectMode) == 0x4, "WellKnownObjectMode enum size mismatch");
} // namespace System::Runtime::Remoting

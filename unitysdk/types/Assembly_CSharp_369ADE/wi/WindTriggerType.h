#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct WindTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51562u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WindTriggerType : ::System::Int32 {
    Duct = 0,
    Eddy = 1,
    Curve = 2,
};
static_assert(sizeof(WindTriggerType) == 0x4, "WindTriggerType enum size mismatch");
} // namespace EnviromentSystem

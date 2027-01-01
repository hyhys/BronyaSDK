#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvObserverType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51246u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvObserverType : ::System::Int32 {
    Static = 0,
    CelestialBind = 1,
    Count = 2,
};
static_assert(sizeof(EnvObserverType) == 0x4, "EnvObserverType enum size mismatch");
} // namespace EnviromentSystemV2Space

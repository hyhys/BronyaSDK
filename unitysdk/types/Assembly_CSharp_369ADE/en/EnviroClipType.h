#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroClipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroClipType : ::System::Int32 {
    Common = 0,
    Light = 1,
    Fog = 2,
    Sky = 3,
    Weather = 4,
};
static_assert(sizeof(EnviroClipType) == 0x4, "EnviroClipType enum size mismatch");
} // namespace EnviromentSystem

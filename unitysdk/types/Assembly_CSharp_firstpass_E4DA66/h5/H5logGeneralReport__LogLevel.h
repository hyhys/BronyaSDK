#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct H5logGeneralReport__LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48335u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class H5logGeneralReport__LogLevel : ::System::Int32 {
    Debug = 0,
    Info = 1,
    Warning = 2,
    Error = 3,
};
static_assert(sizeof(H5logGeneralReport__LogLevel) == 0x4, "H5logGeneralReport__LogLevel enum size mismatch");
} // namespace MiHoYo::SDK

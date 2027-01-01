#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct AppMemoryLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AppMemoryLevel : ::System::Int32 {
    Normal = 0,
    Warning = 1,
    Urgent = 2,
    Critical = 3,
};
static_assert(sizeof(AppMemoryLevel) == 0x4, "AppMemoryLevel enum size mismatch");
} // namespace RPGTools

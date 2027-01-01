#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct MemThreshold_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemThreshold : ::System::Int32 {
    Normal = 600,
    Warning = 800,
    Urgent = 1000,
    Critical = 1200,
};
static_assert(sizeof(MemThreshold) == 0x4, "MemThreshold enum size mismatch");
} // namespace RPGTools

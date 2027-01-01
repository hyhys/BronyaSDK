#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PGJOFNPHFOF__m_ExitFocusRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81408u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PGJOFNPHFOF__m_ExitFocusRule : ::System::Int32 {
    EntryButton = 0,
    ServingOrEntry = 1,
    OrderedServingOrFallback = 2,
    OrderedServingOrPrepOrFallback = 3,
    OrderedDeviceOrLeftmostDevice = 4,
};
static_assert(sizeof(PGJOFNPHFOF__m_ExitFocusRule) == 0x4, "PGJOFNPHFOF__m_ExitFocusRule enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GAEKMJPJDAP__QueueLoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GAEKMJPJDAP__QueueLoad : ::System::Int32 {
    QueueLoadUnknown = 0,
    QueueLoadLow = 1,
    QueueLoadNormal = 2,
    QueueLoadFull = 3,
};
static_assert(sizeof(GAEKMJPJDAP__QueueLoad) == 0x4, "GAEKMJPJDAP__QueueLoad enum size mismatch");

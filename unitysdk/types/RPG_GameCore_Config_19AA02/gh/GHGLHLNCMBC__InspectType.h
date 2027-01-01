#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GHGLHLNCMBC__InspectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GHGLHLNCMBC__InspectType : ::System::Int32 {
    Key = 0,
    Value = 1,
    Both = 2,
};
static_assert(sizeof(GHGLHLNCMBC__InspectType) == 0x4, "GHGLHLNCMBC__InspectType enum size mismatch");

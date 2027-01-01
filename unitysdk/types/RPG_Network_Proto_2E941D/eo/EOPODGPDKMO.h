#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EOPODGPDKMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26417u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EOPODGPDKMO : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    ENFIEFPPCIC = 1,
    ACAOCKPIGPL = 2,
};
static_assert(sizeof(EOPODGPDKMO) == 0x4, "EOPODGPDKMO enum size mismatch");
